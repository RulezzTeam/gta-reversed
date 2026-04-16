# Function: `ProcessDummyStateTransition`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyStateTransition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58fb00` |
| **Signature** | `void ProcessDummyStateTransition(CAEVehicleAudioEntity * this, Int16 NewState, float fRatio, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 990 |
| **Body Range** | `0x58fb00` .. `0x590a77` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:3494
DWARF DIE: 9192f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyStateTransition(CAEVehicleAudioEntity * this, Int16 NewState, float fRatio, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58fb00
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyStateTransition(CAEVehicleAudioEntity * this, Int16 NewState, float fRatio, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x587734 | CAEVehicleAudioEntity
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: StartVehicleEngineSound @ 0x59194c | CAEVehicleAudioEntity
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * | CEntity
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: ulong | ulong
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:3494
   DWARF DIE: 9192f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyStateTransition(CAEVehicleAudioEntity * this, Int16
   NewState, float fRatio, cVehicleParams * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyStateTransition
          (CAEVehicleAudioEntity *this,Int16 NewState,float fRatio,cVehicleParams *vp)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  Int16 SoundType;
  CEntity *pCVar6;
  CAESound *pCVar7;
  CFlags CVar8;
  float fVar9;
  ulong uVar10;
  undefined1[16] auVar11 [16];
  undefined1[16] auVar12 [16];
  undefined1[16] auVar13 [16];
  undefined1[16] auVar14 [16];
  undefined1[16] auVar15 [16];
  undefined1[16] auVar16 [16];
  undefined1[16] auVar17 [16];
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1[12] extraout_var [12];
  undefined1[12] extraout_var_00 [12];
  undefined1[12] extraout_var_01 [12];
  undefined1[12] extraout_var_02 [12];
  undefined1[12] extraout_var_03 [12];
  undefined1[12] extraout_var_04 [12];
  
                    /* Unresolved local var: float Frequency@[???]
                       Unresolved local var: float Volume@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  cVar1 = this->m_State;
  this->m_TimeLastServiced = CTimer::m_snTimeInMilliseconds;
  switch(cVar1) {
  case '\0':
  case '\n':
    if (NewState == 2) {
      if (cVar1 == '\0') {
        AddAudioEvent(this,0x67,0.0);
      }
      this->m_State = '\x02';
                    /* Begin: inline float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???] */
      fVar22 = (fRatio + -0.15) / 0.85;
      bVar3 = 1.0 <= fVar22;
      this->m_fFadeIn = 1.0;
      this->m_fFadeOut = 1.0;
                    /* Begin: inline float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???] */
      bVar4 = 0.0 <= fVar22;
      fVar23 = 0.9;
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
      fVar18 = -4.5;
      if (bVar3 || bVar4) {
        fVar23 = 1.5;
        fVar18 = 0.0;
      }
      if (bVar4 && !bVar3) {
        fVar18 = fVar22 * 4.5 + -4.5;
      }
      if (bVar4 && !bVar3) {
        fVar23 = fVar22 * 0.6 + 0.9;
      }
      if (((ulong)pCVar6[0xe].m_nFlags & 0x40000000) != 0) {
        fVar23 = fVar23 * 0.7;
        fVar18 = fVar18 + -6.0;
      }
      if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
        fVar18 = fVar18 + 6.0;
      }
      fVar18 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar18 + 0.0;
      SoundType = 1;
    }
    else {
      if (NewState != 1) goto switchD_0058fb5c_caseD_3;
      if (cVar1 == '\0') {
        AddAudioEvent(this,0x67,0.0);
      }
                    /* Begin: inline float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeVolume@[???] */
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
      this->m_State = '\x01';
      this->m_fFadeIn = 1.0;
      this->m_fFadeOut = 1.0;
      if (pCVar6->m_nModelIndex == 0x1c9) {
        fVar18 = -33.0;
        fVar23 = 1.0;
      }
      else {
        fVar22 = fRatio / 0.2;
                    /* Begin: inline float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFadeFreq@[???]
                       Unresolved local var: float fFrequency@[???] */
        bVar3 = 1.0 <= fVar22;
        bVar4 = 0.0 <= fVar22;
        fVar18 = -3.0;
        fVar23 = 0.85;
        if (bVar3 || bVar4) {
          fVar18 = 0.0;
          fVar23 = 1.2;
        }
        if (bVar4 && !bVar3) {
          fVar18 = fVar22 * 3.0 + -3.0;
        }
        if (bVar4 && !bVar3) {
          fVar23 = fVar22 * 0.35000002 + 0.85;
        }
        if (((ulong)pCVar6[0xe].m_nFlags & 0x40000000) != 0) {
          fVar23 = fVar23 * 0.7;
          fVar18 = fVar18 + -6.0;
        }
        if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar18 = fVar18 + 6.0;
        }
        fVar18 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar18 + 0.0;
      }
      SoundType = 2;
    }
LAB_005907dc:
    StartVehicleEngineSound(this,SoundType,fVar23,fVar18);
    return;
  case '\x01':
    if (NewState == 2) {
                    /* Begin: inline float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???] */
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
      this->m_State = '\x02';
      this->m_fFadeOut = 0.0;
      if (pCVar6->m_nModelIndex == 0x1c9) {
        fVar23 = -33.0;
        fVar18 = 1.0;
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
        pCVar7 = this->m_EngineSounds[2].SoundPtr;
      }
      else {
        fVar18 = 1.0;
        fVar23 = -3.0;
        fVar22 = fRatio / 0.2;
        if (1.0 <= fVar22 || 0.0 <= fVar22) {
          fVar23 = 0.0;
        }
        if (0.0 <= fVar22 && 1.0 > fVar22) {
          fVar23 = fVar22 * 3.0 + -3.0;
        }
        auVar12._0_4_ =
             CAEAudioUtility::GetPiecewiseLinear(0.0,5,GetVolumeForDummyIdle::fIdleVolumeChangeUp);
        auVar12._4_12_ = extraout_var_00;
        fVar9 = CAEAudioUtility::AudioLog10((float)(float16)auVar12);
        pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar23 = fVar23 + -6.0;
        }
        if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar23 = fVar23 + 6.0;
        }
                    /* Begin: inline float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
        fVar23 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar23 + fVar9 * 20.0;
        if (pCVar6->m_nModelIndex != 0x1c9) {
          fVar18 = 1.0;
          fVar9 = 0.85;
          if (1.0 <= fVar22 || 0.0 <= fVar22) {
            fVar9 = 1.2;
          }
          if (0.0 <= fVar22 && 1.0 > fVar22) {
            fVar9 = fVar22 * 0.35000002 + 0.85;
          }
          if (this->m_State == '\x02') {
            fVar18 = CAEAudioUtility::GetPiecewiseLinear
                               (this->m_fFadeOut,5,GetFrequencyForDummyIdle::fIdleFrequencyChangeUp)
            ;
            pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
          }
          if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
            fVar9 = fVar9 * 0.7;
          }
          fVar18 = fVar18 * fVar9;
        }
        pCVar7 = this->m_EngineSounds[2].SoundPtr;
      }
      if (pCVar7 != (CAESound *)0x0) {
        fVar22 = this->m_fEventVolume;
        pCVar7->m_RelativeFrequency = fVar18;
        pCVar7->m_EmittedVolume = fVar23 + fVar22;
      }
                    /* Begin: inline float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???] */
      fVar23 = 1.0;
      fVar22 = (fRatio + -0.15) / 0.85;
      bVar3 = 1.0 <= fVar22;
      bVar4 = 0.0 <= fVar22;
      fVar18 = -4.5;
      if (bVar3 || bVar4) {
        fVar18 = 0.0;
      }
      if (bVar4 && !bVar3) {
        fVar18 = fVar22 * 4.5 + -4.5;
      }
      this->m_fFadeIn = 0.0;
      if (this->m_State == '\x02') {
        auVar13._0_4_ =
             CAEAudioUtility::GetPiecewiseLinear(0.0,5,GetVolumeForDummyRev::fRevVolumeChangeUp);
        auVar13._4_12_ = extraout_var_01;
        fVar9 = 20.0;
      }
      else {
        fVar9 = 10.0;
        auVar13 = ZEXT816(0x3f800000);
      }
      fVar25 = CAEAudioUtility::AudioLog10((float)(float16)auVar13);
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
      fVar24 = 0.9;
      CVar8 = pCVar6[0xe].m_nFlags;
      if (((ulong)CVar8 & 0x40000000) != 0) {
        fVar18 = fVar18 + -6.0;
      }
      if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
        fVar18 = fVar18 + 6.0;
      }
      if (bVar3 || bVar4) {
        fVar24 = 1.5;
      }
      if (bVar4 && !bVar3) {
        fVar24 = fVar22 * 0.6 + 0.9;
      }
      fVar18 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar18 + fVar25 * fVar9;
      if ((this->m_fFadeIn <= 0.99) && (this->m_State == '\x02')) {
        fVar23 = CAEAudioUtility::GetPiecewiseLinear
                           (this->m_fFadeIn,5,GetFrequencyForDummyRev::fRevFrequencyChangeUp);
        CVar8 = (this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags;
      }
      SoundType = 1;
      if (((ulong)CVar8 & 0x40000000) != 0) {
        fVar24 = fVar24 * 0.7;
      }
      fVar23 = fVar23 * fVar24;
      goto LAB_005907dc;
    }
    if (NewState != 1) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar7 = this->m_EngineSounds[2].SoundPtr;
      this->m_State = '\0';
      if (pCVar7 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar7,4,0);
        CAESound::StopSound(this->m_EngineSounds[2].SoundPtr);
        this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
      }
LAB_00590398:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar7 = this->m_EngineSounds[1].SoundPtr;
      if (pCVar7 == (CAESound *)0x0) {
        return;
      }
      CAESound::SetIndividualEnvironment(pCVar7,4,0);
      CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
      this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
      return;
    }
                    /* Begin: inline float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeVolume@[???] */
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
    fVar23 = 1.0;
    fVar18 = (float)NEON_fminnm(this->m_fFadeIn + 0.1,0x3f800000);
    this->m_State = '\x01';
    this->m_fFadeIn = fVar18;
    sVar2 = pCVar6->m_nModelIndex;
    if (sVar2 == 0x1c9) {
      fVar22 = -33.0;
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
      pCVar7 = this->m_EngineSounds[2].SoundPtr;
    }
    else {
      fVar23 = 1.0;
      fVar24 = fRatio / 0.2;
      fVar9 = 0.0;
      fVar22 = -3.0;
      if (1.0 <= fVar24 || 0.0 <= fVar24) {
        fVar22 = 0.0;
      }
      if (0.0 <= fVar24 && 1.0 > fVar24) {
        fVar22 = fVar24 * 3.0 + -3.0;
      }
      if (fVar18 <= 0.99) {
        fVar9 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar18));
        pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
        fVar18 = this->m_fFadeIn;
        sVar2 = pCVar6->m_nModelIndex;
        fVar9 = fVar9 * 10.0;
      }
      if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
        fVar22 = fVar22 + -6.0;
      }
      if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
        fVar22 = fVar22 + 6.0;
      }
                    /* Begin: inline float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
      fVar22 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar9 + fVar22;
      if (sVar2 != 0x1c9) {
        fVar23 = 1.0;
        fVar9 = 0.85;
        if (1.0 <= fVar24 || 0.0 <= fVar24) {
          fVar9 = 1.2;
        }
        if (0.0 <= fVar24 && 1.0 > fVar24) {
          fVar9 = fVar24 * 0.35000002 + 0.85;
        }
        if (this->m_State == '\x02') {
          fVar23 = CAEAudioUtility::GetPiecewiseLinear
                             (fVar18,5,GetFrequencyForDummyIdle::fIdleFrequencyChangeUp);
          pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
        }
        if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar9 = fVar9 * 0.7;
        }
        fVar23 = fVar23 * fVar9;
      }
      pCVar7 = this->m_EngineSounds[2].SoundPtr;
    }
    if (pCVar7 != (CAESound *)0x0) {
      fVar18 = this->m_fEventVolume;
      pCVar7->m_RelativeFrequency = fVar23;
      pCVar7->m_EmittedVolume = fVar22 + fVar18;
    }
    fVar18 = 1.0;
    fVar23 = (float)NEON_fminnm(this->m_fFadeOut + 0.1,0x3f800000);
    this->m_fFadeOut = fVar23;
    if (0.99 <= fVar23) goto LAB_00590398;
                    /* Begin: inline float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???]
                       Unresolved local var: float fFadeVolume@[???] */
    fVar24 = 0.0;
    fVar9 = (fRatio + -0.15) / 0.85;
    bVar3 = 1.0 <= fVar9;
    bVar4 = 0.0 <= fVar9;
    fVar22 = -4.5;
    if (bVar3 || bVar4) {
      fVar22 = 0.0;
    }
    if (bVar4 && !bVar3) {
      fVar22 = fVar9 * 4.5 + -4.5;
    }
    if (this->m_State == '\x02') {
      if (0.99 < fVar23) {
        bVar5 = false;
        goto LAB_005908b0;
      }
      auVar16._0_4_ =
           CAEAudioUtility::GetPiecewiseLinear(fVar23,5,GetVolumeForDummyRev::fRevVolumeChangeUp);
      auVar16._4_12_ = extraout_var_04;
      fVar24 = 20.0;
    }
    else {
      auVar16 = ZEXT416((uint)(1.0 - fVar23));
      fVar24 = 10.0;
    }
    fVar25 = CAEAudioUtility::AudioLog10((float)(float16)auVar16);
    fVar23 = this->m_fFadeOut;
    fVar24 = fVar24 * fVar25;
    bVar5 = this->m_State != '\x02';
LAB_005908b0:
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
    fVar25 = 0.9;
    if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar22 = fVar22 + -6.0;
    }
    fVar19 = (this->m_VehicleAudioSetting).EngineVolumeOffset;
    if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
      fVar22 = fVar22 + 6.0;
    }
    if (bVar3 || bVar4) {
      fVar25 = 1.5;
    }
    if (bVar4 && !bVar3) {
      fVar25 = fVar9 * 0.6 + 0.9;
    }
    if ((fVar23 <= 0.99) && (!bVar5)) {
      fVar18 = CAEAudioUtility::GetPiecewiseLinear
                         (fVar23,5,GetFrequencyForDummyRev::fRevFrequencyChangeUp);
    }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
    pCVar7 = this->m_EngineSounds[1].SoundPtr;
    if (pCVar7 != (CAESound *)0x0) {
      fVar23 = this->m_fEventVolume;
      if (((ulong)(this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags & 0x40000000) != 0) {
        fVar25 = fVar25 * 0.7;
      }
      pCVar7->m_RelativeFrequency = fVar18 * fVar25;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar7->m_EmittedVolume = fVar19 + fVar24 + fVar22 + fVar23;
      return;
    }
    return;
  case '\x02':
    break;
  default:
switchD_0058fb5c_caseD_3:
    this->m_State = '\0';
    return;
  }
  if (NewState != 2) {
    if (NewState == 1) {
                    /* Begin: inline float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???] */
      fVar9 = 1.0;
      this->m_State = '\x01';
      fVar24 = (fRatio + -0.15) / 0.85;
      bVar3 = 1.0 <= fVar24;
      bVar4 = 0.0 <= fVar24;
      this->m_fFadeOut = 0.0;
      fVar22 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT816(0x3f800000));
                    /* Begin: inline float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
      fVar23 = 0.9;
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
      fVar18 = -4.5;
      if (bVar3 || bVar4) {
        fVar18 = 0.0;
      }
      if (bVar3 || bVar4) {
        fVar23 = 1.5;
      }
      if (bVar4 && !bVar3) {
        fVar23 = fVar24 * 0.6 + 0.9;
        fVar18 = fVar24 * 4.5 + -4.5;
      }
      fVar24 = (this->m_VehicleAudioSetting).EngineVolumeOffset;
      if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
        fVar18 = fVar18 + -6.0;
      }
      if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
        fVar18 = fVar18 + 6.0;
      }
      if ((this->m_fFadeOut <= 0.99) && (this->m_State == '\x02')) {
        fVar9 = CAEAudioUtility::GetPiecewiseLinear
                          (this->m_fFadeOut,5,GetFrequencyForDummyRev::fRevFrequencyChangeUp);
      }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
      pCVar7 = this->m_EngineSounds[1].SoundPtr;
      fVar25 = 10.0;
      if (pCVar7 != (CAESound *)0x0) {
        fVar19 = this->m_fEventVolume;
        if (((ulong)(this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags & 0x40000000) != 0) {
          fVar23 = fVar23 * 0.7;
        }
        pCVar7->m_RelativeFrequency = fVar9 * fVar23;
        pCVar7->m_EmittedVolume = fVar24 + fVar18 + fVar22 * 10.0 + fVar19;
      }
                    /* Begin: inline float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???] */
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
      this->m_fFadeIn = 0.0;
      if (pCVar6->m_nModelIndex == 0x1c9) {
        fVar18 = -33.0;
        fVar23 = 1.0;
      }
      else {
        fVar23 = 1.0;
        auVar11 = ZEXT816(0);
        fVar18 = -3.0;
        fVar22 = fRatio / 0.2;
        if (1.0 <= fVar22 || 0.0 <= fVar22) {
          fVar18 = 0.0;
        }
        if (0.0 <= fVar22 && 1.0 > fVar22) {
          fVar18 = fVar22 * 3.0 + -3.0;
        }
        if (this->m_State == '\x02') {
          auVar11._0_4_ =
               CAEAudioUtility::GetPiecewiseLinear(0.0,5,GetVolumeForDummyIdle::fIdleVolumeChangeUp)
          ;
          auVar11._4_12_ = extraout_var;
          fVar25 = 20.0;
        }
        fVar9 = CAEAudioUtility::AudioLog10((float)(float16)auVar11);
        pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar18 = fVar18 + -6.0;
        }
        if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar18 = fVar18 + 6.0;
        }
                    /* Begin: inline float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
        fVar18 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar18 + fVar9 * fVar25;
        if (pCVar6->m_nModelIndex != 0x1c9) {
          fVar23 = 1.0;
          fVar9 = 0.85;
          if (1.0 <= fVar22 || 0.0 <= fVar22) {
            fVar9 = 1.2;
          }
          if (0.0 <= fVar22 && 1.0 > fVar22) {
            fVar9 = fVar22 * 0.35000002 + 0.85;
          }
          if (this->m_State == '\x02') {
            fVar23 = CAEAudioUtility::GetPiecewiseLinear
                               (this->m_fFadeIn,5,GetFrequencyForDummyIdle::fIdleFrequencyChangeUp);
            pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
          }
          if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
            fVar9 = fVar9 * 0.7;
          }
          fVar23 = fVar23 * fVar9;
        }
      }
      SoundType = 2;
      goto LAB_005907dc;
    }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
    pCVar7 = this->m_EngineSounds[1].SoundPtr;
    this->m_State = '\0';
    if (pCVar7 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(pCVar7,4,0);
      CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
      this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
    }
LAB_005906e8:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
    pCVar7 = this->m_EngineSounds[2].SoundPtr;
    if (pCVar7 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(pCVar7,4,0);
      CAESound::StopSound(this->m_EngineSounds[2].SoundPtr);
      this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
      return;
    }
    return;
  }
                    /* Begin: inline float GetVolumeForDummyRev(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???]
                       Unresolved local var: float fFadeVolume@[???] */
  fVar9 = 1.0;
  fVar24 = (fRatio + -0.15) / 0.85;
  this->m_State = '\x02';
  bVar3 = 1.0 <= fVar24;
  bVar4 = 0.0 <= fVar24;
  fVar18 = 0.0;
  fVar23 = -4.5;
  fVar22 = (float)NEON_fminnm(this->m_fFadeIn + 0.05,0x3f800000);
  if (bVar3 || bVar4) {
    fVar23 = 0.0;
  }
  if (bVar4 && !bVar3) {
    fVar23 = fVar24 * 4.5 + -4.5;
  }
  this->m_fFadeIn = fVar22;
  if (fVar22 <= 0.99) {
    auVar14._0_4_ =
         CAEAudioUtility::GetPiecewiseLinear(fVar22,5,GetVolumeForDummyRev::fRevVolumeChangeUp);
    auVar14._4_12_ = extraout_var_02;
    fVar18 = CAEAudioUtility::AudioLog10((float)(float16)auVar14);
    fVar22 = this->m_fFadeIn;
    bVar5 = this->m_State != '\x02';
    fVar18 = fVar18 * 20.0;
  }
  else {
    bVar5 = false;
  }
  pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline float GetFrequencyForDummyRev(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
  if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    fVar23 = fVar23 + -6.0;
  }
  fVar25 = (this->m_VehicleAudioSetting).EngineVolumeOffset;
  if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
    fVar23 = fVar23 + 6.0;
  }
  fVar19 = 0.9;
  if (bVar3 || bVar4) {
    fVar19 = 1.5;
  }
  uVar21 = 0;
  uVar20 = 0;
  if (bVar4 && !bVar3) {
    fVar19 = fVar24 * 0.6 + 0.9;
  }
  if ((fVar22 <= 0.99) && (!bVar5)) {
    uVar20 = 0;
    fVar9 = CAEAudioUtility::GetPiecewiseLinear
                      (fVar22,5,GetFrequencyForDummyRev::fRevFrequencyChangeUp);
  }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
  pCVar7 = this->m_EngineSounds[1].SoundPtr;
  if (pCVar7 != (CAESound *)0x0) {
    fVar22 = this->m_fEventVolume;
    if (((ulong)(this->super_CAEAudioEntity).m_pGameEntity[0xe].m_nFlags & 0x40000000) != 0) {
      fVar19 = fVar19 * 0.7;
    }
    uVar20 = 0;
    uVar21 = 0;
    pCVar7->m_RelativeFrequency = fVar9 * fVar19;
    pCVar7->m_EmittedVolume = fVar25 + fVar18 + fVar23 + fVar22;
  }
  fVar23 = 1.0;
  fVar18 = (float)NEON_fminnm(this->m_fFadeOut + 0.05,0x3f800000);
  uVar10 = CONCAT44(uVar20,fVar18);
  this->m_fFadeOut = fVar18;
  if (0.99 <= fVar18) goto LAB_005906e8;
  if ((fVar18 < 0.75) && (0.65 < fVar18)) {
    vp->pVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
    uVar10 = (ulong)(uint)this->m_fFadeOut;
    uVar21 = 0;
  }
                    /* Begin: inline float GetVolumeForDummyIdle(CAEVehicleAudioEntity * this, float
                       fRatio, float fFadeRatio)
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFadeLinearVolume@[???]
                       Unresolved local var: float fFadeVolume@[???] */
  pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
  sVar2 = pCVar6->m_nModelIndex;
  if (sVar2 == 0x1c9) {
    fVar18 = -33.0;
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
    pCVar7 = this->m_EngineSounds[2].SoundPtr;
    goto joined_r0x00590a60;
  }
  fVar23 = 1.0;
  fVar22 = 0.0;
  fVar18 = -3.0;
  fVar9 = fRatio / 0.2;
  if (1.0 <= fVar9 || 0.0 <= fVar9) {
    fVar18 = 0.0;
  }
  if (0.0 <= fVar9 && 1.0 > fVar9) {
    fVar18 = fVar9 * 3.0 + -3.0;
  }
  if (this->m_State == '\x02') {
    auVar15._0_4_ =
         CAEAudioUtility::GetPiecewiseLinear
                   ((float)uVar10,5,GetVolumeForDummyIdle::fIdleVolumeChangeUp);
    auVar15._4_12_ = extraout_var_03;
    uVar21 = extraout_var_03._4_8_;
    uVar10 = auVar15._0_8_;
    fVar22 = 20.0;
LAB_00590984:
    auVar17._8_8_ = uVar21;
    auVar17._0_8_ = uVar10;
    fVar24 = CAEAudioUtility::AudioLog10((float)(float16)auVar17);
    pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
    uVar10 = (ulong)(uint)this->m_fFadeOut;
    fVar22 = fVar22 * fVar24;
    sVar2 = pCVar6->m_nModelIndex;
  }
  else if ((float)uVar10 <= 0.99) {
    fVar22 = 10.0;
    goto LAB_00590984;
  }
  if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
    fVar18 = fVar18 + -6.0;
  }
  if (pCVar6[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
    fVar18 = fVar18 + 6.0;
  }
                    /* Begin: inline float GetFrequencyForDummyIdle(CAEVehicleAudioEntity * this,
                       float fRatio, float fFadeRatio)
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fFadeFreq@[???] */
  fVar18 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar22 + fVar18;
  if (sVar2 != 0x1c9) {
    fVar23 = 1.0;
    fVar22 = 0.85;
    if (1.0 <= fVar9 || 0.0 <= fVar9) {
      fVar22 = 1.2;
    }
    if (0.0 <= fVar9 && 1.0 > fVar9) {
      fVar22 = fVar9 * 0.35000002 + 0.85;
    }
    if (this->m_State == '\x02') {
      fVar23 = CAEAudioUtility::GetPiecewiseLinear
                         ((float)uVar10,5,GetFrequencyForDummyIdle::fIdleFrequencyChangeUp);
      pCVar6 = (this->super_CAEAudioEntity).m_pGameEntity;
    }
    if ((pCVar6[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar22 = fVar22 * 0.7;
    }
    fVar23 = fVar23 * fVar22;
  }
  pCVar7 = this->m_EngineSounds[2].SoundPtr;
joined_r0x00590a60:
  if (pCVar7 != (CAESound *)0x0) {
    fVar22 = this->m_fEventVolume;
    pCVar7->m_RelativeFrequency = fVar23;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
    pCVar7->m_EmittedVolume = fVar18 + fVar22;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58fb30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x58fb30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 3 | `0x58fb44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x58fb44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x58fb5c` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x58fb64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 7 | `0x58fb68` | **CBRANCH** | `` | `(ram, 0x58fdac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58fb6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 9 | `0x58fb70` | **CBRANCH** | `` | `(ram, 0x58fbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x58fb74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x58fb74` | **CBRANCH** | `` | `(ram, 0x58fb88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x58fb84` | **CALL** | `` | `(ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x67, 4), (const, ...` | Direct function call |
| 13 | `0x58fb84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x58fb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x58fb88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x58fb88` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58fb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x58fb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x58fb90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x58fb90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58fb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012c9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 22 | `0x58fb98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x58fb98` | **PTRSUB** | `(unique, 0x100012c9, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58fb98` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58fb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 26 | `0x58fb9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x58fb9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58fba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 29 | `0x58fba4` | **CBRANCH** | `` | `(ram, 0x58fe98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x58fbac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 31 | `0x58fbb0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 32 | `0x58fbb4` | **BRANCH** | `` | `(ram, 0x58ff48, 1)` | Unconditional jump to target address |
| 33 | `0x58fbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x58fbb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x58fbb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58fbbc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 37 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 39 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 40 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000fe5, 4)` | Direct copy/assignment of a value |
| 44 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 46 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 48 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 50 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 52 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x58fbdc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 54 | `0x58fbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x58fbe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 56 | `0x58fbe8` | **CBRANCH** | `` | `(ram, 0x58ff54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x58fbec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 58 | `0x58fbf0` | **CBRANCH** | `` | `(ram, 0x58ff88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x58fbf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x58fbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x58fc00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x58fc00` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58fc00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000854, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58fc04` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 65 | `0x58fc0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 66 | `0x58fc10` | **CALLOTHER** | `(unique, 0x1000154d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x58fc10` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001551, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x58fc10` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000154d, 4)` | Type cast without changing bit representation |
| 69 | `0x58fc10` | **CAST** | `(unique, 0x10001551, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 70 | `0x58fc14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 71 | `0x58fc14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x58fc14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x58fc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x58fc18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x58fc18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x58fc1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x58fc1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x58fc20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 79 | `0x58fc24` | **CBRANCH** | `` | `(ram, 0x5901b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x58fc2c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 81 | `0x58fc30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x58fc30` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58fc30` | **PTRADD** | `(unique, 0x10001023, 8)` | `(unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x58fc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58fc40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 86 | `0x58fc44` | **CBRANCH** | `` | `(ram, 0x58ffb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x58fc48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 88 | `0x58fc4c` | **CBRANCH** | `` | `(ram, 0x590044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x58fc5c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 90 | `0x58fc60` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 91 | `0x58fc64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 92 | `0x58fc64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x58fc64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x58fc68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 95 | `0x58fc6c` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 96 | `0x58fc70` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 97 | `0x58fc7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 98 | `0x58fc84` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 99 | `0x58fc88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x58fc88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x58fc88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x58fc90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 103 | `0x58fc90` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100014ad, 16)` | P-code operation |
| 104 | `0x58fc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x58fc90` | **CAST** | `(unique, 0x100014ad, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 106 | `0x58fc98` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 107 | `0x58fca0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x58fca0` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58fca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000089c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x58fcb0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0900000, 4)` | Direct copy/assignment of a value |
| 111 | `0x58fcc0` | **CBRANCH** | `` | `(ram, 0x58fcc4, 1), (unique, 0x1000067d, 1)` | Conditional branch based on boolean condition |
| 112 | `0x58fcc0` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x58fcc0` | **BOOL_OR** | `(unique, 0x1000067d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 114 | `0x58fcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40900000, 4)` | Floating-point multiplication |
| 115 | `0x58fcc4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc0900000, 4)` | Floating-point addition |
| 116 | `0x58fcc4` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x58fcc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 118 | `0x58fcc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 119 | `0x58fccc` | **CBRANCH** | `` | `(ram, 0x58fcd0, 1), (unique, 0x10000680, 1)` | Conditional branch based on boolean condition |
| 120 | `0x58fccc` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 121 | `0x58fccc` | **BOOL_OR** | `(unique, 0x10000680, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 122 | `0x58fcd0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x58fcd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x58fcd4` | **PTRADD** | `(unique, 0x100008ac, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x58fcd4` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x100008ac, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x58fcd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008b4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x58fcdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x58fcdc` | **PTRADD** | `(unique, 0x100008c4, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x58fcdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x58fce4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x58fce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x58fce8` | **CBRANCH** | `` | `(ram, 0x58fcec, 1), (unique, 0x10000683, 1)` | Conditional branch based on boolean condition |
| 133 | `0x58fce8` | **BOOL_AND** | `(unique, 0x10000683, 1)` | `(register, 0x100, 1), (unique, 0x10000685, 1)` | Boolean AND |
| 134 | `0x58fce8` | **BOOL_NEGATE** | `(unique, 0x10000685, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 135 | `0x58fce8` | **COPY** | `(unique, 0x100012e9, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 136 | `0x58fce8` | **COPY** | `(unique, 0x10001489, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 137 | `0x58fcec` | **COPY** | `(unique, 0x100012ed, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 138 | `0x58fcec` | **COPY** | `(unique, 0x1000148d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 139 | `0x58fcf0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000663, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 140 | `0x58fcf0` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(unique, 0x100012e9, 4), (unique, 0x100012ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x58fcf0` | **MULTIEQUAL** | `(unique, 0x10000663, 4)` | `(unique, 0x10001489, 4), (unique, 0x1000148d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x58fcf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000059b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x58fcf4` | **INT_AND** | `(unique, 0x1000059b, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 144 | `0x58fcfc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x58fcfc` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x58fcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008dc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58fd00` | **CBRANCH** | `` | `(ram, 0x58fd04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x58fd00` | **COPY** | `(unique, 0x100012f1, 4)` | `(unique, 0x10000663, 4)` | Direct copy/assignment of a value |
| 149 | `0x58fd00` | **COPY** | `(unique, 0x100012f5, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 150 | `0x58fd04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x58fd04` | **MULTIEQUAL** | `(unique, 0x1000019f, 4)` | `(unique, 0x100012f1, 4), (unique, 0x100012f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x58fd08` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000019f, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 153 | `0x58fd0c` | **CBRANCH** | `` | `(ram, 0x58fd10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x58fd0c` | **COPY** | `(unique, 0x100012f9, 4)` | `(unique, 0x1000019f, 4)` | Direct copy/assignment of a value |
| 155 | `0x58fd0c` | **COPY** | `(unique, 0x100012fd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 156 | `0x58fd10` | **MULTIEQUAL** | `(unique, 0x100001a3, 4)` | `(unique, 0x100012f9, 4), (unique, 0x100012fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x58fd1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 158 | `0x58fd1c` | **CBRANCH** | `` | `(ram, 0x58fd44, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 159 | `0x58fd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x58fd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x58fd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 162 | `0x58fd28` | **CBRANCH** | `` | `(ram, 0x58fd44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x58fd3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 164 | `0x58fd3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x58fd3c` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(const, 0x0, 8), (const, 0x985298, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x58fd44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x58fd44` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x58fd44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x58fd44` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x58fd44` | **PTRADD** | `(unique, 0x1000104b, 8)` | `(unique, 0x100008f4, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x58fd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000104b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x58fd48` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 173 | `0x58fd4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x58fd4c` | **CBRANCH** | `` | `(ram, 0x58fd88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x58fd50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x58fd50` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x58fd50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000904, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58fd58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x58fd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x58fd60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x58fd60` | **PTRADD** | `(unique, 0x1000091c, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x58fd60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000091c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x58fd64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 184 | `0x58fd64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001a3, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x58fd68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 186 | `0x58fd6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 187 | `0x58fd70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000018b, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 188 | `0x58fd74` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100014bd, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 189 | `0x58fd74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x58fd74` | **CAST** | `(unique, 0x100014bd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 191 | `0x58fd78` | **CBRANCH** | `` | `(ram, 0x58fd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x58fd78` | **COPY** | `(unique, 0x10001301, 4)` | `(unique, 0x1000018b, 4)` | Direct copy/assignment of a value |
| 193 | `0x58fd78` | **COPY** | `(unique, 0x10001305, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 194 | `0x58fd7c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 195 | `0x58fd7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001301, 4), (unique, 0x10001305, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x58fd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 197 | `0x58fd80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x58fd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x58fd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 200 | `0x58fd84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x58fd84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x58fd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x58fd88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x58fd88` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x58fd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000093c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58fd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x58fd8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x58fd8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x58fd90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x58fd90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x58fd94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 212 | `0x58fd98` | **CBRANCH** | `` | `(ram, 0x59006c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x58fda0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 214 | `0x58fda4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 215 | `0x58fda8` | **BRANCH** | `` | `(ram, 0x5901a0, 1)` | Unconditional jump to target address |
| 216 | `0x58fdac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 217 | `0x58fdac` | **CBRANCH** | `` | `(ram, 0x58fdc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x58fdbc` | **CALL** | `` | `(ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x67, 4), (const, ...` | Direct function call |
| 219 | `0x58fdbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x58fdc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x58fdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 222 | `0x58fdc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x58fdc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x58fde0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 225 | `0x58fde4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 226 | `0x58fdec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 227 | `0x58fdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d9, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 228 | `0x58fdf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x58fdf4` | **PTRSUB** | `(unique, 0x100012d9, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x58fdf4` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x58fdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 232 | `0x58fe04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 233 | `0x58fe08` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 234 | `0x58fe14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x58fe14` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x58fe14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x58fe1c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0900000, 4)` | Direct copy/assignment of a value |
| 238 | `0x58fe2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40900000, 4)` | Floating-point multiplication |
| 239 | `0x58fe2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0900000, 4)` | Floating-point addition |
| 240 | `0x58fe30` | **CBRANCH** | `` | `(ram, 0x58fe34, 1), (unique, 0x1000069a, 1)` | Conditional branch based on boolean condition |
| 241 | `0x58fe30` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 242 | `0x58fe30` | **BOOL_OR** | `(unique, 0x1000069a, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 243 | `0x58fe38` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x58fe3c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x58fe3c` | **MULTIEQUAL** | `(unique, 0x10000667, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x58fe40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x58fe40` | **PTRADD** | `(unique, 0x1000097c, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x58fe40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x58fe44` | **CBRANCH** | `` | `(ram, 0x58fe48, 1), (unique, 0x1000069d, 1)` | Conditional branch based on boolean condition |
| 250 | `0x58fe44` | **BOOL_AND** | `(unique, 0x1000069d, 1)` | `(register, 0x100, 1), (unique, 0x1000069f, 1)` | Boolean AND |
| 251 | `0x58fe44` | **BOOL_NEGATE** | `(unique, 0x1000069f, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 252 | `0x58fe44` | **COPY** | `(unique, 0x10001459, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 253 | `0x58fe44` | **COPY** | `(unique, 0x1000145d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 254 | `0x58fe48` | **MULTIEQUAL** | `(unique, 0x100005a1, 4)` | `(unique, 0x10001459, 4), (unique, 0x1000145d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x58fe4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x58fe4c` | **PTRADD** | `(unique, 0x1000098c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x58fe4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x58fe50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 259 | `0x58fe50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 260 | `0x58fe58` | **CBRANCH** | `` | `(ram, 0x58fe5c, 1), (unique, 0x100006a0, 1)` | Conditional branch based on boolean condition |
| 261 | `0x58fe58` | **BOOL_AND** | `(unique, 0x100006a0, 1)` | `(register, 0x100, 1), (unique, 0x100006a2, 1)` | Boolean AND |
| 262 | `0x58fe58` | **BOOL_NEGATE** | `(unique, 0x100006a2, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 263 | `0x58fe58` | **COPY** | `(unique, 0x10001309, 4)` | `(unique, 0x10000667, 4)` | Direct copy/assignment of a value |
| 264 | `0x58fe58` | **COPY** | `(unique, 0x1000130d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 265 | `0x58fe5c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001585, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 266 | `0x58fe5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 267 | `0x58fe5c` | **MULTIEQUAL** | `(unique, 0x100001fb, 4)` | `(unique, 0x10001309, 4), (unique, 0x1000130d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x58fe5c` | **CAST** | `(unique, 0x10001585, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 269 | `0x58fe60` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100005a1, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 270 | `0x58fe64` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 271 | `0x58fe64` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x58fe64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x58fe6c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100001fb, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 274 | `0x58fe70` | **CBRANCH** | `` | `(ram, 0x58fe74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x58fe70` | **COPY** | `(unique, 0x10001479, 4)` | `(unique, 0x100001fb, 4)` | Direct copy/assignment of a value |
| 276 | `0x58fe70` | **COPY** | `(unique, 0x10001491, 4)` | `(unique, 0x100005a1, 4)` | Direct copy/assignment of a value |
| 277 | `0x58fe74` | **COPY** | `(unique, 0x1000147d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 278 | `0x58fe74` | **COPY** | `(unique, 0x10001495, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 279 | `0x58fe78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x58fe78` | **MULTIEQUAL** | `(unique, 0x1000061d, 4)` | `(unique, 0x10001479, 4), (unique, 0x1000147d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x58fe78` | **MULTIEQUAL** | `(unique, 0x1000066b, 4)` | `(unique, 0x10001491, 4), (unique, 0x10001495, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x58fe7c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000066b, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 283 | `0x58fe80` | **CBRANCH** | `` | `(ram, 0x58fe84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x58fe80` | **COPY** | `(unique, 0x10001311, 4)` | `(unique, 0x1000066b, 4)` | Direct copy/assignment of a value |
| 285 | `0x58fe80` | **COPY** | `(unique, 0x10001315, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 286 | `0x58fe84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 287 | `0x58fe84` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001311, 4), (unique, 0x10001315, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x58fe88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 289 | `0x58fe8c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 290 | `0x58fe94` | **BRANCH** | `` | `(ram, 0x5907dc, 1)` | Unconditional jump to target address |
| 291 | `0x58feac` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 292 | `0x58feb4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 293 | `0x58feb8` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 294 | `0x58febc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 295 | `0x58fecc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 296 | `0x58fed8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 297 | `0x58fee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x58fee8` | **PTRADD** | `(unique, 0x100009ac, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x58fee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ac, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x58feec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 301 | `0x58feec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 302 | `0x58fef0` | **CBRANCH** | `` | `(ram, 0x58fef4, 1), (unique, 0x100006a7, 1)` | Conditional branch based on boolean condition |
| 303 | `0x58fef0` | **BOOL_OR** | `(unique, 0x100006a7, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 304 | `0x58fef0` | **COPY** | `(unique, 0x10001499, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 305 | `0x58fef8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x58fef8` | **COPY** | `(unique, 0x1000149d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 307 | `0x58fefc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x58fefc` | **MULTIEQUAL** | `(unique, 0x1000066f, 4)` | `(unique, 0x10001499, 4), (unique, 0x1000149d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x58ff00` | **CBRANCH** | `` | `(ram, 0x58ff04, 1), (unique, 0x100006aa, 1)` | Conditional branch based on boolean condition |
| 310 | `0x58ff00` | **BOOL_AND** | `(unique, 0x100006aa, 1)` | `(register, 0x100, 1), (unique, 0x100006ac, 1)` | Boolean AND |
| 311 | `0x58ff00` | **BOOL_NEGATE** | `(unique, 0x100006ac, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 312 | `0x58ff00` | **COPY** | `(unique, 0x10001461, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 313 | `0x58ff00` | **COPY** | `(unique, 0x10001465, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 314 | `0x58ff04` | **MULTIEQUAL** | `(unique, 0x100005ae, 4)` | `(unique, 0x10001461, 4), (unique, 0x10001465, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x58ff08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x58ff08` | **PTRADD** | `(unique, 0x100009bc, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x58ff08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009bc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x58ff0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 319 | `0x58ff0c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 320 | `0x58ff14` | **CBRANCH** | `` | `(ram, 0x58ff18, 1), (unique, 0x100006ad, 1)` | Conditional branch based on boolean condition |
| 321 | `0x58ff14` | **BOOL_AND** | `(unique, 0x100006ad, 1)` | `(register, 0x100, 1), (unique, 0x100006af, 1)` | Boolean AND |
| 322 | `0x58ff14` | **BOOL_NEGATE** | `(unique, 0x100006af, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 323 | `0x58ff14` | **COPY** | `(unique, 0x10001319, 4)` | `(unique, 0x1000066f, 4)` | Direct copy/assignment of a value |
| 324 | `0x58ff14` | **COPY** | `(unique, 0x1000131d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 325 | `0x58ff18` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000158d, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 326 | `0x58ff18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x58ff18` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(unique, 0x10001319, 4), (unique, 0x1000131d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x58ff18` | **CAST** | `(unique, 0x1000158d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 329 | `0x58ff1c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x100005ae, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 330 | `0x58ff20` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x58ff20` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x58ff20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x58ff28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000235, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 334 | `0x58ff2c` | **CBRANCH** | `` | `(ram, 0x58ff30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x58ff2c` | **COPY** | `(unique, 0x10001481, 4)` | `(unique, 0x10000235, 4)` | Direct copy/assignment of a value |
| 336 | `0x58ff2c` | **COPY** | `(unique, 0x100014a1, 4)` | `(unique, 0x100005ae, 4)` | Direct copy/assignment of a value |
| 337 | `0x58ff30` | **COPY** | `(unique, 0x10001485, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 338 | `0x58ff30` | **COPY** | `(unique, 0x100014a5, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 339 | `0x58ff34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000673, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 340 | `0x58ff34` | **MULTIEQUAL** | `(unique, 0x10000627, 4)` | `(unique, 0x10001481, 4), (unique, 0x10001485, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x58ff34` | **MULTIEQUAL** | `(unique, 0x10000673, 4)` | `(unique, 0x100014a1, 4), (unique, 0x100014a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x58ff38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 343 | `0x58ff3c` | **CBRANCH** | `` | `(ram, 0x58ff40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x58ff3c` | **COPY** | `(unique, 0x10001321, 4)` | `(unique, 0x10000673, 4)` | Direct copy/assignment of a value |
| 345 | `0x58ff3c` | **COPY** | `(unique, 0x10001325, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 346 | `0x58ff40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 347 | `0x58ff40` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001321, 4), (unique, 0x10001325, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x58ff44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point addition |
| 349 | `0x58ff48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x58ff48` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 351 | `0x58ff48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000627, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x58ff50` | **BRANCH** | `` | `(ram, 0x5907dc, 1)` | Unconditional jump to target address |
| 353 | `0x58ff54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x58ff54` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x58ff54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x58ff5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 357 | `0x58ff5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x58ff5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x58ff60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x58ff60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x58ff60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x58ff64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 363 | `0x58ff64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x58ff68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 365 | `0x58ff6c` | **CBRANCH** | `` | `(ram, 0x5903bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x58ff74` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 367 | `0x58ff78` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 368 | `0x58ff7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x58ff7c` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x58ff7c` | **PTRADD** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000a04, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x58ff7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000108b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x58ff88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x58ff88` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x58ff88` | **PTRADD** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000a14, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x58ff88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000109b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x58ff8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 377 | `0x58ff8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x58ff8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x58ff90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x58ff90` | **CBRANCH** | `` | `(ram, 0x590398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x58ff9c` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 382 | `0x58ff9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x58ffa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x58ffa0` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x58ffa0` | **PTRADD** | `(unique, 0x100010ab, 8)` | `(unique, 0x10000a2c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x58ffa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x58ffa4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 388 | `0x58ffa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x58ffa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 390 | `0x58ffa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x58ffa8` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x58ffa8` | **PTRADD** | `(unique, 0x100010bb, 8)` | `(unique, 0x10000a3c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x58ffa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x58ffac` | **BRANCH** | `` | `(ram, 0x590398, 1)` | Unconditional jump to target address |
| 395 | `0x58ffc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x58ffc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x58ffc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 398 | `0x58ffcc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 399 | `0x58ffd4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 400 | `0x58ffd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 401 | `0x58ffd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x58ffd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x58ffe0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 404 | `0x58fff0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 405 | `0x58fff8` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 406 | `0x58fffc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0900000, 4)` | Direct copy/assignment of a value |
| 407 | `0x590004` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 408 | `0x590010` | **CALLOTHER** | `(unique, 0x100014d5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 409 | `0x590010` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100014d5, 4)` | Type cast without changing bit representation |
| 410 | `0x590014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40900000, 4)` | Floating-point multiplication |
| 411 | `0x590014` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc0900000, 4)` | Floating-point addition |
| 412 | `0x590018` | **CBRANCH** | `` | `(ram, 0x59001c, 1), (unique, 0x100006b5, 1)` | Conditional branch based on boolean condition |
| 413 | `0x590018` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 414 | `0x590018` | **BOOL_OR** | `(unique, 0x100006b5, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 415 | `0x59001c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x590020` | **CBRANCH** | `` | `(ram, 0x590024, 1), (unique, 0x100006b8, 1)` | Conditional branch based on boolean condition |
| 417 | `0x590020` | **BOOL_AND** | `(unique, 0x100006b8, 1)` | `(register, 0x100, 1), (unique, 0x100006ba, 1)` | Boolean AND |
| 418 | `0x590020` | **BOOL_NEGATE** | `(unique, 0x100006ba, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 419 | `0x590020` | **COPY** | `(unique, 0x10001329, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 420 | `0x590020` | **COPY** | `(unique, 0x1000132d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 421 | `0x590024` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(unique, 0x10001329, 4), (unique, 0x1000132d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x590030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 423 | `0x590030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x590030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x590038` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 426 | `0x590038` | **CBRANCH** | `` | `(ram, 0x590588, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x59003c` | **COPY** | `(unique, 0x1000074b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 428 | `0x590040` | **BRANCH** | `` | `(ram, 0x5905b8, 1)` | Unconditional jump to target address |
| 429 | `0x590044` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x590044` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x590044` | **PTRADD** | `(unique, 0x100010cb, 8)` | `(unique, 0x10000a64, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x590044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x590048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 434 | `0x590048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x590048` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x59004c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x59004c` | **CBRANCH** | `` | `(ram, 0x5906e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 438 | `0x590058` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 439 | `0x590058` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x59005c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x59005c` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x59005c` | **PTRADD** | `(unique, 0x100010db, 8)` | `(unique, 0x10000a7c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x59005c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x590060` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 445 | `0x590060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x590064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 447 | `0x590064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x590064` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x590064` | **PTRADD** | `(unique, 0x100010eb, 8)` | `(unique, 0x10000a8c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x590064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x590068` | **BRANCH** | `` | `(ram, 0x5906e8, 1)` | Unconditional jump to target address |
| 452 | `0x590074` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 453 | `0x590078` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 454 | `0x59007c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 455 | `0x590080` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 456 | `0x590084` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 457 | `0x590090` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 458 | `0x59009c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 459 | `0x59009c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5900a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 461 | `0x5900a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 462 | `0x5900ac` | **CBRANCH** | `` | `(ram, 0x5900b0, 1), (unique, 0x100006d5, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5900ac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 464 | `0x5900ac` | **BOOL_OR** | `(unique, 0x100006d5, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 465 | `0x5900b0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5900b4` | **CBRANCH** | `` | `(ram, 0x5900b8, 1), (unique, 0x100006d8, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5900b4` | **BOOL_AND** | `(unique, 0x100006d8, 1)` | `(register, 0x100, 1), (unique, 0x100006da, 1)` | Boolean AND |
| 468 | `0x5900b4` | **BOOL_NEGATE** | `(unique, 0x100006da, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 469 | `0x5900b4` | **COPY** | `(unique, 0x10001331, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 470 | `0x5900b4` | **COPY** | `(unique, 0x10001335, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 471 | `0x5900b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 472 | `0x5900b8` | **MULTIEQUAL** | `(unique, 0x10000293, 4)` | `(unique, 0x10001331, 4), (unique, 0x10001335, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5900bc` | **CBRANCH** | `` | `(ram, 0x5900d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x5900d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (const, 0x0, 4), (const, 0x5, 2), (unique, 0x1000...` | Direct function call |
| 475 | `0x5900d0` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5900d0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 477 | `0x5900d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5900d0` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(const, 0x0, 8), (const, 0x985220, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5900d0` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 480 | `0x5900d4` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 481 | `0x5900d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 482 | `0x5900d8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100014c5, 16)` | P-code operation |
| 483 | `0x5900d8` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5900d8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5900d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5900d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5900d8` | **CAST** | `(unique, 0x100014c5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 488 | `0x5900dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x5900dc` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5900dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5900e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000293, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 492 | `0x5900e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 493 | `0x5900e8` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5900e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5900ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 496 | `0x5900ec` | **PTRADD** | `(unique, 0x10000ac4, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x5900ec` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5900ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000acc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5900f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x5900f0` | **PTRADD** | `(unique, 0x10000adc, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x5900f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000adc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5900f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 503 | `0x5900f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5900fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005be, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 505 | `0x5900fc` | **INT_AND** | `(unique, 0x100005be, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 506 | `0x590100` | **CBRANCH** | `` | `(ram, 0x590104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x590100` | **COPY** | `(unique, 0x10001339, 4)` | `(unique, 0x10000293, 4)` | Direct copy/assignment of a value |
| 508 | `0x590100` | **COPY** | `(unique, 0x1000133d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 509 | `0x590104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 510 | `0x590104` | **MULTIEQUAL** | `(unique, 0x100002bf, 4)` | `(unique, 0x10001339, 4), (unique, 0x1000133d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x590108` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100002bf, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 512 | `0x59010c` | **CBRANCH** | `` | `(ram, 0x590110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x59010c` | **COPY** | `(unique, 0x10001341, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| 514 | `0x59010c` | **COPY** | `(unique, 0x10001345, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 515 | `0x590110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 516 | `0x590110` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 517 | `0x590110` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001341, 4), (unique, 0x10001345, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x590114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer inequality comparison (!=) |
| 519 | `0x590118` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 520 | `0x59011c` | **CBRANCH** | `` | `(ram, 0x5901a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x590120` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 522 | `0x59012c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 523 | `0x590130` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 524 | `0x590140` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 525 | `0x59014c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 526 | `0x59014c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x590154` | **CBRANCH** | `` | `(ram, 0x590158, 1), (unique, 0x100006e1, 1)` | Conditional branch based on boolean condition |
| 528 | `0x590154` | **BOOL_OR** | `(unique, 0x100006e1, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 529 | `0x590154` | **COPY** | `(unique, 0x10001349, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 530 | `0x590154` | **COPY** | `(unique, 0x1000134d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 531 | `0x590158` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 532 | `0x590158` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 533 | `0x590158` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001349, 4), (unique, 0x1000134d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x590160` | **CBRANCH** | `` | `(ram, 0x590164, 1), (unique, 0x100006e4, 1)` | Conditional branch based on boolean condition |
| 535 | `0x590160` | **BOOL_AND** | `(unique, 0x100006e4, 1)` | `(register, 0x100, 1), (unique, 0x100006e6, 1)` | Boolean AND |
| 536 | `0x590160` | **BOOL_NEGATE** | `(unique, 0x100006e6, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 537 | `0x590160` | **COPY** | `(unique, 0x10001351, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 538 | `0x590160` | **COPY** | `(unique, 0x10001355, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 539 | `0x590164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 540 | `0x590164` | **MULTIEQUAL** | `(unique, 0x100002d5, 4)` | `(unique, 0x10001351, 4), (unique, 0x10001355, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x590168` | **CBRANCH** | `` | `(ram, 0x590184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x59016c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 543 | `0x59016c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x59017c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 545 | `0x59017c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x59017c` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(const, 0x0, 8), (const, 0x985248, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x590180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x590180` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x590180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x590184` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x590184` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x590184` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x59018c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 554 | `0x59018c` | **PTRADD** | `(unique, 0x10000b14, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x59018c` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x59018c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b1c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x590190` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100002d5, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 558 | `0x590194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 559 | `0x590194` | **INT_AND** | `(unique, 0x100005c4, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 560 | `0x590198` | **CBRANCH** | `` | `(ram, 0x59019c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 561 | `0x590198` | **COPY** | `(unique, 0x10001359, 4)` | `(unique, 0x100002d5, 4)` | Direct copy/assignment of a value |
| 562 | `0x590198` | **COPY** | `(unique, 0x1000135d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 563 | `0x59019c` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 564 | `0x59019c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001359, 4), (unique, 0x1000135d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5901a0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x5901a0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 567 | `0x5901a0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5901a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x5901ac` | **BRANCH** | `` | `(ram, 0x5907d8, 1)` | Unconditional jump to target address |
| 570 | `0x5901b8` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 571 | `0x5901c4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 572 | `0x5901c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 573 | `0x5901d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 574 | `0x5901dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 575 | `0x5901e0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 576 | `0x5901f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 577 | `0x5901f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 578 | `0x5901f4` | **CBRANCH** | `` | `(ram, 0x5901f8, 1), (unique, 0x100006eb, 1)` | Conditional branch based on boolean condition |
| 579 | `0x5901f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x5901f4` | **BOOL_OR** | `(unique, 0x100006eb, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 581 | `0x5901f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5901fc` | **CBRANCH** | `` | `(ram, 0x590200, 1), (unique, 0x100006ee, 1)` | Conditional branch based on boolean condition |
| 583 | `0x5901fc` | **BOOL_AND** | `(unique, 0x100006ee, 1)` | `(register, 0x100, 1), (unique, 0x100006f0, 1)` | Boolean AND |
| 584 | `0x5901fc` | **BOOL_NEGATE** | `(unique, 0x100006f0, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 585 | `0x5901fc` | **COPY** | `(unique, 0x10001361, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 586 | `0x5901fc` | **COPY** | `(unique, 0x10001365, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 587 | `0x590200` | **MULTIEQUAL** | `(unique, 0x10000303, 4)` | `(unique, 0x10001361, 4), (unique, 0x10001365, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x590204` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 589 | `0x590204` | **CBRANCH** | `` | `(ram, 0x590224, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 590 | `0x590208` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 591 | `0x590208` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001555, 16)` | P-code operation |
| 592 | `0x590208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x590208` | **CAST** | `(unique, 0x10001555, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 594 | `0x59020c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x59020c` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x59020c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x590214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x590214` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x59021c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 600 | `0x59021c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x590220` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 602 | `0x590224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 603 | `0x590224` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x590224` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x590224` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x590224` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x590224` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x590224` | **PTRADD** | `(unique, 0x10000b4c, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x590224` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(unique, 0x10000b4c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x590224` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b54, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x590228` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x590228` | **PTRADD** | `(unique, 0x10000b64, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x590228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b64, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x590230` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000303, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 615 | `0x590234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005d0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 616 | `0x590234` | **INT_AND** | `(unique, 0x100005d0, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 617 | `0x59023c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 618 | `0x59023c` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x59023c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b74, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x590240` | **CBRANCH** | `` | `(ram, 0x590244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x590240` | **COPY** | `(unique, 0x10001369, 4)` | `(unique, 0x10000303, 4)` | Direct copy/assignment of a value |
| 622 | `0x590240` | **COPY** | `(unique, 0x1000136d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 623 | `0x590244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 624 | `0x590244` | **MULTIEQUAL** | `(unique, 0x10000317, 4)` | `(unique, 0x10001369, 4), (unique, 0x1000136d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x590248` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x10000317, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 626 | `0x59024c` | **CBRANCH** | `` | `(ram, 0x590250, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 627 | `0x59024c` | **COPY** | `(unique, 0x10001371, 4)` | `(unique, 0x10000317, 4)` | Direct copy/assignment of a value |
| 628 | `0x59024c` | **COPY** | `(unique, 0x10001375, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 629 | `0x590250` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 630 | `0x590250` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001371, 4), (unique, 0x10001375, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x590254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer inequality comparison (!=) |
| 632 | `0x590258` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 633 | `0x59025c` | **CBRANCH** | `` | `(ram, 0x5902e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x590260` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 635 | `0x59026c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 636 | `0x590274` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 637 | `0x590278` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 638 | `0x590284` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 639 | `0x590294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 640 | `0x590294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x59029c` | **CBRANCH** | `` | `(ram, 0x5902a0, 1), (unique, 0x100006fa, 1)` | Conditional branch based on boolean condition |
| 642 | `0x59029c` | **BOOL_OR** | `(unique, 0x100006fa, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 643 | `0x59029c` | **COPY** | `(unique, 0x10001379, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 644 | `0x59029c` | **COPY** | `(unique, 0x1000137d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 645 | `0x5902a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 646 | `0x5902a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 647 | `0x5902a0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001379, 4), (unique, 0x1000137d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5902a8` | **CBRANCH** | `` | `(ram, 0x5902ac, 1), (unique, 0x100006fd, 1)` | Conditional branch based on boolean condition |
| 649 | `0x5902a8` | **BOOL_AND** | `(unique, 0x100006fd, 1)` | `(register, 0x100, 1), (unique, 0x100006ff, 1)` | Boolean AND |
| 650 | `0x5902a8` | **BOOL_NEGATE** | `(unique, 0x100006ff, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 651 | `0x5902a8` | **COPY** | `(unique, 0x10001381, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 652 | `0x5902a8` | **COPY** | `(unique, 0x10001385, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 653 | `0x5902ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 654 | `0x5902ac` | **MULTIEQUAL** | `(unique, 0x1000032d, 4)` | `(unique, 0x10001381, 4), (unique, 0x10001385, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5902b0` | **CBRANCH** | `` | `(ram, 0x5902cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 656 | `0x5902c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 657 | `0x5902c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5902c0` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(const, 0x0, 8), (const, 0x985248, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5902c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 660 | `0x5902c4` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5902c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5902cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5902cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5902cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5902d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x5902d4` | **PTRADD** | `(unique, 0x10000b9c, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x5902d4` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000b9c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5902d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ba4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5902d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000032d, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 670 | `0x5902dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005d6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 671 | `0x5902dc` | **INT_AND** | `(unique, 0x100005d6, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 672 | `0x5902e0` | **CBRANCH** | `` | `(ram, 0x5902e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x5902e0` | **COPY** | `(unique, 0x10001469, 4)` | `(unique, 0x1000032d, 4)` | Direct copy/assignment of a value |
| 674 | `0x5902e0` | **COPY** | `(unique, 0x1000146d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 675 | `0x5902e4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x100005d7, 4)` | Floating-point multiplication |
| 676 | `0x5902e4` | **MULTIEQUAL** | `(unique, 0x100005d7, 4)` | `(unique, 0x10001469, 4), (unique, 0x1000146d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5902e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x5902e8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5902e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5902e8` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5902e8` | **PTRADD** | `(unique, 0x1000114b, 8)` | `(unique, 0x10000bb4, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x5902e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000114b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x5902ec` | **INT_NOTEQUAL** | `(unique, 0x1000100a, 1)` | `(unique, 0x10001002, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 684 | `0x5902ec` | **CBRANCH** | `` | `(ram, 0x590300, 1), (unique, 0x1000100a, 1)` | Conditional branch based on boolean condition |
| 685 | `0x5902ec` | **MULTIEQUAL** | `(unique, 0x10000ffe, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5902ec` | **MULTIEQUAL** | `(unique, 0x10001002, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5902ec` | **MULTIEQUAL** | `(unique, 0x1000100b, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5902ec` | **MULTIEQUAL** | `(unique, 0x1000100f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5902f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x5902f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5902f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000100b, 4)` | Store value to memory address |
| 692 | `0x5902f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000100f, 4), (const, 0xd96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5902f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001002, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5902f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000ffe, 4), (register, 0x5000, 4)` | Floating-point addition |
| 695 | `0x5902fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 696 | `0x5902fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5902fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001002, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x590300` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 699 | `0x590300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000100f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x590300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x59030c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 702 | `0x590310` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 703 | `0x590314` | **CALLOTHER** | `(unique, 0x10001565, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 704 | `0x590314` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001565, 4)` | Type cast without changing bit representation |
| 705 | `0x59031c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 706 | `0x590320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 707 | `0x590320` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x590320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x590324` | **CBRANCH** | `` | `(ram, 0x590398, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 710 | `0x590338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 711 | `0x590338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x59033c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 713 | `0x590340` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 714 | `0x590344` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 715 | `0x590348` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 716 | `0x590354` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 717 | `0x59035c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0900000, 4)` | Direct copy/assignment of a value |
| 718 | `0x59036c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x40900000, 4)` | Floating-point multiplication |
| 719 | `0x59036c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc0900000, 4)` | Floating-point addition |
| 720 | `0x590370` | **CBRANCH** | `` | `(ram, 0x590374, 1), (unique, 0x10000715, 1)` | Conditional branch based on boolean condition |
| 721 | `0x590370` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 722 | `0x590370` | **BOOL_OR** | `(unique, 0x10000715, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 723 | `0x590374` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x590378` | **CBRANCH** | `` | `(ram, 0x59037c, 1), (unique, 0x10000718, 1)` | Conditional branch based on boolean condition |
| 725 | `0x590378` | **BOOL_AND** | `(unique, 0x10000718, 1)` | `(register, 0x100, 1), (unique, 0x1000071a, 1)` | Boolean AND |
| 726 | `0x590378` | **BOOL_NEGATE** | `(unique, 0x1000071a, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 727 | `0x590378` | **COPY** | `(unique, 0x10001389, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 728 | `0x590378` | **COPY** | `(unique, 0x1000138d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 729 | `0x59037c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 730 | `0x59037c` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(unique, 0x10001389, 4), (unique, 0x1000138d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x590384` | **CBRANCH** | `` | `(ram, 0x590800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x59038c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 733 | `0x59038c` | **CBRANCH** | `` | `(ram, 0x590880, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 734 | `0x590390` | **COPY** | `(unique, 0x10000787, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 735 | `0x590394` | **BRANCH** | `` | `(ram, 0x5908b0, 1)` | Unconditional jump to target address |
| 736 | `0x590398` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x590398` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x590398` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x590398` | **PTRADD** | `(unique, 0x1000115b, 8)` | `(unique, 0x10000bf4, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x590398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000115b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x59039c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 742 | `0x59039c` | **CBRANCH** | `` | `(ram, 0x58fbbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5903a8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 744 | `0x5903a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5903ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 746 | `0x5903ac` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x5903ac` | **PTRADD** | `(unique, 0x1000116b, 8)` | `(unique, 0x10000c04, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x5903ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000116b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5903b0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 750 | `0x5903b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5903b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 752 | `0x5903b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5903b4` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5903b4` | **PTRADD** | `(unique, 0x1000117b, 8)` | `(unique, 0x10000c14, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x5903b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000117b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x5903c4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 757 | `0x5903cc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 758 | `0x5903d0` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 759 | `0x5903d4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 760 | `0x5903e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 761 | `0x5903f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 762 | `0x5903f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 763 | `0x5903f8` | **CBRANCH** | `` | `(ram, 0x5903fc, 1), (unique, 0x10000721, 1)` | Conditional branch based on boolean condition |
| 764 | `0x5903f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 765 | `0x5903f8` | **BOOL_OR** | `(unique, 0x10000721, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 766 | `0x5903fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x590404` | **CBRANCH** | `` | `(ram, 0x590408, 1), (unique, 0x10000724, 1)` | Conditional branch based on boolean condition |
| 768 | `0x590404` | **BOOL_AND** | `(unique, 0x10000724, 1)` | `(register, 0x100, 1), (unique, 0x10000726, 1)` | Boolean AND |
| 769 | `0x590404` | **BOOL_NEGATE** | `(unique, 0x10000726, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 770 | `0x590404` | **COPY** | `(unique, 0x10001391, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 771 | `0x590404` | **COPY** | `(unique, 0x10001395, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 772 | `0x590408` | **MULTIEQUAL** | `(unique, 0x100003a6, 4)` | `(unique, 0x10001391, 4), (unique, 0x10001395, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x590414` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (const, 0x0, 4), (const, 0x5, 2), (unique, 0x1000...` | Direct function call |
| 774 | `0x590414` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x11c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x590414` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 776 | `0x590414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x590414` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(const, 0x0, 8), (const, 0x985220, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x590414` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 779 | `0x590418` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 780 | `0x590418` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000151d, 16)` | P-code operation |
| 781 | `0x590418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x590418` | **CAST** | `(unique, 0x1000151d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 783 | `0x59041c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 784 | `0x59041c` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x59041c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x590424` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100003a6, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 787 | `0x59042c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 788 | `0x59042c` | **PTRADD** | `(unique, 0x10000c34, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x59042c` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x59042c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x590430` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 792 | `0x590430` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x590430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c4c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x590434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005e3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 795 | `0x590434` | **INT_AND** | `(unique, 0x100005e3, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 796 | `0x590438` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 797 | `0x590438` | **PTRADD** | `(unique, 0x10000c5c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x590438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c5c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x59043c` | **CBRANCH** | `` | `(ram, 0x590440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 800 | `0x59043c` | **COPY** | `(unique, 0x10001399, 4)` | `(unique, 0x100003a6, 4)` | Direct copy/assignment of a value |
| 801 | `0x59043c` | **COPY** | `(unique, 0x1000139d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 802 | `0x590440` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 803 | `0x590440` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001399, 4), (unique, 0x1000139d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x590444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 805 | `0x590448` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 806 | `0x590448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x59044c` | **CBRANCH** | `` | `(ram, 0x590450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 808 | `0x59044c` | **COPY** | `(unique, 0x100013a1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 809 | `0x59044c` | **COPY** | `(unique, 0x100013a5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 810 | `0x590450` | **MULTIEQUAL** | `(unique, 0x100003d2, 4)` | `(unique, 0x100013a1, 4), (unique, 0x100013a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x590454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 812 | `0x590454` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100003d2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 813 | `0x590458` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer inequality comparison (!=) |
| 814 | `0x59045c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 815 | `0x590460` | **CBRANCH** | `` | `(ram, 0x5904ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 816 | `0x590464` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 817 | `0x590470` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 818 | `0x590478` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 819 | `0x59047c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 820 | `0x590488` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 821 | `0x590498` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 822 | `0x590498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5904a0` | **CBRANCH** | `` | `(ram, 0x5904a4, 1), (unique, 0x1000072c, 1)` | Conditional branch based on boolean condition |
| 824 | `0x5904a0` | **BOOL_OR** | `(unique, 0x1000072c, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 825 | `0x5904a0` | **COPY** | `(unique, 0x100013a9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 826 | `0x5904a0` | **COPY** | `(unique, 0x100013ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 827 | `0x5904a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 828 | `0x5904a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 829 | `0x5904a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100013a9, 4), (unique, 0x100013ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5904ac` | **CBRANCH** | `` | `(ram, 0x5904b0, 1), (unique, 0x1000072f, 1)` | Conditional branch based on boolean condition |
| 831 | `0x5904ac` | **BOOL_AND** | `(unique, 0x1000072f, 1)` | `(register, 0x100, 1), (unique, 0x10000731, 1)` | Boolean AND |
| 832 | `0x5904ac` | **BOOL_NEGATE** | `(unique, 0x10000731, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 833 | `0x5904ac` | **COPY** | `(unique, 0x100013b1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 834 | `0x5904ac` | **COPY** | `(unique, 0x100013b5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 835 | `0x5904b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 836 | `0x5904b0` | **MULTIEQUAL** | `(unique, 0x100003e8, 4)` | `(unique, 0x100013b1, 4), (unique, 0x100013b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x5904b4` | **CBRANCH** | `` | `(ram, 0x5904d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x5904b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 839 | `0x5904b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x5904c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 841 | `0x5904c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5904c8` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(const, 0x0, 8), (const, 0x985248, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5904cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x5904cc` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5904cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5904d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5904d0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5904d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5904d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 850 | `0x5904d8` | **PTRADD** | `(unique, 0x10000c94, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x5904d8` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5904d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c9c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5904dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100003e8, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 854 | `0x5904e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005e9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 855 | `0x5904e0` | **INT_AND** | `(unique, 0x100005e9, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 856 | `0x5904e4` | **CBRANCH** | `` | `(ram, 0x5904e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 857 | `0x5904e4` | **COPY** | `(unique, 0x100013b9, 4)` | `(unique, 0x100003e8, 4)` | Direct copy/assignment of a value |
| 858 | `0x5904e4` | **COPY** | `(unique, 0x100013bd, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 859 | `0x5904e8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 860 | `0x5904e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100013b9, 4), (unique, 0x100013bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5904ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 862 | `0x5904ec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5904ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5904ec` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x5904ec` | **PTRADD** | `(unique, 0x100011b3, 8)` | `(unique, 0x10000cac, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x5904ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5904f0` | **INT_NOTEQUAL** | `(unique, 0x10000ff5, 1)` | `(unique, 0x10000fed, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 868 | `0x5904f0` | **CBRANCH** | `` | `(ram, 0x590504, 1), (unique, 0x10000ff5, 1)` | Conditional branch based on boolean condition |
| 869 | `0x5904f0` | **MULTIEQUAL** | `(unique, 0x10000fe9, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5904f0` | **MULTIEQUAL** | `(unique, 0x10000fed, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x5904f0` | **MULTIEQUAL** | `(unique, 0x10000ff6, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x5904f0` | **MULTIEQUAL** | `(unique, 0x10000ffa, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5904f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 874 | `0x5904f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5904f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000ff6, 4)` | Store value to memory address |
| 876 | `0x5904f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000ffa, 4), (const, 0x113c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5904f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fed, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x5904fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000fe9, 4), (register, 0x5000, 4)` | Floating-point addition |
| 879 | `0x590500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 880 | `0x590500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x590500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x590504` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000ffa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x590514` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 884 | `0x590518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 885 | `0x590518` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x59051c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 887 | `0x590520` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point division |
| 888 | `0x590524` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 889 | `0x590530` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 890 | `0x59053c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0900000, 4)` | Direct copy/assignment of a value |
| 891 | `0x59054c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x40900000, 4)` | Floating-point multiplication |
| 892 | `0x59054c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0900000, 4)` | Floating-point addition |
| 893 | `0x590550` | **CBRANCH** | `` | `(ram, 0x590554, 1), (unique, 0x10000737, 1)` | Conditional branch based on boolean condition |
| 894 | `0x590550` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 895 | `0x590550` | **BOOL_OR** | `(unique, 0x10000737, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 896 | `0x590554` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x590558` | **CBRANCH** | `` | `(ram, 0x59055c, 1), (unique, 0x1000073a, 1)` | Conditional branch based on boolean condition |
| 898 | `0x590558` | **BOOL_AND** | `(unique, 0x1000073a, 1)` | `(register, 0x100, 1), (unique, 0x1000073c, 1)` | Boolean AND |
| 899 | `0x590558` | **BOOL_NEGATE** | `(unique, 0x1000073c, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 900 | `0x590558` | **COPY** | `(unique, 0x100013c1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 901 | `0x590558` | **COPY** | `(unique, 0x100013c5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 902 | `0x59055c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 903 | `0x59055c` | **MULTIEQUAL** | `(unique, 0x1000043e, 4)` | `(unique, 0x100013c1, 4), (unique, 0x100013c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x590564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 905 | `0x590564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x590564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x590568` | **CBRANCH** | `` | `(ram, 0x59070c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 908 | `0x59057c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (const, 0x0, 4), (const, 0x5, 2), (unique, 0x1000...` | Direct function call |
| 909 | `0x59057c` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x59057c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 911 | `0x59057c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x59057c` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(const, 0x0, 8), (const, 0x985270, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x59057c` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 914 | `0x590580` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 915 | `0x590584` | **BRANCH** | `` | `(ram, 0x590714, 1)` | Unconditional jump to target address |
| 916 | `0x590594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 917 | `0x590594` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x590594` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 919 | `0x590594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x590594` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(const, 0x0, 8), (const, 0x985270, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x590594` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 922 | `0x590598` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 923 | `0x590598` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100014d9, 16)` | P-code operation |
| 924 | `0x590598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x590598` | **CAST** | `(unique, 0x100014d9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 926 | `0x59059c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 927 | `0x59059c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x5905a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 929 | `0x5905a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5905ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 931 | `0x5905b0` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 932 | `0x5905b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 933 | `0x5905b8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5905b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5905b8` | **MULTIEQUAL** | `(unique, 0x10000749, 1)` | `(unique, 0x1000074b, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5905b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5905b8` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x5905b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x5905c0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 940 | `0x5905cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 941 | `0x5905cc` | **PTRADD** | `(unique, 0x10000d04, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x5905cc` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000d04, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x5905cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d0c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x5905d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 945 | `0x5905d0` | **PTRADD** | `(unique, 0x10000d1c, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x5905d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5905d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000267, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 948 | `0x5905dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100005ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 949 | `0x5905dc` | **INT_AND** | `(unique, 0x100005ed, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 950 | `0x5905e4` | **CBRANCH** | `` | `(ram, 0x5905e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 951 | `0x5905e4` | **COPY** | `(unique, 0x100013c9, 4)` | `(unique, 0x10000267, 4)` | Direct copy/assignment of a value |
| 952 | `0x5905e4` | **COPY** | `(unique, 0x100013cd, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 953 | `0x5905e8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 954 | `0x5905e8` | **MULTIEQUAL** | `(unique, 0x10000466, 4)` | `(unique, 0x100013c9, 4), (unique, 0x100013cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x5905e8` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5905e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d2c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5905ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 958 | `0x5905f0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10000466, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 959 | `0x5905f4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 960 | `0x5905f8` | **CBRANCH** | `` | `(ram, 0x5905fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 961 | `0x5905f8` | **COPY** | `(unique, 0x100013d1, 4)` | `(unique, 0x10000466, 4)` | Direct copy/assignment of a value |
| 962 | `0x5905f8` | **COPY** | `(unique, 0x100013d5, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 963 | `0x5905fc` | **MULTIEQUAL** | `(unique, 0x10000476, 4)` | `(unique, 0x100013d1, 4), (unique, 0x100013d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x590600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 965 | `0x590600` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 966 | `0x590608` | **CBRANCH** | `` | `(ram, 0x59060c, 1), (unique, 0x1000073f, 1)` | Conditional branch based on boolean condition |
| 967 | `0x590608` | **BOOL_OR** | `(unique, 0x1000073f, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 968 | `0x590608` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 969 | `0x590608` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 970 | `0x590608` | **COPY** | `(unique, 0x100013d9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 971 | `0x590608` | **COPY** | `(unique, 0x100013dd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 972 | `0x59060c` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 973 | `0x59060c` | **MULTIEQUAL** | `(unique, 0x1000047e, 4)` | `(unique, 0x100013d9, 4), (unique, 0x100013dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x590610` | **CBRANCH** | `` | `(ram, 0x590614, 1), (unique, 0x10000742, 1)` | Conditional branch based on boolean condition |
| 975 | `0x590610` | **BOOL_AND** | `(unique, 0x10000742, 1)` | `(register, 0x100, 1), (unique, 0x10000744, 1)` | Boolean AND |
| 976 | `0x590610` | **BOOL_NEGATE** | `(unique, 0x10000744, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 977 | `0x590610` | **COPY** | `(unique, 0x100013e1, 4)` | `(unique, 0x1000047e, 4)` | Direct copy/assignment of a value |
| 978 | `0x590610` | **COPY** | `(unique, 0x100013e5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 979 | `0x590614` | **MULTIEQUAL** | `(unique, 0x10000482, 4)` | `(unique, 0x100013e1, 4), (unique, 0x100013e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x590618` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 981 | `0x590618` | **CBRANCH** | `` | `(ram, 0x590634, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 982 | `0x59061c` | **CBRANCH** | `` | `(ram, 0x590634, 1), (unique, 0x1000074c, 1)` | Conditional branch based on boolean condition |
| 983 | `0x59061c` | **BOOL_NEGATE** | `(unique, 0x1000074c, 1)` | `(unique, 0x10000749, 1)` | Boolean NOT (logical negation) |
| 984 | `0x59062c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 985 | `0x59062c` | **INDIRECT** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x59062c` | **INDIRECT** | `(register, 0x5024, 4)` | `(unique, 0x100014a9, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x59062c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x59062c` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(const, 0x0, 8), (const, 0x985298, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x59062c` | **COPY** | `(unique, 0x100014a9, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 990 | `0x590634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x590634` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x590634` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x590634` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x590634` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x590634` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x590634` | **PTRADD** | `(unique, 0x100011db, 8)` | `(unique, 0x10000d3c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x590634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x590638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 999 | `0x590638` | **CBRANCH** | `` | `(ram, 0x590674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x59063c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1001 | `0x59063c` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x59063c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x590644` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1004 | `0x590644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x59064c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1006 | `0x59064c` | **PTRADD** | `(unique, 0x10000d64, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x59064c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d64, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x590650` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000476, 4)` | Floating-point addition |
| 1009 | `0x590654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1010 | `0x590658` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1011 | `0x59065c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000482, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1012 | `0x590660` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100014e9, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 1013 | `0x590660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1014 | `0x590660` | **CAST** | `(unique, 0x100014e9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1015 | `0x590664` | **CBRANCH** | `` | `(ram, 0x590668, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x590664` | **COPY** | `(unique, 0x100013e9, 4)` | `(unique, 0x10000482, 4)` | Direct copy/assignment of a value |
| 1017 | `0x590664` | **COPY** | `(unique, 0x100013ed, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1018 | `0x590668` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1019 | `0x590668` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1020 | `0x590668` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100013e9, 4), (unique, 0x100013ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x590668` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1022 | `0x59066c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1023 | `0x59066c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x59066c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x590670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1026 | `0x590670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x590670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x590674` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1029 | `0x590674` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x590674` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x590674` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x590674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x590678` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1034 | `0x59067c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| 1035 | `0x590680` | **CALLOTHER** | `(unique, 0x100014f1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1036 | `0x590680` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1037 | `0x590680` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100014f1, 4)` | Type cast without changing bit representation |
| 1038 | `0x590688` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1039 | `0x59068c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1040 | `0x59068c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x59068c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x590690` | **CBRANCH** | `` | `(ram, 0x5906e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x590698` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point less-than |
| 1044 | `0x59069c` | **CBRANCH** | `` | `(ram, 0x5906c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x5906ac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f266666, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1046 | `0x5906ac` | **CBRANCH** | `` | `(ram, 0x5906c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x5906b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1048 | `0x5906b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x5906b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1050 | `0x5906b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5906b8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100014f5, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 1052 | `0x5906b8` | **CAST** | `(unique, 0x100014f5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1053 | `0x5906bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100014fd, 8)` | Store value to memory address |
| 1054 | `0x5906bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5906bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5906bc` | **CAST** | `(unique, 0x100014fd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1057 | `0x5906c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1058 | `0x5906c0` | **COPY** | `(register, 0x5028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1059 | `0x5906c0` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10001505, 4)` | Zero-extend integer to a larger bit-width |
| 1060 | `0x5906c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x5906c0` | **CAST** | `(unique, 0x10001505, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1062 | `0x5906c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1063 | `0x5906c4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5906c4` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (register, 0x5028, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5906c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5906c4` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x5906c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000db4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x5906c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1069 | `0x5906c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x5906cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 1071 | `0x5906d0` | **CBRANCH** | `` | `(ram, 0x59080c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x5906d8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 1073 | `0x5906dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1074 | `0x5906dc` | **PTRSUB** | `(unique, 0x10000dcc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x5906dc` | **PTRADD** | `(unique, 0x100011fb, 8)` | `(unique, 0x10000dcc, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x5906dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5906e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1078 | `0x5906e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5906e8` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x5906e8` | **PTRADD** | `(unique, 0x1000120b, 8)` | `(unique, 0x10000ddc, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x5906e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000120b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x5906ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1083 | `0x5906ec` | **CBRANCH** | `` | `(ram, 0x58fbbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x5906f8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1085 | `0x5906f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5906fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1087 | `0x5906fc` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5906fc` | **PTRADD** | `(unique, 0x1000121b, 8)` | `(unique, 0x10000dec, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x5906fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000121b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x590700` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1091 | `0x590700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x590704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1093 | `0x590704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x590704` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x590704` | **PTRADD** | `(unique, 0x1000122b, 8)` | `(unique, 0x10000dfc, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x590704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000122b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x59070c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1098 | `0x590710` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0x3f800000, 8)` | Zero-extend integer to a larger bit-width |
| 1099 | `0x590714` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1100 | `0x590714` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000152d, 16)` | P-code operation |
| 1101 | `0x590714` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x590714` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x590714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x590714` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x590714` | **CAST** | `(unique, 0x1000152d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1106 | `0x590718` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1107 | `0x590718` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x590718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x590720` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 1110 | `0x590728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1111 | `0x590728` | **PTRADD** | `(unique, 0x10000e1c, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x590728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x59072c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1114 | `0x59072c` | **PTRADD** | `(unique, 0x10000e2c, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x59072c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e2c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x590730` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x1000043e, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1117 | `0x590738` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000153d, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 1118 | `0x590738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1119 | `0x590738` | **CAST** | `(unique, 0x1000153d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1120 | `0x59073c` | **CBRANCH** | `` | `(ram, 0x590740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x59073c` | **COPY** | `(unique, 0x100013f1, 4)` | `(unique, 0x1000043e, 4)` | Direct copy/assignment of a value |
| 1122 | `0x59073c` | **COPY** | `(unique, 0x100013f5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1123 | `0x590740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1124 | `0x590740` | **MULTIEQUAL** | `(unique, 0x100004bc, 4)` | `(unique, 0x100013f1, 4), (unique, 0x100013f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x590748` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x100004bc, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1126 | `0x59074c` | **CBRANCH** | `` | `(ram, 0x590750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x59074c` | **COPY** | `(unique, 0x100013f9, 4)` | `(unique, 0x100004bc, 4)` | Direct copy/assignment of a value |
| 1128 | `0x59074c` | **COPY** | `(unique, 0x100013fd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1129 | `0x590750` | **MULTIEQUAL** | `(unique, 0x100004c0, 4)` | `(unique, 0x100013f9, 4), (unique, 0x100013fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x590754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1131 | `0x590754` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100004c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1132 | `0x590758` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1133 | `0x590758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x590768` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1135 | `0x590768` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x590768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e44, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x59076c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1138 | `0x59076c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 1139 | `0x590770` | **CBRANCH** | `` | `(ram, 0x590774, 1), (unique, 0x1000075d, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x590770` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1141 | `0x590770` | **BOOL_OR** | `(unique, 0x1000075d, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 1142 | `0x590774` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x59077c` | **CBRANCH** | `` | `(ram, 0x590780, 1), (unique, 0x10000760, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x59077c` | **BOOL_AND** | `(unique, 0x10000760, 1)` | `(register, 0x100, 1), (unique, 0x10000762, 1)` | Boolean AND |
| 1145 | `0x59077c` | **BOOL_NEGATE** | `(unique, 0x10000762, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1146 | `0x59077c` | **COPY** | `(unique, 0x10001401, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1147 | `0x59077c` | **COPY** | `(unique, 0x10001405, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1148 | `0x590780` | **MULTIEQUAL** | `(unique, 0x100004cc, 4)` | `(unique, 0x10001401, 4), (unique, 0x10001405, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x590788` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1150 | `0x59078c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 1151 | `0x59078c` | **CBRANCH** | `` | `(ram, 0x5907b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x590790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1153 | `0x590790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x590794` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1155 | `0x590798` | **CBRANCH** | `` | `(ram, 0x5907b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x5907a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 1157 | `0x5907a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5907a8` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(const, 0x0, 8), (const, 0x985298, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5907ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1160 | `0x5907ac` | **PTRSUB** | `(unique, 0x10000e5c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5907ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5907b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1163 | `0x5907b4` | **PTRADD** | `(unique, 0x10000e6c, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x5907b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e6c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5907b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5907b8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5907b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5907c0` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x10001545, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 1169 | `0x5907c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1170 | `0x5907c0` | **CAST** | `(unique, 0x10001545, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1171 | `0x5907c4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1172 | `0x5907cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100004cc, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1173 | `0x5907d0` | **CBRANCH** | `` | `(ram, 0x5907d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x5907d0` | **COPY** | `(unique, 0x10001471, 4)` | `(unique, 0x100004cc, 4)` | Direct copy/assignment of a value |
| 1175 | `0x5907d0` | **COPY** | `(unique, 0x10001475, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1176 | `0x5907d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x100005fa, 4)` | Floating-point multiplication |
| 1177 | `0x5907d4` | **MULTIEQUAL** | `(unique, 0x100005fa, 4)` | `(unique, 0x10001471, 4), (unique, 0x10001475, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5907dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5907dc` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5907dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000061d, 4), (register, 0x5120, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5907dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5907fc` | **CALL** | `` | `(ram, 0x59194c, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1183 | `0x5907fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1184 | `0x5907fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5907fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1186 | `0x590800` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1187 | `0x590800` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10001569, 4)` | Zero-extend integer to a larger bit-width |
| 1188 | `0x590800` | **CAST** | `(unique, 0x10001569, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1189 | `0x590804` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1190 | `0x590808` | **BRANCH** | `` | `(ram, 0x590894, 1)` | Unconditional jump to target address |
| 1191 | `0x590814` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1192 | `0x590818` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1193 | `0x59081c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 1194 | `0x590820` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point division |
| 1195 | `0x590824` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1196 | `0x590830` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1197 | `0x59083c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1198 | `0x59083c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x590848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1200 | `0x590848` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 1201 | `0x59084c` | **CBRANCH** | `` | `(ram, 0x590850, 1), (unique, 0x10000773, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x59084c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1203 | `0x59084c` | **BOOL_OR** | `(unique, 0x10000773, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 1204 | `0x590850` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x590854` | **CBRANCH** | `` | `(ram, 0x590858, 1), (unique, 0x10000776, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x590854` | **BOOL_AND** | `(unique, 0x10000776, 1)` | `(register, 0x100, 1), (unique, 0x10000778, 1)` | Boolean AND |
| 1207 | `0x590854` | **BOOL_NEGATE** | `(unique, 0x10000778, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1208 | `0x590854` | **COPY** | `(unique, 0x10001409, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1209 | `0x590854` | **COPY** | `(unique, 0x1000140d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1210 | `0x590858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1211 | `0x590858` | **MULTIEQUAL** | `(unique, 0x10000510, 4)` | `(unique, 0x10001409, 4), (unique, 0x1000140d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x59085c` | **CBRANCH** | `` | `(ram, 0x590970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x59085c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1214 | `0x590870` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 1215 | `0x590870` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x590870` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1217 | `0x590870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x590870` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(const, 0x0, 8), (const, 0x985220, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x590870` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 1220 | `0x590874` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1221 | `0x590874` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1222 | `0x590878` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1223 | `0x59087c` | **BRANCH** | `` | `(ram, 0x590984, 1)` | Unconditional jump to target address |
| 1224 | `0x59088c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 1225 | `0x59088c` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x59088c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1227 | `0x59088c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x59088c` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(const, 0x0, 8), (const, 0x985270, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x59088c` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 1230 | `0x590890` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1231 | `0x590894` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1232 | `0x590894` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000156d, 16)` | P-code operation |
| 1233 | `0x590894` | **MULTIEQUAL** | `(register, 0x5000, 16)` | `(register, 0x5000, 16), (register, 0x5000, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x590894` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x590894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x590894` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x590894` | **CAST** | `(unique, 0x1000156d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1238 | `0x590898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1239 | `0x590898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5908a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1241 | `0x5908a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x5908a4` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1243 | `0x5908a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 1244 | `0x5908b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1245 | `0x5908b0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5908b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x5908b0` | **MULTIEQUAL** | `(unique, 0x10000785, 1)` | `(unique, 0x10000787, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x5908b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x5908b0` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x5908b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x5908b8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 1252 | `0x5908c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1253 | `0x5908c4` | **PTRADD** | `(unique, 0x10000ea4, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x5908c4` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000ea4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x5908c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eac, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x5908c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1257 | `0x5908c8` | **PTRADD** | `(unique, 0x10000ebc, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x5908c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ebc, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x5908d0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000037a, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1260 | `0x5908d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000603, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1261 | `0x5908d4` | **INT_AND** | `(unique, 0x10000603, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1262 | `0x5908dc` | **CBRANCH** | `` | `(ram, 0x5908e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x5908dc` | **COPY** | `(unique, 0x10001411, 4)` | `(unique, 0x1000037a, 4)` | Direct copy/assignment of a value |
| 1264 | `0x5908dc` | **COPY** | `(unique, 0x10001415, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1265 | `0x5908e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 1266 | `0x5908e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3f666666, 4)` | Floating-point addition |
| 1267 | `0x5908e0` | **MULTIEQUAL** | `(unique, 0x10000520, 4)` | `(unique, 0x10001411, 4), (unique, 0x10001415, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5908e4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1269 | `0x5908e4` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5908e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x5908e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1272 | `0x5908ec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x10000520, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1273 | `0x5908f4` | **CBRANCH** | `` | `(ram, 0x5908f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1274 | `0x5908f4` | **COPY** | `(unique, 0x10001419, 4)` | `(unique, 0x10000520, 4)` | Direct copy/assignment of a value |
| 1275 | `0x5908f4` | **COPY** | `(unique, 0x1000141d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1276 | `0x5908f8` | **MULTIEQUAL** | `(unique, 0x10000530, 4)` | `(unique, 0x10001419, 4), (unique, 0x1000141d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x590900` | **CBRANCH** | `` | `(ram, 0x590904, 1), (unique, 0x1000077b, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x590900` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 1279 | `0x590900` | **BOOL_OR** | `(unique, 0x1000077b, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 1280 | `0x590904` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x590908` | **CBRANCH** | `` | `(ram, 0x59090c, 1), (unique, 0x1000077e, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x590908` | **BOOL_AND** | `(unique, 0x1000077e, 1)` | `(register, 0x100, 1), (unique, 0x10000780, 1)` | Boolean AND |
| 1283 | `0x590908` | **BOOL_NEGATE** | `(unique, 0x10000780, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1284 | `0x590908` | **COPY** | `(unique, 0x10001421, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1285 | `0x590908` | **COPY** | `(unique, 0x10001425, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1286 | `0x59090c` | **MULTIEQUAL** | `(unique, 0x10000538, 4)` | `(unique, 0x10001421, 4), (unique, 0x10001425, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x590910` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 1288 | `0x590910` | **CBRANCH** | `` | `(ram, 0x59092c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1289 | `0x590914` | **CBRANCH** | `` | `(ram, 0x59092c, 1), (unique, 0x10000788, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x590914` | **BOOL_NEGATE** | `(unique, 0x10000788, 1)` | `(unique, 0x10000785, 1)` | Boolean NOT (logical negation) |
| 1291 | `0x590924` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 1292 | `0x590924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x590924` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(const, 0x0, 8), (const, 0x985298, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x59092c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1295 | `0x59092c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x59092c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x59092c` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x59092c` | **PTRADD** | `(unique, 0x1000126b, 8)` | `(unique, 0x10000edc, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x59092c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000126b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x590930` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1301 | `0x590930` | **CBRANCH** | `` | `(ram, 0x58fbbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1302 | `0x590934` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1303 | `0x590934` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x590934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x59093c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1306 | `0x59093c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x590944` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1308 | `0x590944` | **PTRADD** | `(unique, 0x10000f04, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x590944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f04, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x590948` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (unique, 0x10000530, 4)` | Floating-point addition |
| 1311 | `0x59094c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1312 | `0x590950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1313 | `0x590954` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000538, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1314 | `0x590958` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x1000157d, 8), (const, 0x40000000, 8)` | Bitwise AND |
| 1315 | `0x590958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1316 | `0x590958` | **CAST** | `(unique, 0x1000157d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1317 | `0x59095c` | **CBRANCH** | `` | `(ram, 0x590960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1318 | `0x59095c` | **COPY** | `(unique, 0x10001429, 4)` | `(unique, 0x10000538, 4)` | Direct copy/assignment of a value |
| 1319 | `0x59095c` | **COPY** | `(unique, 0x1000142d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1320 | `0x590960` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1321 | `0x590960` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001429, 4), (unique, 0x1000142d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x590964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1323 | `0x590964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x590964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x590968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1326 | `0x590968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x590968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x59097c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than-or-equal |
| 1329 | `0x59097c` | **CBRANCH** | `` | `(ram, 0x59099c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x590980` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 1331 | `0x590984` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 1332 | `0x590984` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x590984` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(register, 0x5008, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x590984` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x590984` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x590984` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 1337 | `0x590984` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1338 | `0x590988` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1339 | `0x590988` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10001509, 16)` | P-code operation |
| 1340 | `0x590988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x590988` | **CAST** | `(unique, 0x10001509, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 1342 | `0x59098c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1343 | `0x59098c` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x59098c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x590990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1346 | `0x590990` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10001519, 4)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x590990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x590990` | **CAST** | `(unique, 0x10001519, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1349 | `0x590994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1350 | `0x590998` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1351 | `0x590998` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x59099c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1353 | `0x59099c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x59099c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x59099c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x59099c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x59099c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x59099c` | **PTRADD** | `(unique, 0x10000f44, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x59099c` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f44, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x59099c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f4c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5909a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1362 | `0x5909a0` | **PTRADD** | `(unique, 0x10000f5c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x5909a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f5c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x5909a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000510, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1365 | `0x5909ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000060a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1366 | `0x5909ac` | **INT_AND** | `(unique, 0x1000060a, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1367 | `0x5909b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1368 | `0x5909b0` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x5909b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x5909b4` | **CBRANCH** | `` | `(ram, 0x5909b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x5909b4` | **COPY** | `(unique, 0x10001431, 4)` | `(unique, 0x10000510, 4)` | Direct copy/assignment of a value |
| 1372 | `0x5909b4` | **COPY** | `(unique, 0x10001435, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1373 | `0x5909b8` | **MULTIEQUAL** | `(unique, 0x1000055c, 4)` | `(unique, 0x10001431, 4), (unique, 0x10001435, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x5909bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1375 | `0x5909c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x1000055c, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1376 | `0x5909c4` | **CBRANCH** | `` | `(ram, 0x5909c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x5909c4` | **COPY** | `(unique, 0x10001439, 4)` | `(unique, 0x1000055c, 4)` | Direct copy/assignment of a value |
| 1378 | `0x5909c4` | **COPY** | `(unique, 0x1000143d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1379 | `0x5909c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1380 | `0x5909c8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001439, 4), (unique, 0x1000143d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5909cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer inequality comparison (!=) |
| 1382 | `0x5909d0` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1383 | `0x5909d4` | **CBRANCH** | `` | `(ram, 0x590a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1384 | `0x5909d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1385 | `0x5909e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1386 | `0x5909e8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| 1387 | `0x5909f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1388 | `0x590a00` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 1389 | `0x590a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1390 | `0x590a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x590a10` | **CBRANCH** | `` | `(ram, 0x590a14, 1), (unique, 0x10000794, 1)` | Conditional branch based on boolean condition |
| 1392 | `0x590a10` | **BOOL_OR** | `(unique, 0x10000794, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 1393 | `0x590a10` | **COPY** | `(unique, 0x10001441, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1394 | `0x590a10` | **COPY** | `(unique, 0x10001445, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1395 | `0x590a14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 1396 | `0x590a14` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 1397 | `0x590a14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10001441, 4), (unique, 0x10001445, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x590a1c` | **CBRANCH** | `` | `(ram, 0x590a20, 1), (unique, 0x10000797, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x590a1c` | **BOOL_AND** | `(unique, 0x10000797, 1)` | `(register, 0x100, 1), (unique, 0x10000799, 1)` | Boolean AND |
| 1400 | `0x590a1c` | **BOOL_NEGATE** | `(unique, 0x10000799, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 1401 | `0x590a1c` | **COPY** | `(unique, 0x10001449, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1402 | `0x590a1c` | **COPY** | `(unique, 0x1000144d, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1403 | `0x590a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1404 | `0x590a20` | **MULTIEQUAL** | `(unique, 0x1000057e, 4)` | `(unique, 0x10001449, 4), (unique, 0x1000144d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x590a24` | **CBRANCH** | `` | `(ram, 0x590a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x590a38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x5, 2), (unique, ...` | Direct function call |
| 1407 | `0x590a38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1408 | `0x590a38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x590a38` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(const, 0x0, 8), (const, 0x985248, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x590a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1411 | `0x590a3c` | **PTRSUB** | `(unique, 0x10000f84, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x590a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x590a40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x590a40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x590a40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x590a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1417 | `0x590a48` | **PTRADD** | `(unique, 0x10000f94, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1418 | `0x590a48` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000f94, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x590a48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f9c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x590a4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000057e, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 1421 | `0x590a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000610, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1422 | `0x590a50` | **INT_AND** | `(unique, 0x10000610, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1423 | `0x590a54` | **CBRANCH** | `` | `(ram, 0x590a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1424 | `0x590a54` | **COPY** | `(unique, 0x10001451, 4)` | `(unique, 0x1000057e, 4)` | Direct copy/assignment of a value |
| 1425 | `0x590a54` | **COPY** | `(unique, 0x10001455, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1426 | `0x590a58` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1427 | `0x590a58` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001451, 4), (unique, 0x10001455, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x590a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1429 | `0x590a5c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x590a5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x590a5c` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x590a5c` | **PTRADD** | `(unique, 0x100012ab, 8)` | `(unique, 0x10000fac, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1433 | `0x590a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x590a60` | **INT_NOTEQUAL** | `(unique, 0x10000fe0, 1)` | `(unique, 0x10000fd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1435 | `0x590a60` | **CBRANCH** | `` | `(ram, 0x58fbbc, 1), (unique, 0x10000fe0, 1)` | Conditional branch based on boolean condition |
| 1436 | `0x590a60` | **MULTIEQUAL** | `(unique, 0x10000fd4, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x590a60` | **MULTIEQUAL** | `(unique, 0x10000fd8, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x590a60` | **MULTIEQUAL** | `(unique, 0x10000fe1, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x590a60` | **MULTIEQUAL** | `(unique, 0x10000fe5, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x590a64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1441 | `0x590a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x590a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fe1, 4)` | Store value to memory address |
| 1443 | `0x590a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000fe5, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x590a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fd8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x590a6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000fd4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1446 | `0x590a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1447 | `0x590a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x590a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fd8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT2FLOAT | P-code operation |
| BOOL_OR | Boolean OR |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 2603 | 15494 | 12891 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 2519 | 15494 | 12975 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 2309 | 15494 | 13185 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 3728 | 14996 | 11268 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 2924 | 14996 | 12072 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 3639 | 14996 | 11357 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 47 | 575 | 528 |
| SoundType | (register, 0x4008, 2) | ? | — | 308 | 15381 | 15073 |
| SoundType | (register, 0x4008, 2) | ? | — | 15378 | 15381 | 3 |
| SoundType | (register, 0x4008, 2) | ? | — | 15379 | 15381 | 2 |
| SoundType | (register, 0x4008, 2) | ? | — | 15381 | 15664 | 283 |
| SoundType | (register, 0x4008, 2) | ? | — | 15381 | 15663 | 282 |
| bVar5 | (unique, 0x10000749, 1) | ? | — | 17002 | 17005 | 3 |
| bVar5 | (unique, 0x1000074b, 1) | ? | — | 17002 | 17004 | 2 |
| bVar5 | (unique, 0x10000785, 1) | ? | — | 17059 | 17062 | 3 |
| bVar5 | (unique, 0x10000787, 1) | ? | — | 17059 | 17061 | 2 |
| bVar5 | (register, 0x108, 1) | ? | — | 2854 | 17002 | 14148 |
| bVar5 | (register, 0x108, 1) | ? | — | 3436 | 17059 | 13623 |
| bVar4 | (register, 0x100, 1) | ? | — | 14593 | 16834 | 2241 |
| bVar4 | (register, 0x100, 1) | ? | — | 14832 | 16995 | 2163 |
| bVar4 | (register, 0x100, 1) | ? | — | 15215 | 17028 | 1813 |
| bVar4 | (register, 0x100, 1) | ? | — | 15078 | 17052 | 1974 |
| bVar4 | (register, 0x100, 1) | ? | — | 14690 | 16857 | 2167 |
| bVar4 | (register, 0x100, 1) | ? | — | 14751 | 16870 | 2119 |
| bVar3 | (register, 0x100, 1) | ? | — | 14589 | 16836 | 2247 |
| bVar3 | (register, 0x100, 1) | ? | — | 14828 | 16997 | 2169 |
| bVar3 | (register, 0x100, 1) | ? | — | 15211 | 17030 | 1819 |
| bVar3 | (register, 0x100, 1) | ? | — | 15074 | 17054 | 1980 |
| bVar3 | (register, 0x100, 1) | ? | — | 14686 | 16859 | 2173 |
| bVar3 | (register, 0x100, 1) | ? | — | 14747 | 16872 | 2125 |
| fVar9 | (unique, 0x100002d5, 4) | ? | — | 1721 | 17638 | 15917 |
| fVar9 | (unique, 0x1000032d, 4) | ? | — | 3884 | 17706 | 13822 |
| fVar9 | (unique, 0x100003e8, 4) | ? | — | 4798 | 17662 | 12864 |
| fVar9 | (unique, 0x100005d7, 4) | ? | — | 3908 | 15622 | 11714 |
| fVar9 | (unique, 0x10001349, 4) | ? | — | 14935 | 17634 | 2699 |
| fVar9 | (unique, 0x1000134d, 4) | ? | — | 14935 | 17635 | 2700 |
| fVar9 | (unique, 0x10001351, 4) | ? | — | 14941 | 17636 | 2695 |
| fVar9 | (unique, 0x10001355, 4) | ? | — | 14941 | 17637 | 2696 |
| fVar9 | (unique, 0x10001359, 4) | ? | — | 14956 | 17638 | 2682 |
| fVar9 | (unique, 0x1000135d, 4) | ? | — | 14956 | 17639 | 2683 |
| fVar9 | (unique, 0x10001379, 4) | ? | — | 15035 | 17646 | 2611 |
| fVar9 | (unique, 0x1000137d, 4) | ? | — | 15035 | 17647 | 2612 |
| fVar9 | (unique, 0x10001381, 4) | ? | — | 15041 | 17648 | 2607 |
| fVar9 | (unique, 0x10001385, 4) | ? | — | 15041 | 17649 | 2608 |
| fVar9 | (unique, 0x100013a9, 4) | ? | — | 15178 | 17658 | 2480 |
| fVar9 | (unique, 0x100013ad, 4) | ? | — | 15178 | 17659 | 2481 |
| fVar9 | (unique, 0x100013b1, 4) | ? | — | 15184 | 17660 | 2476 |
| fVar9 | (unique, 0x100013b5, 4) | ? | — | 15184 | 17661 | 2477 |
| fVar9 | (unique, 0x100013b9, 4) | ? | — | 15199 | 17662 | 2463 |
| fVar9 | (unique, 0x100013bd, 4) | ? | — | 15199 | 17663 | 2464 |
| fVar9 | (unique, 0x10001469, 4) | ? | — | 15622 | 17706 | 2084 |
| fVar9 | (unique, 0x1000146d, 4) | ? | — | 15622 | 17707 | 2085 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1218 | 14668 | 13450 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1484 | 1562 | 78 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2143 | 15298 | 13155 |
| fVar9 | (register, 0x5000, 4) | ? | — | 4549 | 4632 | 83 |
| fVar9 | (register, 0x5000, 4) | ? | — | 3621 | 3641 | 20 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1745 | 14956 | 13211 |
| fVar9 | (register, 0x5020, 4) | ? | — | 14935 | 17636 | 2701 |
| fVar9 | (register, 0x5020, 4) | ? | — | 4822 | 15199 | 10377 |
| fVar9 | (register, 0x5020, 4) | ? | — | 15178 | 17660 | 2482 |
| fVar9 | (register, 0x5020, 4) | ? | — | 3718 | 14980 | 11262 |
| fVar9 | (register, 0x5020, 4) | ? | — | 8303 | 14980 | 6677 |
| fVar9 | (register, 0x5020, 4) | ? | — | 3641 | 14980 | 11339 |
| fVar9 | (register, 0x5040, 4) | ? | — | 15035 | 17648 | 2613 |
| fVar9 | (register, 0x5100, 4) | ? | — | 2374 | 15523 | 13149 |
| fVar9 | (register, 0x5100, 4) | ? | — | 3021 | 15078 | 12057 |
| fVar9 | (register, 0x5120, 4) | ? | — | 1284 | 14668 | 13384 |
| fVar9 | (register, 0x5120, 4) | ? | — | 14666 | 14668 | 2 |
| fVar9 | (register, 0x5120, 4) | ? | — | 2207 | 15298 | 13091 |
| fVar9 | (register, 0x5120, 4) | ? | — | 15296 | 15298 | 2 |
| fVar9 | (register, 0x5160, 4) | ? | — | 4228 | 15243 | 11015 |
| fVar9 | (register, 0x5160, 4) | ? | — | 12672 | 15243 | 2571 |
| fVar9 | (register, 0x5160, 4) | ? | — | 15243 | 15244 | 1 |
| CVar8 | (register, 0x4040, 8) | ? | — | 6660 | 17738 | 11078 |
| CVar8 | (register, 0x4040, 8) | ? | — | 4162 | 17737 | 13575 |
| CVar8 | (register, 0x4040, 8) | ? | — | 4358 | 6660 | 2302 |
| pCVar7 | (unique, 0x10000fd8, 8) | ? | — | 2789 | 17459 | 14670 |
| pCVar7 | (unique, 0x10000fed, 8) | ? | — | 4829 | 17464 | 12635 |
| pCVar7 | (unique, 0x10001002, 8) | ? | — | 3915 | 17469 | 13554 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1751 | 1762 | 11 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1772 | 1779 | 7 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 3918 | 3929 | 11 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 3455 | 3462 | 7 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1223 | 17246 | 16023 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2148 | 17383 | 15235 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2788 | 17459 | 14671 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2331 | 17459 | 15128 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 4828 | 17464 | 12636 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 3975 | 17464 | 13489 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 3914 | 17469 | 13555 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 2946 | 17469 | 14523 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 3327 | 17435 | 14108 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1294 | 17250 | 15956 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 6650 | 17306 | 10656 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1486 | 17301 | 15815 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1710 | 6650 | 4940 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 6646 | 17450 | 10804 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 6646 | 17443 | 10797 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2747 | 6646 | 3899 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2506 | 17439 | 14933 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2307 | 17392 | 15085 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3939 | 17271 | 13332 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 6662 | 17354 | 10692 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 4551 | 17349 | 12798 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 4787 | 6662 | 1875 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 6657 | 17323 | 10666 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 6657 | 17316 | 10659 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3870 | 6657 | 2787 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 2905 | 17222 | 14317 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 3623 | 17312 | 13689 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 677 | 17257 | 16580 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 203 | 17263 | 17060 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 982 | 17232 | 16250 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 1968 | 17371 | 15403 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 4148 | 17405 | 13257 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 3147 | 17423 | 14276 |
| auVar14 | (register, 0x5000, 16) | ? | — | 7432 | 17727 | 10295 |
| auVar13 | (register, 0x5000, 16) | ? | — | 8001 | 17736 | 9735 |
| auVar13 | (register, 0x5000, 16) | ? | — | 7430 | 8001 | 571 |
| auVar13 | (register, 0x5000, 16) | ? | — | 7508 | 8001 | 493 |
| auVar12 | (register, 0x5000, 16) | ? | — | 7404 | 17735 | 10331 |
| auVar11 | (register, 0x5000, 16) | ? | — | 7974 | 17725 | 9751 |
| auVar11 | (register, 0x5000, 16) | ? | — | 7830 | 7974 | 144 |
| auVar11 | (register, 0x5000, 16) | ? | — | 7362 | 7974 | 612 |
| NewState | (register, 0x4008, 2) | ? | — | 172 | 2884 | 2712 |
| this | (register, 0x4000, 8) | ? | — | 201 | 17600 | 17399 |
| vp | (register, 0x4010, 8) | ? | — | 17386 | 17386 | 0 |
| fRatio | (register, 0x5000, 4) | ? | — | 324 | 4443 | 4119 |
| fVar25 | (unique, 0x10000538, 4) | ? | — | 3362 | 17690 | 14328 |
| fVar25 | (unique, 0x10001421, 4) | ? | — | 15451 | 17688 | 2237 |
| fVar25 | (unique, 0x10001425, 4) | ? | — | 15451 | 17689 | 2238 |
| fVar25 | (unique, 0x10001429, 4) | ? | — | 15475 | 17690 | 2215 |
| fVar25 | (unique, 0x1000142d, 4) | ? | — | 15475 | 17691 | 2216 |
| fVar25 | (register, 0x5000, 4) | ? | — | 4146 | 4228 | 82 |
| fVar25 | (register, 0x5000, 4) | ? | — | 3413 | 3426 | 13 |
| fVar25 | (register, 0x5020, 4) | ? | — | 3386 | 15475 | 12089 |
| fVar25 | (register, 0x5020, 4) | ? | — | 15447 | 17688 | 2241 |
| fVar25 | (register, 0x5020, 4) | ? | — | 3150 | 15447 | 12297 |
| fVar25 | (register, 0x5020, 4) | ? | — | 15447 | 15448 | 1 |
| fVar25 | (register, 0x5140, 4) | ? | — | 2023 | 2173 | 150 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 1562 | 14650 | 13088 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 13446 | 14650 | 1204 |
| fVar25 | (register, 0x51c0, 4) | ? | — | 14650 | 14651 | 1 |
| fVar24 | (unique, 0x100004cc, 4) | ? | — | 4375 | 17708 | 13333 |
| fVar24 | (unique, 0x100005fa, 4) | ? | — | 4392 | 15658 | 11266 |
| fVar24 | (unique, 0x10001401, 4) | ? | — | 15358 | 17680 | 2322 |
| fVar24 | (unique, 0x10001405, 4) | ? | — | 15358 | 17681 | 2323 |
| fVar24 | (unique, 0x10001471, 4) | ? | — | 15658 | 17708 | 2050 |
| fVar24 | (unique, 0x10001475, 4) | ? | — | 15658 | 17709 | 2051 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2504 | 2513 | 9 |
| fVar24 | (register, 0x5020, 4) | ? | — | 15354 | 17680 | 2326 |
| fVar24 | (register, 0x5020, 4) | ? | — | 4151 | 15354 | 11203 |
| fVar24 | (register, 0x5020, 4) | ? | — | 15354 | 15355 | 1 |
| fVar24 | (register, 0x5140, 4) | ? | — | 927 | 14593 | 13666 |
| fVar24 | (register, 0x5160, 4) | ? | — | 1825 | 14832 | 13007 |
| fVar24 | (register, 0x5160, 4) | ? | — | 3505 | 15026 | 11521 |
| fVar24 | (register, 0x5160, 4) | ? | — | 3347 | 15067 | 11720 |
| fVar24 | (register, 0x5160, 4) | ? | — | 12641 | 15067 | 2426 |
| fVar24 | (register, 0x5160, 4) | ? | — | 3426 | 15067 | 11641 |
| fVar24 | (register, 0x5160, 4) | ? | — | 3426 | 15387 | 11961 |
| fVar24 | (register, 0x5160, 4) | ? | — | 12684 | 15387 | 2703 |
| fVar24 | (register, 0x5160, 4) | ? | — | 15386 | 15387 | 1 |
| fVar24 | (register, 0x51e0, 4) | ? | — | 1123 | 1250 | 127 |
| auVar17 | (register, 0x5000, 16) | ? | — | 7512 | 17733 | 10221 |
| uVar10 | (register, 0x5000, 8) | ? | — | 7283 | 8600 | 1317 |
| uVar10 | (register, 0x5020, 8) | ? | — | 7257 | 8601 | 1344 |
| uVar10 | (register, 0x5020, 8) | ? | — | 8549 | 8601 | 52 |
| uVar10 | (register, 0x5020, 8) | ? | — | 8600 | 17609 | 9009 |
| uVar10 | (register, 0x5020, 8) | ? | — | 8600 | 15679 | 7079 |
| uVar10 | (register, 0x5020, 8) | ? | — | 8365 | 8603 | 238 |
| uVar10 | (register, 0x5020, 8) | ? | — | 8525 | 8603 | 78 |
| auVar16 | (register, 0x5000, 16) | ? | — | 7991 | 17744 | 9753 |
| auVar16 | (register, 0x5000, 16) | ? | — | 7472 | 7991 | 519 |
| auVar16 | (register, 0x5000, 16) | ? | — | 7906 | 7991 | 85 |
| auVar15 | (register, 0x5000, 16) | ? | — | 7283 | 7470 | 187 |
| extraout_var_02 | (register, 0x5004, 12) | ? | — | 7431 | 17605 | 10174 |
| extraout_var_01 | (register, 0x5004, 12) | ? | — | 7429 | 17604 | 10175 |
| extraout_var_00 | (register, 0x5004, 12) | ? | — | 7403 | 17603 | 10200 |
| extraout_var | (register, 0x5004, 12) | ? | — | 7361 | 17602 | 10241 |
| fVar19 | (unique, 0x1000047e, 4) | ? | — | 15272 | 17672 | 2400 |
| fVar19 | (unique, 0x10000482, 4) | ? | — | 2183 | 17674 | 15491 |
| fVar19 | (unique, 0x100013d9, 4) | ? | — | 15272 | 17670 | 2398 |
| fVar19 | (unique, 0x100013dd, 4) | ? | — | 15272 | 17671 | 2399 |
| fVar19 | (unique, 0x100013e1, 4) | ? | — | 15274 | 17672 | 2398 |
| fVar19 | (unique, 0x100013e5, 4) | ? | — | 15274 | 17673 | 2399 |
| fVar19 | (unique, 0x100013e9, 4) | ? | — | 15294 | 17674 | 2380 |
| fVar19 | (unique, 0x100013ed, 4) | ? | — | 15294 | 17675 | 2381 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1235 | 1255 | 20 |
| fVar19 | (register, 0x5020, 4) | ? | — | 2207 | 15294 | 13087 |
| fVar19 | (register, 0x5100, 4) | ? | — | 3204 | 3352 | 148 |
| fVar18 | (unique, 0x1000019f, 4) | ? | — | 1150 | 17614 | 16464 |
| fVar18 | (unique, 0x100001a3, 4) | ? | — | 1249 | 14635 | 13386 |
| fVar18 | (unique, 0x10000293, 4) | ? | — | 1492 | 17630 | 16138 |
| fVar18 | (unique, 0x100002bf, 4) | ? | — | 1545 | 17632 | 16087 |
| fVar18 | (unique, 0x1000043e, 4) | ? | — | 4165 | 17676 | 13511 |
| fVar18 | (unique, 0x100004bc, 4) | ? | — | 4205 | 17678 | 13473 |
| fVar18 | (unique, 0x100004c0, 4) | ? | — | 4229 | 15342 | 11113 |
| fVar18 | (unique, 0x10000510, 4) | ? | — | 2531 | 17692 | 15161 |
| fVar18 | (unique, 0x1000055c, 4) | ? | — | 2576 | 17694 | 15118 |
| fVar18 | (unique, 0x100005a1, 4) | ? | — | 790 | 17716 | 16926 |
| fVar18 | (unique, 0x100005ae, 4) | ? | — | 493 | 17720 | 17227 |
| fVar18 | (unique, 0x10000663, 4) | ? | — | 1105 | 17612 | 16507 |
| fVar18 | (unique, 0x1000066b, 4) | ? | — | 845 | 17620 | 16775 |
| fVar18 | (unique, 0x10000673, 4) | ? | — | 538 | 17624 | 17086 |
| fVar18 | (unique, 0x10000fd4, 4) | ? | — | 2343 | 17458 | 15115 |
| fVar18 | (unique, 0x10000ff6, 4) | ? | — | 4412 | 17466 | 13054 |
| fVar18 | (unique, 0x100012f1, 4) | ? | — | 14631 | 17612 | 2981 |
| fVar18 | (unique, 0x100012f5, 4) | ? | — | 14631 | 17613 | 2982 |
| fVar18 | (unique, 0x100012f9, 4) | ? | — | 14635 | 17614 | 2979 |
| fVar18 | (unique, 0x100012fd, 4) | ? | — | 14635 | 17615 | 2980 |
| fVar18 | (unique, 0x10001311, 4) | ? | — | 14738 | 17620 | 2882 |
| fVar18 | (unique, 0x10001315, 4) | ? | — | 14738 | 17621 | 2883 |
| fVar18 | (unique, 0x10001321, 4) | ? | — | 14798 | 17624 | 2826 |
| fVar18 | (unique, 0x10001325, 4) | ? | — | 14798 | 17625 | 2827 |
| fVar18 | (unique, 0x10001331, 4) | ? | — | 14893 | 17628 | 2735 |
| fVar18 | (unique, 0x10001335, 4) | ? | — | 14893 | 17629 | 2736 |
| fVar18 | (unique, 0x10001339, 4) | ? | — | 14910 | 17630 | 2720 |
| fVar18 | (unique, 0x1000133d, 4) | ? | — | 14910 | 17631 | 2721 |
| fVar18 | (unique, 0x10001341, 4) | ? | — | 14916 | 17632 | 2716 |
| fVar18 | (unique, 0x10001345, 4) | ? | — | 14916 | 17633 | 2717 |
| fVar18 | (unique, 0x100013c1, 4) | ? | — | 15233 | 17664 | 2431 |
| fVar18 | (unique, 0x100013c5, 4) | ? | — | 15233 | 17665 | 2432 |
| fVar18 | (unique, 0x100013f1, 4) | ? | — | 15338 | 17676 | 2338 |
| fVar18 | (unique, 0x100013f5, 4) | ? | — | 15338 | 17677 | 2339 |
| fVar18 | (unique, 0x100013f9, 4) | ? | — | 15342 | 17678 | 2336 |
| fVar18 | (unique, 0x100013fd, 4) | ? | — | 15342 | 17679 | 2337 |
| fVar18 | (unique, 0x10001409, 4) | ? | — | 15417 | 17682 | 2265 |
| fVar18 | (unique, 0x1000140d, 4) | ? | — | 15417 | 17683 | 2266 |
| fVar18 | (unique, 0x10001431, 4) | ? | — | 15502 | 17692 | 2190 |
| fVar18 | (unique, 0x10001435, 4) | ? | — | 15502 | 17693 | 2191 |
| fVar18 | (unique, 0x10001439, 4) | ? | — | 15510 | 17694 | 2184 |
| fVar18 | (unique, 0x1000143d, 4) | ? | — | 15510 | 17695 | 2185 |
| fVar18 | (unique, 0x10001459, 4) | ? | — | 15573 | 17702 | 2129 |
| fVar18 | (unique, 0x1000145d, 4) | ? | — | 15573 | 17703 | 2130 |
| fVar18 | (unique, 0x10001461, 4) | ? | — | 15581 | 17704 | 2123 |
| fVar18 | (unique, 0x10001465, 4) | ? | — | 15581 | 17705 | 2124 |
| fVar18 | (unique, 0x10001489, 4) | ? | — | 15838 | 17714 | 1876 |
| fVar18 | (unique, 0x1000148d, 4) | ? | — | 15838 | 17715 | 1877 |
| fVar18 | (unique, 0x10001491, 4) | ? | — | 15840 | 17716 | 1876 |
| fVar18 | (unique, 0x10001495, 4) | ? | — | 15840 | 17717 | 1877 |
| fVar18 | (unique, 0x100014a1, 4) | ? | — | 15842 | 17720 | 1878 |
| fVar18 | (unique, 0x100014a5, 4) | ? | — | 15842 | 17721 | 1879 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2831 | 2859 | 28 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4822 | 15800 | 10978 |
| fVar18 | (register, 0x5000, 4) | ? | — | 15800 | 15804 | 4 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4785 | 15800 | 11015 |
| fVar18 | (register, 0x5000, 4) | ? | — | 3868 | 15782 | 11914 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2922 | 17740 | 14818 |
| fVar18 | (register, 0x5000, 4) | ? | — | 3628 | 15782 | 12154 |
| fVar18 | (register, 0x5000, 4) | ? | — | 3472 | 3479 | 7 |
| fVar18 | (register, 0x5000, 4) | ? | — | 3322 | 15480 | 12158 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1563 | 14916 | 13353 |
| fVar18 | (register, 0x5020, 4) | ? | — | 308 | 14546 | 14238 |
| fVar18 | (register, 0x5020, 4) | ? | — | 14546 | 14800 | 254 |
| fVar18 | (register, 0x5020, 4) | ? | — | 867 | 14546 | 13679 |
| fVar18 | (register, 0x5020, 4) | ? | — | 229 | 14800 | 14571 |
| fVar18 | (register, 0x5020, 4) | ? | — | 570 | 14800 | 14230 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2250 | 17729 | 15479 |
| fVar18 | (register, 0x5020, 4) | ? | — | 15228 | 17664 | 2436 |
| fVar18 | (register, 0x5020, 4) | ? | — | 15228 | 15229 | 1 |
| fVar18 | (register, 0x5040, 4) | ? | — | 11322 | 14602 | 3280 |
| fVar18 | (register, 0x5040, 4) | ? | — | 14888 | 17628 | 2740 |
| fVar18 | (register, 0x5040, 4) | ? | — | 9197 | 14888 | 5691 |
| fVar18 | (register, 0x5040, 4) | ? | — | 14888 | 14889 | 1 |
| fVar18 | (register, 0x5040, 4) | ? | — | 2593 | 15510 | 12917 |
| fVar18 | (register, 0x5040, 4) | ? | — | 862 | 14738 | 13876 |
| fVar18 | (register, 0x5040, 4) | ? | — | 14710 | 17702 | 2992 |
| fVar18 | (register, 0x5040, 4) | ? | — | 9163 | 14710 | 5547 |
| fVar18 | (register, 0x5040, 4) | ? | — | 14710 | 14711 | 1 |
| fVar18 | (register, 0x5040, 4) | ? | — | 565 | 14798 | 14233 |
| fVar18 | (register, 0x5040, 4) | ? | — | 14770 | 17704 | 2934 |
| fVar18 | (register, 0x5040, 4) | ? | — | 9179 | 14770 | 5591 |
| fVar18 | (register, 0x5040, 4) | ? | — | 14770 | 14771 | 1 |
| fVar18 | (register, 0x5060, 4) | ? | — | 15412 | 17682 | 2270 |
| fVar18 | (register, 0x5060, 4) | ? | — | 9830 | 15412 | 5582 |
| fVar18 | (register, 0x5060, 4) | ? | — | 15412 | 15413 | 1 |
| fVar18 | (register, 0x5060, 4) | ? | — | 9820 | 15228 | 5408 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 11322 | 17714 | 6392 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 1026 | 11322 | 10296 |
| fVar18 | (register, 0x5100, 4) | ? | — | 14546 | 14550 | 4 |
| fVar18 | (register, 0x5100, 4) | ? | — | 4317 | 14546 | 10229 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1315 | 14550 | 13235 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1574 | 14550 | 12976 |
| fVar18 | (register, 0x5120, 4) | ? | — | 3386 | 15480 | 12094 |
| fVar18 | (register, 0x5120, 4) | ? | — | 15478 | 15480 | 2 |
| fVar18 | (register, 0x5140, 4) | ? | — | 15201 | 17466 | 2265 |
| fVar18 | (register, 0x5140, 4) | ? | — | 12330 | 15201 | 2871 |
| fVar18 | (register, 0x5140, 4) | ? | — | 4822 | 15201 | 10379 |
| fVar18 | (register, 0x5140, 4) | ? | — | 12318 | 17466 | 5148 |
| fVar18 | (register, 0x5160, 4) | ? | — | 2608 | 17458 | 14850 |
| fVar18 | (register, 0x5160, 4) | ? | — | 2325 | 17458 | 15133 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 2168 | 14838 | 12670 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 13659 | 14838 | 1179 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 2859 | 14838 | 11979 |
| extraout_var_04 | (register, 0x5004, 12) | ? | — | 7471 | 17607 | 10136 |
| extraout_var_03 | (register, 0x5004, 12) | ? | — | 7294 | 17606 | 10312 |
| fVar23 | (unique, 0x1000018b, 4) | ? | — | 1260 | 17616 | 16356 |
| fVar23 | (unique, 0x100001fb, 4) | ? | — | 806 | 17710 | 16904 |
| fVar23 | (unique, 0x10000235, 4) | ? | — | 509 | 17712 | 17203 |
| fVar23 | (unique, 0x10000267, 4) | ? | — | 1993 | 17666 | 15673 |
| fVar23 | (unique, 0x100003a6, 4) | ? | — | 4557 | 17654 | 13097 |
| fVar23 | (unique, 0x100003d2, 4) | ? | — | 4633 | 15156 | 10523 |
| fVar23 | (unique, 0x10000466, 4) | ? | — | 2038 | 17668 | 15630 |
| fVar23 | (unique, 0x10000476, 4) | ? | — | 2168 | 15267 | 13099 |
| fVar23 | (unique, 0x1000061d, 4) | ? | — | 15385 | 15701 | 316 |
| fVar23 | (unique, 0x10000627, 4) | ? | — | 15708 | 15711 | 3 |
| fVar23 | (unique, 0x10000667, 4) | ? | — | 15839 | 17618 | 1779 |
| fVar23 | (unique, 0x1000066f, 4) | ? | — | 15841 | 17622 | 1781 |
| fVar23 | (unique, 0x10000fe1, 4) | ? | — | 2342 | 17461 | 15119 |
| fVar23 | (unique, 0x10000fe9, 4) | ? | — | 4413 | 17463 | 13050 |
| fVar23 | (unique, 0x1000100b, 4) | ? | — | 3478 | 17471 | 13993 |
| fVar23 | (unique, 0x100012e9, 4) | ? | — | 14625 | 17610 | 2985 |
| fVar23 | (unique, 0x100012ed, 4) | ? | — | 14625 | 17611 | 2986 |
| fVar23 | (unique, 0x10001301, 4) | ? | — | 14663 | 17616 | 2953 |
| fVar23 | (unique, 0x10001305, 4) | ? | — | 14663 | 17617 | 2954 |
| fVar23 | (unique, 0x10001309, 4) | ? | — | 14720 | 17618 | 2898 |
| fVar23 | (unique, 0x1000130d, 4) | ? | — | 14720 | 17619 | 2899 |
| fVar23 | (unique, 0x10001319, 4) | ? | — | 14780 | 17622 | 2842 |
| fVar23 | (unique, 0x1000131d, 4) | ? | — | 14780 | 17623 | 2843 |
| fVar23 | (unique, 0x10001329, 4) | ? | — | 14853 | 17626 | 2773 |
| fVar23 | (unique, 0x1000132d, 4) | ? | — | 14853 | 17627 | 2774 |
| fVar23 | (unique, 0x10001391, 4) | ? | — | 15133 | 17652 | 2519 |
| fVar23 | (unique, 0x10001395, 4) | ? | — | 15133 | 17653 | 2520 |
| fVar23 | (unique, 0x10001399, 4) | ? | — | 15151 | 17654 | 2503 |
| fVar23 | (unique, 0x1000139d, 4) | ? | — | 15151 | 17655 | 2504 |
| fVar23 | (unique, 0x100013a1, 4) | ? | — | 15156 | 17656 | 2500 |
| fVar23 | (unique, 0x100013a5, 4) | ? | — | 15156 | 17657 | 2501 |
| fVar23 | (unique, 0x100013c9, 4) | ? | — | 15258 | 17666 | 2408 |
| fVar23 | (unique, 0x100013cd, 4) | ? | — | 15258 | 17667 | 2409 |
| fVar23 | (unique, 0x100013d1, 4) | ? | — | 15267 | 17668 | 2401 |
| fVar23 | (unique, 0x100013d5, 4) | ? | — | 15267 | 17669 | 2402 |
| fVar23 | (unique, 0x10001479, 4) | ? | — | 15701 | 17710 | 2009 |
| fVar23 | (unique, 0x1000147d, 4) | ? | — | 15701 | 17711 | 2010 |
| fVar23 | (unique, 0x10001481, 4) | ? | — | 15708 | 17712 | 2004 |
| fVar23 | (unique, 0x10001485, 4) | ? | — | 15708 | 17713 | 2005 |
| fVar23 | (unique, 0x10001499, 4) | ? | — | 15841 | 17718 | 1877 |
| fVar23 | (unique, 0x1000149d, 4) | ? | — | 15841 | 17719 | 1878 |
| fVar23 | (register, 0x5000, 4) | ? | — | 308 | 15385 | 15077 |
| fVar23 | (register, 0x5000, 4) | ? | — | 15385 | 15711 | 326 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4392 | 15385 | 10993 |
| fVar23 | (register, 0x5000, 4) | ? | — | 15709 | 15711 | 2 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1745 | 15789 | 14044 |
| fVar23 | (register, 0x5000, 4) | ? | — | 15789 | 15791 | 2 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1708 | 15789 | 14081 |
| fVar23 | (register, 0x5000, 4) | ? | — | 4351 | 15377 | 11026 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2782 | 15827 | 13045 |
| fVar23 | (register, 0x5000, 4) | ? | — | 15827 | 15831 | 4 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2745 | 15827 | 13082 |
| fVar23 | (register, 0x5000, 4) | ? | — | 3868 | 15047 | 11179 |
| fVar23 | (register, 0x5000, 4) | ? | — | 3305 | 15670 | 12365 |
| fVar23 | (register, 0x5000, 4) | ? | — | 2990 | 17742 | 14752 |
| fVar23 | (register, 0x5000, 4) | ? | — | 3421 | 15670 | 12249 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1284 | 14663 | 13379 |
| fVar23 | (register, 0x5020, 4) | ? | — | 14849 | 17626 | 2777 |
| fVar23 | (register, 0x5020, 4) | ? | — | 8428 | 14849 | 6421 |
| fVar23 | (register, 0x5020, 4) | ? | — | 14849 | 14850 | 1 |
| fVar23 | (register, 0x5020, 4) | ? | — | 4597 | 17656 | 13059 |
| fVar23 | (register, 0x5020, 4) | ? | — | 15129 | 17652 | 2523 |
| fVar23 | (register, 0x5020, 4) | ? | — | 15129 | 15130 | 1 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3908 | 15047 | 11139 |
| fVar23 | (register, 0x5020, 4) | ? | — | 15045 | 15047 | 2 |
| fVar23 | (register, 0x5020, 4) | ? | — | 3334 | 3357 | 23 |
| fVar23 | (register, 0x5040, 4) | ? | — | 9237 | 15129 | 5892 |
| fVar23 | (register, 0x5080, 4) | ? | — | 14610 | 17610 | 3000 |
| fVar23 | (register, 0x5080, 4) | ? | — | 14610 | 14611 | 1 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 975 | 14610 | 13635 |
| fVar23 | (register, 0x50a0, 4) | ? | — | 14706 | 15839 | 1133 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 662 | 15839 | 15177 |
| fVar23 | (register, 0x5120, 4) | ? | — | 15385 | 15724 | 339 |
| fVar23 | (register, 0x5120, 4) | ? | — | 15724 | 15730 | 6 |
| fVar23 | (register, 0x5120, 4) | ? | — | 15724 | 15729 | 5 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1745 | 15724 | 13979 |
| fVar23 | (register, 0x5120, 4) | ? | — | 4392 | 15377 | 10985 |
| fVar23 | (register, 0x5120, 4) | ? | — | 15375 | 15377 | 2 |
| fVar23 | (register, 0x5120, 4) | ? | — | 15549 | 17461 | 1912 |
| fVar23 | (register, 0x5120, 4) | ? | — | 12005 | 15549 | 3544 |
| fVar23 | (register, 0x5120, 4) | ? | — | 2782 | 15549 | 12767 |
| fVar23 | (register, 0x5120, 4) | ? | — | 12003 | 17461 | 5458 |
| fVar23 | (register, 0x5120, 4) | ? | — | 4644 | 17463 | 12819 |
| fVar23 | (register, 0x5120, 4) | ? | — | 3964 | 17463 | 13499 |
| fVar23 | (register, 0x5140, 4) | ? | — | 15049 | 17471 | 2422 |
| fVar23 | (register, 0x5140, 4) | ? | — | 12322 | 15049 | 2727 |
| fVar23 | (register, 0x5140, 4) | ? | — | 3908 | 15049 | 11141 |
| fVar23 | (register, 0x5140, 4) | ? | — | 12314 | 17471 | 5157 |
| fVar22 | (unique, 0x10000303, 4) | ? | — | 3656 | 17642 | 13986 |
| fVar22 | (unique, 0x10000317, 4) | ? | — | 3701 | 17644 | 13943 |
| fVar22 | (unique, 0x1000037a, 4) | ? | — | 3172 | 17684 | 14512 |
| fVar22 | (unique, 0x10000520, 4) | ? | — | 3219 | 17686 | 14467 |
| fVar22 | (unique, 0x10000530, 4) | ? | — | 3347 | 15443 | 12096 |
| fVar22 | (unique, 0x1000057e, 4) | ? | — | 2758 | 17700 | 14942 |
| fVar22 | (unique, 0x10000ffe, 4) | ? | — | 3479 | 17468 | 13989 |
| fVar22 | (unique, 0x10001361, 4) | ? | — | 14993 | 17640 | 2647 |
| fVar22 | (unique, 0x10001365, 4) | ? | — | 14993 | 17641 | 2648 |
| fVar22 | (unique, 0x10001369, 4) | ? | — | 15006 | 17642 | 2636 |
| fVar22 | (unique, 0x1000136d, 4) | ? | — | 15006 | 17643 | 2637 |
| fVar22 | (unique, 0x10001371, 4) | ? | — | 15014 | 17644 | 2630 |
| fVar22 | (unique, 0x10001375, 4) | ? | — | 15014 | 17645 | 2631 |
| fVar22 | (unique, 0x10001389, 4) | ? | — | 15093 | 17650 | 2557 |
| fVar22 | (unique, 0x1000138d, 4) | ? | — | 15093 | 17651 | 2558 |
| fVar22 | (unique, 0x10001411, 4) | ? | — | 15434 | 17684 | 2250 |
| fVar22 | (unique, 0x10001415, 4) | ? | — | 15434 | 17685 | 2251 |
| fVar22 | (unique, 0x10001419, 4) | ? | — | 15443 | 17686 | 2243 |
| fVar22 | (unique, 0x1000141d, 4) | ? | — | 15443 | 17687 | 2244 |
| fVar22 | (unique, 0x10001441, 4) | ? | — | 15532 | 17696 | 2164 |
| fVar22 | (unique, 0x10001445, 4) | ? | — | 15532 | 17697 | 2165 |
| fVar22 | (unique, 0x10001449, 4) | ? | — | 15538 | 17698 | 2160 |
| fVar22 | (unique, 0x1000144d, 4) | ? | — | 15538 | 17699 | 2161 |
| fVar22 | (unique, 0x10001451, 4) | ? | — | 15547 | 17700 | 2153 |
| fVar22 | (unique, 0x10001455, 4) | ? | — | 15547 | 17701 | 2154 |
| fVar22 | (register, 0x5000, 4) | ? | — | 972 | 1248 | 276 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2126 | 15643 | 13517 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1958 | 17726 | 15768 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2839 | 15643 | 12804 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2593 | 15811 | 13218 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2513 | 15811 | 13298 |
| fVar22 | (register, 0x5000, 4) | ? | — | 15811 | 15815 | 4 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2336 | 2343 | 7 |
| fVar22 | (register, 0x5000, 4) | ? | — | 4406 | 4413 | 7 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2155 | 2178 | 23 |
| fVar22 | (register, 0x5020, 4) | ? | — | 2782 | 15547 | 12765 |
| fVar22 | (register, 0x5040, 4) | ? | — | 15532 | 17698 | 2166 |
| fVar22 | (register, 0x5040, 4) | ? | — | 3718 | 15014 | 11296 |
| fVar22 | (register, 0x5040, 4) | ? | — | 14989 | 17640 | 2651 |
| fVar22 | (register, 0x5040, 4) | ? | — | 9207 | 14989 | 5782 |
| fVar22 | (register, 0x5040, 4) | ? | — | 14989 | 14990 | 1 |
| fVar22 | (register, 0x5060, 4) | ? | — | 15088 | 17650 | 2562 |
| fVar22 | (register, 0x5060, 4) | ? | — | 9808 | 15088 | 5280 |
| fVar22 | (register, 0x5060, 4) | ? | — | 15088 | 15089 | 1 |
| fVar22 | (register, 0x5080, 4) | ? | — | 617 | 14690 | 14073 |
| fVar22 | (register, 0x5080, 4) | ? | — | 324 | 14751 | 14427 |
| fVar22 | (register, 0x5100, 4) | ? | — | 4006 | 15215 | 11209 |
| fVar22 | (register, 0x5140, 4) | ? | — | 1358 | 14928 | 13570 |
| fVar22 | (register, 0x5140, 4) | ? | — | 2513 | 15419 | 12906 |
| fVar22 | (register, 0x5140, 4) | ? | — | 12348 | 15419 | 3071 |
| fVar22 | (register, 0x5140, 4) | ? | — | 15419 | 15420 | 1 |
| fVar22 | (register, 0x5160, 4) | ? | — | 4443 | 15169 | 10726 |
| fVar22 | (register, 0x5180, 4) | ? | — | 3733 | 17468 | 13735 |
| fVar22 | (register, 0x5180, 4) | ? | — | 2940 | 17468 | 14528 |
| uVar21 | (register, 0x5008, 8) | ? | — | 7294 | 8688 | 1394 |
| uVar21 | (register, 0x5028, 8) | ? | — | 8688 | 17608 | 8920 |
| uVar21 | (register, 0x5028, 8) | ? | — | 8688 | 8690 | 2 |
| uVar21 | (register, 0x5028, 8) | ? | — | 8690 | 8697 | 7 |
| uVar21 | (register, 0x5028, 8) | ? | — | 2303 | 8690 | 6387 |
| uVar21 | (register, 0x5028, 8) | ? | — | 8697 | 8705 | 8 |
| uVar21 | (register, 0x5028, 8) | ? | — | 2209 | 8697 | 6488 |
| uVar21 | (register, 0x5028, 8) | ? | — | 8647 | 8705 | 58 |
| uVar21 | (register, 0x5028, 8) | ? | — | 8647 | 8718 | 71 |
| uVar20 | (unique, 0x100014a9, 4) | ? | — | 17086 | 17722 | 636 |
| uVar20 | (register, 0x5024, 4) | ? | — | 8365 | 17010 | 8645 |
| uVar20 | (register, 0x5024, 4) | ? | — | 17010 | 17084 | 74 |
| uVar20 | (register, 0x5024, 4) | ? | — | 17009 | 17010 | 1 |
| uVar20 | (register, 0x5024, 4) | ? | — | 17082 | 17084 | 2 |
| uVar20 | (register, 0x5024, 4) | ? | — | 17084 | 17086 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewState | typedef Int16 sword | 1 |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |
| fRatio | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar2 | (unique, 0x4a500, 2) | 0x59099c | INT_NOTEQUAL@0x5909cc |
| sVar2 | (unique, 0x4a500, 2) | 0x590224 | INT_NOTEQUAL@0x590254 |
| SoundType | (register, 0x4008, 2) | 0x5907dc | CALL@0x5907fc |
| bVar5 | (unique, 0x10000749, 1) | 0x5905b8 | BOOL_NEGATE@0x59061c |
| bVar5 | (unique, 0x10000785, 1) | 0x5908b0 | BOOL_NEGATE@0x590914 |
| fVar9 | (unique, 0x100002d5, 4) | 0x590164 | FLOAT_MULT@0x590190, COPY@0x590198 |
| fVar9 | (unique, 0x1000032d, 4) | 0x5902ac | FLOAT_MULT@0x5902d8, COPY@0x5902e0 |
| fVar9 | (unique, 0x100003e8, 4) | 0x5904b0 | FLOAT_MULT@0x5904dc, COPY@0x5904e4 |
| fVar9 | (unique, 0x100005d7, 4) | 0x5902e4 | FLOAT_MULT@0x5902e4 |
| fVar9 | (register, 0x5020, 4) | 0x59019c | FLOAT_MULT@0x59019c |
| fVar9 | (register, 0x5020, 4) | 0x590158 | COPY@0x590160 |
| fVar9 | (register, 0x5020, 4) | 0x5904e8 | FLOAT_MULT@0x5904e8 |
| fVar9 | (register, 0x5020, 4) | 0x5904a4 | COPY@0x5904ac |
| fVar9 | (register, 0x5020, 4) | 0x590224 | FLOAT_ADD@0x590250 |
| fVar9 | (register, 0x5040, 4) | 0x5902a0 | COPY@0x5902a8 |
| fVar9 | (register, 0x5120, 4) | 0x58fd44 | FLOAT_MULT@0x58fd7c |
| fVar9 | (register, 0x5120, 4) | 0x590634 | FLOAT_MULT@0x590668 |
| fVar9 | (register, 0x5160, 4) | 0x590714 | FLOAT_MULT@0x590754 |
| CVar8 | (register, 0x4040, 8) | 0x5907b8 | CAST@0x5907c0 |
| pCVar7 | (unique, 0x10000fd8, 8) | 0x590a60 | INT_NOTEQUAL@0x590a60, PTRSUB@0x590a68, PTRSUB@0x590a70 |
| pCVar7 | (unique, 0x10000fed, 8) | 0x5904f0 | INT_NOTEQUAL@0x5904f0, PTRSUB@0x5904f8, PTRSUB@0x590500 |
| pCVar7 | (unique, 0x10001002, 8) | 0x5902ec | INT_NOTEQUAL@0x5902ec, PTRSUB@0x5902f4, PTRSUB@0x5902fc |
| pCVar6 | (register, 0x4040, 8) | 0x590184 | PTRADD@0x59018c |
| pCVar6 | (register, 0x4040, 8) | 0x590a40 | PTRADD@0x590a48 |
| pCVar6 | (register, 0x4040, 8) | 0x59099c | PTRADD@0x59099c, PTRADD@0x5909a0, MULTIEQUAL@0x590a40 |
| pCVar6 | (register, 0x4040, 8) | 0x5904d0 | PTRADD@0x5904d8 |
| pCVar6 | (register, 0x4040, 8) | 0x5902cc | PTRADD@0x5902d4 |
| pCVar6 | (register, 0x4040, 8) | 0x590224 | PTRADD@0x590224, PTRADD@0x590228, MULTIEQUAL@0x5902cc |
| auVar13 | (register, 0x5000, 16) | 0x590714 | CAST@0x590714 |
| auVar11 | (register, 0x5000, 16) | 0x5900d8 | CAST@0x5900d8 |
| fVar25 | (unique, 0x10000538, 4) | 0x59090c | FLOAT_MULT@0x590954, COPY@0x59095c |
| fVar25 | (register, 0x5020, 4) | 0x590960 | FLOAT_MULT@0x590960 |
| fVar25 | (register, 0x5020, 4) | 0x590904 | COPY@0x590908 |
| fVar25 | (register, 0x51c0, 4) | 0x5900d8 | FLOAT_MULT@0x590110 |
| fVar24 | (unique, 0x100004cc, 4) | 0x590780 | FLOAT_MULT@0x5907cc, COPY@0x5907d0 |
| fVar24 | (unique, 0x100005fa, 4) | 0x5907d4 | FLOAT_MULT@0x5907d4 |
| fVar24 | (register, 0x5020, 4) | 0x590774 | COPY@0x59077c |
| fVar24 | (register, 0x5160, 4) | 0x5908b0 | FLOAT_ADD@0x590948 |
| fVar24 | (register, 0x5160, 4) | 0x590894 | FLOAT_MULT@0x5908a4 |
| uVar10 | (register, 0x5020, 8) | 0x59099c | SUBPIECE@0x590a38 |
| uVar10 | (register, 0x5020, 8) | 0x590984 | COPY@0x590984 |
| uVar10 | (register, 0x5020, 8) | 0x5906c4 | SUBPIECE@0x59085c, MULTIEQUAL@0x590984, MULTIEQUAL@0x59099c |
| auVar16 | (register, 0x5000, 16) | 0x590894 | CAST@0x590894 |
| fVar19 | (unique, 0x1000047e, 4) | 0x59060c | COPY@0x590610 |
| fVar19 | (unique, 0x10000482, 4) | 0x590614 | FLOAT_MULT@0x59065c, COPY@0x590664 |
| fVar19 | (register, 0x5020, 4) | 0x590668 | FLOAT_MULT@0x590668 |
| fVar18 | (unique, 0x1000019f, 4) | 0x58fd04 | FLOAT_ADD@0x58fd08, COPY@0x58fd0c |
| fVar18 | (unique, 0x100001a3, 4) | 0x58fd10 | FLOAT_ADD@0x58fd64 |
| fVar18 | (unique, 0x10000293, 4) | 0x5900b8 | FLOAT_ADD@0x5900e4, COPY@0x590100 |
| fVar18 | (unique, 0x100002bf, 4) | 0x590104 | FLOAT_ADD@0x590108, COPY@0x59010c |
| fVar18 | (unique, 0x1000043e, 4) | 0x59055c | FLOAT_ADD@0x590730, COPY@0x59073c |
| fVar18 | (unique, 0x100004bc, 4) | 0x590740 | FLOAT_ADD@0x590748, COPY@0x59074c |
| fVar18 | (unique, 0x100004c0, 4) | 0x590750 | FLOAT_ADD@0x590754 |
| fVar18 | (unique, 0x10000510, 4) | 0x590858 | FLOAT_ADD@0x5909a8, COPY@0x5909b4 |
| fVar18 | (unique, 0x1000055c, 4) | 0x5909b8 | FLOAT_ADD@0x5909c0, COPY@0x5909c4 |
| fVar18 | (unique, 0x100005a1, 4) | 0x58fe48 | FLOAT_ADD@0x58fe60, COPY@0x58fe70 |
| fVar18 | (unique, 0x100005ae, 4) | 0x58ff04 | FLOAT_ADD@0x58ff1c, COPY@0x58ff2c |
| fVar18 | (unique, 0x10000663, 4) | 0x58fcf0 | FLOAT_ADD@0x58fcf0, COPY@0x58fd00 |
| fVar18 | (unique, 0x1000066b, 4) | 0x58fe78 | FLOAT_ADD@0x58fe7c, COPY@0x58fe80 |
| fVar18 | (unique, 0x10000673, 4) | 0x58ff34 | FLOAT_ADD@0x58ff34, COPY@0x58ff3c |
| fVar18 | (unique, 0x10000fd4, 4) | 0x590a60 | FLOAT_ADD@0x590a6c |
| fVar18 | (unique, 0x10000ff6, 4) | 0x5904f0 | STORE@0x5904f8 |
| fVar18 | (register, 0x5000, 4) | 0x5904d0 | FLOAT_MULT@0x5904e8 |
| fVar18 | (register, 0x5000, 4) | 0x590224 | CALL@0x5902c0 |
| fVar18 | (register, 0x5020, 4) | 0x590110 | FLOAT_ADD@0x590110 |
| fVar18 | (register, 0x5020, 4) | 0x5907dc | CALL@0x5907fc |
| fVar18 | (register, 0x5020, 4) | 0x58ff48 | MULTIEQUAL@0x5907dc |
| fVar18 | (register, 0x5020, 4) | 0x590554 | COPY@0x590558 |
| fVar18 | (register, 0x5040, 4) | 0x5900b0 | COPY@0x5900b4 |
| fVar18 | (register, 0x5040, 4) | 0x5909c8 | FLOAT_ADD@0x5909c8 |
| fVar18 | (register, 0x5040, 4) | 0x58fe84 | FLOAT_ADD@0x58fe84 |
| fVar18 | (register, 0x5040, 4) | 0x58fe3c | COPY@0x58fe44 |
| fVar18 | (register, 0x5040, 4) | 0x58ff40 | FLOAT_ADD@0x58ff40 |
| fVar18 | (register, 0x5040, 4) | 0x58fefc | COPY@0x58ff00 |
| fVar18 | (register, 0x5060, 4) | 0x590850 | COPY@0x590854 |
| fVar18 | (register, 0x50e0, 4) | 0x58fcc4 | COPY@0x58fce8 |
| fVar18 | (register, 0x5100, 4) | 0x5901a0 | MULTIEQUAL@0x5907dc |
| fVar18 | (register, 0x5120, 4) | 0x59092c | FLOAT_MULT@0x590960 |
| fVar18 | (register, 0x5140, 4) | 0x5904ec | MULTIEQUAL@0x5904f0 |
| fVar18 | (register, 0x51e0, 4) | 0x5905b8 | FLOAT_ADD@0x590650 |
| fVar23 | (unique, 0x1000018b, 4) | 0x58fcf0 | FLOAT_MULT@0x58fd70, COPY@0x58fd78 |
| fVar23 | (unique, 0x100001fb, 4) | 0x58fe5c | FLOAT_MULT@0x58fe6c, COPY@0x58fe70 |
| fVar23 | (unique, 0x10000235, 4) | 0x58ff18 | FLOAT_MULT@0x58ff28, COPY@0x58ff2c |
| fVar23 | (unique, 0x10000267, 4) | 0x590024 | FLOAT_ADD@0x5905d8, COPY@0x5905e4 |
| fVar23 | (unique, 0x100003a6, 4) | 0x590408 | FLOAT_ADD@0x590424, COPY@0x59043c |
| fVar23 | (unique, 0x100003d2, 4) | 0x590450 | FLOAT_ADD@0x590454 |
| fVar23 | (unique, 0x10000466, 4) | 0x5905e8 | FLOAT_ADD@0x5905f0, COPY@0x5905f8 |
| fVar23 | (unique, 0x10000476, 4) | 0x5905fc | FLOAT_ADD@0x590650 |
| fVar23 | (unique, 0x1000061d, 4) | 0x58fe78 | MULTIEQUAL@0x5907dc |
| fVar23 | (unique, 0x10000627, 4) | 0x58ff34 | MULTIEQUAL@0x58ff48 |
| fVar23 | (unique, 0x10000667, 4) | 0x58fe3c | COPY@0x58fe58 |
| fVar23 | (unique, 0x1000066f, 4) | 0x58fefc | COPY@0x58ff14 |
| fVar23 | (unique, 0x10000fe1, 4) | 0x590a60 | STORE@0x590a68 |
| fVar23 | (unique, 0x10000fe9, 4) | 0x5904f0 | FLOAT_ADD@0x5904fc |
| fVar23 | (unique, 0x1000100b, 4) | 0x5902ec | STORE@0x5902f4 |
| fVar23 | (register, 0x5000, 4) | 0x5907dc | CALL@0x5907fc |
| fVar23 | (register, 0x5000, 4) | 0x58ff48 | MULTIEQUAL@0x5907dc |
| fVar23 | (register, 0x5000, 4) | 0x590184 | FLOAT_MULT@0x59019c |
| fVar23 | (register, 0x5000, 4) | 0x590a40 | FLOAT_MULT@0x590a58 |
| fVar23 | (register, 0x5000, 4) | 0x5908b0 | FLOAT_LESSEQUAL@0x590910, CALL@0x590924 |
| fVar23 | (register, 0x5020, 4) | 0x58fd7c | FLOAT_MULT@0x58fd7c |
| fVar23 | (register, 0x5020, 4) | 0x59001c | COPY@0x590020 |
| fVar23 | (register, 0x5020, 4) | 0x590440 | FLOAT_ADD@0x590440, COPY@0x59044c |
| fVar23 | (register, 0x5020, 4) | 0x5903fc | COPY@0x590404 |
| fVar23 | (register, 0x5020, 4) | 0x5902cc | FLOAT_MULT@0x5902e4 |
| fVar23 | (register, 0x5080, 4) | 0x58fcd0 | COPY@0x58fce8 |
| fVar23 | (register, 0x5120, 4) | 0x5901a0 | MULTIEQUAL@0x5907dc |
| fVar23 | (register, 0x5120, 4) | 0x5907b8 | FLOAT_MULT@0x5907d4 |
| fVar23 | (register, 0x5120, 4) | 0x590a5c | MULTIEQUAL@0x590a60 |
| fVar23 | (register, 0x5140, 4) | 0x5902e8 | MULTIEQUAL@0x5902ec |
| fVar22 | (unique, 0x10000303, 4) | 0x590200 | FLOAT_ADD@0x590230, COPY@0x590240 |
| fVar22 | (unique, 0x10000317, 4) | 0x590244 | FLOAT_ADD@0x590248, COPY@0x59024c |
| fVar22 | (unique, 0x1000037a, 4) | 0x59037c | FLOAT_ADD@0x5908d0, COPY@0x5908dc |
| fVar22 | (unique, 0x10000520, 4) | 0x5908e0 | FLOAT_ADD@0x5908ec, COPY@0x5908f4 |
| fVar22 | (unique, 0x10000530, 4) | 0x5908f8 | FLOAT_ADD@0x590948 |
| fVar22 | (unique, 0x1000057e, 4) | 0x590a20 | FLOAT_MULT@0x590a4c, COPY@0x590a54 |
| fVar22 | (unique, 0x10000ffe, 4) | 0x5902ec | FLOAT_ADD@0x5902f8 |
| fVar22 | (register, 0x5000, 4) | 0x5905b8 | FLOAT_LESSEQUAL@0x590618, CALL@0x59062c |
| fVar22 | (register, 0x5000, 4) | 0x59099c | FLOAT_ADD@0x5909c8 |
| fVar22 | (register, 0x5020, 4) | 0x590a58 | FLOAT_MULT@0x590a58 |
| fVar22 | (register, 0x5040, 4) | 0x590a14 | COPY@0x590a1c |
| fVar22 | (register, 0x5040, 4) | 0x590250 | FLOAT_ADD@0x590250 |
| fVar22 | (register, 0x5040, 4) | 0x5901f8 | COPY@0x5901fc |
| fVar22 | (register, 0x5060, 4) | 0x590374 | COPY@0x590378 |
| fVar22 | (register, 0x5140, 4) | 0x590984 | FLOAT_MULT@0x590994 |
| uVar21 | (register, 0x5028, 8) | 0x590984 | COPY@0x590984 |
| uVar21 | (register, 0x5028, 8) | 0x5906c4 | MULTIEQUAL@0x590984 |
| uVar21 | (register, 0x5028, 8) | 0x590674 | MULTIEQUAL@0x5906c4, MULTIEQUAL@0x5906c4 |
| uVar21 | (register, 0x5028, 8) | 0x590634 | MULTIEQUAL@0x590674 |
| uVar20 | (register, 0x5024, 4) | 0x590674 | PIECE@0x590680 |
| uVar20 | (register, 0x5024, 4) | 0x590634 | MULTIEQUAL@0x590674 |

### SSA Def-Use Graph

Nodes: 454 | Edges: 1198

## Decompiler AST

Nodes: 3138 | Edges: 3137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58fb00 | — |
| block_1 | BlockNode | B1 | 0x58fc3c | — |
| block_2 | BlockNode | B2 | 0x58fc48 | — |
| block_3 | BlockNode | B3 | 0x58fc50 | — |
| block_4 | BlockNode | B4 | 0x58fcc0 | — |
| block_5 | BlockNode | B5 | 0x58fcc4 | — |
| block_6 | BlockNode | B6 | 0x58fccc | — |
| block_7 | BlockNode | B7 | 0x58fcd0 | — |
| block_8 | BlockNode | B8 | 0x58fce8 | — |
| block_9 | BlockNode | B9 | 0x58fcf0 | — |
| block_10 | BlockNode | B10 | 0x58fd00 | — |
| block_11 | BlockNode | B11 | 0x58fd04 | — |
| block_12 | BlockNode | B12 | 0x58fd0c | — |
| block_13 | BlockNode | B13 | 0x58fd10 | — |
| block_14 | BlockNode | B14 | 0x58fd20 | — |
| block_15 | BlockNode | B15 | 0x58fd2c | — |
| block_16 | BlockNode | B16 | 0x58fd44 | — |
| block_17 | BlockNode | B17 | 0x58fd50 | — |
| block_18 | BlockNode | B18 | 0x58fd78 | — |
| block_19 | BlockNode | B19 | 0x58fd7c | — |
| block_20 | BlockNode | B20 | 0x58fd88 | — |
| block_21 | BlockNode | B21 | 0x59006c | — |
| block_22 | BlockNode | B22 | 0x5900ac | — |
| block_23 | BlockNode | B23 | 0x5900b0 | — |
| block_24 | BlockNode | B24 | 0x5900b4 | — |
| block_25 | BlockNode | B25 | 0x5900b8 | — |
| block_26 | BlockNode | B26 | 0x5900c0 | — |
| block_27 | BlockNode | B27 | 0x5900d8 | — |
| block_28 | BlockNode | B28 | 0x590100 | — |
| block_29 | BlockNode | B29 | 0x590104 | — |
| block_30 | BlockNode | B30 | 0x59010c | — |
| block_31 | BlockNode | B31 | 0x590110 | — |
| block_32 | BlockNode | B32 | 0x590120 | — |
| block_33 | BlockNode | B33 | 0x590154 | — |
| block_34 | BlockNode | B34 | 0x590158 | — |
| block_35 | BlockNode | B35 | 0x590160 | — |
| block_36 | BlockNode | B36 | 0x590164 | — |
| block_37 | BlockNode | B37 | 0x59016c | — |
| block_38 | BlockNode | B38 | 0x590184 | — |
| block_39 | BlockNode | B39 | 0x590198 | — |
| block_40 | BlockNode | B40 | 0x59019c | — |
| block_41 | BlockNode | B41 | 0x58fd9c | — |
| block_42 | BlockNode | B42 | 0x5901a0 | — |
| block_43 | BlockNode | B43 | 0x590044 | — |
| block_44 | BlockNode | B44 | 0x590050 | — |
| block_45 | BlockNode | B45 | 0x58ffb0 | — |
| block_46 | BlockNode | B46 | 0x590018 | — |
| block_47 | BlockNode | B47 | 0x59001c | — |
| block_48 | BlockNode | B48 | 0x590020 | — |
| block_49 | BlockNode | B49 | 0x590024 | — |
| block_50 | BlockNode | B50 | 0x590588 | — |
| block_51 | BlockNode | B51 | 0x59003c | — |
| block_52 | BlockNode | B52 | 0x5905b8 | — |
| block_53 | BlockNode | B53 | 0x5905e4 | — |
| block_54 | BlockNode | B54 | 0x5905e8 | — |
| block_55 | BlockNode | B55 | 0x5905f8 | — |
| block_56 | BlockNode | B56 | 0x5905fc | — |
| block_57 | BlockNode | B57 | 0x590608 | — |
| block_58 | BlockNode | B58 | 0x59060c | — |
| block_59 | BlockNode | B59 | 0x590610 | — |
| block_60 | BlockNode | B60 | 0x590614 | — |
| block_61 | BlockNode | B61 | 0x59061c | — |
| block_62 | BlockNode | B62 | 0x590620 | — |
| block_63 | BlockNode | B63 | 0x590634 | — |
| block_64 | BlockNode | B64 | 0x59063c | — |
| block_65 | BlockNode | B65 | 0x590664 | — |
| block_66 | BlockNode | B66 | 0x590668 | — |
| block_67 | BlockNode | B67 | 0x590674 | — |
| block_68 | BlockNode | B68 | 0x5906e8 | — |
| block_69 | BlockNode | B69 | 0x58fbbc | — |
| block_70 | BlockNode | B70 | 0x58fbbc | — |
| block_71 | BlockNode | B71 | 0x590694 | — |
| block_72 | BlockNode | B72 | 0x5906a0 | — |
| block_73 | BlockNode | B73 | 0x5906b0 | — |
| block_74 | BlockNode | B74 | 0x5906c4 | — |
| block_75 | BlockNode | B75 | 0x5906d4 | — |
| block_76 | BlockNode | B76 | 0x59080c | — |
| block_77 | BlockNode | B77 | 0x59084c | — |
| block_78 | BlockNode | B78 | 0x590850 | — |
| block_79 | BlockNode | B79 | 0x590854 | — |
| block_80 | BlockNode | B80 | 0x590858 | — |
| block_81 | BlockNode | B81 | 0x590970 | — |
| block_82 | BlockNode | B82 | 0x590980 | — |
| block_83 | BlockNode | B83 | 0x590860 | — |
| block_84 | BlockNode | B84 | 0x590984 | — |
| block_85 | BlockNode | B85 | 0x59099c | — |
| block_86 | BlockNode | B86 | 0x5909b4 | — |
| block_87 | BlockNode | B87 | 0x5909b8 | — |
| block_88 | BlockNode | B88 | 0x5909c4 | — |
| block_89 | BlockNode | B89 | 0x5909c8 | — |
| block_90 | BlockNode | B90 | 0x5909d8 | — |
| block_91 | BlockNode | B91 | 0x590a10 | — |
| block_92 | BlockNode | B92 | 0x590a14 | — |
| block_93 | BlockNode | B93 | 0x590a1c | — |
| block_94 | BlockNode | B94 | 0x590a20 | — |
| block_95 | BlockNode | B95 | 0x590a28 | — |
| block_96 | BlockNode | B96 | 0x590a40 | — |
| block_97 | BlockNode | B97 | 0x590a54 | — |
| block_98 | BlockNode | B98 | 0x590a58 | — |
| block_99 | BlockNode | B99 | 0x590a5c | — |
| block_100 | BlockNode | B100 | 0x590a60 | — |
| block_101 | BlockNode | B101 | 0x58fbbc | — |
| block_102 | BlockNode | B102 | 0x58fbbc | — |
| block_103 | BlockNode | B103 | 0x58fbe0 | — |
| block_104 | BlockNode | B104 | 0x58ff54 | — |
| block_105 | BlockNode | B105 | 0x5903bc | — |
| block_106 | BlockNode | B106 | 0x5903f8 | — |
| block_107 | BlockNode | B107 | 0x5903fc | — |
| block_108 | BlockNode | B108 | 0x590404 | — |
| block_109 | BlockNode | B109 | 0x590408 | — |
| block_110 | BlockNode | B110 | 0x59043c | — |
| block_111 | BlockNode | B111 | 0x590440 | — |
| block_112 | BlockNode | B112 | 0x59044c | — |
| block_113 | BlockNode | B113 | 0x590450 | — |
| block_114 | BlockNode | B114 | 0x590464 | — |
| block_115 | BlockNode | B115 | 0x5904a0 | — |
| block_116 | BlockNode | B116 | 0x5904a4 | — |
| block_117 | BlockNode | B117 | 0x5904ac | — |
| block_118 | BlockNode | B118 | 0x5904b0 | — |
| block_119 | BlockNode | B119 | 0x5904b8 | — |
| block_120 | BlockNode | B120 | 0x5904d0 | — |
| block_121 | BlockNode | B121 | 0x5904e4 | — |
| block_122 | BlockNode | B122 | 0x5904e8 | — |
| block_123 | BlockNode | B123 | 0x5904ec | — |
| block_124 | BlockNode | B124 | 0x58ff70 | — |
| block_125 | BlockNode | B125 | 0x5904f0 | — |
| block_126 | BlockNode | B126 | 0x5904f4 | — |
| block_127 | BlockNode | B127 | 0x590504 | — |
| block_128 | BlockNode | B128 | 0x590550 | — |
| block_129 | BlockNode | B129 | 0x590554 | — |
| block_130 | BlockNode | B130 | 0x590558 | — |
| block_131 | BlockNode | B131 | 0x59055c | — |
| block_132 | BlockNode | B132 | 0x59070c | — |
| block_133 | BlockNode | B133 | 0x59056c | — |
| block_134 | BlockNode | B134 | 0x590714 | — |
| block_135 | BlockNode | B135 | 0x59073c | — |
| block_136 | BlockNode | B136 | 0x590740 | — |
| block_137 | BlockNode | B137 | 0x59074c | — |
| block_138 | BlockNode | B138 | 0x590750 | — |
| block_139 | BlockNode | B139 | 0x590770 | — |
| block_140 | BlockNode | B140 | 0x590774 | — |
| block_141 | BlockNode | B141 | 0x59077c | — |
| block_142 | BlockNode | B142 | 0x590780 | — |
| block_143 | BlockNode | B143 | 0x590790 | — |
| block_144 | BlockNode | B144 | 0x59079c | — |
| block_145 | BlockNode | B145 | 0x5907b8 | — |
| block_146 | BlockNode | B146 | 0x5907d0 | — |
| block_147 | BlockNode | B147 | 0x5907d4 | — |
| block_148 | BlockNode | B148 | 0x58fbec | — |
| block_149 | BlockNode | B149 | 0x58ff88 | — |
| block_150 | BlockNode | B150 | 0x58ff94 | — |
| block_151 | BlockNode | B151 | 0x58fbf4 | — |
| block_152 | BlockNode | B152 | 0x5901b0 | — |
| block_153 | BlockNode | B153 | 0x5901f4 | — |
| block_154 | BlockNode | B154 | 0x5901f8 | — |
| block_155 | BlockNode | B155 | 0x5901fc | — |
| block_156 | BlockNode | B156 | 0x590200 | — |
| block_157 | BlockNode | B157 | 0x590208 | — |
| block_158 | BlockNode | B158 | 0x590224 | — |
| block_159 | BlockNode | B159 | 0x590240 | — |
| block_160 | BlockNode | B160 | 0x590244 | — |
| block_161 | BlockNode | B161 | 0x59024c | — |
| block_162 | BlockNode | B162 | 0x590250 | — |
| block_163 | BlockNode | B163 | 0x590260 | — |
| block_164 | BlockNode | B164 | 0x59029c | — |
| block_165 | BlockNode | B165 | 0x5902a0 | — |
| block_166 | BlockNode | B166 | 0x5902a8 | — |
| block_167 | BlockNode | B167 | 0x5902ac | — |
| block_168 | BlockNode | B168 | 0x5902b4 | — |
| block_169 | BlockNode | B169 | 0x5902cc | — |
| block_170 | BlockNode | B170 | 0x5902e0 | — |
| block_171 | BlockNode | B171 | 0x5902e4 | — |
| block_172 | BlockNode | B172 | 0x5902e8 | — |
| block_173 | BlockNode | B173 | 0x58fc28 | — |
| block_174 | BlockNode | B174 | 0x5902ec | — |
| block_175 | BlockNode | B175 | 0x5902f0 | — |
| block_176 | BlockNode | B176 | 0x590300 | — |
| block_177 | BlockNode | B177 | 0x590328 | — |
| block_178 | BlockNode | B178 | 0x590370 | — |
| block_179 | BlockNode | B179 | 0x590374 | — |
| block_180 | BlockNode | B180 | 0x590378 | — |
| block_181 | BlockNode | B181 | 0x59037c | — |
| block_182 | BlockNode | B182 | 0x590800 | — |
| block_183 | BlockNode | B183 | 0x590388 | — |
| block_184 | BlockNode | B184 | 0x590390 | — |
| block_185 | BlockNode | B185 | 0x590880 | — |
| block_186 | BlockNode | B186 | 0x590894 | — |
| block_187 | BlockNode | B187 | 0x5908b0 | — |
| block_188 | BlockNode | B188 | 0x5908dc | — |
| block_189 | BlockNode | B189 | 0x5908e0 | — |
| block_190 | BlockNode | B190 | 0x5908f4 | — |
| block_191 | BlockNode | B191 | 0x5908f8 | — |
| block_192 | BlockNode | B192 | 0x590900 | — |
| block_193 | BlockNode | B193 | 0x590904 | — |
| block_194 | BlockNode | B194 | 0x590908 | — |
| block_195 | BlockNode | B195 | 0x59090c | — |
| block_196 | BlockNode | B196 | 0x590914 | — |
| block_197 | BlockNode | B197 | 0x590918 | — |
| block_198 | BlockNode | B198 | 0x59092c | — |
| block_199 | BlockNode | B199 | 0x58fbbc | — |
| block_200 | BlockNode | B200 | 0x590934 | — |
| block_201 | BlockNode | B201 | 0x59095c | — |
| block_202 | BlockNode | B202 | 0x58fbbc | — |
| block_203 | BlockNode | B203 | 0x590398 | — |
| block_204 | BlockNode | B204 | 0x58fbbc | — |
| block_205 | BlockNode | B205 | 0x58fbbc | — |
| block_206 | BlockNode | B206 | 0x58fb60 | — |
| block_207 | BlockNode | B207 | 0x58fdac | — |
| block_208 | BlockNode | B208 | 0x58fdb0 | — |
| block_209 | BlockNode | B209 | 0x58fdc0 | — |
| block_210 | BlockNode | B210 | 0x58fe30 | — |
| block_211 | BlockNode | B211 | 0x58fe3c | — |
| block_212 | BlockNode | B212 | 0x58fe44 | — |
| block_213 | BlockNode | B213 | 0x58fe48 | — |
| block_214 | BlockNode | B214 | 0x58fe58 | — |
| block_215 | BlockNode | B215 | 0x58fe5c | — |
| block_216 | BlockNode | B216 | 0x58fe70 | — |
| block_217 | BlockNode | B217 | 0x58fe78 | — |
| block_218 | BlockNode | B218 | 0x58fe80 | — |
| block_219 | BlockNode | B219 | 0x58fe84 | — |
| block_220 | BlockNode | B220 | 0x58fb6c | — |
| block_221 | BlockNode | B221 | 0x58fb74 | — |
| block_222 | BlockNode | B222 | 0x58fb78 | — |
| block_223 | BlockNode | B223 | 0x58fb88 | — |
| block_224 | BlockNode | B224 | 0x58fe98 | — |
| block_225 | BlockNode | B225 | 0x58fef0 | — |
| block_226 | BlockNode | B226 | 0x58fefc | — |
| block_227 | BlockNode | B227 | 0x58ff00 | — |
| block_228 | BlockNode | B228 | 0x58ff04 | — |
| block_229 | BlockNode | B229 | 0x58ff14 | — |
| block_230 | BlockNode | B230 | 0x58ff18 | — |
| block_231 | BlockNode | B231 | 0x58ff2c | — |
| block_232 | BlockNode | B232 | 0x58ff34 | — |
| block_233 | BlockNode | B233 | 0x58ff3c | — |
| block_234 | BlockNode | B234 | 0x58ff40 | — |
| block_235 | BlockNode | B235 | 0x58fba8 | — |
| block_236 | BlockNode | B236 | 0x58ff48 | — |
| block_237 | BlockNode | B237 | 0x5907dc | — |
| block_238 | BlockNode | B238 | 0x58fbb8 | — |
| stmt_0 | StmtNode | load | 0x58fb30 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58fb30 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_4 | StmtNode | store | 0x58fb44 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x58fb44 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x58fb44 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x58fb5c | 5 |
| expr_11 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x58fb64 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x58fb68 | 7 |
| expr_15 | ExprNode | None (ram, 0x58fdac, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x58fb6c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x58fb70 | 9 |
| expr_19 | ExprNode | None (ram, 0x58fbb8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x58fb74 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x58fb74 | 11 |
| expr_23 | ExprNode | None (ram, 0x58fb88, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | call | 0x58fb84 | 12 |
| expr_25 | ExprNode | None (ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x67, 4), (const, 0x0... | — | — |
| stmt_26 | StmtNode | assignment | 0x58fb84 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_28 | StmtNode | load | 0x58fb88 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58fb88 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x58fb88 | 16 |
| expr_33 | ExprNode | (unique, 0x1000081c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58fb88 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000081c, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x58fb90 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x58fb90 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x58fb90 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_42 | StmtNode | store | 0x58fb98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012c9, 8), (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x58fb98 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x58fb98 | 23 |
| expr_47 | ExprNode | (unique, 0x100012c9, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58fb98 | 24 |
| expr_49 | ExprNode | (unique, 0x100012d1, 8) (register, 0x4000, 8), (const, 0x304, 8) | — | — |
| stmt_50 | StmtNode | store | 0x58fb98 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012d1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x58fb9c | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58fb9c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58fba0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c9, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x58fba4 | 29 |
| expr_59 | ExprNode | None (ram, 0x58fe98, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x58fbac | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0xc2040000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x58fbb0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x58fbb4 | 32 |
| expr_65 | ExprNode | None (ram, 0x58ff48, 1) | — | — |
| stmt_66 | StmtNode | store | 0x58fbb8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58fbb8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58fbb8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58fbbc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_74 | StmtNode | return | 0x58fbdc | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58fbdc | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58fbdc | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | return | 0x58fbdc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58fbdc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | return | 0x58fbdc | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58fbdc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000fe5, 4) | — | — |
| stmt_88 | StmtNode | return | 0x58fbdc | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58fbdc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | return | 0x58fbdc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58fbdc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | return | 0x58fbdc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58fbdc | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | return | 0x58fbdc | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58fbdc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_104 | StmtNode | return | 0x58fbdc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58fbdc | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | return | 0x58fbdc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x58fbe4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x58fbe8 | 56 |
| expr_113 | ExprNode | None (ram, 0x58ff54, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x58fbec | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x58fbf0 | 58 |
| expr_117 | ExprNode | None (ram, 0x58ff88, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x58fbf8 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58fbf8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_122 | StmtNode | load | 0x58fc00 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58fc00 | 62 |
| expr_125 | ExprNode | (unique, 0x10000854, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58fc00 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000854, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58fc04 | 64 |
| expr_129 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x58fc0c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_132 | StmtNode | call | 0x58fc10 | 66 |
| expr_133 | ExprNode | (unique, 0x1000154d, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_134 | StmtNode | assignment | 0x58fc10 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 16) (unique, 0x10001551, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x58fc10 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (unique, 0x1000154d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x58fc10 | 69 |
| expr_139 | ExprNode | (unique, 0x10001551, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x58fc14 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x58fc14 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb68, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x58fc14 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_146 | StmtNode | store | 0x58fc18 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x58fc18 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58fc18 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_152 | StmtNode | load | 0x58fc1c | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58fc1c | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x32, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58fc20 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1c9, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x58fc24 | 79 |
| expr_159 | ExprNode | None (ram, 0x5901b0, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x58fc2c | 80 |
| expr_161 | ExprNode | (register, 0x5180, 4) (const, 0xc2040000, 4) | — | — |
| stmt_162 | StmtNode | load | 0x58fc30 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58fc30 | 82 |
| expr_165 | ExprNode | (unique, 0x1000087c, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58fc30 | 83 |
| expr_167 | ExprNode | (unique, 0x10001023, 8) (unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x58fc30 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001023, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58fc40 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x2, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x58fc44 | 86 |
| expr_173 | ExprNode | None (ram, 0x58ffb0, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x58fc48 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x58fc4c | 88 |
| expr_177 | ExprNode | None (ram, 0x590044, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x58fc5c | 89 |
| expr_179 | ExprNode | (register, 0x5160, 4) (const, 0x3f59999a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x58fc60 | 90 |
| expr_181 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x58fc64 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x58fc64 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x399, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x58fc64 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58fc68 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe19999a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x58fc6c | 95 |
| expr_191 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x58fc70 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58fc7c | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x58fc84 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 16) (const, 0x3f800000, 8) | — | — |
| stmt_198 | StmtNode | store | 0x58fc88 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58fc88 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58fc88 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x304, 8) | — | — |
| stmt_204 | StmtNode | call | 0x58fc90 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x58fc90 | 103 |
| expr_207 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100014ad, 16) | — | — |
| stmt_208 | StmtNode | assignment | 0x58fc90 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3cc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58fc90 | 105 |
| expr_211 | ExprNode | (unique, 0x100014ad, 16) (register, 0x5000, 16) | — | — |
| stmt_212 | StmtNode | assignment | 0x58fc98 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (const, 0x3f666666, 4) | — | — |
| stmt_214 | StmtNode | load | 0x58fca0 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58fca0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000089c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58fca0 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000089c, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58fcb0 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0xc0900000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x58fcc0 | 111 |
| expr_223 | ExprNode | None (ram, 0x58fcc4, 1), (unique, 0x1000067d, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x58fcc0 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58fcc0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000067d, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x58fcc4 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x40900000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x58fcc4 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xc0900000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x58fcc4 | 116 |
| expr_233 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x58fcc8 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x58fcc8 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3f666666, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x58fccc | 119 |
| expr_239 | ExprNode | None (ram, 0x58fcd0, 1), (unique, 0x10000680, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x58fccc | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x58fccc | 121 |
| expr_243 | ExprNode | (unique, 0x10000680, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x58fcd0 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | load | 0x58fcd4 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x58fcd4 | 124 |
| expr_249 | ExprNode | (unique, 0x100008ac, 8) (register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x58fcd4 | 125 |
| expr_251 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x100008ac, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x58fcd4 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008b4, 8), (const, 0x3, 8) | — | — |
| stmt_254 | StmtNode | load | 0x58fcdc | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58fcdc | 128 |
| expr_257 | ExprNode | (unique, 0x100008c4, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x60... | — | — |
| stmt_258 | StmtNode | assignment | 0x58fcdc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008c4, 8), (const, 0x40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58fb30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x58fb30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 2 | 0x58fb44 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 3 | 0x58fb44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 4 | 0x58fb44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 5 | 0x58fb5c | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 6 | 0x58fb64 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 7 | 0x58fb68 | if ((register, 0x108, 1)) goto (ram, 0x58fdac, 1) |  | (ram, 0x58fdac, 1), (register, 0x108, 1) | inferred |
| 8 | 0x58fb6c | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 9 | 0x58fb70 | if ((register, 0x108, 1)) goto (ram, 0x58fbb8, 1) |  | (ram, 0x58fbb8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x58fb74 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x58fb74 | if ((unique, 0x31300, 1)) goto (ram, 0x58fb88, 1) |  | (ram, 0x58fb88, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x58fb84 | (ram, 0x587734, 8)((register, 0x4000, 8), (const, 0x67, 4), (const, 0x0, 4)) |  | (ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x67, 4), (const... | inferred |
| 13 | 0x58fb84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 14 | 0x58fb88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x58fb88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x58fb88 | (unique, 0x1000081c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x58fb88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000081c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081c, 8), (const, 0x8, 8) | inferred |
| 18 | 0x58fb90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 19 | 0x58fb90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 20 | 0x58fb90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 21 | 0x58fb98 | *((unique, 0x100012c9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100012c9, 8), (const, 0x3f800000, 4) | exact |
| 22 | 0x58fb98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 23 | 0x58fb98 | (unique, 0x100012c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x100012c9, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 24 | 0x58fb98 | (unique, 0x100012d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0x100012d1, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 25 | 0x58fb98 | *((unique, 0x100012d1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100012d1, 8), (const, 0x3f800000, 4) | exact |
| 26 | 0x58fb9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x58fb9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 28 | 0x58fba0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 29 | 0x58fba4 | if ((register, 0x108, 1)) goto (ram, 0x58fe98, 1) |  | (ram, 0x58fe98, 1), (register, 0x108, 1) | inferred |
| 30 | 0x58fbac | (register, 0x5020, 4) = copy((const, 0xc2040000, 4)) | (register, 0x5020, 4) | (const, 0xc2040000, 4) | inferred |
| 31 | 0x58fbb0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 32 | 0x58fbb4 | branch((ram, 0x58ff48, 1)) |  | (ram, 0x58ff48, 1) | inferred |
| 33 | 0x58fbb8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x58fbb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 35 | 0x58fbb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 36 | 0x58fbbc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 37 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 39 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 40 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((unique, 0x10000fe5, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000fe5, 4) | inferred |
| 44 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 46 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 48 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 50 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 52 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x58fbdc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 54 | 0x58fbdc | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x58fbe4 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 56 | 0x58fbe8 | if ((register, 0x108, 1)) goto (ram, 0x58ff54, 1) |  | (ram, 0x58ff54, 1), (register, 0x108, 1) | inferred |
| 57 | 0x58fbec | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 58 | 0x58fbf0 | if ((register, 0x108, 1)) goto (ram, 0x58ff88, 1) |  | (ram, 0x58ff88, 1), (register, 0x108, 1) | inferred |
| 59 | 0x58fbf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x58fbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 61 | 0x58fc00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x58fc00 | (unique, 0x10000854, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000854, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x58fc00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000854, 8), (const, 0x8, 8) | inferred |
| 64 | 0x58fc04 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 65 | 0x58fc0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 66 | 0x58fc10 | (unique, 0x1000154d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000154d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 67 | 0x58fc10 | (register, 0x5000, 16) = int_zext((unique, 0x10001551, 4)) | (register, 0x5000, 16) | (unique, 0x10001551, 4) | inferred |
| 68 | 0x58fc10 | (register, 0x5000, 4) = cast((unique, 0x1000154d, 4)) | (register, 0x5000, 4) | (unique, 0x1000154d, 4) | inferred |
| 69 | 0x58fc10 | (unique, 0x10001551, 4) = cast((register, 0x5000, 4)) | (unique, 0x10001551, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x58fc14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 71 | 0x58fc14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb68, 4) | inferred |
| 72 | 0x58fc14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 73 | 0x58fc18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x58fc18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6a, 4) | inferred |
| 75 | 0x58fc18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 76 | 0x58fc1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x58fc1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 78 | 0x58fc20 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 79 | 0x58fc24 | if ((register, 0x108, 1)) goto (ram, 0x5901b0, 1) |  | (ram, 0x5901b0, 1), (register, 0x108, 1) | inferred |
| 80 | 0x58fc2c | (register, 0x5180, 4) = copy((const, 0xc2040000, 4)) | (register, 0x5180, 4) | (const, 0xc2040000, 4) | inferred |
| 81 | 0x58fc30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x58fc30 | (unique, 0x1000087c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000087c, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 83 | 0x58fc30 | (unique, 0x10001023, 8) = ptradd((unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10001023, 8) | (unique, 0x1000087c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 84 | 0x58fc30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001023, 8), (const, 0x8, 8) | inferred |
| 85 | 0x58fc40 | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x2, 2) | inferred |
| 86 | 0x58fc44 | if ((register, 0x108, 1)) goto (ram, 0x58ffb0, 1) |  | (ram, 0x58ffb0, 1), (register, 0x108, 1) | inferred |
| 87 | 0x58fc48 | (register, 0x108, 1) = int_equal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 88 | 0x58fc4c | if ((register, 0x108, 1)) goto (ram, 0x590044, 1) |  | (ram, 0x590044, 1), (register, 0x108, 1) | inferred |
| 89 | 0x58fc5c | (register, 0x5160, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5160, 4) | (const, 0x3f59999a, 4) | inferred |
| 90 | 0x58fc60 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 91 | 0x58fc64 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 92 | 0x58fc64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x399, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x399, 4) | inferred |
| 93 | 0x58fc64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 94 | 0x58fc68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 95 | 0x58fc6c | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 96 | 0x58fc70 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5140, 4) | inferred |
| 97 | 0x58fc7c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 98 | 0x58fc84 | (register, 0x5000, 16) = int_zext((const, 0x3f800000, 8)) | (register, 0x5000, 16) | (const, 0x3f800000, 8) | inferred |
| 99 | 0x58fc88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x58fc88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c8, 4) | inferred |
| 101 | 0x58fc88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 102 | 0x58fc90 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 103 | 0x58fc90 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100014ad, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100014ad, 16) | inferred |
| 104 | 0x58fc90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3cc, 4) | inferred |
| 105 | 0x58fc90 | (unique, 0x100014ad, 16) = cast((register, 0x5000, 16)) | (unique, 0x100014ad, 16) | (register, 0x5000, 16) | inferred |
| 106 | 0x58fc98 | (register, 0x50a0, 4) = copy((const, 0x3f666666, 4)) | (register, 0x50a0, 4) | (const, 0x3f666666, 4) | inferred |
| 107 | 0x58fca0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x58fca0 | (unique, 0x1000089c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000089c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x58fca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000089c, 8), (const, 0x8, 8) | inferred |
| 110 | 0x58fcb0 | (register, 0x5040, 4) = copy((const, 0xc0900000, 4)) | (register, 0x5040, 4) | (const, 0xc0900000, 4) | inferred |
| 111 | 0x58fcc0 | if ((unique, 0x1000067d, 1)) goto (ram, 0x58fcc4, 1) |  | (ram, 0x58fcc4, 1), (unique, 0x1000067d, 1) | inferred |
| 112 | 0x58fcc0 | (register, 0x50e0, 4) = copy((const, 0x0, 4)) | (register, 0x50e0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x58fcc0 | (unique, 0x1000067d, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000067d, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 114 | 0x58fcc4 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x40900000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x40900000, 4) | inferred |
| 115 | 0x58fcc4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xc0900000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xc0900000, 4) | inferred |
| 116 | 0x58fcc4 | (register, 0x50e0, 4) = phi((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 117 | 0x58fcc8 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f19999a, 4) | inferred |
| 118 | 0x58fcc8 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 119 | 0x58fccc | if ((unique, 0x10000680, 1)) goto (ram, 0x58fcd0, 1) |  | (ram, 0x58fcd0, 1), (unique, 0x10000680, 1) | inferred |
| 120 | 0x58fccc | (register, 0x5080, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5080, 4) | (const, 0x3fc00000, 4) | inferred |
| 121 | 0x58fccc | (unique, 0x10000680, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x10000680, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 122 | 0x58fcd0 | (register, 0x5080, 4) = phi((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x58fcd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x58fcd4 | (unique, 0x100008ac, 8) = ptradd((register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100008ac, 8) | (register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 125 | 0x58fcd4 | (unique, 0x100008b4, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x28, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100008ac, 8), (const, 0x28, 8) | inferred |
| 126 | 0x58fcd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008b4, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008b4, 8), (const, 0x3, 8) | inferred |
| 127 | 0x58fcdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x58fcdc | (unique, 0x100008c4, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100008c4, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 129 | 0x58fcdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c4, 8), (const, 0x40, 8) | inferred |
| 130 | 0x58fce4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x58fce4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 132 | 0x58fce8 | if ((unique, 0x10000683, 1)) goto (ram, 0x58fcec, 1) |  | (ram, 0x58fcec, 1), (unique, 0x10000683, 1) | inferred |
| 133 | 0x58fce8 | (unique, 0x10000683, 1) = bool_and((register, 0x100, 1), (unique, 0x10000685, 1)) | (unique, 0x10000683, 1) | (register, 0x100, 1), (unique, 0x10000685, 1) | inferred |
| 134 | 0x58fce8 | (unique, 0x10000685, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000685, 1) | (register, 0x100, 1) | inferred |
| 135 | 0x58fce8 | (unique, 0x100012e9, 4) = copy((register, 0x5080, 4)) | (unique, 0x100012e9, 4) | (register, 0x5080, 4) | inferred |
| 136 | 0x58fce8 | (unique, 0x10001489, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10001489, 4) | (register, 0x50e0, 4) | inferred |
| 137 | 0x58fcec | (unique, 0x100012ed, 4) = copy((register, 0x5060, 4)) | (unique, 0x100012ed, 4) | (register, 0x5060, 4) | inferred |
| 138 | 0x58fcec | (unique, 0x1000148d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000148d, 4) | (register, 0x5040, 4) | inferred |
| 139 | 0x58fcf0 | (register, 0x5060, 4) = float_add((unique, 0x10000663, 4), (const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (unique, 0x10000663, 4), (const, 0xc0c00000, 4) | inferred |
| 140 | 0x58fcf0 | (unique, 0x1000018b, 4) = phi((unique, 0x100012e9, 4), (unique, 0x100012ed, 4)) | (unique, 0x1000018b, 4) | (unique, 0x100012e9, 4), (unique, 0x100012ed, 4) | inferred |
| 141 | 0x58fcf0 | (unique, 0x10000663, 4) = phi((unique, 0x10001489, 4), (unique, 0x1000148d, 4)) | (unique, 0x10000663, 4) | (unique, 0x10001489, 4), (unique, 0x1000148d, 4) | inferred |
| 142 | 0x58fcf4 | (register, 0x108, 1) = int_notequal((unique, 0x1000059b, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000059b, 1), (const, 0x0, 1) | inferred |
| 143 | 0x58fcf4 | (unique, 0x1000059b, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x1000059b, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 144 | 0x58fcfc | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x58fcfc | (unique, 0x100008dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008dc, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 146 | 0x58fcfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100008dc, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100008dc, 8), (const, 0x20, 8) | inferred |
| 147 | 0x58fd00 | if ((register, 0x108, 1)) goto (ram, 0x58fd04, 1) |  | (ram, 0x58fd04, 1), (register, 0x108, 1) | inferred |
| 148 | 0x58fd00 | (unique, 0x100012f1, 4) = copy((unique, 0x10000663, 4)) | (unique, 0x100012f1, 4) | (unique, 0x10000663, 4) | inferred |
| 149 | 0x58fd00 | (unique, 0x100012f5, 4) = copy((register, 0x5060, 4)) | (unique, 0x100012f5, 4) | (register, 0x5060, 4) | inferred |
| 150 | 0x58fd04 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 151 | 0x58fd04 | (unique, 0x1000019f, 4) = phi((unique, 0x100012f1, 4), (unique, 0x100012f5, 4)) | (unique, 0x1000019f, 4) | (unique, 0x100012f1, 4), (unique, 0x100012f5, 4) | inferred |
| 152 | 0x58fd08 | (register, 0x5060, 4) = float_add((unique, 0x1000019f, 4), (const, 0x40c00000, 4)) | (register, 0x5060, 4) | (unique, 0x1000019f, 4), (const, 0x40c00000, 4) | inferred |
| 153 | 0x58fd0c | if ((register, 0x108, 1)) goto (ram, 0x58fd10, 1) |  | (ram, 0x58fd10, 1), (register, 0x108, 1) | inferred |
| 154 | 0x58fd0c | (unique, 0x100012f9, 4) = copy((unique, 0x1000019f, 4)) | (unique, 0x100012f9, 4) | (unique, 0x1000019f, 4) | inferred |
| 155 | 0x58fd0c | (unique, 0x100012fd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100012fd, 4) | (register, 0x5060, 4) | inferred |
| 156 | 0x58fd10 | (unique, 0x100001a3, 4) = phi((unique, 0x100012f9, 4), (unique, 0x100012fd, 4)) | (unique, 0x100001a3, 4) | (unique, 0x100012f9, 4), (unique, 0x100012fd, 4) | inferred |
| 157 | 0x58fd1c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x3f7d70a4, 4) | inferred |
| 158 | 0x58fd1c | if ((unique, 0x2800, 1)) goto (ram, 0x58fd44, 1) |  | (ram, 0x58fd44, 1), (unique, 0x2800, 1) | inferred |
| 159 | 0x58fd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x58fd20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 161 | 0x58fd24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 162 | 0x58fd28 | if ((register, 0x108, 1)) goto (ram, 0x58fd44, 1) |  | (ram, 0x58fd44, 1), (register, 0x108, 1) | inferred |
| 163 | 0x58fd3c | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5020, 4), (const, 0x5, 2), (unique, 0x100007ec, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5020, 4), (const, 0x5, 2), (unique... | inferred |
| 164 | 0x58fd3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c2, 4) | inferred |
| 165 | 0x58fd3c | (unique, 0x100007ec, 8) = ptrsub((const, 0x0, 8), (const, 0x985298, 8)) | (unique, 0x100007ec, 8) | (const, 0x0, 8), (const, 0x985298, 8) | inferred |
| 166 | 0x58fd44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x58fd44 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x58fd44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 169 | 0x58fd44 | (unique, 0x100008f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100008f4, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 170 | 0x58fd44 | (unique, 0x1000104b, 8) = ptradd((unique, 0x100008f4, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000104b, 8) | (unique, 0x100008f4, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 171 | 0x58fd44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000104b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000104b, 8), (const, 0x8, 8) | inferred |
| 172 | 0x58fd48 | (register, 0x51c0, 4) = copy((const, 0x41200000, 4)) | (register, 0x51c0, 4) | (const, 0x41200000, 4) | inferred |
| 173 | 0x58fd4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x58fd4c | if ((unique, 0x31600, 1)) goto (ram, 0x58fd88, 1) |  | (ram, 0x58fd88, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x58fd50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x58fd50 | (unique, 0x10000904, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000904, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x58fd50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000904, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000904, 8), (const, 0x8, 8) | inferred |
| 178 | 0x58fd58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x58fd58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 180 | 0x58fd60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x58fd60 | (unique, 0x1000091c, 8) = ptradd((register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000091c, 8) | (register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 182 | 0x58fd60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000091c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000091c, 8), (const, 0x28, 8) | inferred |
| 183 | 0x58fd64 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 184 | 0x58fd64 | (register, 0x5000, 4) = float_add((unique, 0x100001a3, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x100001a3, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x58fd68 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x58fd6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 187 | 0x58fd70 | (register, 0x5020, 4) = float_mult((unique, 0x1000018b, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (unique, 0x1000018b, 4), (const, 0x3f333333, 4) | inferred |
| 188 | 0x58fd74 | (unique, 0x7e500, 8) = int_and((unique, 0x100014bd, 8), (const, 0x40000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x100014bd, 8), (const, 0x40000000, 8) | inferred |
| 189 | 0x58fd74 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x58fd74 | (unique, 0x100014bd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100014bd, 8) | (register, 0x4048, 8) | inferred |
| 191 | 0x58fd78 | if ((register, 0x108, 1)) goto (ram, 0x58fd7c, 1) |  | (ram, 0x58fd7c, 1), (register, 0x108, 1) | inferred |
| 192 | 0x58fd78 | (unique, 0x10001301, 4) = copy((unique, 0x1000018b, 4)) | (unique, 0x10001301, 4) | (unique, 0x1000018b, 4) | inferred |
| 193 | 0x58fd78 | (unique, 0x10001305, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001305, 4) | (register, 0x5020, 4) | inferred |
| 194 | 0x58fd7c | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x58fd7c | (register, 0x5020, 4) = phi((unique, 0x10001301, 4), (unique, 0x10001305, 4)) | (register, 0x5020, 4) | (unique, 0x10001301, 4), (unique, 0x10001305, 4) | inferred |
| 196 | 0x58fd80 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 197 | 0x58fd80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50a, 4) | inferred |
| 198 | 0x58fd80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 199 | 0x58fd84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 200 | 0x58fd84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50c, 4) | inferred |
| 201 | 0x58fd84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 202 | 0x58fd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x58fd88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 204 | 0x58fd88 | (unique, 0x1000093c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000093c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x58fd88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000093c, 8), (const, 0x8, 8) | inferred |
| 206 | 0x58fd8c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 207 | 0x58fd8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x511, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x511, 4) | inferred |
| 208 | 0x58fd8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 209 | 0x58fd90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x58fd90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 211 | 0x58fd94 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 212 | 0x58fd98 | if ((register, 0x108, 1)) goto (ram, 0x59006c, 1) |  | (ram, 0x59006c, 1), (register, 0x108, 1) | inferred |
| 213 | 0x58fda0 | (register, 0x5100, 4) = copy((const, 0xc2040000, 4)) | (register, 0x5100, 4) | (const, 0xc2040000, 4) | inferred |
| 214 | 0x58fda4 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 215 | 0x58fda8 | branch((ram, 0x5901a0, 1)) |  | (ram, 0x5901a0, 1) | inferred |
| 216 | 0x58fdac | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 217 | 0x58fdac | if ((unique, 0x31300, 1)) goto (ram, 0x58fdc0, 1) |  | (ram, 0x58fdc0, 1), (unique, 0x31300, 1) | inferred |
| 218 | 0x58fdbc | (ram, 0x587734, 8)((register, 0x4000, 8), (const, 0x67, 4), (const, 0x0, 4)) |  | (ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x67, 4), (const... | inferred |
| 219 | 0x58fdbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 220 | 0x58fdc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 221 | 0x58fdc8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 222 | 0x58fdc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 223 | 0x58fdc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 224 | 0x58fde0 | (register, 0x5080, 4) = float_add((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 225 | 0x58fde4 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x3f59999a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f59999a, 4) | inferred |
| 226 | 0x58fdec | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 227 | 0x58fdf4 | *((unique, 0x100012d9, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100012d9, 8), (const, 0x3f800000, 4) | exact |
| 228 | 0x58fdf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27d, 4) | inferred |
| 229 | 0x58fdf4 | (unique, 0x100012d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x100012d9, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 230 | 0x58fdf4 | (unique, 0x100012e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0x100012e1, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 231 | 0x58fdf4 | *((unique, 0x100012e1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100012e1, 8), (const, 0x3f800000, 4) | exact |
| 232 | 0x58fe04 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 233 | 0x58fe08 | (register, 0x50e0, 4) = copy((const, 0x3f666666, 4)) | (register, 0x50e0, 4) | (const, 0x3f666666, 4) | inferred |
| 234 | 0x58fe14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x58fe14 | (unique, 0x1000096c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x58fe14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000096c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000096c, 8), (const, 0x8, 8) | inferred |
| 237 | 0x58fe1c | (register, 0x5040, 4) = copy((const, 0xc0900000, 4)) | (register, 0x5040, 4) | (const, 0xc0900000, 4) | inferred |
| 238 | 0x58fe2c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40900000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40900000, 4) | inferred |
| 239 | 0x58fe2c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0900000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0900000, 4) | inferred |
| 240 | 0x58fe30 | if ((unique, 0x1000069a, 1)) goto (ram, 0x58fe34, 1) |  | (ram, 0x58fe34, 1), (unique, 0x1000069a, 1) | inferred |
| 241 | 0x58fe30 | (register, 0x50a0, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x50a0, 4) | (const, 0x3fc00000, 4) | inferred |
| 242 | 0x58fe30 | (unique, 0x1000069a, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000069a, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 243 | 0x58fe38 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x58fe3c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x58fe3c | (unique, 0x10000667, 4) = phi((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x10000667, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 246 | 0x58fe40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x58fe40 | (unique, 0x1000097c, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000097c, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 248 | 0x58fe40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000097c, 8), (const, 0x28, 8) | inferred |
| 249 | 0x58fe44 | if ((unique, 0x1000069d, 1)) goto (ram, 0x58fe48, 1) |  | (ram, 0x58fe48, 1), (unique, 0x1000069d, 1) | inferred |
| 250 | 0x58fe44 | (unique, 0x1000069d, 1) = bool_and((register, 0x100, 1), (unique, 0x1000069f, 1)) | (unique, 0x1000069d, 1) | (register, 0x100, 1), (unique, 0x1000069f, 1) | inferred |
| 251 | 0x58fe44 | (unique, 0x1000069f, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x1000069f, 1) | (register, 0x100, 1) | inferred |
| 252 | 0x58fe44 | (unique, 0x10001459, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001459, 4) | (register, 0x5040, 4) | inferred |
| 253 | 0x58fe44 | (unique, 0x1000145d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000145d, 4) | (register, 0x5000, 4) | inferred |
| 254 | 0x58fe48 | (unique, 0x100005a1, 4) = phi((unique, 0x10001459, 4), (unique, 0x1000145d, 4)) | (unique, 0x100005a1, 4) | (unique, 0x10001459, 4), (unique, 0x1000145d, 4) | inferred |
| 255 | 0x58fe4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x58fe4c | (unique, 0x1000098c, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x1000098c, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 257 | 0x58fe4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000098c, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098c, 8), (const, 0x40, 8) | inferred |
| 258 | 0x58fe50 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3f19999a, 4) | inferred |
| 259 | 0x58fe50 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f666666, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f666666, 4) | inferred |
| 260 | 0x58fe58 | if ((unique, 0x100006a0, 1)) goto (ram, 0x58fe5c, 1) |  | (ram, 0x58fe5c, 1), (unique, 0x100006a0, 1) | inferred |
| 261 | 0x58fe58 | (unique, 0x100006a0, 1) = bool_and((register, 0x100, 1), (unique, 0x100006a2, 1)) | (unique, 0x100006a0, 1) | (register, 0x100, 1), (unique, 0x100006a2, 1) | inferred |
| 262 | 0x58fe58 | (unique, 0x100006a2, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100006a2, 1) | (register, 0x100, 1) | inferred |
| 263 | 0x58fe58 | (unique, 0x10001309, 4) = copy((unique, 0x10000667, 4)) | (unique, 0x10001309, 4) | (unique, 0x10000667, 4) | inferred |
| 264 | 0x58fe58 | (unique, 0x1000130d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000130d, 4) | (register, 0x5060, 4) | inferred |
| 265 | 0x58fe5c | (unique, 0x7e500, 8) = int_and((unique, 0x10001585, 8), (const, 0x40000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x10001585, 8), (const, 0x40000000, 8) | inferred |
| 266 | 0x58fe5c | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 267 | 0x58fe5c | (unique, 0x100001fb, 4) = phi((unique, 0x10001309, 4), (unique, 0x1000130d, 4)) | (unique, 0x100001fb, 4) | (unique, 0x10001309, 4), (unique, 0x1000130d, 4) | inferred |
| 268 | 0x58fe5c | (unique, 0x10001585, 8) = cast((register, 0x4048, 8)) | (unique, 0x10001585, 8) | (register, 0x4048, 8) | inferred |
| 269 | 0x58fe60 | (register, 0x5080, 4) = float_add((unique, 0x100005a1, 4), (const, 0xc0c00000, 4)) | (register, 0x5080, 4) | (unique, 0x100005a1, 4), (const, 0xc0c00000, 4) | inferred |
| 270 | 0x58fe64 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 271 | 0x58fe64 | (unique, 0x1000099c, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000099c, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 272 | 0x58fe64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000099c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000099c, 8), (const, 0x20, 8) | inferred |
| 273 | 0x58fe6c | (register, 0x5040, 4) = float_mult((unique, 0x100001fb, 4), (const, 0x3f333333, 4)) | (register, 0x5040, 4) | (unique, 0x100001fb, 4), (const, 0x3f333333, 4) | inferred |
| 274 | 0x58fe70 | if ((register, 0x108, 1)) goto (ram, 0x58fe74, 1) |  | (ram, 0x58fe74, 1), (register, 0x108, 1) | inferred |
| 275 | 0x58fe70 | (unique, 0x10001479, 4) = copy((unique, 0x100001fb, 4)) | (unique, 0x10001479, 4) | (unique, 0x100001fb, 4) | inferred |
| 276 | 0x58fe70 | (unique, 0x10001491, 4) = copy((unique, 0x100005a1, 4)) | (unique, 0x10001491, 4) | (unique, 0x100005a1, 4) | inferred |
| 277 | 0x58fe74 | (unique, 0x1000147d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000147d, 4) | (register, 0x5040, 4) | inferred |
| 278 | 0x58fe74 | (unique, 0x10001495, 4) = copy((register, 0x5080, 4)) | (unique, 0x10001495, 4) | (register, 0x5080, 4) | inferred |
| 279 | 0x58fe78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 280 | 0x58fe78 | (unique, 0x1000061d, 4) = phi((unique, 0x10001479, 4), (unique, 0x1000147d, 4)) | (unique, 0x1000061d, 4) | (unique, 0x10001479, 4), (unique, 0x1000147d, 4) | inferred |
| 281 | 0x58fe78 | (unique, 0x1000066b, 4) = phi((unique, 0x10001491, 4), (unique, 0x10001495, 4)) | (unique, 0x1000066b, 4) | (unique, 0x10001491, 4), (unique, 0x10001495, 4) | inferred |
| 282 | 0x58fe7c | (register, 0x5040, 4) = float_add((unique, 0x1000066b, 4), (const, 0x40c00000, 4)) | (register, 0x5040, 4) | (unique, 0x1000066b, 4), (const, 0x40c00000, 4) | inferred |
| 283 | 0x58fe80 | if ((register, 0x108, 1)) goto (ram, 0x58fe84, 1) |  | (ram, 0x58fe84, 1), (register, 0x108, 1) | inferred |
| 284 | 0x58fe80 | (unique, 0x10001311, 4) = copy((unique, 0x1000066b, 4)) | (unique, 0x10001311, 4) | (unique, 0x1000066b, 4) | inferred |
| 285 | 0x58fe80 | (unique, 0x10001315, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001315, 4) | (register, 0x5040, 4) | inferred |
| 286 | 0x58fe84 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 287 | 0x58fe84 | (register, 0x5040, 4) = phi((unique, 0x10001311, 4), (unique, 0x10001315, 4)) | (register, 0x5040, 4) | (unique, 0x10001311, 4), (unique, 0x10001315, 4) | inferred |
| 288 | 0x58fe88 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x58fe8c | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 290 | 0x58fe94 | branch((ram, 0x5907dc, 1)) |  | (ram, 0x5907dc, 1) | inferred |
| 291 | 0x58feac | (register, 0x5080, 4) = float_div((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 292 | 0x58feb4 | (register, 0x50a0, 4) = copy((const, 0x3f99999a, 4)) | (register, 0x50a0, 4) | (const, 0x3f99999a, 4) | inferred |
| 293 | 0x58feb8 | (register, 0x50c0, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x50c0, 4) | (const, 0x3f59999a, 4) | inferred |
| 294 | 0x58febc | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 295 | 0x58fecc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 296 | 0x58fed8 | (register, 0x5040, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5040, 4) | (const, 0xc0400000, 4) | inferred |
| 297 | 0x58fee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x58fee8 | (unique, 0x100009ac, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x100009ac, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 299 | 0x58fee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100009ac, 8), (const, 0x28, 8) | inferred |
| 300 | 0x58feec | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40400000, 4) | inferred |
| 301 | 0x58feec | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0400000, 4) | inferred |
| 302 | 0x58fef0 | if ((unique, 0x100006a7, 1)) goto (ram, 0x58fef4, 1) |  | (ram, 0x58fef4, 1), (unique, 0x100006a7, 1) | inferred |
| 303 | 0x58fef0 | (unique, 0x100006a7, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x100006a7, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 304 | 0x58fef0 | (unique, 0x10001499, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10001499, 4) | (register, 0x50c0, 4) | inferred |
| 305 | 0x58fef8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 306 | 0x58fef8 | (unique, 0x1000149d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000149d, 4) | (register, 0x50a0, 4) | inferred |
| 307 | 0x58fefc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 308 | 0x58fefc | (unique, 0x1000066f, 4) = phi((unique, 0x10001499, 4), (unique, 0x1000149d, 4)) | (unique, 0x1000066f, 4) | (unique, 0x10001499, 4), (unique, 0x1000149d, 4) | inferred |
| 309 | 0x58ff00 | if ((unique, 0x100006aa, 1)) goto (ram, 0x58ff04, 1) |  | (ram, 0x58ff04, 1), (unique, 0x100006aa, 1) | inferred |
| 310 | 0x58ff00 | (unique, 0x100006aa, 1) = bool_and((register, 0x100, 1), (unique, 0x100006ac, 1)) | (unique, 0x100006aa, 1) | (register, 0x100, 1), (unique, 0x100006ac, 1) | inferred |
| 311 | 0x58ff00 | (unique, 0x100006ac, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100006ac, 1) | (register, 0x100, 1) | inferred |
| 312 | 0x58ff00 | (unique, 0x10001461, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001461, 4) | (register, 0x5040, 4) | inferred |
| 313 | 0x58ff00 | (unique, 0x10001465, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001465, 4) | (register, 0x5000, 4) | inferred |
| 314 | 0x58ff04 | (unique, 0x100005ae, 4) = phi((unique, 0x10001461, 4), (unique, 0x10001465, 4)) | (unique, 0x100005ae, 4) | (unique, 0x10001461, 4), (unique, 0x10001465, 4) | inferred |
| 315 | 0x58ff08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x58ff08 | (unique, 0x100009bc, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)) | (unique, 0x100009bc, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8) | inferred |
| 317 | 0x58ff08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009bc, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100009bc, 8), (const, 0x40, 8) | inferred |
| 318 | 0x58ff0c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3eb33334, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3eb33334, 4) | inferred |
| 319 | 0x58ff0c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3f59999a, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3f59999a, 4) | inferred |
| 320 | 0x58ff14 | if ((unique, 0x100006ad, 1)) goto (ram, 0x58ff18, 1) |  | (ram, 0x58ff18, 1), (unique, 0x100006ad, 1) | inferred |
| 321 | 0x58ff14 | (unique, 0x100006ad, 1) = bool_and((register, 0x100, 1), (unique, 0x100006af, 1)) | (unique, 0x100006ad, 1) | (register, 0x100, 1), (unique, 0x100006af, 1) | inferred |
| 322 | 0x58ff14 | (unique, 0x100006af, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100006af, 1) | (register, 0x100, 1) | inferred |
| 323 | 0x58ff14 | (unique, 0x10001319, 4) = copy((unique, 0x1000066f, 4)) | (unique, 0x10001319, 4) | (unique, 0x1000066f, 4) | inferred |
| 324 | 0x58ff14 | (unique, 0x1000131d, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000131d, 4) | (register, 0x5060, 4) | inferred |
| 325 | 0x58ff18 | (unique, 0x7e500, 8) = int_and((unique, 0x1000158d, 8), (const, 0x40000000, 8)) | (unique, 0x7e500, 8) | (unique, 0x1000158d, 8), (const, 0x40000000, 8) | inferred |
| 326 | 0x58ff18 | (register, 0x108, 1) = int_notequal((unique, 0x7e500, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7e500, 8), (const, 0x0, 8) | inferred |
| 327 | 0x58ff18 | (unique, 0x10000235, 4) = phi((unique, 0x10001319, 4), (unique, 0x1000131d, 4)) | (unique, 0x10000235, 4) | (unique, 0x10001319, 4), (unique, 0x1000131d, 4) | inferred |
| 328 | 0x58ff18 | (unique, 0x1000158d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000158d, 8) | (register, 0x4048, 8) | inferred |
| 329 | 0x58ff1c | (register, 0x5080, 4) = float_add((unique, 0x100005ae, 4), (const, 0xc0c00000, 4)) | (register, 0x5080, 4) | (unique, 0x100005ae, 4), (const, 0xc0c00000, 4) | inferred |
| 330 | 0x58ff20 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x58ff20 | (unique, 0x100009cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100009cc, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 332 | 0x58ff20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100009cc, 8), (const, 0x20, 8) | inferred |
| 333 | 0x58ff28 | (register, 0x5040, 4) = float_mult((unique, 0x10000235, 4), (const, 0x3f333333, 4)) | (register, 0x5040, 4) | (unique, 0x10000235, 4), (const, 0x3f333333, 4) | inferred |
| 334 | 0x58ff2c | if ((register, 0x108, 1)) goto (ram, 0x58ff30, 1) |  | (ram, 0x58ff30, 1), (register, 0x108, 1) | inferred |
| 335 | 0x58ff2c | (unique, 0x10001481, 4) = copy((unique, 0x10000235, 4)) | (unique, 0x10001481, 4) | (unique, 0x10000235, 4) | inferred |
| 336 | 0x58ff2c | (unique, 0x100014a1, 4) = copy((unique, 0x100005ae, 4)) | (unique, 0x100014a1, 4) | (unique, 0x100005ae, 4) | inferred |
| 337 | 0x58ff30 | (unique, 0x10001485, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001485, 4) | (register, 0x5040, 4) | inferred |
| 338 | 0x58ff30 | (unique, 0x100014a5, 4) = copy((register, 0x5080, 4)) | (unique, 0x100014a5, 4) | (register, 0x5080, 4) | inferred |
| 339 | 0x58ff34 | (register, 0x5040, 4) = float_add((unique, 0x10000673, 4), (const, 0x40c00000, 4)) | (register, 0x5040, 4) | (unique, 0x10000673, 4), (const, 0x40c00000, 4) | inferred |
| 340 | 0x58ff34 | (unique, 0x10000627, 4) = phi((unique, 0x10001481, 4), (unique, 0x10001485, 4)) | (unique, 0x10000627, 4) | (unique, 0x10001481, 4), (unique, 0x10001485, 4) | inferred |
| 341 | 0x58ff34 | (unique, 0x10000673, 4) = phi((unique, 0x100014a1, 4), (unique, 0x100014a5, 4)) | (unique, 0x10000673, 4) | (unique, 0x100014a1, 4), (unique, 0x100014a5, 4) | inferred |
| 342 | 0x58ff38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 343 | 0x58ff3c | if ((register, 0x108, 1)) goto (ram, 0x58ff40, 1) |  | (ram, 0x58ff40, 1), (register, 0x108, 1) | inferred |
| 344 | 0x58ff3c | (unique, 0x10001321, 4) = copy((unique, 0x10000673, 4)) | (unique, 0x10001321, 4) | (unique, 0x10000673, 4) | inferred |
| 345 | 0x58ff3c | (unique, 0x10001325, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001325, 4) | (register, 0x5040, 4) | inferred |
| 346 | 0x58ff40 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 347 | 0x58ff40 | (register, 0x5040, 4) = phi((unique, 0x10001321, 4), (unique, 0x10001325, 4)) | (register, 0x5040, 4) | (unique, 0x10001321, 4), (unique, 0x10001325, 4) | inferred |
| 348 | 0x58ff44 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x58ff48 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 350 | 0x58ff48 | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 351 | 0x58ff48 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000627, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000627, 4) | inferred |
| 352 | 0x58ff50 | branch((ram, 0x5907dc, 1)) |  | (ram, 0x5907dc, 1) | inferred |
| 353 | 0x58ff54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x58ff54 | (unique, 0x100009dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x58ff54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100009dc, 8), (const, 0x8, 8) | inferred |
| 356 | 0x58ff5c | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 357 | 0x58ff5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf67, 4) | inferred |
| 358 | 0x58ff5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 359 | 0x58ff60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 360 | 0x58ff60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6a, 4) | inferred |
| 361 | 0x58ff60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 362 | 0x58ff64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 363 | 0x58ff64 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x32, 8) | inferred |
| 364 | 0x58ff68 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1c9, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1c9, 2) | inferred |
| 365 | 0x58ff6c | if ((register, 0x108, 1)) goto (ram, 0x5903bc, 1) |  | (ram, 0x5903bc, 1), (register, 0x108, 1) | inferred |
| 366 | 0x58ff74 | (register, 0x5120, 4) = copy((const, 0xc2040000, 4)) | (register, 0x5120, 4) | (const, 0xc2040000, 4) | inferred |
| 367 | 0x58ff78 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 368 | 0x58ff7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x58ff7c | (unique, 0x10000a04, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a04, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 370 | 0x58ff7c | (unique, 0x1000108b, 8) = ptradd((unique, 0x10000a04, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000108b, 8) | (unique, 0x10000a04, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 371 | 0x58ff7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000108b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000108b, 8), (const, 0x8, 8) | inferred |
| 372 | 0x58ff88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x58ff88 | (unique, 0x10000a14, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a14, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 374 | 0x58ff88 | (unique, 0x1000109b, 8) = ptradd((unique, 0x10000a14, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000109b, 8) | (unique, 0x10000a14, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 375 | 0x58ff88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000109b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000109b, 8), (const, 0x8, 8) | inferred |
| 376 | 0x58ff8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 377 | 0x58ff8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf52, 4) | inferred |
| 378 | 0x58ff8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 379 | 0x58ff90 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x58ff90 | if ((unique, 0x31600, 1)) goto (ram, 0x590398, 1) |  | (ram, 0x590398, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x58ff9c | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 382 | 0x58ff9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf59, 4) | inferred |
| 383 | 0x58ffa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x58ffa0 | (unique, 0x10000a2c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a2c, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 385 | 0x58ffa0 | (unique, 0x100010ab, 8) = ptradd((unique, 0x10000a2c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100010ab, 8) | (unique, 0x10000a2c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 386 | 0x58ffa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010ab, 8), (const, 0x8, 8) | inferred |
| 387 | 0x58ffa4 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x58ffa4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5d, 4) | inferred |
| 389 | 0x58ffa8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 390 | 0x58ffa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf60, 4) | inferred |
| 391 | 0x58ffa8 | (unique, 0x10000a3c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 392 | 0x58ffa8 | (unique, 0x100010bb, 8) = ptradd((unique, 0x10000a3c, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100010bb, 8) | (unique, 0x10000a3c, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 393 | 0x58ffa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010bb, 8), (const, 0x8, 8) | inferred |
| 394 | 0x58ffac | branch((ram, 0x590398, 1)) |  | (ram, 0x590398, 1) | inferred |
| 395 | 0x58ffc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x58ffc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 397 | 0x58ffc8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0xbe19999a, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xbe19999a, 4) | inferred |
| 398 | 0x58ffcc | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 399 | 0x58ffd4 | (register, 0x5160, 4) = float_div((register, 0x5060, 4), (const, 0x3f59999a, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (const, 0x3f59999a, 4) | inferred |
| 400 | 0x58ffd8 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 401 | 0x58ffd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x728, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x728, 4) | inferred |
| 402 | 0x58ffd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 403 | 0x58ffe0 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5160, 4) | inferred |
| 404 | 0x58fff0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 405 | 0x58fff8 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 406 | 0x58fffc | (register, 0x5020, 4) = copy((const, 0xc0900000, 4)) | (register, 0x5020, 4) | (const, 0xc0900000, 4) | inferred |
| 407 | 0x590004 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 408 | 0x590010 | (unique, 0x100014d5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100014d5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 409 | 0x590010 | (register, 0x5000, 4) = cast((unique, 0x100014d5, 4)) | (register, 0x5000, 4) | (unique, 0x100014d5, 4) | inferred |
| 410 | 0x590014 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x40900000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x40900000, 4) | inferred |
| 411 | 0x590014 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xc0900000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xc0900000, 4) | inferred |
| 412 | 0x590018 | if ((unique, 0x100006b5, 1)) goto (ram, 0x59001c, 1) |  | (ram, 0x59001c, 1), (unique, 0x100006b5, 1) | inferred |
| 413 | 0x590018 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 414 | 0x590018 | (unique, 0x100006b5, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x100006b5, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 415 | 0x59001c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x590020 | if ((unique, 0x100006b8, 1)) goto (ram, 0x590024, 1) |  | (ram, 0x590024, 1), (unique, 0x100006b8, 1) | inferred |
| 417 | 0x590020 | (unique, 0x100006b8, 1) = bool_and((register, 0x100, 1), (unique, 0x100006ba, 1)) | (unique, 0x100006b8, 1) | (register, 0x100, 1), (unique, 0x100006ba, 1) | inferred |
| 418 | 0x590020 | (unique, 0x100006ba, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100006ba, 1) | (register, 0x100, 1) | inferred |
| 419 | 0x590020 | (unique, 0x10001329, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001329, 4) | (register, 0x5020, 4) | inferred |
| 420 | 0x590020 | (unique, 0x1000132d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000132d, 4) | (register, 0x5040, 4) | inferred |
| 421 | 0x590024 | (unique, 0x10000267, 4) = phi((unique, 0x10001329, 4), (unique, 0x1000132d, 4)) | (unique, 0x10000267, 4) | (unique, 0x10001329, 4), (unique, 0x1000132d, 4) | inferred |
| 422 | 0x590030 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 423 | 0x590030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a6, 4) | inferred |
| 424 | 0x590030 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 425 | 0x590038 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f7d70a4, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f7d70a4, 4) | inferred |
| 426 | 0x590038 | if ((unique, 0x2b00, 1)) goto (ram, 0x590588, 1) |  | (ram, 0x590588, 1), (unique, 0x2b00, 1) | inferred |
| 427 | 0x59003c | (unique, 0x1000074b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000074b, 1) | (const, 0x0, 1) | inferred |
| 428 | 0x590040 | branch((ram, 0x5905b8, 1)) |  | (ram, 0x5905b8, 1) | inferred |
| 429 | 0x590044 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x590044 | (unique, 0x10000a64, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a64, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 431 | 0x590044 | (unique, 0x100010cb, 8) = ptradd((unique, 0x10000a64, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100010cb, 8) | (unique, 0x10000a64, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 432 | 0x590044 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010cb, 8), (const, 0x8, 8) | inferred |
| 433 | 0x590048 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 434 | 0x590048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6db, 4) | inferred |
| 435 | 0x590048 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 436 | 0x59004c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x59004c | if ((unique, 0x31600, 1)) goto (ram, 0x5906e8, 1) |  | (ram, 0x5906e8, 1), (unique, 0x31600, 1) | inferred |
| 438 | 0x590058 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 439 | 0x590058 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e2, 4) | inferred |
| 440 | 0x59005c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x59005c | (unique, 0x10000a7c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a7c, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 442 | 0x59005c | (unique, 0x100010db, 8) = ptradd((unique, 0x10000a7c, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100010db, 8) | (unique, 0x10000a7c, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 443 | 0x59005c | (unique, 0xc200, 8) = ptrsub((unique, 0x100010db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010db, 8), (const, 0x8, 8) | inferred |
| 444 | 0x590060 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 445 | 0x590060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e6, 4) | inferred |
| 446 | 0x590064 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 447 | 0x590064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e9, 4) | inferred |
| 448 | 0x590064 | (unique, 0x10000a8c, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000a8c, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 449 | 0x590064 | (unique, 0x100010eb, 8) = ptradd((unique, 0x10000a8c, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100010eb, 8) | (unique, 0x10000a8c, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 450 | 0x590064 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010eb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100010eb, 8), (const, 0x8, 8) | inferred |
| 451 | 0x590068 | branch((ram, 0x5906e8, 1)) |  | (ram, 0x5906e8, 1) | inferred |
| 452 | 0x590074 | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 453 | 0x590078 | (register, 0x5000, 16) = int_zext((const, 0x0, 8)) | (register, 0x5000, 16) | (const, 0x0, 8) | inferred |
| 454 | 0x59007c | (register, 0x5040, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5040, 4) | (const, 0xc0400000, 4) | inferred |
| 455 | 0x590080 | (register, 0x5140, 4) = float_div((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 456 | 0x590084 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5140, 4) | inferred |
| 457 | 0x590090 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 458 | 0x59009c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 459 | 0x59009c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 460 | 0x5900a8 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x40400000, 4) | inferred |
| 461 | 0x5900a8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0400000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0400000, 4) | inferred |
| 462 | 0x5900ac | if ((unique, 0x100006d5, 1)) goto (ram, 0x5900b0, 1) |  | (ram, 0x5900b0, 1), (unique, 0x100006d5, 1) | inferred |
| 463 | 0x5900ac | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 464 | 0x5900ac | (unique, 0x100006d5, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x100006d5, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 465 | 0x5900b0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 466 | 0x5900b4 | if ((unique, 0x100006d8, 1)) goto (ram, 0x5900b8, 1) |  | (ram, 0x5900b8, 1), (unique, 0x100006d8, 1) | inferred |
| 467 | 0x5900b4 | (unique, 0x100006d8, 1) = bool_and((register, 0x100, 1), (unique, 0x100006da, 1)) | (unique, 0x100006d8, 1) | (register, 0x100, 1), (unique, 0x100006da, 1) | inferred |
| 468 | 0x5900b4 | (unique, 0x100006da, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x100006da, 1) | (register, 0x100, 1) | inferred |
| 469 | 0x5900b4 | (unique, 0x10001331, 4) = copy((register, 0x5040, 4)) | (unique, 0x10001331, 4) | (register, 0x5040, 4) | inferred |
| 470 | 0x5900b4 | (unique, 0x10001335, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001335, 4) | (register, 0x5020, 4) | inferred |
| 471 | 0x5900b8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 472 | 0x5900b8 | (unique, 0x10000293, 4) = phi((unique, 0x10001331, 4), (unique, 0x10001335, 4)) | (unique, 0x10000293, 4) | (unique, 0x10001331, 4), (unique, 0x10001335, 4) | inferred |
| 473 | 0x5900bc | if ((register, 0x108, 1)) goto (ram, 0x5900d8, 1) |  | (ram, 0x5900d8, 1), (register, 0x108, 1) | inferred |
| 474 | 0x5900d0 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((const, 0x0, 4), (const, 0x5, 2), (unique, 0x1000079c, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (const, 0x0, 4), (const, 0x5, 2), (unique, 0x10... | inferred |
| 475 | 0x5900d0 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x5c5, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x5c5, 4) | inferred |
| 476 | 0x5900d0 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 477 | 0x5900d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c5, 4) | inferred |
| 478 | 0x5900d0 | (unique, 0x1000079c, 8) = ptrsub((const, 0x0, 8), (const, 0x985220, 8)) | (unique, 0x1000079c, 8) | (const, 0x0, 8), (const, 0x985220, 8) | inferred |
| 479 | 0x5900d0 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 480 | 0x5900d4 | (register, 0x51c0, 4) = copy((const, 0x41a00000, 4)) | (register, 0x51c0, 4) | (const, 0x41a00000, 4) | inferred |
| 481 | 0x5900d8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 482 | 0x5900d8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100014c5, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100014c5, 16) | inferred |
| 483 | 0x5900d8 | (register, 0x5000, 16) = phi((register, 0x5000, 16), (register, 0x5000, 16)) | (register, 0x5000, 16) | (register, 0x5000, 16), (register, 0x5000, 16) | inferred |
| 484 | 0x5900d8 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 485 | 0x5900d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5cc, 4) | inferred |
| 486 | 0x5900d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 487 | 0x5900d8 | (unique, 0x100014c5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100014c5, 16) | (register, 0x5000, 16) | inferred |
| 488 | 0x5900dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x5900dc | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5900dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aa4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aa4, 8), (const, 0x8, 8) | inferred |
| 491 | 0x5900e4 | (register, 0x5020, 4) = float_add((unique, 0x10000293, 4), (const, 0xc0c00000, 4)) | (register, 0x5020, 4) | (unique, 0x10000293, 4), (const, 0xc0c00000, 4) | inferred |
| 492 | 0x5900e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 493 | 0x5900e8 | (unique, 0x10000ab4, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000ab4, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 494 | 0x5900e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ab4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab4, 8), (const, 0x20, 8) | inferred |
| 495 | 0x5900ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 496 | 0x5900ec | (unique, 0x10000ac4, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000ac4, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 497 | 0x5900ec | (unique, 0x10000acc, 8) = ptrsub((unique, 0x10000ac4, 8), (const, 0x28, 8)) | (unique, 0x10000acc, 8) | (unique, 0x10000ac4, 8), (const, 0x28, 8) | inferred |
| 498 | 0x5900ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000acc, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000acc, 8), (const, 0x3, 8) | inferred |
| 499 | 0x5900f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 239 | **Edges:** 348

```mermaid
flowchart TD
    BB0["Block 0\n0x58fb00\n0x58fb5c"]
    BB1["Block 1\n0x58fc3c\n0x58fc44"]
    BB2["Block 2\n0x58fc48\n0x58fc4c"]
    BB3["Block 3\n0x58fc50\n0x58fcc0"]
    BB4["Block 4\n0x58fcc0\n0x58fcc0"]
    BB5["Block 5\n0x58fcc4\n0x58fccc"]
    BB6["Block 6\n0x58fccc\n0x58fccc"]
    BB7["Block 7\n0x58fcd0\n0x58fce8"]
    BB8["Block 8\n0x58fce8\n0x58fcec"]
    BB9["Block 9\n0x58fcf0\n0x58fd00"]
    BB10["Block 10\n0x58fd00\n0x58fd00"]
    BB11["Block 11\n0x58fd04\n0x58fd0c"]
    BB12["Block 12\n0x58fd0c\n0x58fd0c"]
    BB13["Block 13\n0x58fd10\n0x58fd1c"]
    BB14["Block 14\n0x58fd20\n0x58fd28"]
    BB15["Block 15\n0x58fd2c\n0x58fd40"]
    BB16["Block 16\n0x58fd44\n0x58fd4c"]
    BB17["Block 17\n0x58fd50\n0x58fd78"]
    BB18["Block 18\n0x58fd78\n0x58fd78"]
    BB19["Block 19\n0x58fd7c\n0x58fd84"]
    BB20["Block 20\n0x58fd88\n0x58fd98"]
    BB21["Block 21\n0x59006c\n0x5900ac"]
    BB22["Block 22\n0x5900ac\n0x5900ac"]
    BB23["Block 23\n0x5900b0\n0x5900b4"]
    BB24["Block 24\n0x5900b4\n0x5900b4"]
    BB25["Block 25\n0x5900b8\n0x5900bc"]
    BB26["Block 26\n0x5900c0\n0x5900d4"]
    BB27["Block 27\n0x5900d8\n0x590100"]
    BB28["Block 28\n0x590100\n0x590100"]
    BB29["Block 29\n0x590104\n0x59010c"]
    BB30["Block 30\n0x59010c\n0x59010c"]
    BB31["Block 31\n0x590110\n0x59011c"]
    BB32["Block 32\n0x590120\n0x590154"]
    BB33["Block 33\n0x590154\n0x590154"]
    BB34["Block 34\n0x590158\n0x590160"]
    BB35["Block 35\n0x590160\n0x590160"]
    BB36["Block 36\n0x590164\n0x590168"]
    BB37["Block 37\n0x59016c\n0x590180"]
    BB38["Block 38\n0x590184\n0x590198"]
    BB39["Block 39\n0x590198\n0x590198"]
    BB40["Block 40\n0x59019c\n0x59019c"]
    BB41["Block 41\n0x58fd9c\n0x58fda8"]
    BB42["Block 42\n0x5901a0\n0x5901ac"]
    BB43["Block 43\n0x590044\n0x59004c"]
    BB44["Block 44\n0x590050\n0x590068"]
    BB45["Block 45\n0x58ffb0\n0x590018"]
    BB46["Block 46\n0x590018\n0x590018"]
    BB47["Block 47\n0x59001c\n0x590020"]
    BB48["Block 48\n0x590020\n0x590020"]
    BB49["Block 49\n0x590024\n0x590038"]
    BB50["Block 50\n0x590588\n0x5905b4"]
    BB51["Block 51\n0x59003c\n0x590040"]
    BB52["Block 52\n0x5905b8\n0x5905e4"]
    BB53["Block 53\n0x5905e4\n0x5905e4"]
    BB54["Block 54\n0x5905e8\n0x5905f8"]
    BB55["Block 55\n0x5905f8\n0x5905f8"]
    BB56["Block 56\n0x5905fc\n0x590608"]
    BB57["Block 57\n0x590608\n0x590608"]
    BB58["Block 58\n0x59060c\n0x590610"]
    BB59["Block 59\n0x590610\n0x590610"]
    BB60["Block 60\n0x590614\n0x590618"]
    BB61["Block 61\n0x59061c\n0x59061c"]
    BB62["Block 62\n0x590620\n0x590630"]
    BB63["Block 63\n0x590634\n0x590638"]
    BB64["Block 64\n0x59063c\n0x590664"]
    BB65["Block 65\n0x590664\n0x590664"]
    BB66["Block 66\n0x590668\n0x590670"]
    BB67["Block 67\n0x590674\n0x590690"]
    BB68["Block 68\n0x5906e8\n0x5906ec"]
    BB69["Block 69\n0x58fbbc\n0x58fbdc"]
    BB70["Block 70\n0x58fbbc\n0x590708"]
    BB71["Block 71\n0x590694\n0x59069c"]
    BB72["Block 72\n0x5906a0\n0x5906ac"]
    BB73["Block 73\n0x5906b0\n0x5906c0"]
    BB74["Block 74\n0x5906c4\n0x5906d0"]
    BB75["Block 75\n0x5906d4\n0x5906e0"]
    BB76["Block 76\n0x59080c\n0x59084c"]
    BB77["Block 77\n0x59084c\n0x59084c"]
    BB78["Block 78\n0x590850\n0x590854"]
    BB79["Block 79\n0x590854\n0x590854"]
    BB80["Block 80\n0x590858\n0x59085c"]
    BB81["Block 81\n0x590970\n0x59097c"]
    BB82["Block 82\n0x590980\n0x590980"]
    BB83["Block 83\n0x590860\n0x59087c"]
    BB84["Block 84\n0x590984\n0x590998"]
    BB85["Block 85\n0x59099c\n0x5909b4"]
    BB86["Block 86\n0x5909b4\n0x5909b4"]
    BB87["Block 87\n0x5909b8\n0x5909c4"]
    BB88["Block 88\n0x5909c4\n0x5909c4"]
    BB89["Block 89\n0x5909c8\n0x5909d4"]
    BB90["Block 90\n0x5909d8\n0x590a10"]
    BB91["Block 91\n0x590a10\n0x590a10"]
    BB92["Block 92\n0x590a14\n0x590a1c"]
    BB93["Block 93\n0x590a1c\n0x590a1c"]
    BB94["Block 94\n0x590a20\n0x590a24"]
    BB95["Block 95\n0x590a28\n0x590a3c"]
    BB96["Block 96\n0x590a40\n0x590a54"]
    BB97["Block 97\n0x590a54\n0x590a54"]
    BB98["Block 98\n0x590a58\n0x590a58"]
    BB99["Block 99\n0x590a5c\n0x590a60"]
    BB100["Block 100\n0x590a60\n0x590a60"]
    BB101["Block 101\n0x58fbbc\n0x58fbdc"]
    BB102["Block 102\n0x58fbbc\n0x590a74"]
    BB103["Block 103\n0x58fbe0\n0x58fbe8"]
    BB104["Block 104\n0x58ff54\n0x58ff6c"]
    BB105["Block 105\n0x5903bc\n0x5903f8"]
    BB106["Block 106\n0x5903f8\n0x5903f8"]
    BB107["Block 107\n0x5903fc\n0x590404"]
    BB108["Block 108\n0x590404\n0x590404"]
    BB109["Block 109\n0x590408\n0x59043c"]
    BB110["Block 110\n0x59043c\n0x59043c"]
    BB111["Block 111\n0x590440\n0x59044c"]
    BB112["Block 112\n0x59044c\n0x59044c"]
    BB113["Block 113\n0x590450\n0x590460"]
    BB114["Block 114\n0x590464\n0x5904a0"]
    BB115["Block 115\n0x5904a0\n0x5904a0"]
    BB116["Block 116\n0x5904a4\n0x5904ac"]
    BB117["Block 117\n0x5904ac\n0x5904ac"]
    BB118["Block 118\n0x5904b0\n0x5904b4"]
    BB119["Block 119\n0x5904b8\n0x5904cc"]
    BB120["Block 120\n0x5904d0\n0x5904e4"]
    BB121["Block 121\n0x5904e4\n0x5904e4"]
    BB122["Block 122\n0x5904e8\n0x5904e8"]
    BB123["Block 123\n0x5904ec\n0x5904f0"]
    BB124["Block 124\n0x58ff70\n0x58ff80"]
    BB125["Block 125\n0x5904f0\n0x5904f0"]
    BB126["Block 126\n0x5904f4\n0x590500"]
    BB127["Block 127\n0x590504\n0x590550"]
    BB128["Block 128\n0x590550\n0x590550"]
    BB129["Block 129\n0x590554\n0x590558"]
    BB130["Block 130\n0x590558\n0x590558"]
    BB131["Block 131\n0x59055c\n0x590568"]
    BB132["Block 132\n0x59070c\n0x590710"]
    BB133["Block 133\n0x59056c\n0x590584"]
    BB134["Block 134\n0x590714\n0x59073c"]
    BB135["Block 135\n0x59073c\n0x59073c"]
    BB136["Block 136\n0x590740\n0x59074c"]
    BB137["Block 137\n0x59074c\n0x59074c"]
    BB138["Block 138\n0x590750\n0x590770"]
    BB139["Block 139\n0x590770\n0x590770"]
    BB140["Block 140\n0x590774\n0x59077c"]
    BB141["Block 141\n0x59077c\n0x59077c"]
    BB142["Block 142\n0x590780\n0x59078c"]
    BB143["Block 143\n0x590790\n0x590798"]
    BB144["Block 144\n0x59079c\n0x5907b4"]
    BB145["Block 145\n0x5907b8\n0x5907d0"]
    BB146["Block 146\n0x5907d0\n0x5907d0"]
    BB147["Block 147\n0x5907d4\n0x5907d4"]
    BB148["Block 148\n0x58fbec\n0x58fbf0"]
    BB149["Block 149\n0x58ff88\n0x58ff90"]
    BB0 -->|"switch case"| BB103
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB41
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB68
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB68
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB100
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB83
    BB81 -->|"branch false"| BB85
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB99
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB103 -->|"branch false"| BB148
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB124
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB123
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"fallthrough"| BB134
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB145
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB148 -->|"branch true"| BB149
    MORE["... 89 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58fb00 | 0x58fb5c | 0 | 4 |
| 1 | 0x58fc3c | 0x58fc44 | 1 | 2 |
| 2 | 0x58fc48 | 0x58fc4c | 1 | 2 |
| 3 | 0x58fc50 | 0x58fcc0 | 1 | 2 |
| 4 | 0x58fcc0 | 0x58fcc0 | 1 | 1 |
| 5 | 0x58fcc4 | 0x58fccc | 2 | 2 |
| 6 | 0x58fccc | 0x58fccc | 1 | 1 |
| 7 | 0x58fcd0 | 0x58fce8 | 2 | 2 |
| 8 | 0x58fce8 | 0x58fcec | 1 | 1 |
| 9 | 0x58fcf0 | 0x58fd00 | 2 | 2 |
| 10 | 0x58fd00 | 0x58fd00 | 1 | 1 |
| 11 | 0x58fd04 | 0x58fd0c | 2 | 2 |
| 12 | 0x58fd0c | 0x58fd0c | 1 | 1 |
| 13 | 0x58fd10 | 0x58fd1c | 2 | 2 |
| 14 | 0x58fd20 | 0x58fd28 | 1 | 2 |
| 15 | 0x58fd2c | 0x58fd40 | 1 | 1 |
| 16 | 0x58fd44 | 0x58fd4c | 3 | 2 |
| 17 | 0x58fd50 | 0x58fd78 | 1 | 2 |
| 18 | 0x58fd78 | 0x58fd78 | 1 | 1 |
| 19 | 0x58fd7c | 0x58fd84 | 2 | 1 |
| 20 | 0x58fd88 | 0x58fd98 | 2 | 2 |
| 21 | 0x59006c | 0x5900ac | 1 | 2 |
| 22 | 0x5900ac | 0x5900ac | 1 | 1 |
| 23 | 0x5900b0 | 0x5900b4 | 2 | 2 |
| 24 | 0x5900b4 | 0x5900b4 | 1 | 1 |
| 25 | 0x5900b8 | 0x5900bc | 2 | 2 |
| 26 | 0x5900c0 | 0x5900d4 | 1 | 1 |
| 27 | 0x5900d8 | 0x590100 | 2 | 2 |
| 28 | 0x590100 | 0x590100 | 1 | 1 |
| 29 | 0x590104 | 0x59010c | 2 | 2 |
| 30 | 0x59010c | 0x59010c | 1 | 1 |
| 31 | 0x590110 | 0x59011c | 2 | 2 |
| 32 | 0x590120 | 0x590154 | 1 | 2 |
| 33 | 0x590154 | 0x590154 | 1 | 1 |
| 34 | 0x590158 | 0x590160 | 2 | 2 |
| 35 | 0x590160 | 0x590160 | 1 | 1 |
| 36 | 0x590164 | 0x590168 | 2 | 2 |
| 37 | 0x59016c | 0x590180 | 1 | 1 |
| 38 | 0x590184 | 0x590198 | 2 | 2 |
| 39 | 0x590198 | 0x590198 | 1 | 1 |
| 40 | 0x59019c | 0x59019c | 2 | 1 |
| 41 | 0x58fd9c | 0x58fda8 | 1 | 1 |
| 42 | 0x5901a0 | 0x5901ac | 3 | 1 |
| 43 | 0x590044 | 0x59004c | 1 | 2 |
| 44 | 0x590050 | 0x590068 | 1 | 1 |
| 45 | 0x58ffb0 | 0x590018 | 1 | 2 |
| 46 | 0x590018 | 0x590018 | 1 | 1 |
| 47 | 0x59001c | 0x590020 | 2 | 2 |
| 48 | 0x590020 | 0x590020 | 1 | 1 |
| 49 | 0x590024 | 0x590038 | 2 | 2 |
| 50 | 0x590588 | 0x5905b4 | 1 | 1 |
| 51 | 0x59003c | 0x590040 | 1 | 1 |
| 52 | 0x5905b8 | 0x5905e4 | 2 | 2 |
| 53 | 0x5905e4 | 0x5905e4 | 1 | 1 |
| 54 | 0x5905e8 | 0x5905f8 | 2 | 2 |
| 55 | 0x5905f8 | 0x5905f8 | 1 | 1 |
| 56 | 0x5905fc | 0x590608 | 2 | 2 |
| 57 | 0x590608 | 0x590608 | 1 | 1 |
| 58 | 0x59060c | 0x590610 | 2 | 2 |
| 59 | 0x590610 | 0x590610 | 1 | 1 |
| 60 | 0x590614 | 0x590618 | 2 | 2 |
| 61 | 0x59061c | 0x59061c | 1 | 2 |
| 62 | 0x590620 | 0x590630 | 1 | 1 |
| 63 | 0x590634 | 0x590638 | 3 | 2 |
| 64 | 0x59063c | 0x590664 | 1 | 2 |
| 65 | 0x590664 | 0x590664 | 1 | 1 |
| 66 | 0x590668 | 0x590670 | 2 | 1 |
| 67 | 0x590674 | 0x590690 | 2 | 2 |
| 68 | 0x5906e8 | 0x5906ec | 3 | 2 |
| 69 | 0x58fbbc | 0x58fbdc | 1 | 0 |
| 70 | 0x58fbbc | 0x590708 | 1 | 0 |
| 71 | 0x590694 | 0x59069c | 1 | 2 |
| 72 | 0x5906a0 | 0x5906ac | 1 | 2 |
| 73 | 0x5906b0 | 0x5906c0 | 1 | 1 |
| 74 | 0x5906c4 | 0x5906d0 | 3 | 2 |
| 75 | 0x5906d4 | 0x5906e0 | 1 | 1 |
| 76 | 0x59080c | 0x59084c | 1 | 2 |
| 77 | 0x59084c | 0x59084c | 1 | 1 |
| 78 | 0x590850 | 0x590854 | 2 | 2 |
| 79 | 0x590854 | 0x590854 | 1 | 1 |
| 80 | 0x590858 | 0x59085c | 2 | 2 |
| 81 | 0x590970 | 0x59097c | 1 | 2 |
| 82 | 0x590980 | 0x590980 | 1 | 1 |
| 83 | 0x590860 | 0x59087c | 1 | 1 |
| 84 | 0x590984 | 0x590998 | 2 | 1 |
| 85 | 0x59099c | 0x5909b4 | 2 | 2 |
| 86 | 0x5909b4 | 0x5909b4 | 1 | 1 |
| 87 | 0x5909b8 | 0x5909c4 | 2 | 2 |
| 88 | 0x5909c4 | 0x5909c4 | 1 | 1 |
| 89 | 0x5909c8 | 0x5909d4 | 2 | 2 |
| 90 | 0x5909d8 | 0x590a10 | 1 | 2 |
| 91 | 0x590a10 | 0x590a10 | 1 | 1 |
| 92 | 0x590a14 | 0x590a1c | 2 | 2 |
| 93 | 0x590a1c | 0x590a1c | 1 | 1 |
| 94 | 0x590a20 | 0x590a24 | 2 | 2 |
| 95 | 0x590a28 | 0x590a3c | 1 | 1 |
| 96 | 0x590a40 | 0x590a54 | 2 | 2 |
| 97 | 0x590a54 | 0x590a54 | 1 | 1 |
| 98 | 0x590a58 | 0x590a58 | 2 | 1 |
| 99 | 0x590a5c | 0x590a60 | 2 | 1 |
| 100 | 0x590a60 | 0x590a60 | 2 | 2 |
| 101 | 0x58fbbc | 0x58fbdc | 1 | 0 |
| 102 | 0x58fbbc | 0x590a74 | 1 | 0 |
| 103 | 0x58fbe0 | 0x58fbe8 | 1 | 2 |
| 104 | 0x58ff54 | 0x58ff6c | 1 | 2 |
| 105 | 0x5903bc | 0x5903f8 | 1 | 2 |
| 106 | 0x5903f8 | 0x5903f8 | 1 | 1 |
| 107 | 0x5903fc | 0x590404 | 2 | 2 |
| 108 | 0x590404 | 0x590404 | 1 | 1 |
| 109 | 0x590408 | 0x59043c | 2 | 2 |
| 110 | 0x59043c | 0x59043c | 1 | 1 |
| 111 | 0x590440 | 0x59044c | 2 | 2 |
| 112 | 0x59044c | 0x59044c | 1 | 1 |
| 113 | 0x590450 | 0x590460 | 2 | 2 |
| 114 | 0x590464 | 0x5904a0 | 1 | 2 |
| 115 | 0x5904a0 | 0x5904a0 | 1 | 1 |
| 116 | 0x5904a4 | 0x5904ac | 2 | 2 |
| 117 | 0x5904ac | 0x5904ac | 1 | 1 |
| 118 | 0x5904b0 | 0x5904b4 | 2 | 2 |
| 119 | 0x5904b8 | 0x5904cc | 1 | 1 |
| 120 | 0x5904d0 | 0x5904e4 | 2 | 2 |
| 121 | 0x5904e4 | 0x5904e4 | 1 | 1 |
| 122 | 0x5904e8 | 0x5904e8 | 2 | 1 |
| 123 | 0x5904ec | 0x5904f0 | 2 | 1 |
| 124 | 0x58ff70 | 0x58ff80 | 1 | 1 |
| 125 | 0x5904f0 | 0x5904f0 | 2 | 2 |
| 126 | 0x5904f4 | 0x590500 | 1 | 1 |
| 127 | 0x590504 | 0x590550 | 2 | 2 |
| 128 | 0x590550 | 0x590550 | 1 | 1 |
| 129 | 0x590554 | 0x590558 | 2 | 2 |
| 130 | 0x590558 | 0x590558 | 1 | 1 |
| 131 | 0x59055c | 0x590568 | 2 | 2 |
| 132 | 0x59070c | 0x590710 | 1 | 1 |
| 133 | 0x59056c | 0x590584 | 1 | 1 |
| 134 | 0x590714 | 0x59073c | 2 | 2 |
| 135 | 0x59073c | 0x59073c | 1 | 1 |
| 136 | 0x590740 | 0x59074c | 2 | 2 |
| 137 | 0x59074c | 0x59074c | 1 | 1 |
| 138 | 0x590750 | 0x590770 | 2 | 2 |
| 139 | 0x590770 | 0x590770 | 1 | 1 |
| 140 | 0x590774 | 0x59077c | 2 | 2 |
| 141 | 0x59077c | 0x59077c | 1 | 1 |
| 142 | 0x590780 | 0x59078c | 2 | 2 |
| 143 | 0x590790 | 0x590798 | 1 | 2 |
| 144 | 0x59079c | 0x5907b4 | 1 | 1 |
| 145 | 0x5907b8 | 0x5907d0 | 3 | 2 |
| 146 | 0x5907d0 | 0x5907d0 | 1 | 1 |
| 147 | 0x5907d4 | 0x5907d4 | 2 | 1 |
| 148 | 0x58fbec | 0x58fbf0 | 1 | 2 |
| 149 | 0x58ff88 | 0x58ff90 | 1 | 2 |
| 150 | 0x58ff94 | 0x58ffac | 1 | 1 |
| 151 | 0x58fbf4 | 0x58fc24 | 1 | 2 |
| 152 | 0x5901b0 | 0x5901f4 | 1 | 2 |
| 153 | 0x5901f4 | 0x5901f4 | 1 | 1 |
| 154 | 0x5901f8 | 0x5901fc | 2 | 2 |
| 155 | 0x5901fc | 0x5901fc | 1 | 1 |
| 156 | 0x590200 | 0x590204 | 2 | 2 |
| 157 | 0x590208 | 0x590220 | 1 | 1 |
| 158 | 0x590224 | 0x590240 | 2 | 2 |
| 159 | 0x590240 | 0x590240 | 1 | 1 |
| 160 | 0x590244 | 0x59024c | 2 | 2 |
| 161 | 0x59024c | 0x59024c | 1 | 1 |
| 162 | 0x590250 | 0x59025c | 2 | 2 |
| 163 | 0x590260 | 0x59029c | 1 | 2 |
| 164 | 0x59029c | 0x59029c | 1 | 1 |
| 165 | 0x5902a0 | 0x5902a8 | 2 | 2 |
| 166 | 0x5902a8 | 0x5902a8 | 1 | 1 |
| 167 | 0x5902ac | 0x5902b0 | 2 | 2 |
| 168 | 0x5902b4 | 0x5902c8 | 1 | 1 |
| 169 | 0x5902cc | 0x5902e0 | 2 | 2 |
| 170 | 0x5902e0 | 0x5902e0 | 1 | 1 |
| 171 | 0x5902e4 | 0x5902e4 | 2 | 1 |
| 172 | 0x5902e8 | 0x5902ec | 2 | 1 |
| 173 | 0x58fc28 | 0x58fc34 | 1 | 1 |
| 174 | 0x5902ec | 0x5902ec | 2 | 2 |
| 175 | 0x5902f0 | 0x5902fc | 1 | 1 |
| 176 | 0x590300 | 0x590324 | 2 | 2 |
| 177 | 0x590328 | 0x590370 | 1 | 2 |
| 178 | 0x590370 | 0x590370 | 1 | 1 |
| 179 | 0x590374 | 0x590378 | 2 | 2 |
| 180 | 0x590378 | 0x590378 | 1 | 1 |
| 181 | 0x59037c | 0x590384 | 2 | 2 |
| 182 | 0x590800 | 0x590808 | 1 | 1 |
| 183 | 0x590388 | 0x59038c | 1 | 2 |
| 184 | 0x590390 | 0x590394 | 1 | 1 |
| 185 | 0x590880 | 0x590890 | 1 | 1 |
| 186 | 0x590894 | 0x5908ac | 2 | 1 |
| 187 | 0x5908b0 | 0x5908dc | 2 | 2 |
| 188 | 0x5908dc | 0x5908dc | 1 | 1 |
| 189 | 0x5908e0 | 0x5908f4 | 2 | 2 |
| 190 | 0x5908f4 | 0x5908f4 | 1 | 1 |
| 191 | 0x5908f8 | 0x590900 | 2 | 2 |
| 192 | 0x590900 | 0x590900 | 1 | 1 |
| 193 | 0x590904 | 0x590908 | 2 | 2 |
| 194 | 0x590908 | 0x590908 | 1 | 1 |
| 195 | 0x59090c | 0x590910 | 2 | 2 |
| 196 | 0x590914 | 0x590914 | 1 | 2 |
| 197 | 0x590918 | 0x590928 | 1 | 1 |
| 198 | 0x59092c | 0x590930 | 3 | 2 |
| 199 | 0x58fbbc | 0x58fbdc | 1 | 0 |
| 200 | 0x590934 | 0x59095c | 1 | 2 |
| 201 | 0x59095c | 0x59095c | 1 | 1 |
| 202 | 0x58fbbc | 0x59096c | 2 | 0 |
| 203 | 0x590398 | 0x59039c | 3 | 2 |
| 204 | 0x58fbbc | 0x5903b8 | 1 | 0 |
| 205 | 0x58fbbc | 0x58fbdc | 1 | 0 |
| 206 | 0x58fb60 | 0x58fb68 | 1 | 2 |
| 207 | 0x58fdac | 0x58fdac | 1 | 2 |
| 208 | 0x58fdb0 | 0x58fdbc | 1 | 1 |
| 209 | 0x58fdc0 | 0x58fe30 | 2 | 2 |
| 210 | 0x58fe30 | 0x58fe38 | 1 | 1 |
| 211 | 0x58fe3c | 0x58fe44 | 2 | 2 |
| 212 | 0x58fe44 | 0x58fe44 | 1 | 1 |
| 213 | 0x58fe48 | 0x58fe58 | 2 | 2 |
| 214 | 0x58fe58 | 0x58fe58 | 1 | 1 |
| 215 | 0x58fe5c | 0x58fe70 | 2 | 2 |
| 216 | 0x58fe70 | 0x58fe74 | 1 | 1 |
| 217 | 0x58fe78 | 0x58fe80 | 2 | 2 |
| 218 | 0x58fe80 | 0x58fe80 | 1 | 1 |
| 219 | 0x58fe84 | 0x58fe94 | 2 | 1 |
| 220 | 0x58fb6c | 0x58fb70 | 1 | 2 |
| 221 | 0x58fb74 | 0x58fb74 | 1 | 2 |
| 222 | 0x58fb78 | 0x58fb84 | 1 | 1 |
| 223 | 0x58fb88 | 0x58fba4 | 2 | 2 |
| 224 | 0x58fe98 | 0x58fef0 | 1 | 2 |
| 225 | 0x58fef0 | 0x58fef8 | 1 | 1 |
| 226 | 0x58fefc | 0x58ff00 | 2 | 2 |
| 227 | 0x58ff00 | 0x58ff00 | 1 | 1 |
| 228 | 0x58ff04 | 0x58ff14 | 2 | 2 |
| 229 | 0x58ff14 | 0x58ff14 | 1 | 1 |
| 230 | 0x58ff18 | 0x58ff2c | 2 | 2 |
| 231 | 0x58ff2c | 0x58ff30 | 1 | 1 |
| 232 | 0x58ff34 | 0x58ff3c | 2 | 2 |
| 233 | 0x58ff3c | 0x58ff3c | 1 | 1 |
| 234 | 0x58ff40 | 0x58ff44 | 2 | 1 |
| 235 | 0x58fba8 | 0x58fbb4 | 1 | 1 |
| 236 | 0x58ff48 | 0x58ff50 | 2 | 1 |
| 237 | 0x5907dc | 0x5907fc | 4 | 0 |
| 238 | 0x58fbb8 | 0x58fbdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 109 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x58fb00\n0x58fb4b"]
    BB1["Block 1\n0x58fb4c\n0x58fb5b"]
    BB2["Block 2\n0x58fb5c\n0x58fb5f"]
    BB3["Block 3\n0x58fb60\n0x58fb6b"]
    BB4["Block 4\n0x58fb6c\n0x58fb73"]
    BB5["Block 5\n0x58fb74\n0x58fb77"]
    BB6["Block 6\n0x58fb78\n0x58fb87"]
    BB7["Block 7\n0x58fb88\n0x58fba7"]
    BB8["Block 8\n0x58fba8\n0x58fbb7"]
    BB9["Block 9\n0x58fbb8\n0x58fbbb"]
    BB10["Block 10\n0x58fbbc\n0x58fbdf"]
    BB11["Block 11\n0x58fbe0\n0x58fbeb"]
    BB12["Block 12\n0x58fbec\n0x58fbf3"]
    BB13["Block 13\n0x58fbf4\n0x58fc27"]
    BB14["Block 14\n0x58fc28\n0x58fc37"]
    BB15["Block 15\n0x58fc38\n0x58fc3b"]
    BB16["Block 16\n0x58fc3c\n0x58fc47"]
    BB17["Block 17\n0x58fc48\n0x58fc4f"]
    BB18["Block 18\n0x58fc50\n0x58fd1f"]
    BB19["Block 19\n0x58fd20\n0x58fd2b"]
    BB20["Block 20\n0x58fd2c\n0x58fd43"]
    BB21["Block 21\n0x58fd44\n0x58fd4f"]
    BB22["Block 22\n0x58fd50\n0x58fd87"]
    BB23["Block 23\n0x58fd88\n0x58fd9b"]
    BB24["Block 24\n0x58fd9c\n0x58fdab"]
    BB25["Block 25\n0x58fdac\n0x58fdaf"]
    BB26["Block 26\n0x58fdb0\n0x58fdbf"]
    BB27["Block 27\n0x58fdc0\n0x58fe97"]
    BB28["Block 28\n0x58fe98\n0x58ff47"]
    BB29["Block 29\n0x58ff48\n0x58ff53"]
    BB30["Block 30\n0x58ff54\n0x58ff6f"]
    BB31["Block 31\n0x58ff70\n0x58ff83"]
    BB32["Block 32\n0x58ff84\n0x58ff87"]
    BB33["Block 33\n0x58ff88\n0x58ff93"]
    BB34["Block 34\n0x58ff94\n0x58ffaf"]
    BB35["Block 35\n0x58ffb0\n0x59003b"]
    BB36["Block 36\n0x59003c\n0x590043"]
    BB37["Block 37\n0x590044\n0x59004f"]
    BB38["Block 38\n0x590050\n0x59006b"]
    BB39["Block 39\n0x59006c\n0x5900bf"]
    BB40["Block 40\n0x5900c0\n0x5900d7"]
    BB41["Block 41\n0x5900d8\n0x59011f"]
    BB42["Block 42\n0x590120\n0x59016b"]
    BB43["Block 43\n0x59016c\n0x590183"]
    BB44["Block 44\n0x590184\n0x59019f"]
    BB45["Block 45\n0x5901a0\n0x5901af"]
    BB46["Block 46\n0x5901b0\n0x590207"]
    BB47["Block 47\n0x590208\n0x590223"]
    BB48["Block 48\n0x590224\n0x59025f"]
    BB49["Block 49\n0x590260\n0x5902b3"]
    BB50["Block 50\n0x5902b4\n0x5902cb"]
    BB51["Block 51\n0x5902cc\n0x5902e7"]
    BB52["Block 52\n0x5902e8\n0x5902ef"]
    BB53["Block 53\n0x5902f0\n0x5902ff"]
    BB54["Block 54\n0x590300\n0x590327"]
    BB55["Block 55\n0x590328\n0x590387"]
    BB56["Block 56\n0x590388\n0x59038f"]
    BB57["Block 57\n0x590390\n0x590397"]
    BB58["Block 58\n0x590398\n0x59039f"]
    BB59["Block 59\n0x5903a0\n0x5903bb"]
    BB60["Block 60\n0x5903bc\n0x590463"]
    BB61["Block 61\n0x590464\n0x5904b7"]
    BB62["Block 62\n0x5904b8\n0x5904cf"]
    BB63["Block 63\n0x5904d0\n0x5904eb"]
    BB64["Block 64\n0x5904ec\n0x5904f3"]
    BB65["Block 65\n0x5904f4\n0x590503"]
    BB66["Block 66\n0x590504\n0x59056b"]
    BB67["Block 67\n0x59056c\n0x590587"]
    BB68["Block 68\n0x590588\n0x5905b7"]
    BB69["Block 69\n0x5905b8\n0x59061b"]
    BB70["Block 70\n0x59061c\n0x59061f"]
    BB71["Block 71\n0x590620\n0x590633"]
    BB72["Block 72\n0x590634\n0x59063b"]
    BB73["Block 73\n0x59063c\n0x590673"]
    BB74["Block 74\n0x590674\n0x590693"]
    BB75["Block 75\n0x590694\n0x59069f"]
    BB76["Block 76\n0x5906a0\n0x5906af"]
    BB77["Block 77\n0x5906b0\n0x5906c3"]
    BB78["Block 78\n0x5906c4\n0x5906d3"]
    BB79["Block 79\n0x5906d4\n0x5906e3"]
    BB80["Block 80\n0x5906e4\n0x5906e7"]
    BB81["Block 81\n0x5906e8\n0x5906ef"]
    BB82["Block 82\n0x5906f0\n0x59070b"]
    BB83["Block 83\n0x59070c\n0x590713"]
    BB84["Block 84\n0x590714\n0x59078f"]
    BB85["Block 85\n0x590790\n0x59079b"]
    BB86["Block 86\n0x59079c\n0x5907b7"]
    BB87["Block 87\n0x5907b8\n0x5907d7"]
    BB88["Block 88\n0x5907d8\n0x5907db"]
    BB89["Block 89\n0x5907dc\n0x5907ff"]
    BB90["Block 90\n0x590800\n0x59080b"]
    BB91["Block 91\n0x59080c\n0x59085f"]
    BB92["Block 92\n0x590860\n0x59087f"]
    BB93["Block 93\n0x590880\n0x590893"]
    BB94["Block 94\n0x590894\n0x5908af"]
    BB95["Block 95\n0x5908b0\n0x590913"]
    BB96["Block 96\n0x590914\n0x590917"]
    BB97["Block 97\n0x590918\n0x59092b"]
    BB98["Block 98\n0x59092c\n0x590933"]
    BB99["Block 99\n0x590934\n0x59096f"]
    BB100["Block 100\n0x590970\n0x59097f"]
    BB101["Block 101\n0x590980\n0x590983"]
    BB102["Block 102\n0x590984\n0x59099b"]
    BB103["Block 103\n0x59099c\n0x5909d7"]
    BB104["Block 104\n0x5909d8\n0x590a27"]
    BB105["Block 105\n0x590a28\n0x590a3f"]
    BB106["Block 106\n0x590a40\n0x590a5b"]
    BB107["Block 107\n0x590a5c\n0x590a63"]
    BB108["Block 108\n0x590a64\n0x590a77"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB46
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB53
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB54
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB39
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB45
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB89
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB89
    BB30 -->|"CONDITIONAL JUMP"| BB60
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB65
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB66
    BB33 -->|"CONDITIONAL JUMP"| BB58
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB58
    BB35 -->|"CONDITIONAL JUMP"| BB68
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB69
    BB37 -->|"CONDITIONAL JUMP"| BB81
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB81
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB88
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB90
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB93
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB95
    BB58 -->|"CONDITIONAL JUMP"| BB10
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB10
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB83
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB84
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB81
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB91
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB108
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB10
    BB81 -->|"CONDITIONAL JUMP"| BB10
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB10
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB90 -->|"UNCONDITIONAL JUMP"| BB94
    BB91 -->|"CONDITIONAL JUMP"| BB100
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB102
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB10
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB10
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB107
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB10
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58fb00 | 0x58fb4b | 19 |
| 1 | 0x58fb4c | 0x58fb5b | 4 |
| 2 | 0x58fb5c | 0x58fb5f | 1 |
| 3 | 0x58fb60 | 0x58fb6b | 3 |
| 4 | 0x58fb6c | 0x58fb73 | 2 |
| 5 | 0x58fb74 | 0x58fb77 | 1 |
| 6 | 0x58fb78 | 0x58fb87 | 4 |
| 7 | 0x58fb88 | 0x58fba7 | 8 |
| 8 | 0x58fba8 | 0x58fbb7 | 4 |
| 9 | 0x58fbb8 | 0x58fbbb | 1 |
| 10 | 0x58fbbc | 0x58fbdf | 9 |
| 11 | 0x58fbe0 | 0x58fbeb | 3 |
| 12 | 0x58fbec | 0x58fbf3 | 2 |
| 13 | 0x58fbf4 | 0x58fc27 | 13 |
| 14 | 0x58fc28 | 0x58fc37 | 4 |
| 15 | 0x58fc38 | 0x58fc3b | 1 |
| 16 | 0x58fc3c | 0x58fc47 | 3 |
| 17 | 0x58fc48 | 0x58fc4f | 2 |
| 18 | 0x58fc50 | 0x58fd1f | 52 |
| 19 | 0x58fd20 | 0x58fd2b | 3 |
| 20 | 0x58fd2c | 0x58fd43 | 6 |
| 21 | 0x58fd44 | 0x58fd4f | 3 |
| 22 | 0x58fd50 | 0x58fd87 | 14 |
| 23 | 0x58fd88 | 0x58fd9b | 5 |
| 24 | 0x58fd9c | 0x58fdab | 4 |
| 25 | 0x58fdac | 0x58fdaf | 1 |
| 26 | 0x58fdb0 | 0x58fdbf | 4 |
| 27 | 0x58fdc0 | 0x58fe97 | 54 |
| 28 | 0x58fe98 | 0x58ff47 | 44 |
| 29 | 0x58ff48 | 0x58ff53 | 3 |
| 30 | 0x58ff54 | 0x58ff6f | 7 |
| 31 | 0x58ff70 | 0x58ff83 | 5 |
| 32 | 0x58ff84 | 0x58ff87 | 1 |
| 33 | 0x58ff88 | 0x58ff93 | 3 |
| 34 | 0x58ff94 | 0x58ffaf | 7 |
| 35 | 0x58ffb0 | 0x59003b | 35 |
| 36 | 0x59003c | 0x590043 | 2 |
| 37 | 0x590044 | 0x59004f | 3 |
| 38 | 0x590050 | 0x59006b | 7 |
| 39 | 0x59006c | 0x5900bf | 21 |
| 40 | 0x5900c0 | 0x5900d7 | 6 |
| 41 | 0x5900d8 | 0x59011f | 18 |
| 42 | 0x590120 | 0x59016b | 19 |
| 43 | 0x59016c | 0x590183 | 6 |
| 44 | 0x590184 | 0x59019f | 7 |
| 45 | 0x5901a0 | 0x5901af | 4 |
| 46 | 0x5901b0 | 0x590207 | 22 |
| 47 | 0x590208 | 0x590223 | 7 |
| 48 | 0x590224 | 0x59025f | 15 |
| 49 | 0x590260 | 0x5902b3 | 21 |
| 50 | 0x5902b4 | 0x5902cb | 6 |
| 51 | 0x5902cc | 0x5902e7 | 7 |
| 52 | 0x5902e8 | 0x5902ef | 2 |
| 53 | 0x5902f0 | 0x5902ff | 4 |
| 54 | 0x590300 | 0x590327 | 10 |
| 55 | 0x590328 | 0x590387 | 24 |
| 56 | 0x590388 | 0x59038f | 2 |
| 57 | 0x590390 | 0x590397 | 2 |
| 58 | 0x590398 | 0x59039f | 2 |
| 59 | 0x5903a0 | 0x5903bb | 7 |
| 60 | 0x5903bc | 0x590463 | 42 |
| 61 | 0x590464 | 0x5904b7 | 21 |
| 62 | 0x5904b8 | 0x5904cf | 6 |
| 63 | 0x5904d0 | 0x5904eb | 7 |
| 64 | 0x5904ec | 0x5904f3 | 2 |
| 65 | 0x5904f4 | 0x590503 | 4 |
| 66 | 0x590504 | 0x59056b | 26 |
| 67 | 0x59056c | 0x590587 | 7 |
| 68 | 0x590588 | 0x5905b7 | 12 |
| 69 | 0x5905b8 | 0x59061b | 25 |
| 70 | 0x59061c | 0x59061f | 1 |
| 71 | 0x590620 | 0x590633 | 5 |
| 72 | 0x590634 | 0x59063b | 2 |
| 73 | 0x59063c | 0x590673 | 14 |
| 74 | 0x590674 | 0x590693 | 8 |
| 75 | 0x590694 | 0x59069f | 3 |
| 76 | 0x5906a0 | 0x5906af | 4 |
| 77 | 0x5906b0 | 0x5906c3 | 5 |
| 78 | 0x5906c4 | 0x5906d3 | 4 |
| 79 | 0x5906d4 | 0x5906e3 | 4 |
| 80 | 0x5906e4 | 0x5906e7 | 1 |
| 81 | 0x5906e8 | 0x5906ef | 2 |
| 82 | 0x5906f0 | 0x59070b | 7 |
| 83 | 0x59070c | 0x590713 | 2 |
| 84 | 0x590714 | 0x59078f | 31 |
| 85 | 0x590790 | 0x59079b | 3 |
| 86 | 0x59079c | 0x5907b7 | 7 |
| 87 | 0x5907b8 | 0x5907d7 | 8 |
| 88 | 0x5907d8 | 0x5907db | 1 |
| 89 | 0x5907dc | 0x5907ff | 9 |
| 90 | 0x590800 | 0x59080b | 3 |
| 91 | 0x59080c | 0x59085f | 21 |
| 92 | 0x590860 | 0x59087f | 8 |
| 93 | 0x590880 | 0x590893 | 5 |
| 94 | 0x590894 | 0x5908af | 7 |
| 95 | 0x5908b0 | 0x590913 | 25 |
| 96 | 0x590914 | 0x590917 | 1 |
| 97 | 0x590918 | 0x59092b | 5 |
| 98 | 0x59092c | 0x590933 | 2 |
| 99 | 0x590934 | 0x59096f | 15 |
| 100 | 0x590970 | 0x59097f | 4 |
| 101 | 0x590980 | 0x590983 | 1 |
| 102 | 0x590984 | 0x59099b | 6 |
| 103 | 0x59099c | 0x5909d7 | 15 |
| 104 | 0x5909d8 | 0x590a27 | 20 |
| 105 | 0x590a28 | 0x590a3f | 6 |
| 106 | 0x590a40 | 0x590a5b | 7 |
| 107 | 0x590a5c | 0x590a63 | 2 |
| 108 | 0x590a64 | 0x590a77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 20 | 41 |
| 20 | 42 |
| 2 | 43 |
| 43 | 44 |
| 1 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 49 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 63 | 67 |
| 1 | 68 |
| 67 | 71 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 80 | 84 |
| 80 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 92 | 93 |
| 92 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 89 | 99 |
| 74 | 100 |
| 0 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 105 | 107 |
| 107 | 108 |
| 107 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 120 | 122 |
| 113 | 123 |
| 104 | 124 |
| 104 | 125 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 131 | 134 |
| 134 | 135 |
| 134 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 138 | 140 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 143 | 144 |
| 142 | 145 |
| 145 | 146 |
| 145 | 147 |
| 103 | 148 |
| 148 | 149 |
| 149 | 150 |
| 148 | 151 |
| 151 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 154 | 156 |
| 156 | 157 |
| 156 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 160 | 162 |
| 162 | 163 |
| 163 | 164 |
| 163 | 165 |
| 165 | 166 |
| 165 | 167 |
| 167 | 168 |
| 167 | 169 |
| 169 | 170 |
| 169 | 171 |
| 162 | 172 |
| 151 | 173 |
| 151 | 174 |
| 174 | 175 |
| 174 | 176 |
| 176 | 177 |
| 177 | 178 |
| 177 | 179 |
| 179 | 180 |
| 179 | 181 |
| 181 | 182 |
| 181 | 183 |
| 183 | 184 |
| 183 | 185 |
| 181 | 186 |
| 181 | 187 |
| 187 | 188 |
| 187 | 189 |
| 189 | 190 |
| 189 | 191 |
| 191 | 192 |
| 191 | 193 |
| 193 | 194 |
| 193 | 195 |
| 195 | 196 |
| 196 | 197 |
| 195 | 198 |
| 198 | 200 |
| 200 | 201 |
| 148 | 203 |
| 0 | 205 |
| 0 | 206 |
| 206 | 207 |
| 207 | 208 |
| 207 | 209 |
| 209 | 210 |
| 209 | 211 |
| 211 | 212 |
| 211 | 213 |
| 213 | 214 |
| 213 | 215 |
| 215 | 216 |
| 215 | 217 |
| 217 | 218 |
| 217 | 219 |
| 206 | 220 |
| 220 | 221 |
| 221 | 222 |
| 221 | 223 |
| 223 | 224 |
| 224 | 225 |
| 224 | 226 |
| 226 | 227 |
| 226 | 228 |
| 228 | 229 |
| 228 | 230 |
| 230 | 231 |
| 230 | 232 |
| 232 | 233 |
| 232 | 234 |
| 223 | 235 |
| 223 | 236 |
| 0 | 237 |
| 0 | 238 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 206, 103, 1, 238 | out_edges=4 |
| jump_table_candidate | 0 | 0x58fb5c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewState | typedef Int16 sword |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |
| parameter | fRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x587734, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100012c9, 8) |
| global_write | addr: (unique, 0x100012d1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x587734, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100012d9, 8) |
| global_write | addr: (unique, 0x100012e1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyStateTransition["ProcessDummyStateTransition"]
    ProcessDummyVehicleEngine_caller["ProcessDummyVehicleEngine"]
    ProcessDummyVehicleEngine_caller --> ProcessDummyStateTransition
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessDummyStateTransition -->|"call"| AddAudioEvent_callee
    None_callee[""]
    ProcessDummyStateTransition -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessDummyStateTransition -->|"call"| AddAudioEvent_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyStateTransition -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyStateTransition -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyStateTransition -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyStateTransition -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyStateTransition -->|"call"| StopSound_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    None_callee[""]
    ProcessDummyStateTransition -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyStateTransition -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyStateTransition -->|"call"| StopSound_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    None_callee[""]
    ProcessDummyStateTransition -->|"call"| None_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyStateTransition -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyStateTransition -->|"call"| StopSound_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    StartVehicleEngineSound_callee["StartVehicleEngineSound"]
    ProcessDummyStateTransition -->|"call"| StartVehicleEngineSound_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyStateTransition -->|"call"| AudioLog10_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyStateTransition -->|"call"| GetPiecewiseLinear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessDummyVehicleEngine` | `CAEVehicleAudioEntity` | `0x58e800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` | `0x58fb84` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58fc10` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58fc90` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x58fd3c` | No | Yes | GetPiecewiseLinear |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x587734` | `0x58fdbc` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58ff9c` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58ffa4` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x590010` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x590058` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x590060` | No | Yes | StopSound |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x5900d0` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5900d8` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x59017c` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x590208` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x5902c0` | No | Yes | GetPiecewiseLinear |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x590314` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5903a8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5903b0` | No | Yes | StopSound |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x590414` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x590418` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x5904c8` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x59057c` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x590594` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x590598` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x59062c` | No | Yes | GetPiecewiseLinear |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x590680` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5906f8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x590700` | No | Yes | StopSound |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x590714` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x5907a8` | No | Yes | GetPiecewiseLinear |
| `StartVehicleEngineSound` | `CAEVehicleAudioEntity` | `0x59194c` | `0x5907fc` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x590870` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x59088c` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x590894` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x590924` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x590988` | No | Yes | AudioLog10 |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x590a38` | No | Yes | GetPiecewiseLinear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8771b0` | — | — | INDIRECTION | No | Yes |
| `0x8ca3c0` | — | — | DATA | No | Yes |
| `0x58e954` | CAEVehicleAudioEntity::ProcessDummyVehicleEngine | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEVehicleAudioEntity`

```mermaid
classDiagram
    class CAEVehicleAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        StaticGetPlayerVehicleAudioSettingsForRadio()
        PlayerAboutToExitVehicleAsDriver()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f848`
