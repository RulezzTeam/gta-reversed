_Part 1 of 2_ | [Next part](CAEVehicleAudioEntity_ProcessPlayerVehicleEngine_0x58ccf0_2.md)

---

# Function: `ProcessPlayerVehicleEngine`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerVehicleEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58ccf0` |
| **Signature** | `void ProcessPlayerVehicleEngine(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1732 |
| **Body Range** | `0x58ccf0` .. `0x58e7ff` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:2463
DWARF DIE: 917a2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerVehicleEngine(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58ccf0
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerVehicleEngine(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AddAudioEvent @ 0x587734 | CAEVehicleAudioEntity
 * CALLEE: GetFreqForPlayerEngineSound @ 0x590cf8 | CAEVehicleAudioEntity
 * CALLEE: DoExtraAirResistanceForPlayer @ 0x322620 | CCullZones
 * CALLEE: RequestNewPlayerCarEngineSound @ 0x59115c | CAEVehicleAudioEntity
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 * TYPE: cTransmission * | cTransmission
 * TYPE: byte | byte
 * TYPE: CAESound * * | CAESound
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: Bool8 * | Bool8
 * TYPE: CEntity * | CEntity
 * TYPE: CLink<CEntity_*> * | CLink<CEntity_*>
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:2463
   DWARF DIE: 917a2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerVehicleEngine(CAEVehicleAudioEntity * this,
   cVehicleParams * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerVehicleEngine(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  cTransmission *pcVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  Bool8 BVar8;
  bool bVar9;
  int16 iVar10;
  CPad *this_00;
  CAESound *pCVar11;
  Int8 IVar12;
  uint uVar13;
  uint32 uVar14;
  CLink<CEntity_*> *pCVar15;
  UInt8 UVar16;
  Bool8 *pBVar17;
  CEntity *pCVar18;
  CVehicle *pCVar19;
  CVehicle *pCVar20;
  long lVar21;
  short sVar22;
  Int16 IVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
                    /* Unresolved local var: float fVol@[???]
                       Unresolved local var: float fFreq@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Bool8 bBackwards@[???]
                       Unresolved local var: Int16 i@[???] */
  pCVar20 = vp->pVehicle;
  BVar8 = CAEAudioHardware::IsSoundBankLoaded
                    (&AEAudioHardware,this->m_DummyEngineBank,this->m_DummySlot);
  if (BVar8 == '\0') {
    return;
  }
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
  if ((((s_pPlayerDriver == (CPlayerPed *)0x0) || (this->m_bPlayerDriverAboutToExit != '\0')) ||
      ((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED)) ||
     (bVar9 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), !bVar9)) {
    iVar10 = 0;
    vp->ThisAccel = 0;
  }
  else {
    this_00 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
    iVar10 = CPad::GetAccelerate(this_00);
    vp->ThisAccel = iVar10;
    iVar10 = CPad::GetBrake(this_00);
  }
  fVar28 = vp->fSpeed;
  pCVar19 = vp->pVehicle;
  pcVar2 = vp->pTransmission;
  vp->ThisBrake = iVar10;
  fVar24 = ABS(fVar28);
  vp->fAbsSpeed = fVar24;
  fVar25 = fVar24 / pcVar2->m_fMaxVelocity;
  fVar26 = 1.0;
  if (fVar25 <= 1.0) {
    fVar26 = fVar25;
  }
  fVar27 = 0.0;
  if (0.0 <= fVar26) {
    fVar27 = 1.0;
  }
  bVar9 = false;
  bVar6 = false;
  bVar7 = false;
  if (0.0 <= fVar26) {
    bVar9 = false;
    bVar6 = false;
    bVar7 = true;
    if (!NAN(fVar25)) {
      bVar9 = fVar25 < 1.0;
      bVar6 = fVar25 == 1.0;
      bVar7 = false;
    }
  }
  if (bVar6 || bVar9 != bVar7) {
    fVar27 = fVar25;
  }
  vp->fSpeedRatio = fVar27;
                    /* Begin: inline float GetGearChangeDownVel(cTransmission * this, uint8 Gear) */
  bVar3 = pCVar19->m_nCurrentGear;
  vp->RealGear = bVar3;
  vp->bHandbrakeOn = (byte)(*(uint *)&pCVar19->m_nVehicleFlags >> 5) & 1;
  fVar26 = pcVar2->m_GearRatio[bVar3].fChangeDownVelocity;
  fVar26 = (fVar24 - fVar26) / (pcVar2->m_GearRatio[bVar3].fMaxVelocity - fVar26);
  if (((1.0 < fVar26) || (fVar24 = 0.0, 0.0 <= fVar26)) && (fVar24 = fVar26, 1.0 < fVar26)) {
    fVar24 = 1.0;
  }
  fVar25 = 0.0;
  fVar26 = 0.0;
  if (bVar3 != 0) {
    fVar26 = fVar24;
  }
  vp->fRealRevsRatio = fVar26;
  vp->fWheelSpin = pCVar20->m_fWheelSpinForAudio;
  vp->NumGears = (ushort)pcVar2->m_nNumberOfGears;
  if (fVar28 != 0.0) {
    fVar25 = (pCVar19->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z / fVar28;
  }
  vp->fZOverSpeed = fVar25;
  if (vp->nBaseVehicleType == 9) {
    vp->NumDriveWheelsOnGround =
         *(UInt8 *)((long)&pCVar19[1].m_VehicleAudioEntity.m_EngineSounds[2].EngineSoundType + 1);
    UVar16 = pCVar19[1].m_VehicleAudioEntity.m_EngineSounds[2].field_0x2;
    vp->p_fGasPedalAudioRevs = (float *)&pCVar19[1].m_VehicleAudioEntity.m_EngineSounds[2].field_0x4
    ;
    vp->pWheelState = (tWheelState *)&pCVar19[1].m_VehicleAudioEntity.m_EngineSounds[2].SoundPtr;
    vp->NumDriveWheelsOnGroundLastFrame = UVar16;
    pBVar17 = &pCVar19[1].m_VehicleAudioEntity.m_bInitialised;
  }
  else {
    if (vp->nBaseVehicleType != 0) {
      return;
    }
    vp->NumDriveWheelsOnGround =
         *(UInt8 *)((long)&pCVar19[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                           ScratchSound.m_ListenerVolume + 1);
    UVar16 = *(UInt8 *)((long)&pCVar19[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.
                               ScratchSound.m_ListenerVolume + 2);
    vp->p_fGasPedalAudioRevs =
         &pCVar19[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
          m_RelativePlaybackFrequency;
    vp->pWheelState =
         (tWheelState *)
         &pCVar19[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
          m_bRequestedStopped;
    vp->NumDriveWheelsOnGroundLastFrame = UVar16;
    pBVar17 = &pCVar19[1].m_VehicleAudioEntity.field_0x1dc;
  }
  vp->fPrevSpeed = *(float *)pBVar17;
  if (this->m_bSingleGear != '\0') {
    vp->RealGear = bVar3 != 0;
    vp->NumGears = 1;
  }
  switch(this->m_State) {
  case '\0':
    if ((*(byte *)&pCVar19->m_nVehicleFlags >> 4 & 1) != 0) {
      AddAudioEvent(this,0x67,0.0);
      sVar22 = vp->ThisAccel;
      if (fVar28 < -0.001) {
LAB_0058d3a4:
        if (0x96 < sVar22) goto LAB_0058d838;
        fVar26 = GetFreqForPlayerEngineSound(this,vp,2);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
        if ((vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c9) {
          fVar24 = -33.0;
        }
        else {
          fVar24 = vp->fSpeedRatio * 1.5 + -3.0;
        }
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        BVar8 = this->m_bNitroOnLastFrame;
        pCVar15 = pCVar18[0x10].m_pLastRenderedLink;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar24 = fVar24 + -6.0;
        }
        fVar24 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar24;
        goto LAB_0058de54;
      }
      if (0 < sVar22) {
                    /* Begin: inline Bool8 IsAccInhibited(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
        BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
        if (((vp->fWheelSpin <= 5.0) && (BVar8 != '\0')) &&
           ((vp->ThisBrake < 1 &&
            ((vp->bHandbrakeOn == '\0' && (vp->NumDriveWheelsOnGround != '\0')))))) {
                    /* Begin: inline Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
          BVar8 = this->m_bSingleGear;
          if ((BVar8 != '\0') || (0.1 <= vp->fSpeed)) {
            if (vp->ThisAccel < 0x97) goto LAB_0058dc0c;
            if ((((short)(ushort)vp->RealGear < vp->NumGears) &&
                (vp->fSpeed < vp->fPrevSpeed + 0.001)) && (0.2 < vp->fZOverSpeed)) {
              vp->pVehicle->m_nVehicleFlags =
                   (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
              goto LAB_0058df50;
            }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
            pCVar11 = this->m_EngineSounds[5].SoundPtr;
            if (pCVar11 != (CAESound *)0x0) {
              CAESound::SetIndividualEnvironment(pCVar11,4,0);
              CAESound::StopSound(this->m_EngineSounds[5].SoundPtr);
              BVar8 = this->m_bSingleGear;
              this->m_EngineSounds[5].SoundPtr = (CAESound *)0x0;
            }
            fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
            if (BVar8 == '\0') {
              fVar26 = (float)NEON_ucvtf((uint)this->m_AudioGear);
              fVar26 = fVar26 * 0.4 + -2.0;
            }
            else {
              fVar26 = -2.0;
            }
LAB_0058e3f8:
            pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
            if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
              fVar26 = fVar26 + -6.0;
            }
            fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
            if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
              fVar26 = fVar26 + 6.0;
            }
            if (((this->m_bNitroOnLastFrame != '\0') &&
                (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
              fVar26 = fVar26 + fVar25 * 3.0;
            }
LAB_0058e450:
            RequestNewPlayerCarEngineSound(this,4,fVar24,fVar26);
            IVar12 = '\x03';
            break;
          }
        }
        sVar22 = vp->ThisAccel;
        goto LAB_0058d3a4;
      }
LAB_0058dc0c:
      fVar24 = -100.0;
      fVar26 = 1.0;
      goto LAB_0058de7c;
    }
    lVar21 = 0;
    do {
      for (; lVar21 == 9; lVar21 = lVar21 + 1) {
LAB_0058cf1c:
      }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
      pCVar11 = this->m_EngineSounds[lVar21].SoundPtr;
      if (pCVar11 == (CAESound *)0x0) {
        sVar22 = -1;
      }
      else {
        sVar22 = pCVar11->m_nLength;
        ppCVar1 = &this->m_EngineSounds[lVar21].SoundPtr;
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(*ppCVar1);
        *ppCVar1 = (CAESound *)0x0;
      }
      if (lVar21 == 4) {
        sVar4 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar4;
        uVar14 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar14;
        if (sVar22 < 1) {
          IVar23 = 0;
        }
        else {
          fVar26 = (float)NEON_fminnm((float)(int)sVar4 / (float)(int)sVar22,0x3f800000);
          IVar23 = 0;
          if (0.0 <= fVar26) {
            IVar23 = (Int16)(int)(fVar26 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar23;
        goto LAB_0058cf1c;
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0xc);
LAB_0058d308:
    IVar12 = '\0';
    break;
  default:
    goto switchD_0058cef4_caseD_1;
  case '\x03':
    if ((*(byte *)&pCVar19->m_nVehicleFlags >> 4 & 1) == 0) {
      lVar21 = 0;
      do {
        while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar11 = this->m_EngineSounds[lVar21].SoundPtr;
          if (pCVar11 == (CAESound *)0x0) {
            IVar23 = -1;
          }
          else {
            IVar23 = pCVar11->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar21].SoundPtr;
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
          }
          if (lVar21 != 4) break;
          sVar22 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar22;
          uVar14 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar14;
          if (IVar23 < 1) {
            IVar23 = 0;
          }
          else {
            fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
            IVar23 = 0;
            if (0.0 <= fVar26) {
              IVar23 = (Int16)(int)(fVar26 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar23;
          lVar21 = 5;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 != 0xc);
      goto LAB_0058d308;
    }
    sVar22 = vp->ThisAccel;
    if (-0.001 <= fVar28) {
      if (sVar22 < 1) {
LAB_0058d924:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
        pCVar11 = this->m_EngineSounds[4].SoundPtr;
        if (pCVar11 == (CAESound *)0x0) {
          IVar23 = -1;
        }
        else {
          IVar23 = pCVar11->m_nLength;
          CAESound::SetIndividualEnvironment(pCVar11,4,0);
          CAESound::StopSound(this->m_EngineSounds[4].SoundPtr);
          this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
        }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: float fPlayProportion@[???] */
        sVar22 = this->m_ACPlayPositionThisFrame;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_ACPlayPositionWhenStopped = sVar22;
        uVar14 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar14;
        if (IVar23 < 1) {
          IVar23 = 0;
        }
        else {
          fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
          IVar23 = 0;
          if (0.0 <= fVar26) {
            IVar23 = (Int16)(int)(fVar26 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar23;
        goto LAB_0058dd74;
      }
                    /* Begin: inline Bool8 IsAccInhibited(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
      BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
      if (((5.0 < vp->fWheelSpin) || (BVar8 == '\0')) ||
         ((0 < vp->ThisBrake || ((vp->bHandbrakeOn != '\0' || (vp->NumDriveWheelsOnGround == '\0')))
          ))) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar11 = this->m_EngineSounds[4].SoundPtr;
        if (pCVar11 == (CAESound *)0x0) {
          IVar23 = -1;
        }
        else {
          IVar23 = pCVar11->m_nLength;
          CAESound::SetIndividualEnvironment(pCVar11,4,0);
          CAESound::StopSound(this->m_EngineSounds[4].SoundPtr);
          this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
        }
        sVar22 = this->m_ACPlayPositionThisFrame;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_ACPlayPositionWhenStopped = sVar22;
        uVar14 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar14;
        if (IVar23 < 1) {
          IVar23 = 0;
        }
        else {
          fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
          IVar23 = 0;
          if (0.0 <= fVar26) {
            IVar23 = (Int16)(int)(fVar26 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar23;
        goto LAB_0058db0c;
      }
                    /* Begin: inline Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
      if (((this->m_bSingleGear == '\0') && (vp->fSpeed < 0.1)) || (vp->ThisAccel < 0x97))
      goto LAB_0058d924;
                    /* Begin: inline Bool8 IsCrzInhibitedForTime(CAEVehicleAudioEntity * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((((short)(ushort)vp->RealGear < vp->NumGears) && (vp->fSpeed < vp->fPrevSpeed + 0.001)) &&
         (((0.2 < vp->fZOverSpeed || (bVar9 = CCullZones::DoExtraAirResistanceForPlayer(), bVar9))
          && (uVar14 = CTimer::m_snTimeInMilliseconds,
             CTimer::m_snTimeInMilliseconds <= this->m_TimeBeforeAllowCruise)))) {
        vp->pVehicle->m_nVehicleFlags =
             (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar11 = this->m_EngineSounds[4].SoundPtr;
        if (pCVar11 == (CAESound *)0x0) {
          IVar23 = -1;
        }
        else {
          IVar23 = pCVar11->m_nLength;
          CAESound::SetIndividualEnvironment(pCVar11,4,0);
          CAESound::StopSound(this->m_EngineSounds[4].SoundPtr);
          this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
          uVar14 = CTimer::m_snTimeInMilliseconds;
        }
        sVar22 = this->m_ACPlayPositionThisFrame;
        this->m_TimeACStopped = uVar14;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionWhenStopped = sVar22;
        this->m_ACPlayPositionLastFrame = -1;
        if (IVar23 < 1) {
          IVar23 = 0;
        }
        else {
          fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
          IVar23 = 0;
          if (0.0 <= fVar26) {
            IVar23 = (Int16)(int)(fVar26 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar23;
        fVar26 = GetFreqForPlayerEngineSound(this,vp,3);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
        if (this->m_bSingleGear == '\0') {
          fVar24 = this->m_CrzCount * 0.013333334;
        }
        else {
          fVar24 = -2.0;
        }
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar24 = fVar24 + -6.0;
        }
        fVar24 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar24;
        if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar24 = fVar24 + 6.0;
        }
        if (((this->m_bNitroOnLastFrame != '\0') &&
            (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
          fVar24 = fVar24 + fVar25 * 3.0;
        }
        RequestNewPlayerCarEngineSound(this,3,fVar26,fVar24);
                    /* Begin: inline void InhibitAccForTime(CAEVehicleAudioEntity * this, UInt32
                       Time) */
        this->m_TimeBeforeAllowAccelerate = CTimer::m_snTimeInMilliseconds + 2000;
        IVar12 = '\x05';
        break;
      }
                    /* Begin: inline Bool8 JustFinishedAccelerationLoop(CAEVehicleAudioEntity *
                       this) */
      if (this->m_FramesAgoACLooped < 10) {
        this->m_FramesAgoACLooped = this->m_FramesAgoACLooped + 1;
LAB_0058e2ac:
        fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
        if (this->m_bSingleGear == '\0') {
          fVar26 = (float)NEON_ucvtf((uint)this->m_AudioGear);
          fVar26 = fVar26 * 0.4 + -2.0;
        }
        else {
          fVar26 = -2.0;
        }
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar26 = fVar26 + -6.0;
        }
        fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
        if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar26 = fVar26 + 6.0;
        }
        if (((this->m_bNitroOnLastFrame != '\0') &&
            (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
          fVar26 = fVar26 + fVar25 * 3.0;
        }
        pCVar11 = this->m_EngineSounds[4].SoundPtr;
        if (pCVar11 == (CAESound *)0x0) goto LAB_0058e450;
      }
      else {
        if ((((this->m_ACPlayPositionThisFrame < 0) || (this->m_ACPlayPositionLastFrame < 0)) ||
            (pCVar11 = this->m_EngineSounds[4].SoundPtr, pCVar11 == (CAESound *)0x0)) ||
           ((int)this->m_ACPlayPositionThisFrame <= pCVar11->m_nLength + -0x78)) goto LAB_0058e2ac;
        this->m_FramesAgoACLooped = 0;
        uVar13 = (uint)this->m_AudioGear;
        if ((int)vp->NumGears < (int)(this->m_AudioGear + 2)) {
          if ((short)(ushort)vp->RealGear < vp->NumGears) {
            bVar9 = CCullZones::DoExtraAirResistanceForPlayer();
            uVar13 = (uint)this->m_AudioGear;
            if (!bVar9) goto LAB_0058e5f4;
          }
          UVar16 = '\x05';
          if (uVar13 + 1 < 5) {
            UVar16 = (char)uVar13 + '\x01';
          }
          this->m_AudioGear = UVar16;
          if (this->m_bSingleGear == '\0') {
            vp->pVehicle->m_nVehicleFlags =
                 (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
          }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar11 = this->m_EngineSounds[4].SoundPtr;
          if (pCVar11 == (CAESound *)0x0) {
            IVar23 = -1;
          }
          else {
            IVar23 = pCVar11->m_nLength;
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(this->m_EngineSounds[4].SoundPtr);
            this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
          }
          sVar22 = this->m_ACPlayPositionThisFrame;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          this->m_ACPlayPositionWhenStopped = sVar22;
          uVar14 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar14;
          if (IVar23 < 1) {
            IVar23 = 0;
          }
          else {
            fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
            IVar23 = 0;
            if (0.0 <= fVar26) {
              IVar23 = (Int16)(int)(fVar26 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar23;
          goto LAB_0058df50;
        }
LAB_0058e5f4:
        UVar16 = '\x05';
        if (uVar13 + 1 < 5) {
          UVar16 = (char)uVar13 + '\x01';
        }
        this->m_AudioGear = UVar16;
        vp->pVehicle->m_nVehicleFlags =
             (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
        fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
        if (this->m_bSingleGear == '\0') {
          fVar26 = (float)NEON_ucvtf((uint)this->m_AudioGear);
          fVar26 = fVar26 * 0.4 + -2.0;
        }
        else {
          fVar26 = -2.0;
        }
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar26 = fVar26 + -6.0;
        }
        fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
        if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar26 = fVar26 + 6.0;
        }
        if (((this->m_bNitroOnLastFrame != '\0') &&
            (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
          fVar26 = fVar26 + fVar25 * 3.0;
        }
        pCVar11 = this->m_EngineSounds[4].SoundPtr;
        if (pCVar11 == (CAESound *)0x0) {
          IVar12 = '\x03';
          break;
        }
      }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
      fVar25 = this->m_fEventVolume;
      pCVar11->m_RelativeFrequency = fVar24;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar11->m_EmittedVolume = fVar26 + fVar25;
      IVar12 = '\x03';
      break;
    }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
    pCVar11 = this->m_EngineSounds[4].SoundPtr;
    if (pCVar11 == (CAESound *)0x0) {
      IVar23 = -1;
    }
    else {
      IVar23 = pCVar11->m_nLength;
      CAESound::SetIndividualEnvironment(pCVar11,4,0);
      CAESound::StopSound(this->m_EngineSounds[4].SoundPtr);
      this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
    }
    sVar4 = this->m_ACPlayPositionThisFrame;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_ACPlayPositionWhenStopped = sVar4;
    uVar14 = CTimer::m_snTimeInMilliseconds;
    this->m_ACPlayPositionThisFrame = -1;
    this->m_ACPlayPositionLastFrame = -1;
    this->m_TimeACStopped = uVar14;
    if (IVar23 < 1) {
      IVar23 = 0;
    }
    else {
      fVar26 = (float)NEON_fminnm((float)(int)sVar4 / (float)(int)IVar23,0x3f800000);
      IVar23 = 0;
      if (0.0 <= fVar26) {
        IVar23 = (Int16)(int)(fVar26 * 100.0);
      }
    }
    this->m_ACPlayPercentWhenStopped = IVar23;
joined_r0x0058da24:
    if (sVar22 < 0x97) goto LAB_0058dd74;
LAB_0058db18:
    fVar24 = GetFreqForPlayerEngineSound(this,vp,1);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
    pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
    fVar26 = vp->fRealRevsRatio * 4.0 + -4.0;
    if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar26 = fVar26 + -6.0;
    }
    fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
    if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
      fVar26 = fVar26 + 6.0;
    }
    if (((this->m_bNitroOnLastFrame != '\0') && (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0))
       && (0.0 <= fVar25)) {
      fVar26 = fVar26 + fVar25 * 3.0;
    }
    RequestNewPlayerCarEngineSound(this,1,fVar24,fVar26);
    IVar12 = '\x04';
    break;
  case '\x04':
    if ((*(byte *)&pCVar19->m_nVehicleFlags >> 4 & 1) == 0) {
      lVar21 = 0;
      do {
        while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar11 = this->m_EngineSounds[lVar21].SoundPtr;
          if (pCVar11 == (CAESound *)0x0) {
            IVar23 = -1;
          }
          else {
            IVar23 = pCVar11->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar21].SoundPtr;
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
          }
          if (lVar21 != 4) break;
          sVar22 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar22;
          uVar14 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar14;
          if (IVar23 < 1) {
            IVar23 = 0;
          }
          else {
            fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
            IVar23 = 0;
            if (0.0 <= fVar26) {
              IVar23 = (Int16)(int)(fVar26 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar23;
          lVar21 = 5;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 != 0xc);
      goto LAB_0058d308;
    }
    if (-0.001 <= fVar28) {
      if (vp->ThisAccel < 1) goto LAB_0058d8cc;
                    /* Begin: inline Bool8 IsAccInhibited(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
      BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
      if ((((5.0 < vp->fWheelSpin) || (BVar8 == '\0')) || (0 < vp->ThisBrake)) ||
         ((vp->bHandbrakeOn != '\0' || (vp->NumDriveWheelsOnGround == '\0')))) {
LAB_0058d674:
        if (0x96 < vp->ThisAccel) {
          fVar24 = GetFreqForPlayerEngineSound(this,vp,1);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
          pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
          fVar26 = vp->fRealRevsRatio * 4.0 + -4.0;
          if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
            fVar26 = fVar26 + -6.0;
          }
          fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
          if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
            fVar26 = fVar26 + 6.0;
          }
          if (((this->m_bNitroOnLastFrame != '\0') &&
              (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
            fVar26 = fVar26 + fVar25 * 3.0;
          }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
          pCVar11 = this->m_EngineSounds[1].SoundPtr;
          goto joined_r0x0058d6fc;
        }
      }
      else {
                    /* Begin: inline Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
        BVar8 = this->m_bSingleGear;
        if ((BVar8 == '\0') && (vp->fSpeed < 0.1)) goto LAB_0058d674;
        if (0x96 < vp->ThisAccel) {
          if ((((short)(ushort)vp->RealGear < vp->NumGears) && (vp->fSpeed < vp->fPrevSpeed + 0.001)
              ) && (0.2 < vp->fZOverSpeed)) {
            vp->pVehicle->m_nVehicleFlags =
                 (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
            pCVar11 = this->m_EngineSounds[1].SoundPtr;
            if (pCVar11 != (CAESound *)0x0) {
              CAESound::SetIndividualEnvironment(pCVar11,4,0);
              CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
              this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
            }
            goto LAB_0058df50;
          }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
          pCVar11 = this->m_EngineSounds[1].SoundPtr;
          if (pCVar11 != (CAESound *)0x0) {
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
            BVar8 = this->m_bSingleGear;
            this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
          }
          if (BVar8 == '\0') goto LAB_0058e0e4;
LAB_0058e07c:
          this->m_AudioGear = '\x01';
          fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
          fVar26 = -2.0;
          goto LAB_0058e3f8;
        }
      }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[1].SoundPtr;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
        this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
      }
LAB_0058dd74:
      fVar26 = GetFreqForPlayerEngineSound(this,vp,5);
      sVar22 = (vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
    }
    else {
      if (0x96 < vp->ThisAccel) {
        fVar24 = GetFreqForPlayerEngineSound(this,vp,1);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        fVar26 = fVar26 * 4.0 + -4.0;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar26 = fVar26 + -6.0;
        }
        fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
        if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar26 = fVar26 + 6.0;
        }
        if (((this->m_bNitroOnLastFrame != '\0') &&
            (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
          fVar26 = fVar26 + fVar25 * 3.0;
        }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
        pCVar11 = this->m_EngineSounds[1].SoundPtr;
joined_r0x0058d6fc:
        if (pCVar11 == (CAESound *)0x0) {
          IVar12 = '\x04';
        }
        else {
          fVar25 = this->m_fEventVolume;
          pCVar11->m_RelativeFrequency = fVar24;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
          pCVar11->m_EmittedVolume = fVar26 + fVar25;
          IVar12 = '\x04';
        }
        break;
      }
LAB_0058d8cc:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[1].SoundPtr;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
        this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
        pCVar19 = vp->pVehicle;
      }
      fVar26 = GetFreqForPlayerEngineSound(this,vp,5);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Begin: inline uint32 GetModelIndex(CEntity * this) */
      sVar22 = (pCVar19->super_CPhysical).super_CEntity.m_nModelIndex;
    }
    if (sVar22 == 0x1c9) {
      fVar24 = -33.0;
    }
    else {
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
      fVar24 = vp->fSpeedRatio * 1.5 + -3.0;
    }
    pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
    if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar24 = fVar24 + -6.0;
    }
    fVar24 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar24;
    if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
      fVar24 = fVar24 + 6.0;
    }
    if (((this->m_bNitroOnLastFrame != '\0') && (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0))
       && (0.0 <= fVar25)) {
      fVar24 = fVar24 + fVar25 * 3.0;
    }
    RequestNewPlayerCarEngineSound(this,5,fVar26,fVar24);
    fVar26 = GetFreqForPlayerEngineSound(this,vp,2);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType) */
    if ((vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c9) {
      fVar24 = -33.0;
    }
    else {
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
      fVar24 = vp->fSpeedRatio * 1.5 + -3.0;
    }
    pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
    BVar8 = this->m_bNitroOnLastFrame;
    pCVar15 = pCVar18[0x10].m_pLastRenderedLink;
    if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar24 = fVar24 + -6.0;
    }
    fVar24 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar24;
LAB_0058de54:
    if (pCVar15 != (CLink<CEntity_*> *)0x0) {
      fVar24 = fVar24 + 6.0;
    }
    if (((BVar8 != '\0') && (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25))
    {
      fVar24 = fVar24 + fVar25 * 3.0;
    }
LAB_0058de7c:
    RequestNewPlayerCarEngineSound(this,2,fVar26,fVar24);
    goto LAB_0058de88;
  case '\x05':
    if ((*(byte *)&pCVar19->m_nVehicleFlags >> 4 & 1) == 0) {
      lVar21 = 0;
      do {
        while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar11 = this->m_EngineSounds[lVar21].SoundPtr;
          if (pCVar11 == (CAESound *)0x0) {
            IVar23 = -1;
          }
          else {
            IVar23 = pCVar11->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar21].SoundPtr;
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
          }
          if (lVar21 != 4) break;
          sVar22 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar22;
          uVar14 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar14;
          if (IVar23 < 1) {
            IVar23 = 0;
          }
          else {
            fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
            IVar23 = 0;
            if (0.0 <= fVar26) {
              IVar23 = (Int16)(int)(fVar26 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar23;
          lVar21 = 5;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 != 0xc);
      goto LAB_0058d308;
    }
    if (fVar28 < -0.001) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[3].SoundPtr;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[3].SoundPtr);
        this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
      }
      this->m_CrzCount = 0.0;
LAB_0058db0c:
      sVar22 = vp->ThisAccel;
      goto joined_r0x0058da24;
    }
    if (vp->ThisAccel < 1) {
LAB_0058dd44:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[3].SoundPtr;
      this->m_CrzCount = 0.0;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[3].SoundPtr);
        this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
      }
      goto LAB_0058dd74;
    }
                    /* Begin: inline Bool8 IsAccInhibited(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
    BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
                    /* Begin: inline Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
    if ((((5.0 < vp->fWheelSpin) || (BVar8 == '\0')) ||
        ((0 < vp->ThisBrake || ((vp->bHandbrakeOn != '\0' || (vp->NumDriveWheelsOnGround == '\0'))))
        )) || ((fVar26 = vp->fSpeed, this->m_bSingleGear == '\0' && (fVar26 < 0.1)))) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[3].SoundPtr;
      this->m_CrzCount = 0.0;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[3].SoundPtr);
        this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
      }
      goto LAB_0058db0c;
    }
    if (vp->ThisAccel < 0x97) goto LAB_0058dd44;
    fVar24 = vp->fPrevSpeed;
                    /* Begin: inline Bool8 IsAccInhibitedForTime(CAEVehicleAudioEntity * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (((fVar24 + 0.0015 < fVar26) && ((short)(ushort)vp->RealGear < vp->NumGears)) &&
       (CTimer::m_snTimeInMilliseconds <= this->m_TimeBeforeAllowAccelerate)) {
      bVar9 = CCullZones::DoExtraAirResistanceForPlayer();
      if (!bVar9) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
        pCVar11 = this->m_EngineSounds[3].SoundPtr;
        this->m_CrzCount = 0.0;
        if (pCVar11 != (CAESound *)0x0) {
          CAESound::SetIndividualEnvironment(pCVar11,4,0);
          CAESound::StopSound(this->m_EngineSounds[3].SoundPtr);
          this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
        }
        if (this->m_bSingleGear == '\0') {
          uVar13 = (uint)vp->RealGear;
          if (vp->RealGear < 2) {
            uVar13 = 1;
          }
          if (this->m_AudioGear <= uVar13) {
            uVar13 = (uint)this->m_AudioGear;
          }
          uVar5 = vp->pTransmission->m_nNumberOfGears - 1;
          if ((int)uVar5 <= (int)uVar13) {
            uVar13 = uVar5;
          }
          this->m_AudioGear = (UInt8)uVar13;
          fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
          fVar26 = (float)(uVar13 & 0xff) * 0.4 + -2.0;
        }
        else {
          this->m_AudioGear = '\x01';
          fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
          fVar26 = -2.0;
        }
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar26 = fVar26 + -6.0;
        }
        fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
        if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar26 = fVar26 + 6.0;
        }
        if (((this->m_bNitroOnLastFrame != '\0') &&
            (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
          fVar26 = fVar26 + fVar25 * 3.0;
        }
        RequestNewPlayerCarEngineSound(this,4,fVar24,fVar26);
                    /* Begin: inline void InhibitCrzForTime(CAEVehicleAudioEntity * this, UInt32
                       Time) */
        this->m_TimeBeforeAllowCruise = CTimer::m_snTimeInMilliseconds + 2000;
        IVar12 = '\x03';
        break;
      }
      fVar26 = vp->fSpeed;
      fVar24 = vp->fPrevSpeed;
    }
    if (fVar26 <= fVar24 + -0.05) {
      fVar24 = this->m_CrzCount + -0.25;
      fVar26 = 0.0;
      if (0.0 < fVar24) {
        fVar26 = fVar24;
      }
    }
    else {
      fVar26 = (float)NEON_fminnm(this->m_CrzCount + 1.0,0x43160000);
    }
    this->m_CrzCount = fVar26;
    fVar24 = GetFreqForPlayerEngineSound(this,vp,3);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
    pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
    fVar26 = fVar26 * 0.013333334;
    if (this->m_bSingleGear != '\0') {
      fVar26 = -2.0;
    }
    if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
      fVar26 = fVar26 + -6.0;
    }
    fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
    if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
      fVar26 = fVar26 + 6.0;
    }
    if (((this->m_bNitroOnLastFrame != '\0') && (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0))
       && (0.0 <= fVar25)) {
      fVar26 = fVar26 + fVar25 * 3.0;
    }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
    pCVar11 = this->m_EngineSounds[3].SoundPtr;
    if (pCVar11 == (CAESound *)0x0) {
      IVar12 = '\x05';
    }
    else {
      fVar25 = this->m_fEventVolume;
      pCVar11->m_RelativeFrequency = fVar24;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar11->m_EmittedVolume = fVar26 + fVar25;
      IVar12 = '\x05';
    }
    break;
  case '\x06':
    if ((*(byte *)&pCVar19->m_nVehicleFlags >> 4 & 1) == 0) {
      lVar21 = 0;
      do {
        while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
          pCVar11 = this->m_EngineSounds[lVar21].SoundPtr;
          if (pCVar11 == (CAESound *)0x0) {
            IVar23 = -1;
          }
          else {
            IVar23 = pCVar11->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar21].SoundPtr;
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
          }
          if (lVar21 != 4) break;
          sVar22 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar22;
          uVar14 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar14;
          if (IVar23 < 1) {
            IVar23 = 0;
          }
          else {
            fVar26 = (float)NEON_fminnm((float)(int)sVar22 / (float)(int)IVar23,0x3f800000);
            IVar23 = 0;
            if (0.0 <= fVar26) {
              IVar23 = (Int16)(int)(fVar26 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar23;
          lVar21 = 5;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 != 0xc);
      goto LAB_0058d308;
    }
    if (fVar28 < -0.001) {
      if (vp->ThisAccel < 0x97) goto LAB_0058d85c;
LAB_0058d818:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[2].SoundPtr;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[2].SoundPtr);
        this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
      }
LAB_0058d838:
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
      pCVar11 = this->m_EngineSounds[5].SoundPtr;
      if (pCVar11 != (CAESound *)0x0) {
        CAESound::SetIndividualEnvironment(pCVar11,4,0);
        CAESound::StopSound(this->m_EngineSounds[5].SoundPtr);
        this->m_EngineSounds[5].SoundPtr = (CAESound *)0x0;
      }
      goto LAB_0058db18;
    }
    if (vp->ThisAccel < 1) {
LAB_0058d85c:
      fVar24 = GetFreqForPlayerEngineSound(this,vp,2);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
      pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
      fVar26 = -33.0;
      if ((pCVar19->super_CPhysical).super_CEntity.m_nModelIndex != 0x1c9) {
        fVar26 = fVar27 * 1.5 + -3.0;
      }
      if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
        fVar26 = fVar26 + -6.0;
      }
      BVar8 = this->m_bNitroOnLastFrame;
      fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
      if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
        fVar26 = fVar26 + 6.0;
      }
    }
    else {
                    /* Begin: inline Bool8 IsAccInhibited(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
      BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
                    /* Begin: inline Bool8 IsAccInhibitedForLowSpeed(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp) */
      if ((((5.0 < vp->fWheelSpin) || (BVar8 == '\0')) ||
          ((0 < vp->ThisBrake ||
           ((vp->bHandbrakeOn != '\0' || (vp->NumDriveWheelsOnGround == '\0')))))) ||
         ((this->m_bSingleGear == '\0' && (vp->fSpeed < 0.1)))) {
        if (0x96 < vp->ThisAccel) goto LAB_0058d818;
      }
      else if (0x96 < vp->ThisAccel) {
        if (((vp->NumGears <= (short)(ushort)vp->RealGear) || (vp->fPrevSpeed + 0.001 <= vp->fSpeed)
            ) || (vp->fZOverSpeed <= 0.2)) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
          pCVar11 = this->m_EngineSounds[5].SoundPtr;
          if (pCVar11 != (CAESound *)0x0) {
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(this->m_EngineSounds[5].SoundPtr);
            this->m_EngineSounds[5].SoundPtr = (CAESound *)0x0;
          }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
          pCVar11 = this->m_EngineSounds[2].SoundPtr;
          if (pCVar11 != (CAESound *)0x0) {
            CAESound::SetIndividualEnvironment(pCVar11,4,0);
            CAESound::StopSound(this->m_EngineSounds[2].SoundPtr);
            this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
          }
          if (this->m_bSingleGear != '\0') goto LAB_0058e07c;
LAB_0058e0e4:
          uVar13 = (uint)vp->RealGear;
          if (vp->RealGear < 2) {
            uVar13 = 1;
          }
          if (this->m_AudioGear <= uVar13) {
            uVar13 = (uint)this->m_AudioGear;
          }
          uVar5 = vp->pTransmission->m_nNumberOfGears - 1;
          if ((int)uVar5 <= (int)uVar13) {
            uVar13 = uVar5;
          }
          this->m_AudioGear = (UInt8)uVar13;
          fVar24 = GetFreqForPlayerEngineSound(this,vp,4);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
          fVar26 = (float)(uVar13 & 0xff) * 0.4 + -2.0;
          goto LAB_0058e3f8;
        }
        vp->pVehicle->m_nVehicleFlags =
             (CVehicleFlags)((ulong)vp->pVehicle->m_nVehicleFlags | 0x20000000);
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
        pCVar11 = this->m_EngineSounds[5].SoundPtr;
        if (pCVar11 != (CAESound *)0x0) {
          CAESound::SetIndividualEnvironment(pCVar11,4,0);
          CAESound::StopSound(this->m_EngineSounds[5].SoundPtr);
          this->m_EngineSounds[5].SoundPtr = (CAESound *)0x0;
        }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
        pCVar11 = this->m_EngineSounds[2].SoundPtr;
        if (pCVar11 != (CAESound *)0x0) {
          CAESound::SetIndividualEnvironment(pCVar11,4,0);
          CAESound::StopSound(this->m_EngineSounds[2].SoundPtr);
          this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
        }
LAB_0058df50:
        fVar26 = GetFreqForPlayerEngineSound(this,vp,3);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
        if (this->m_bSingleGear == '\0') {
          fVar24 = this->m_CrzCount * 0.013333334;
        }
        else {
          fVar24 = -2.0;
        }
        pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
        if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
          fVar24 = fVar24 + -6.0;
        }
        fVar24 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar24;
        if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
          fVar24 = fVar24 + 6.0;
        }
        if (((this->m_bNitroOnLastFrame != '\0') &&
            (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25)) {
          fVar24 = fVar24 + fVar25 * 3.0;
        }
        RequestNewPlayerCarEngineSound(this,3,fVar26,fVar24);
        IVar12 = '\x05';
        break;
      }
      fVar24 = GetFreqForPlayerEngineSound(this,vp,2);
                    /* Begin: inline float GetVolForPlayerEngineSound(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp, Int16 SoundType)
                       Unresolved local var: float Vol@[???] */
      if ((vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1c9) {
        fVar26 = -33.0;
      }
      else {
        fVar26 = vp->fSpeedRatio * 1.5 + -3.0;
      }
      pCVar18 = (this->super_CAEAudioEntity).m_pGameEntity;
      BVar8 = this->m_bNitroOnLastFrame;
      if ((pCVar18[0xe].m_nFlags.field_0x3 & 0x40) != 0) {
        fVar26 = fVar26 + -6.0;
      }
      fVar26 = (this->m_VehicleAudioSetting).EngineVolumeOffset + fVar26;
      if (pCVar18[0x10].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0) {
        fVar26 = fVar26 + 6.0;
      }
    }
    if (((BVar8 != '\0') && (fVar25 = this->m_CurrentNitroRatio, fVar25 <= 1.0)) && (0.0 <= fVar25))
    {
      fVar26 = fVar26 + fVar25 * 3.0;
    }
                    /* Begin: inline void UpdateVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound * pS@[???] */
    pCVar11 = this->m_EngineSounds[2].SoundPtr;
    if (pCVar11 != (CAESound *)0x0) {
      fVar25 = this->m_fEventVolume;
      pCVar11->m_RelativeFrequency = fVar24;
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar11->m_EmittedVolume = fVar26 + fVar25;
    }
LAB_0058de88:
    IVar12 = '\x06';
  }
  this->m_State = IVar12;
switchD_0058cef4_caseD_1:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58cd18` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58cd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58cd1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x58cd1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58cd20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x58cd20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58cd28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008b3, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 7 | `0x58cd28` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x58cd28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x58cd28` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58cd30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x58cd30` | **CBRANCH** | `` | `(ram, 0x58de90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x58cd40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x58cd40` | **CBRANCH** | `` | `(ram, 0x58cd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x58cd44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x58cd44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58cd48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x58cd48` | **CBRANCH** | `` | `(ram, 0x58cd80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58cd4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x58cd4c` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58cd4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000903, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58cd50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 22 | `0x58cd54` | **CBRANCH** | `` | `(ram, 0x58cd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x58cd58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100028ec, 8)` | Direct function call |
| 24 | `0x58cd58` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x58cd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x58cd58` | **PTRSUB** | `(unique, 0x100028ec, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x58cd5c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 28 | `0x58cd5c` | **CBRANCH** | `` | `(ram, 0x58cd80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x58cd64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 30 | `0x58cd64` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x58cd64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x58cd6c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x58cd6c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x58cd6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x58cd70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 36 | `0x58cd70` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x58cd70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x58cd70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58cd78` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x58cd78` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x58cd78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x58cd7c` | **BRANCH** | `` | `(ram, 0x58cd88, 1)` | Unconditional jump to target address |
| 43 | `0x58cd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x58cd84` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 45 | `0x58cd84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x58cd84` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x58cd84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x58cd84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x58cd84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58cd88` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x58cd88` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x58cd88` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x58cd88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x58cd88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x58cd8c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 56 | `0x58cd8c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 57 | `0x58cd8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58cd8c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58cd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 60 | `0x58cd90` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x58cd90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x58cd90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58cd94` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 64 | `0x58cd98` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 65 | `0x58cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x58cd9c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x58cd9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x58cd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x58cda0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x58cda0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58cda8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 72 | `0x58cdb0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 73 | `0x58cdb0` | **CBRANCH** | `` | `(ram, 0x58cdb4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x58cdb0` | **COPY** | `(unique, 0x1000278c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 75 | `0x58cdb0` | **COPY** | `(unique, 0x10002790, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 76 | `0x58cdb4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000278c, 4), (unique, 0x10002790, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x58cdb4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 78 | `0x58cdb8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x58cdb8` | **CBRANCH** | `` | `(ram, 0x58cdbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x58cdb8` | **COPY** | `(unique, 0x10002784, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 81 | `0x58cdb8` | **COPY** | `(unique, 0x10002788, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 82 | `0x58cdbc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x58cdbc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x58cdbc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x58cdbc` | **CBRANCH** | `` | `(ram, 0x58cdc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x58cdbc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 87 | `0x58cdbc` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x58cdbc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x58cdbc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 90 | `0x58cdbc` | **CBRANCH** | `` | `(ram, 0x58cdc0, 1), (unique, 0x1000074e, 1)` | Conditional branch based on boolean condition |
| 91 | `0x58cdbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 92 | `0x58cdbc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 93 | `0x58cdbc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x58cdbc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002784, 4), (unique, 0x10002788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x58cdbc` | **BOOL_NEGATE** | `(unique, 0x1000074e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 96 | `0x58cdc0` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 97 | `0x58cdc0` | **CBRANCH** | `` | `(ram, 0x58cdc4, 1), (unique, 0x1000074f, 1)` | Conditional branch based on boolean condition |
| 98 | `0x58cdc0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x58cdc0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x58cdc0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x58cdc0` | **BOOL_OR** | `(unique, 0x1000074f, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 102 | `0x58cdc0` | **COPY** | `(unique, 0x10002794, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 103 | `0x58cdc0` | **COPY** | `(unique, 0x10002798, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 104 | `0x58cdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 105 | `0x58cdc4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002794, 4), (unique, 0x10002798, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x58cdc4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x58cdc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x58cdc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58cdc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x58cdc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x58cdc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x58cdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 113 | `0x58cdcc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x58cdcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x58cdcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x58cdd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100028f4, 8)` | Load value from memory address |
| 117 | `0x58cdd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x58cdd0` | **CAST** | `(unique, 0x100028f4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x58cdd4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x58cdd4` | **INT_AND** | `(unique, 0x10000743, 1)` | `(unique, 0x1000073d, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x58cdd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000743, 1)` | Store value to memory address |
| 122 | `0x58cdd8` | **SUBPIECE** | `(unique, 0x1000073d, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x58cdd8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x58cdd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x58cdd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x58cde0` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x58cde0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000097b, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x58cde4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x58cde4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x58cde8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dcc, 8)` | Load value from memory address |
| 131 | `0x58cde8` | **PTRSUB** | `(unique, 0x10001dcc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x58cdec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 133 | `0x58cdf0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 134 | `0x58cdf4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 135 | `0x58cdfc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 136 | `0x58cdfc` | **CBRANCH** | `` | `(ram, 0x58ce0c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 137 | `0x58ce00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 138 | `0x58ce04` | **COPY** | `(unique, 0x1000035e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x58ce08` | **CBRANCH** | `` | `(ram, 0x58ce20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 140 | `0x58ce08` | **COPY** | `(unique, 0x1000279c, 4)` | `(unique, 0x1000035e, 4)` | Direct copy/assignment of a value |
| 141 | `0x58ce10` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 142 | `0x58ce10` | **CBRANCH** | `` | `(ram, 0x58ce1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 143 | `0x58ce10` | **COPY** | `(unique, 0x100027a4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 144 | `0x58ce14` | **COPY** | `(unique, 0x1000035a, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 145 | `0x58ce18` | **BRANCH** | `` | `(ram, 0x58ce20, 1)` | Unconditional jump to target address |
| 146 | `0x58ce18` | **COPY** | `(unique, 0x100027a0, 4)` | `(unique, 0x1000035a, 4)` | Direct copy/assignment of a value |
| 147 | `0x58ce20` | **MULTIEQUAL** | `(unique, 0x10000356, 4)` | `(unique, 0x1000279c, 4), (unique, 0x100027a0, 4), (unique, 0x100027a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x58ce24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 149 | `0x58ce28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x58ce2c` | **CBRANCH** | `` | `(ram, 0x58ce30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x58ce2c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 152 | `0x58ce2c` | **COPY** | `(unique, 0x100027a8, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 153 | `0x58ce2c` | **COPY** | `(unique, 0x100027ac, 4)` | `(unique, 0x10000356, 4)` | Direct copy/assignment of a value |
| 154 | `0x58ce30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 155 | `0x58ce30` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100027a8, 4), (unique, 0x100027ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x58ce30` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x58ce30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x58ce30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x58ce34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x58ce34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x58ce38` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 162 | `0x58ce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 163 | `0x58ce3c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x58ce3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x58ce3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x58ce40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x58ce40` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x58ce40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x58ce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 170 | `0x58ce44` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x58ce44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x58ce44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x58ce48` | **CBRANCH** | `` | `(ram, 0x58ce54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 174 | `0x58ce4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x58ce4c` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x58ce4c` | **PTRSUB** | `(unique, 0x10001dd4, 8)` | `(unique, 0x100009bb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x58ce4c` | **PTRSUB** | `(unique, 0x10002528, 8)` | `(unique, 0x10001dd4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58ce4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002528, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x58ce50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point division |
| 180 | `0x58ce54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x58ce54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x58ce54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x58ce58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 184 | `0x58ce58` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x58ce58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x58ce58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x58ce5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 188 | `0x58ce60` | **CBRANCH** | `` | `(ram, 0x58ce90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x58ce64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x58ce64` | **CBRANCH** | `` | `(ram, 0x58de90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x58ce68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x58ce68` | **PTRADD** | `(unique, 0x100009db, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x58ce68` | **PTRSUB** | `(unique, 0x100009e3, 8)` | `(unique, 0x100009db, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x58ce68` | **PTRSUB** | `(unique, 0x10001de4, 8)` | `(unique, 0x100009e3, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x58ce68` | **PTRSUB** | `(unique, 0x10002538, 8)` | `(unique, 0x10001de4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x58ce68` | **PTRSUB** | `(unique, 0x100025f8, 8)` | `(unique, 0x10002538, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x58ce68` | **PTRSUB** | `(unique, 0x10002638, 8)` | `(unique, 0x100025f8, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x58ce68` | **INT_ADD** | `(unique, 0x10002924, 8)` | `(unique, 0x1000291c, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x58ce68` | **CAST** | `(unique, 0x1000291c, 8)` | `(unique, 0x10002638, 8)` | Type cast without changing bit representation |
| 200 | `0x58ce68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002924, 8)` | Type cast without changing bit representation |
| 201 | `0x58ce6c` | **PTRADD** | `(unique, 0x100009f3, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x58ce6c` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x100009f3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x58ce6c` | **PTRSUB** | `(unique, 0x10001df4, 8)` | `(unique, 0x100009fb, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x58ce6c` | **PTRSUB** | `(unique, 0x10002548, 8)` | `(unique, 0x10001df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x58ce6c` | **PTRSUB** | `(unique, 0x10002608, 8)` | `(unique, 0x10002548, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58ce6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002608, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x58ce70` | **PTRADD** | `(unique, 0x10000a0b, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x58ce70` | **PTRSUB** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000a0b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x58ce70` | **PTRSUB** | `(unique, 0x10001e04, 8)` | `(unique, 0x10000a13, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x58ce70` | **PTRSUB** | `(unique, 0x10002558, 8)` | `(unique, 0x10001e04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x58ce70` | **PTRSUB** | `(unique, 0x10002618, 8)` | `(unique, 0x10002558, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x58ce70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002618, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x58ce74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 214 | `0x58ce74` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x58ce74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x58ce74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x58ce78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x58ce78` | **PTRADD** | `(unique, 0x10000a2b, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x58ce78` | **PTRSUB** | `(unique, 0x10000a33, 8)` | `(unique, 0x10000a2b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x58ce78` | **PTRSUB** | `(unique, 0x10001e14, 8)` | `(unique, 0x10000a33, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x58ce78` | **PTRSUB** | `(unique, 0x10002568, 8)` | `(unique, 0x10001e14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x58ce78` | **PTRSUB** | `(unique, 0x10002628, 8)` | `(unique, 0x10002568, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x58ce78` | **PTRSUB** | `(unique, 0x10002658, 8)` | `(unique, 0x10002628, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x58ce78` | **INT_ADD** | `(unique, 0x10002934, 8)` | `(unique, 0x1000292c, 8), (const, 0x2, 8)` | Integer addition |
| 225 | `0x58ce78` | **CAST** | `(unique, 0x1000292c, 8)` | `(unique, 0x10002658, 8)` | Type cast without changing bit representation |
| 226 | `0x58ce78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002934, 8)` | Type cast without changing bit representation |
| 227 | `0x58ce7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 228 | `0x58ce7c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x58ce7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x58ce7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x58ce80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000293c, 8)` | Store value to memory address |
| 232 | `0x58ce80` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x58ce80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x58ce80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x58ce80` | **CAST** | `(unique, 0x1000293c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 236 | `0x58ce84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 237 | `0x58ce84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x58ce84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x58ce84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x53, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x58ce88` | **PTRADD** | `(unique, 0x10000a5b, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x58ce88` | **PTRSUB** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000a5b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x58ce88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a63, 8), (const, 0x1dc, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x58ce8c` | **BRANCH** | `` | `(ram, 0x58ceb4, 1)` | Unconditional jump to target address |
| 244 | `0x58ce90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 245 | `0x58ce90` | **PTRADD** | `(unique, 0x10000a73, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x58ce90` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000a73, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x58ce90` | **PTRSUB** | `(unique, 0x10001e2c, 8)` | `(unique, 0x10000a7b, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x58ce90` | **PTRADD** | `(unique, 0x10002578, 8)` | `(unique, 0x10001e2c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x58ce90` | **PTRSUB** | `(unique, 0x10002580, 8)` | `(unique, 0x10002578, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x58ce90` | **INT_ADD** | `(unique, 0x10002904, 8)` | `(unique, 0x100028fc, 8), (const, 0x1, 8)` | Integer addition |
| 251 | `0x58ce90` | **CAST** | `(unique, 0x100028fc, 8)` | `(unique, 0x10002580, 8)` | Type cast without changing bit representation |
| 252 | `0x58ce90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002904, 8)` | Type cast without changing bit representation |
| 253 | `0x58ce94` | **PTRADD** | `(unique, 0x10000a8b, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x58ce94` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(unique, 0x10000a8b, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x58ce94` | **PTRSUB** | `(unique, 0x10001e3c, 8)` | `(unique, 0x10000a93, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x58ce94` | **PTRADD** | `(unique, 0x10002590, 8)` | `(unique, 0x10001e3c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x58ce94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002590, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x58ce98` | **PTRADD** | `(unique, 0x10000aa3, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x58ce98` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000aa3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x58ce98` | **PTRSUB** | `(unique, 0x10001e4c, 8)` | `(unique, 0x10000aab, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x58ce98` | **PTRADD** | `(unique, 0x100025a0, 8)` | `(unique, 0x10001e4c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x58ce98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100025a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x58ce9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 264 | `0x58ce9c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x58ce9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x58ce9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x58cea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 268 | `0x58cea0` | **PTRADD** | `(unique, 0x10000ac3, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x58cea0` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000ac3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x58cea0` | **PTRSUB** | `(unique, 0x10001e5c, 8)` | `(unique, 0x10000acb, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x58cea0` | **PTRADD** | `(unique, 0x100025b0, 8)` | `(unique, 0x10001e5c, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x58cea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100025b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x58cea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000290c, 8)` | Store value to memory address |
| 274 | `0x58cea4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x58cea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x58cea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x58cea4` | **CAST** | `(unique, 0x1000290c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x58cea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002914, 8)` | Store value to memory address |
| 279 | `0x58cea8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x58cea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x58cea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x58cea8` | **CAST** | `(unique, 0x10002914, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 283 | `0x58ceac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 284 | `0x58ceac` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x58ceac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x58ceac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x53, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x58ceb0` | **PTRADD** | `(unique, 0x10000af3, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x58ceb0` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000af3, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x58ceb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000afb, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x58ceb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002944, 8)` | Load value from memory address |
| 291 | `0x58ceb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x58ceb4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x58ceb4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x58ceb4` | **CAST** | `(unique, 0x10002944, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 295 | `0x58ceb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 296 | `0x58ceb8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x58ceb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x58ceb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x58cebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 300 | `0x58cebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x58cec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 302 | `0x58cec0` | **CBRANCH** | `` | `(ram, 0x58ced8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 303 | `0x58cec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x58ced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 305 | `0x58ced0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x58ced0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x58ced0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x58ced4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 309 | `0x58ced4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x58ced4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x58ced4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x58ced8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 313 | `0x58ced8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x58ced8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x58ced8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x58cef4` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 317 | `0x58cef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002a0a, 8)` | Load value from memory address |
| 318 | `0x58cef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x58cef8` | **CAST** | `(unique, 0x10002a0a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 320 | `0x58cefc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000071b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 321 | `0x58cefc` | **CBRANCH** | `` | `(ram, 0x58d310, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 322 | `0x58cefc` | **INT_RIGHT** | `(unique, 0x1000071a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x58cefc` | **INT_AND** | `(unique, 0x1000071b, 1)` | `(unique, 0x1000071a, 1), (const, 0x1, 1)` | Bitwise AND |
| 324 | `0x58cf10` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 325 | `0x58cf18` | **BRANCH** | `` | `(ram, 0x58cf20, 1)` | Unconditional jump to target address |
| 326 | `0x58cf1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 327 | `0x58cf1c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x58cf1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x58cf20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x9, 8)` | Integer equality comparison (==) |
| 330 | `0x58cf20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x58cf20` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000899, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x58cf20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100008a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x58cf24` | **CBRANCH** | `` | `(ram, 0x58cf1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x58cf2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x58cf2c` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x58cf2c` | **PTRADD** | `(unique, 0x10001e74, 8)` | `(unique, 0x10000b63, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x58cf2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x58cf30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 339 | `0x58cf30` | **CBRANCH** | `` | `(ram, 0x58cfa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x58cf34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 341 | `0x58cf34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x58cf40` | **PTRSUB** | `(unique, 0x10000b83, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x58cf40` | **PTRADD** | `(unique, 0x10001e84, 8)` | `(unique, 0x10000b83, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x58cf40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001e84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x58cf44` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 346 | `0x58cf44` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x58cf44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x58cf48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 349 | `0x58cf4c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 350 | `0x58cf4c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x58cf4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1829, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x58cf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 353 | `0x58cf50` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x58cf50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x58cf5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 356 | `0x58cf5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x58cf60` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000897, 2)` | Sign-extend integer to a larger bit-width |
| 358 | `0x58cf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 359 | `0x58cf68` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x10000899, 8), (const, 0x184b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x58cf68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100008a1, 4), (const, 0x184b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x58cf68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x58cf68` | **COPY** | `(unique, 0x1000273c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 363 | `0x58cf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026ac, 8), (const, 0xffff, 2)` | Store value to memory address |
| 364 | `0x58cf70` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x58cf70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x58cf70` | **PTRSUB** | `(unique, 0x100026ac, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x58cf70` | **PTRSUB** | `(unique, 0x100026b4, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x58cf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026b4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 369 | `0x58cf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000273c, 4)` | Store value to memory address |
| 370 | `0x58cf74` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x58cf74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1852, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x58cf74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x58cf78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 374 | `0x58cf78` | **CBRANCH** | `` | `(ram, 0x58cfc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 375 | `0x58cf7c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x58cf80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 377 | `0x58cf84` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 378 | `0x58cf88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 379 | `0x58cf8c` | **CALLOTHER** | `(unique, 0x10002a28, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 380 | `0x58cf8c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002a28, 4)` | Type cast without changing bit representation |
| 381 | `0x58cf90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 382 | `0x58cf94` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 383 | `0x58cf94` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x58cf98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 385 | `0x58cf9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 386 | `0x58cf9c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 387 | `0x58cf9c` | **COPY** | `(unique, 0x100028a2, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 388 | `0x58cf9c` | **COPY** | `(unique, 0x100028a4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 389 | `0x58cfa4` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 390 | `0x58cfa8` | **INT_EQUAL** | `(unique, 0x10000896, 1)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 391 | `0x58cfac` | **CBRANCH** | `` | `(ram, 0x58cf5c, 1), (unique, 0x10000896, 1)` | Conditional branch based on boolean condition |
| 392 | `0x58cfac` | **MULTIEQUAL** | `(unique, 0x10000897, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x58cfac` | **MULTIEQUAL** | `(unique, 0x10000899, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x58cfac` | **MULTIEQUAL** | `(unique, 0x100008a1, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x58cfb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 396 | `0x58cfb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 397 | `0x58cfb8` | **CBRANCH** | `` | `(ram, 0x58cf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x58cfc0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 399 | `0x58cfc0` | **COPY** | `(unique, 0x100028a0, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 400 | `0x58cfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 401 | `0x58cfc4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028a0, 2), (unique, 0x100028a2, 2), (unique, 0x100028a4...` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x58cfc4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x58cfc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x58cfc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x58cfc8` | **BRANCH** | `` | `(ram, 0x58cf1c, 1)` | Unconditional jump to target address |
| 406 | `0x58cfcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100029aa, 8)` | Load value from memory address |
| 407 | `0x58cfcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x58cfcc` | **CAST** | `(unique, 0x100029aa, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 409 | `0x58cfd0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000071d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 410 | `0x58cfd0` | **CBRANCH** | `` | `(ram, 0x58d3d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 411 | `0x58cfd0` | **INT_RIGHT** | `(unique, 0x1000071c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x58cfd0` | **INT_AND** | `(unique, 0x1000071d, 1)` | `(unique, 0x1000071c, 1), (const, 0x1, 1)` | Bitwise AND |
| 413 | `0x58cfe4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 414 | `0x58cfec` | **BRANCH** | `` | `(ram, 0x58d004, 1)` | Unconditional jump to target address |
| 415 | `0x58cff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 416 | `0x58cff0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028a6, 2), (unique, 0x100028a8, 2), (unique, 0x100028aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x58cff0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x58cff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x58cff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x58cff4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 421 | `0x58cff8` | **BRANCH** | `` | `(ram, 0x58d004, 1)` | Unconditional jump to target address |
| 422 | `0x58cffc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 423 | `0x58d000` | **BRANCH** | `` | `(ram, 0x58cff0, 1)` | Unconditional jump to target address |
| 424 | `0x58d000` | **COPY** | `(unique, 0x100028a6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 425 | `0x58d004` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x58d004` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000269c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x58d004` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100026a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x58d008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x58d008` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x58d008` | **PTRADD** | `(unique, 0x10001e94, 8)` | `(unique, 0x10000bf3, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x58d008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x58d00c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 433 | `0x58d00c` | **CBRANCH** | `` | `(ram, 0x58d080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 434 | `0x58d010` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 435 | `0x58d010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x58d01c` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x58d01c` | **PTRADD** | `(unique, 0x10001ea4, 8)` | `(unique, 0x10000c13, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x58d01c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ea4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x58d020` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 440 | `0x58d020` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x58d020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x58d024` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 443 | `0x58d028` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 444 | `0x58d028` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x58d028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x58d02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 447 | `0x58d02c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x113b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x58d02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x58d038` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 450 | `0x58d038` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x58d03c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000269a, 2)` | Sign-extend integer to a larger bit-width |
| 452 | `0x58d044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 453 | `0x58d044` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000269c, 8), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x58d044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100026a4, 4), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x58d044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x58d044` | **COPY** | `(unique, 0x10002740, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 457 | `0x58d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026bc, 8), (const, 0xffff, 2)` | Store value to memory address |
| 458 | `0x58d04c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x58d04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x58d04c` | **PTRSUB** | `(unique, 0x100026bc, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x58d04c` | **PTRSUB** | `(unique, 0x100026c4, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x58d04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026c4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 463 | `0x58d050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002740, 4)` | Store value to memory address |
| 464 | `0x58d050` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x58d050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x58d050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x58d054` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 468 | `0x58d054` | **CBRANCH** | `` | `(ram, 0x58cffc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 469 | `0x58d058` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 470 | `0x58d05c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 471 | `0x58d060` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 472 | `0x58d064` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 473 | `0x58d068` | **CALLOTHER** | `(unique, 0x100029b2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 474 | `0x58d068` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029b2, 4)` | Type cast without changing bit representation |
| 475 | `0x58d06c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 476 | `0x58d070` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 477 | `0x58d070` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x58d074` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 479 | `0x58d078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 480 | `0x58d078` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 481 | `0x58d078` | **COPY** | `(unique, 0x100028a8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 482 | `0x58d078` | **COPY** | `(unique, 0x100028aa, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 483 | `0x58d080` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 484 | `0x58d084` | **INT_NOTEQUAL** | `(unique, 0x10002699, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 485 | `0x58d088` | **CBRANCH** | `` | `(ram, 0x58d038, 1), (unique, 0x10002699, 1)` | Conditional branch based on boolean condition |
| 486 | `0x58d088` | **MULTIEQUAL** | `(unique, 0x1000269a, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x58d088` | **MULTIEQUAL** | `(unique, 0x1000269c, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x58d088` | **MULTIEQUAL** | `(unique, 0x100026a4, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x58d08c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 490 | `0x58d090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 491 | `0x58d094` | **CBRANCH** | `` | `(ram, 0x58d004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 492 | `0x58d09c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002984, 8)` | Load value from memory address |
| 493 | `0x58d09c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x58d09c` | **CAST** | `(unique, 0x10002984, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 495 | `0x58d0a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000071f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 496 | `0x58d0a0` | **CBRANCH** | `` | `(ram, 0x58d414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 497 | `0x58d0a0` | **INT_RIGHT** | `(unique, 0x1000071e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 498 | `0x58d0a0` | **INT_AND** | `(unique, 0x1000071f, 1)` | `(unique, 0x1000071e, 1), (const, 0x1, 1)` | Bitwise AND |
| 499 | `0x58d0b4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 500 | `0x58d0bc` | **BRANCH** | `` | `(ram, 0x58d0d4, 1)` | Unconditional jump to target address |
| 501 | `0x58d0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 502 | `0x58d0c0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028ac, 2), (unique, 0x100028ae, 2), (unique, 0x100028b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x58d0c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x58d0c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x58d0c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x58d0c4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 507 | `0x58d0c8` | **BRANCH** | `` | `(ram, 0x58d0d4, 1)` | Unconditional jump to target address |
| 508 | `0x58d0cc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 509 | `0x58d0d0` | **BRANCH** | `` | `(ram, 0x58d0c0, 1)` | Unconditional jump to target address |
| 510 | `0x58d0d0` | **COPY** | `(unique, 0x100028ac, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 511 | `0x58d0d4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x58d0d4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000268d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x58d0d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10002695, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x58d0d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x58d0d8` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x58d0d8` | **PTRADD** | `(unique, 0x10001eb4, 8)` | `(unique, 0x10000c7b, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x58d0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001eb4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x58d0dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 519 | `0x58d0dc` | **CBRANCH** | `` | `(ram, 0x58d150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 520 | `0x58d0e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 521 | `0x58d0e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x58d0ec` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x58d0ec` | **PTRADD** | `(unique, 0x10001ec4, 8)` | `(unique, 0x10000c9b, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x58d0ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ec4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x58d0f0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 526 | `0x58d0f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x58d0f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x58d0f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 529 | `0x58d0f8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 530 | `0x58d0f8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x58d0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xddc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x58d0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 533 | `0x58d0fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x58d0fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x58d108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 536 | `0x58d108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x58d10c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000268b, 2)` | Sign-extend integer to a larger bit-width |
| 538 | `0x58d114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 539 | `0x58d114` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000268d, 8), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x58d114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002695, 4), (const, 0xdfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x58d114` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x58d114` | **COPY** | `(unique, 0x10002744, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 543 | `0x58d11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026cc, 8), (const, 0xffff, 2)` | Store value to memory address |
| 544 | `0x58d11c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x58d11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x58d11c` | **PTRSUB** | `(unique, 0x100026cc, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x58d11c` | **PTRSUB** | `(unique, 0x100026d4, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x58d11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026d4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 549 | `0x58d120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002744, 4)` | Store value to memory address |
| 550 | `0x58d120` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x58d120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x58d120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x58d124` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 554 | `0x58d124` | **CBRANCH** | `` | `(ram, 0x58d0cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 555 | `0x58d128` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 556 | `0x58d12c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 557 | `0x58d130` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 558 | `0x58d134` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 559 | `0x58d138` | **CALLOTHER** | `(unique, 0x1000298c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 560 | `0x58d138` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000298c, 4)` | Type cast without changing bit representation |
| 561 | `0x58d13c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 562 | `0x58d140` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 563 | `0x58d140` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 564 | `0x58d144` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 565 | `0x58d148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 566 | `0x58d148` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 567 | `0x58d148` | **COPY** | `(unique, 0x100028ae, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 568 | `0x58d148` | **COPY** | `(unique, 0x100028b0, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 569 | `0x58d150` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 570 | `0x58d154` | **INT_NOTEQUAL** | `(unique, 0x1000268a, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 571 | `0x58d158` | **CBRANCH** | `` | `(ram, 0x58d108, 1), (unique, 0x1000268a, 1)` | Conditional branch based on boolean condition |
| 572 | `0x58d158` | **MULTIEQUAL** | `(unique, 0x1000268b, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x58d158` | **MULTIEQUAL** | `(unique, 0x1000268d, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x58d158` | **MULTIEQUAL** | `(unique, 0x10002695, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x58d15c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 576 | `0x58d160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 577 | `0x58d164` | **CBRANCH** | `` | `(ram, 0x58d0d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 578 | `0x58d16c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000296a, 8)` | Load value from memory address |
| 579 | `0x58d16c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x58d16c` | **CAST** | `(unique, 0x1000296a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 581 | `0x58d170` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000721, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 582 | `0x58d170` | **CBRANCH** | `` | `(ram, 0x58d4c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 583 | `0x58d170` | **INT_RIGHT** | `(unique, 0x10000720, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 584 | `0x58d170` | **INT_AND** | `(unique, 0x10000721, 1)` | `(unique, 0x10000720, 1), (const, 0x1, 1)` | Bitwise AND |
| 585 | `0x58d184` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 586 | `0x58d18c` | **BRANCH** | `` | `(ram, 0x58d1a4, 1)` | Unconditional jump to target address |
| 587 | `0x58d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 588 | `0x58d190` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028b2, 2), (unique, 0x100028b4, 2), (unique, 0x100028b6...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x58d190` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x58d190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x58d190` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x58d194` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 593 | `0x58d198` | **BRANCH** | `` | `(ram, 0x58d1a4, 1)` | Unconditional jump to target address |
| 594 | `0x58d19c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 595 | `0x58d1a0` | **BRANCH** | `` | `(ram, 0x58d190, 1)` | Unconditional jump to target address |
| 596 | `0x58d1a0` | **COPY** | `(unique, 0x100028b2, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 597 | `0x58d1a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x58d1a4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000267e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x58d1a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10002686, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x58d1a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x58d1a8` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x58d1a8` | **PTRADD** | `(unique, 0x10001ed4, 8)` | `(unique, 0x10000d03, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x58d1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ed4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x58d1ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 605 | `0x58d1ac` | **CBRANCH** | `` | `(ram, 0x58d220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 606 | `0x58d1b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 607 | `0x58d1b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x58d1bc` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x58d1bc` | **PTRADD** | `(unique, 0x10001ee4, 8)` | `(unique, 0x10000d23, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x58d1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ee4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x58d1c0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 612 | `0x58d1c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x58d1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x58d1c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 615 | `0x58d1c8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 616 | `0x58d1c8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x58d1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x58d1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 619 | `0x58d1cc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x58d1cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x58d1d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 622 | `0x58d1d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x58d1dc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000267c, 2)` | Sign-extend integer to a larger bit-width |
| 624 | `0x58d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 625 | `0x58d1e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000267e, 8), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x58d1e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002686, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x58d1e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x58d1e4` | **COPY** | `(unique, 0x10002748, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 629 | `0x58d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026dc, 8), (const, 0xffff, 2)` | Store value to memory address |
| 630 | `0x58d1ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x58d1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x58d1ec` | **PTRSUB** | `(unique, 0x100026dc, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x58d1ec` | **PTRSUB** | `(unique, 0x100026e4, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x58d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026e4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 635 | `0x58d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002748, 4)` | Store value to memory address |
| 636 | `0x58d1f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x58d1f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x889, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x58d1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x58d1f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 640 | `0x58d1f4` | **CBRANCH** | `` | `(ram, 0x58d19c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 641 | `0x58d1f8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 642 | `0x58d1fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 643 | `0x58d200` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 644 | `0x58d204` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 645 | `0x58d208` | **CALLOTHER** | `(unique, 0x10002972, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 646 | `0x58d208` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002972, 4)` | Type cast without changing bit representation |
| 647 | `0x58d20c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 648 | `0x58d210` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 649 | `0x58d210` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x58d214` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 651 | `0x58d218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 652 | `0x58d218` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 653 | `0x58d218` | **COPY** | `(unique, 0x100028b4, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 654 | `0x58d218` | **COPY** | `(unique, 0x100028b6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 655 | `0x58d220` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 656 | `0x58d224` | **INT_NOTEQUAL** | `(unique, 0x1000267b, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 657 | `0x58d228` | **CBRANCH** | `` | `(ram, 0x58d1d8, 1), (unique, 0x1000267b, 1)` | Conditional branch based on boolean condition |
| 658 | `0x58d228` | **MULTIEQUAL** | `(unique, 0x1000267c, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x58d228` | **MULTIEQUAL** | `(unique, 0x1000267e, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x58d228` | **MULTIEQUAL** | `(unique, 0x10002686, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x58d22c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 662 | `0x58d230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 663 | `0x58d234` | **CBRANCH** | `` | `(ram, 0x58d1a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 664 | `0x58d23c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000294c, 8)` | Load value from memory address |
| 665 | `0x58d23c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x58d23c` | **CAST** | `(unique, 0x1000294c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 667 | `0x58d240` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000723, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 668 | `0x58d240` | **CBRANCH** | `` | `(ram, 0x58d4fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 669 | `0x58d240` | **INT_RIGHT** | `(unique, 0x10000722, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 670 | `0x58d240` | **INT_AND** | `(unique, 0x10000723, 1)` | `(unique, 0x10000722, 1), (const, 0x1, 1)` | Bitwise AND |
| 671 | `0x58d254` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 672 | `0x58d25c` | **BRANCH** | `` | `(ram, 0x58d274, 1)` | Unconditional jump to target address |
| 673 | `0x58d260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 674 | `0x58d260` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028b8, 2), (unique, 0x100028ba, 2), (unique, 0x100028bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x58d260` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x58d260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x58d260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x58d264` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 679 | `0x58d268` | **BRANCH** | `` | `(ram, 0x58d274, 1)` | Unconditional jump to target address |
| 680 | `0x58d26c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 681 | `0x58d270` | **BRANCH** | `` | `(ram, 0x58d260, 1)` | Unconditional jump to target address |
| 682 | `0x58d270` | **COPY** | `(unique, 0x100028b8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 683 | `0x58d274` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x58d274` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000266f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x58d274` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10002677, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x58d278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x58d278` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x58d278` | **PTRADD** | `(unique, 0x10001ef4, 8)` | `(unique, 0x10000d8b, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x58d278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ef4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x58d27c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 691 | `0x58d27c` | **CBRANCH** | `` | `(ram, 0x58d2f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 692 | `0x58d280` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 693 | `0x58d280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x58d28c` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x58d28c` | **PTRADD** | `(unique, 0x10001f04, 8)` | `(unique, 0x10000dab, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x58d28c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001f04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x58d290` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 698 | `0x58d290` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x58d290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x58d294` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 701 | `0x58d298` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 702 | `0x58d298` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x58d298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x58d29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 705 | `0x58d29c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x58d29c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x58d2a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 708 | `0x58d2a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x58d2ac` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000266d, 2)` | Sign-extend integer to a larger bit-width |
| 710 | `0x58d2b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 711 | `0x58d2b4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000266f, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x58d2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002677, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x58d2b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x58d2b4` | **COPY** | `(unique, 0x1000274c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 715 | `0x58d2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026ec, 8), (const, 0xffff, 2)` | Store value to memory address |
| 716 | `0x58d2bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x58d2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x58d2bc` | **PTRSUB** | `(unique, 0x100026ec, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x58d2bc` | **PTRSUB** | `(unique, 0x100026f4, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x58d2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026f4, 8), (const, 0xffff, 2)` | Store value to memory address |
| 721 | `0x58d2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000274c, 4)` | Store value to memory address |
| 722 | `0x58d2c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x58d2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x58d2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x58d2c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 726 | `0x58d2c4` | **CBRANCH** | `` | `(ram, 0x58d26c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 727 | `0x58d2c8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 728 | `0x58d2cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 729 | `0x58d2d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 730 | `0x58d2d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 731 | `0x58d2d8` | **CALLOTHER** | `(unique, 0x10002954, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 732 | `0x58d2d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002954, 4)` | Type cast without changing bit representation |
| 733 | `0x58d2dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 734 | `0x58d2e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 735 | `0x58d2e0` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 736 | `0x58d2e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 737 | `0x58d2e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 738 | `0x58d2e8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 739 | `0x58d2e8` | **COPY** | `(unique, 0x100028ba, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 740 | `0x58d2e8` | **COPY** | `(unique, 0x100028bc, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 741 | `0x58d2f0` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 742 | `0x58d2f4` | **INT_NOTEQUAL** | `(unique, 0x1000266c, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 743 | `0x58d2f8` | **CBRANCH** | `` | `(ram, 0x58d2a8, 1), (unique, 0x1000266c, 1)` | Conditional branch based on boolean condition |
| 744 | `0x58d2f8` | **MULTIEQUAL** | `(unique, 0x1000266d, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x58d2f8` | **MULTIEQUAL** | `(unique, 0x1000266f, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x58d2f8` | **MULTIEQUAL** | `(unique, 0x10002677, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x58d2fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 748 | `0x58d300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 749 | `0x58d304` | **CBRANCH** | `` | `(ram, 0x58d274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 750 | `0x58d308` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 751 | `0x58d308` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(unique, 0x1000266f, 8), (unique, 0x1000267e, 8), (unique, 0x1000268d...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x58d308` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002677, 4), (unique, 0x10002686, 4), (unique, 0x10002695...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x58d30c` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 754 | `0x58d31c` | **CALL** | `` | `(ram, 0x587734, 8), (register, 0x4000, 8), (const, 0x67, 4), (const, ...` | Direct function call |
| 755 | `0x58d31c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x58d31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x58d328` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 758 | `0x58d328` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x58d32c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xba83126f, 4)` | Floating-point less-than |
| 760 | `0x58d330` | **CBRANCH** | `` | `(ram, 0x58d3a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 761 | `0x58d338` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 762 | `0x58d338` | **CBRANCH** | `` | `(ram, 0x58dc0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 763 | `0x58d340` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 764 | `0x58d340` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x58d34c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008bb, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 766 | `0x58d34c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x58d34c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x58d34c` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x58d350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x58d350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x58d35c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 772 | `0x58d35c` | **CBRANCH** | `` | `(ram, 0x58d3a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 773 | `0x58d364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 774 | `0x58d364` | **CBRANCH** | `` | `(ram, 0x58d3a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 775 | `0x58d368` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 776 | `0x58d368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x58d370` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 778 | `0x58d370` | **CBRANCH** | `` | `(ram, 0x58d3a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 779 | `0x58d374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 780 | `0x58d374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x58d378` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 782 | `0x58d378` | **CBRANCH** | `` | `(ram, 0x58d3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 783 | `0x58d37c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 784 | `0x58d37c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x58d380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 786 | `0x58d380` | **CBRANCH** | `` | `(ram, 0x58d3a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 787 | `0x58d384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 788 | `0x58d384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x58d388` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 790 | `0x58d388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x58d38c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 792 | `0x58d38c` | **CBRANCH** | `` | `(ram, 0x58dba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 793 | `0x58d398` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 794 | `0x58d39c` | **CBRANCH** | `` | `(ram, 0x58dba4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 795 | `0x58d3a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 796 | `0x58d3a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x58d3a4` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x58d3a4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x58d3a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x58d3a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x96, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 801 | `0x58d3a8` | **CBRANCH** | `` | `(ram, 0x58d838, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 802 | `0x58d3b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 803 | `0x58d3b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x58d3b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x58d3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 806 | `0x58d3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x58d3c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 808 | `0x58d3c0` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x58d3c0` | **PTRSUB** | `(unique, 0x10001f14, 8)` | `(unique, 0x10000e2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x58d3c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001f14, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x58d3c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 812 | `0x58d3c8` | **CBRANCH** | `` | `(ram, 0x58d974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 813 | `0x58d3d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 814 | `0x58d3d4` | **BRANCH** | `` | `(ram, 0x58d984, 1)` | Unconditional jump to target address |
| 815 | `0x58d3e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 816 | `0x58d3e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x58d3e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xba83126f, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 818 | `0x58d3e8` | **CBRANCH** | `` | `(ram, 0x58d51c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 819 | `0x58d3ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 820 | `0x58d3ec` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x58d3ec` | **PTRADD** | `(unique, 0x10001f24, 8)` | `(unique, 0x10000e43, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x58d3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x58d3f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 824 | `0x58d3f0` | **CBRANCH** | `` | `(ram, 0x58d9b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 825 | `0x58d3f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 826 | `0x58d3f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x58d400` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 828 | `0x58d400` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x58d400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x58d404` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 831 | `0x58d404` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x58d404` | **PTRADD** | `(unique, 0x10001f34, 8)` | `(unique, 0x10000e5b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x58d404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x58d408` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 835 | `0x58d408` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x58d408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x58d40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 838 | `0x58d40c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x58d40c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x58d40c` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x58d40c` | **PTRADD** | `(unique, 0x10001f44, 8)` | `(unique, 0x10000e6b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x58d40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x58d410` | **BRANCH** | `` | `(ram, 0x58d9bc, 1)` | Unconditional jump to target address |
| 844 | `0x58d41c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 845 | `0x58d41c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x58d420` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xba83126f, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 847 | `0x58d424` | **CBRANCH** | `` | `(ram, 0x58d608, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 848 | `0x58d42c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 849 | `0x58d42c` | **CBRANCH** | `` | `(ram, 0x58d8cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 850 | `0x58d43c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 851 | `0x58d43c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x58d43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x58d440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 854 | `0x58d440` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x58d440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x58d44c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x58d44c` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x58d44c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e93, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x58d450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 860 | `0x58d450` | **PTRADD** | `(unique, 0x10000ea3, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x58d450` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000ea3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x58d450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x58d454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 864 | `0x58d454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 865 | `0x58d45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 866 | `0x58d45c` | **PTRADD** | `(unique, 0x10000ebb, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x58d45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ebb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x58d460` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 869 | `0x58d464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000724, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 870 | `0x58d464` | **INT_AND** | `(unique, 0x10000724, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 871 | `0x58d468` | **CBRANCH** | `` | `(ram, 0x58d46c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 872 | `0x58d468` | **COPY** | `(unique, 0x100027b0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 873 | `0x58d468` | **COPY** | `(unique, 0x100027b4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 874 | `0x58d46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 875 | `0x58d46c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100027b0, 4), (unique, 0x100027b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x58d46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x58d474` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 878 | `0x58d478` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 879 | `0x58d47c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 880 | `0x58d480` | **CBRANCH** | `` | `(ram, 0x58d484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 881 | `0x58d480` | **COPY** | `(unique, 0x100027b8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 882 | `0x58d480` | **COPY** | `(unique, 0x100027bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 883 | `0x58d484` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 884 | `0x58d484` | **CBRANCH** | `` | `(ram, 0x58d4a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 885 | `0x58d484` | **MULTIEQUAL** | `(unique, 0x1000045a, 4)` | `(unique, 0x100027b8, 4), (unique, 0x100027bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x58d488` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 887 | `0x58d488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x58d490` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 889 | `0x58d490` | **CBRANCH** | `` | `(ram, 0x58d4a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 890 | `0x58d494` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 891 | `0x58d498` | **CBRANCH** | `` | `(ram, 0x58d4a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 892 | `0x58d4a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 893 | `0x58d4a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000045a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 894 | `0x58d4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 895 | `0x58d4a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045a, 4), (unique, 0x1000045a...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x58d4a4` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x58d4a4` | **PTRADD** | `(unique, 0x10001f6c, 8)` | `(unique, 0x10000edb, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x58d4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x58d4ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 900 | `0x58d4ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x58d4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000871, 4)` | Store value to memory address |
| 902 | `0x58d4b0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x58d4b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x58d4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000868, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x58d4b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000875, 4), (register, 0x5040, 4)` | Floating-point addition |
| 906 | `0x58d4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 907 | `0x58d4b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x58d4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x58d4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000868, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x58d4bc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 911 | `0x58d4c0` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 912 | `0x58d4cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xba83126f, 4)` | Floating-point less-than |
| 913 | `0x58d4d0` | **CBRANCH** | `` | `(ram, 0x58d708, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 914 | `0x58d4d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 915 | `0x58d4d4` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x58d4d4` | **PTRADD** | `(unique, 0x10001f7c, 8)` | `(unique, 0x10000f03, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 917 | `0x58d4d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x58d4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 919 | `0x58d4d8` | **CBRANCH** | `` | `(ram, 0x58d4f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 920 | `0x58d4e4` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 921 | `0x58d4e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x58d4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x58d4e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 924 | `0x58d4e8` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x58d4e8` | **PTRADD** | `(unique, 0x10001f8c, 8)` | `(unique, 0x10000f13, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x58d4e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f8c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x58d4ec` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 928 | `0x58d4ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x58d4ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x58d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 931 | `0x58d4f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x58d4f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x908, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x58d4f0` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x58d4f0` | **PTRADD** | `(unique, 0x10001f9c, 8)` | `(unique, 0x10000f23, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x58d4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f9c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x58d4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 937 | `0x58d4f4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x58d4f4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x58d4f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x58d4f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x58d4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x58d4f8` | **BRANCH** | `` | `(ram, 0x58db0c, 1)` | Unconditional jump to target address |
| 943 | `0x58d504` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 944 | `0x58d504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x58d508` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xba83126f, 4)` | Floating-point less-than |
| 946 | `0x58d50c` | **CBRANCH** | `` | `(ram, 0x58d7a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 947 | `0x58d514` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 948 | `0x58d514` | **CBRANCH** | `` | `(ram, 0x58d818, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 949 | `0x58d520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 950 | `0x58d520` | **CBRANCH** | `` | `(ram, 0x58d924, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 951 | `0x58d528` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 952 | `0x58d528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x58d534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008c3, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 954 | `0x58d534` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x58d534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x58d534` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x58d538` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 958 | `0x58d538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x58d544` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 960 | `0x58d544` | **CBRANCH** | `` | `(ram, 0x58d94c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 961 | `0x58d54c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 962 | `0x58d54c` | **CBRANCH** | `` | `(ram, 0x58d94c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 963 | `0x58d550` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 964 | `0x58d550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x58d558` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 966 | `0x58d558` | **CBRANCH** | `` | `(ram, 0x58d94c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 967 | `0x58d55c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 968 | `0x58d55c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x58d560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 970 | `0x58d560` | **CBRANCH** | `` | `(ram, 0x58d94c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 971 | `0x58d564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 972 | `0x58d564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x58d568` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 974 | `0x58d568` | **CBRANCH** | `` | `(ram, 0x58d94c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 975 | `0x58d56c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 976 | `0x58d56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x58d570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 978 | `0x58d570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x58d574` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 980 | `0x58d574` | **CBRANCH** | `` | `(ram, 0x58d588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 981 | `0x58d580` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 982 | `0x58d584` | **CBRANCH** | `` | `(ram, 0x58d924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 983 | `0x58d588` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 984 | `0x58d588` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x58d590` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 986 | `0x58d590` | **CBRANCH** | `` | `(ram, 0x58d924, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 987 | `0x58d594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 988 | `0x58d594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x58d598` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 990 | `0x58d598` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x58d59c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 992 | `0x58d5a0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100029be, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 993 | `0x58d5a0` | **CBRANCH** | `` | `(ram, 0x58d5f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 994 | `0x58d5a0` | **CAST** | `(unique, 0x100029be, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 995 | `0x58d5a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 996 | `0x58d5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x58d5b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 998 | `0x58d5b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 999 | `0x58d5b8` | **CBRANCH** | `` | `(ram, 0x58d5f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x58d5c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1001 | `0x58d5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x58d5cc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1003 | `0x58d5cc` | **CBRANCH** | `` | `(ram, 0x58d5d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x58d5d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322620, 8)` | Direct function call |
| 1005 | `0x58d5d0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x131f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x58d5d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x58d5d4` | **CBRANCH** | `` | `(ram, 0x58d5f0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x58d5d8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x58d5d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x58d5d8` | **COPY** | `(unique, 0x10002750, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1011 | `0x58d5dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1012 | `0x58d5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x58d5e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1014 | `0x58d5ec` | **CBRANCH** | `` | `(ram, 0x58e464, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x58d5f0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1016 | `0x58d5f0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x58d5f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x58d5f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x58d5f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 1020 | `0x58d5f8` | **CBRANCH** | `` | `(ram, 0x58e200, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x58d5fc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Integer addition |
| 1022 | `0x58d600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1023 | `0x58d600` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x58d600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x58d600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x58d604` | **BRANCH** | `` | `(ram, 0x58e2ac, 1)` | Unconditional jump to target address |
| 1027 | `0x58d60c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1028 | `0x58d60c` | **CBRANCH** | `` | `(ram, 0x58d8cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1029 | `0x58d614` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1030 | `0x58d614` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x58d620` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008cb, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1032 | `0x58d620` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x58d620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x58d620` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x58d624` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1036 | `0x58d624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x58d630` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1038 | `0x58d630` | **CBRANCH** | `` | `(ram, 0x58d674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x58d638` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1040 | `0x58d638` | **CBRANCH** | `` | `(ram, 0x58d674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x58d63c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1042 | `0x58d63c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x58d644` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1044 | `0x58d644` | **CBRANCH** | `` | `(ram, 0x58d674, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x58d648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1046 | `0x58d648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x58d64c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1048 | `0x58d64c` | **CBRANCH** | `` | `(ram, 0x58d674, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x58d650` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1050 | `0x58d650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x58d654` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1052 | `0x58d654` | **CBRANCH** | `` | `(ram, 0x58d674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x58d658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1054 | `0x58d658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x58d65c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1056 | `0x58d65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x58d660` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1058 | `0x58d660` | **CBRANCH** | `` | `(ram, 0x58dc1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x58d66c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1060 | `0x58d670` | **CBRANCH** | `` | `(ram, 0x58dc1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1061 | `0x58d674` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1062 | `0x58d674` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x58d67c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1064 | `0x58d67c` | **CBRANCH** | `` | `(ram, 0x58dc98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x58d68c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1066 | `0x58d68c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x58d68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x58d690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1069 | `0x58d690` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x58d690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x58d694` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1072 | `0x58d694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x58d6a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1074 | `0x58d6a0` | **PTRADD** | `(unique, 0x10001013, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x58d6a0` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(unique, 0x10001013, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x58d6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000101b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x58d6a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1078 | `0x58d6a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 1079 | `0x58d6a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1080 | `0x58d6a8` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x58d6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x58d6b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1083 | `0x58d6b0` | **PTRADD** | `(unique, 0x1000103b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x58d6b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000103b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x58d6b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1086 | `0x58d6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000725, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1087 | `0x58d6b8` | **INT_AND** | `(unique, 0x10000725, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1088 | `0x58d6bc` | **CBRANCH** | `` | `(ram, 0x58d6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x58d6bc` | **COPY** | `(unique, 0x100027c4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1090 | `0x58d6bc` | **COPY** | `(unique, 0x100027c8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1091 | `0x58d6c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1092 | `0x58d6c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100027c4, 4), (unique, 0x100027c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x58d6c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x58d6c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1095 | `0x58d6cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1096 | `0x58d6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1097 | `0x58d6d4` | **CBRANCH** | `` | `(ram, 0x58d6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x58d6d4` | **COPY** | `(unique, 0x100027cc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1099 | `0x58d6d4` | **COPY** | `(unique, 0x100027d0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1100 | `0x58d6d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1101 | `0x58d6d8` | **CBRANCH** | `` | `(ram, 0x58d6f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x58d6d8` | **MULTIEQUAL** | `(unique, 0x100004bc, 4)` | `(unique, 0x100027cc, 4), (unique, 0x100027d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x58d6dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1104 | `0x58d6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x58d6e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1106 | `0x58d6e4` | **CBRANCH** | `` | `(ram, 0x58d6f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x58d6e8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1108 | `0x58d6ec` | **CBRANCH** | `` | `(ram, 0x58d6f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x58d6f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1110 | `0x58d6f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100004bc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1111 | `0x58d6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1112 | `0x58d6f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100004bc, 4), (unique, 0x100004bc, 4), (unique, 0x100004bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x58d6f8` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x58d6f8` | **PTRADD** | `(unique, 0x10001fc4, 8)` | `(unique, 0x1000105b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x58d6f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fc4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x58d6fc` | **INT_EQUAL** | `(unique, 0x10000870, 1)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1117 | `0x58d6fc` | **CBRANCH** | `` | `(ram, 0x58d4ac, 1), (unique, 0x10000870, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x58d6fc` | **MULTIEQUAL** | `(unique, 0x10000868, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x58d6fc` | **MULTIEQUAL** | `(unique, 0x10000871, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x58d6fc` | **MULTIEQUAL** | `(unique, 0x10000875, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x58d6fc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x58d6fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x58d700` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1124 | `0x58d704` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 1125 | `0x58d708` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1126 | `0x58d708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x58d710` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1128 | `0x58d710` | **CBRANCH** | `` | `(ram, 0x58dd44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x58d718` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1130 | `0x58d718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x58d724` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008d3, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1132 | `0x58d724` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xa90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x58d724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x58d724` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x58d728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1136 | `0x58d728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x58d734` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1138 | `0x58d734` | **CBRANCH** | `` | `(ram, 0x58d778, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x58d73c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1140 | `0x58d73c` | **CBRANCH** | `` | `(ram, 0x58d778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x58d740` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1142 | `0x58d740` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x58d748` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1144 | `0x58d748` | **CBRANCH** | `` | `(ram, 0x58d778, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x58d74c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1146 | `0x58d74c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x58d750` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1148 | `0x58d750` | **CBRANCH** | `` | `(ram, 0x58d778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1149 | `0x58d754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1150 | `0x58d754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x58d758` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1152 | `0x58d758` | **CBRANCH** | `` | `(ram, 0x58d778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1153 | `0x58d75c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1154 | `0x58d75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x58d760` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1156 | `0x58d760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x58d764` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1158 | `0x58d764` | **CBRANCH** | `` | `(ram, 0x58dcbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1159 | `0x58d770` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1160 | `0x58d774` | **CBRANCH** | `` | `(ram, 0x58dcbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x58d778` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1162 | `0x58d778` | **PTRSUB** | `(unique, 0x100010ab, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x58d778` | **PTRADD** | `(unique, 0x10001fd4, 8)` | `(unique, 0x100010ab, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x58d778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x58d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1166 | `0x58d77c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x58d77c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x58d77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x58d780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1170 | `0x58d780` | **CBRANCH** | `` | `(ram, 0x58db0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x58d78c` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1172 | `0x58d78c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x58d78c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x58d790` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1175 | `0x58d790` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x58d790` | **PTRADD** | `(unique, 0x10001fe4, 8)` | `(unique, 0x100010c3, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x58d790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fe4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x58d794` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1179 | `0x58d794` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x58d794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xafa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x58d798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1182 | `0x58d798` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x58d798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x58d798` | **PTRSUB** | `(unique, 0x100010d3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x58d798` | **PTRADD** | `(unique, 0x10001ff4, 8)` | `(unique, 0x100010d3, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x58d798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ff4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x58d79c` | **BRANCH** | `` | `(ram, 0x58db0c, 1)` | Unconditional jump to target address |
| 1188 | `0x58d7a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 1189 | `0x58d7a4` | **CBRANCH** | `` | `(ram, 0x58d85c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x58d7ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1191 | `0x58d7ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x58d7b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100008db, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 1193 | `0x58d7b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x58d7b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x58d7b8` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x58d7bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1197 | `0x58d7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x58d7c8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1199 | `0x58d7c8` | **CBRANCH** | `` | `(ram, 0x58d80c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x58d7d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1201 | `0x58d7d0` | **CBRANCH** | `` | `(ram, 0x58d80c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x58d7d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1203 | `0x58d7d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x58d7dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1205 | `0x58d7dc` | **CBRANCH** | `` | `(ram, 0x58d80c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x58d7e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1207 | `0x58d7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x58d7e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1209 | `0x58d7e4` | **CBRANCH** | `` | `(ram, 0x58d80c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x58d7e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1211 | `0x58d7e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x58d7ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1213 | `0x58d7ec` | **CBRANCH** | `` | `(ram, 0x58d80c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x58d7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1215 | `0x58d7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x58d7f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1217 | `0x58d7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x58d7f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1219 | `0x58d7f8` | **CBRANCH** | `` | `(ram, 0x58deac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x58d804` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1221 | `0x58d808` | **CBRANCH** | `` | `(ram, 0x58deac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x58d80c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1223 | `0x58d80c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x58d814` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1225 | `0x58d814` | **CBRANCH** | `` | `(ram, 0x58df64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x58d818` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1227 | `0x58d818` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x58d818` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x58d818` | **PTRSUB** | `(unique, 0x10001123, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x58d818` | **PTRADD** | `(unique, 0x10002004, 8)` | `(unique, 0x10001123, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x58d818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002004, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x58d81c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1233 | `0x58d81c` | **CBRANCH** | `` | `(ram, 0x58d838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x58d828` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1235 | `0x58d828` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x58d828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x58d82c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1238 | `0x58d82c` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x58d82c` | **PTRADD** | `(unique, 0x10002014, 8)` | `(unique, 0x10001133, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x58d82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002014, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x58d830` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1242 | `0x58d830` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x58d830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x58d834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1245 | `0x58d834` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x58d834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x58d834` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x58d834` | **PTRADD** | `(unique, 0x10002024, 8)` | `(unique, 0x10001143, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x58d834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x58d838` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1251 | `0x58d838` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x58d838` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x58d838` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x58d838` | **PTRADD** | `(unique, 0x10002034, 8)` | `(unique, 0x10001153, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x58d838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x58d83c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1257 | `0x58d83c` | **CBRANCH** | `` | `(ram, 0x58db18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x58d848` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1259 | `0x58d848` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x58d848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x58d84c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x58d84c` | **PTRSUB** | `(unique, 0x10001163, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x58d84c` | **PTRADD** | `(unique, 0x10002044, 8)` | `(unique, 0x10001163, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x58d84c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x58d850` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1266 | `0x58d850` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x58d850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x58d854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1269 | `0x58d854` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x58d854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x58d854` | **PTRSUB** | `(unique, 0x10001173, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x58d854` | **PTRADD** | `(unique, 0x10002054, 8)` | `(unique, 0x10001173, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x58d854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x58d858` | **BRANCH** | `` | `(ram, 0x58db18, 1)` | Unconditional jump to target address |
| 1275 | `0x58d868` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1276 | `0x58d868` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x58d868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x58d86c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1279 | `0x58d86c` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x58d86c` | **PTRSUB** | `(unique, 0x10002064, 8)` | `(unique, 0x10001183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x58d86c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002064, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x58d870` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1283 | `0x58d870` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x58d870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001193, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x58d880` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1286 | `0x58d880` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 1287 | `0x58d884` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 1288 | `0x58d888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer inequality comparison (!=) |
| 1289 | `0x58d88c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1290 | `0x58d88c` | **PTRADD** | `(unique, 0x100011a3, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1291 | `0x58d88c` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(unique, 0x100011a3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x58d88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ab, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x58d894` | **CBRANCH** | `` | `(ram, 0x58d898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x58d894` | **COPY** | `(unique, 0x100027d4, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1295 | `0x58d894` | **COPY** | `(unique, 0x100027d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1296 | `0x58d898` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1297 | `0x58d898` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100027d4, 4), (unique, 0x100027d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x58d898` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x58d898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x58d89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000726, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1301 | `0x58d89c` | **INT_AND** | `(unique, 0x10000726, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1302 | `0x58d8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1303 | `0x58d8a0` | **PTRADD** | `(unique, 0x100011cb, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x58d8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011cb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x58d8a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1306 | `0x58d8a8` | **CBRANCH** | `` | `(ram, 0x58d8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x58d8a8` | **COPY** | `(unique, 0x100027dc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1308 | `0x58d8a8` | **COPY** | `(unique, 0x100027e0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1309 | `0x58d8ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1310 | `0x58d8ac` | **MULTIEQUAL** | `(unique, 0x100004fb, 4)` | `(unique, 0x100027dc, 4), (unique, 0x100027e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x58d8ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x58d8b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100004fb, 4)` | Floating-point addition |
| 1313 | `0x58d8b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1314 | `0x58d8bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1315 | `0x58d8c0` | **CBRANCH** | `` | `(ram, 0x58d8c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x58d8c0` | **COPY** | `(unique, 0x100028e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1317 | `0x58d8c0` | **COPY** | `(unique, 0x100028e8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1318 | `0x58d8cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1319 | `0x58d8cc` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x58d8cc` | **PTRADD** | `(unique, 0x1000208c, 8)` | `(unique, 0x100011e3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1321 | `0x58d8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000208c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x58d8d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1323 | `0x58d8d0` | **CBRANCH** | `` | `(ram, 0x58d8f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x58d8dc` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1325 | `0x58d8dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x58d8dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x58d8e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1328 | `0x58d8e0` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x58d8e0` | **PTRADD** | `(unique, 0x1000209c, 8)` | `(unique, 0x100011f3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x58d8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000209c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x58d8e4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1332 | `0x58d8e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x58d8e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x58d8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1335 | `0x58d8e8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x58d8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x58d8e8` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x58d8e8` | **PTRADD** | `(unique, 0x100020ac, 8)` | `(unique, 0x10001203, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x58d8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x58d8ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1341 | `0x58d8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x58d8f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x58d8f0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x58d8f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x58d8fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1346 | `0x58d8fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x58d8fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x58d900` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1349 | `0x58d900` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x58d900` | **PTRSUB** | `(unique, 0x100020bc, 8)` | `(unique, 0x1000121b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x58d900` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100020bc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x58d908` | **INT_EQUAL** | `(unique, 0x10000879, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 1353 | `0x58d90c` | **CBRANCH** | `` | `(ram, 0x58dd8c, 1), (unique, 0x10000879, 1)` | Conditional branch based on boolean condition |
| 1354 | `0x58d90c` | **MULTIEQUAL** | `(unique, 0x1000087a, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x58d90c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x58d90c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x58d90c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x58d910` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1359 | `0x58d910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x58d91c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1361 | `0x58d91c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 1362 | `0x58d920` | **BRANCH** | `` | `(ram, 0x58dd90, 1)` | Unconditional jump to target address |
| 1363 | `0x58d924` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1364 | `0x58d924` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x58d924` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x58d924` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x58d924` | **PTRADD** | `(unique, 0x100020cc, 8)` | `(unique, 0x10001233, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1368 | `0x58d924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x58d928` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1370 | `0x58d928` | **CBRANCH** | `` | `(ram, 0x58da2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1371 | `0x58d92c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1372 | `0x58d92c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x58d938` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1374 | `0x58d938` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x58d938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x58d93c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1377 | `0x58d93c` | **PTRSUB** | `(unique, 0x1000124b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x58d93c` | **PTRADD** | `(unique, 0x100020dc, 8)` | `(unique, 0x1000124b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x58d93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x58d940` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1381 | `0x58d940` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x58d940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x58d944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1384 | `0x58d944` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x58d944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x58d944` | **PTRSUB** | `(unique, 0x1000125b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x58d944` | **PTRADD** | `(unique, 0x100020ec, 8)` | `(unique, 0x1000125b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x58d944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x58d948` | **BRANCH** | `` | `(ram, 0x58da30, 1)` | Unconditional jump to target address |
| 1390 | `0x58d94c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1391 | `0x58d94c` | **PTRSUB** | `(unique, 0x1000126b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x58d94c` | **PTRADD** | `(unique, 0x100020fc, 8)` | `(unique, 0x1000126b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x58d94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x58d950` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1395 | `0x58d950` | **CBRANCH** | `` | `(ram, 0x58daa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x58d954` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1397 | `0x58d954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x58d960` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1399 | `0x58d960` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x58d960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x58d964` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1402 | `0x58d964` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x58d964` | **PTRADD** | `(unique, 0x1000210c, 8)` | `(unique, 0x10001283, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1404 | `0x58d964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000210c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x58d968` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1406 | `0x58d968` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x58d968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1789, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x58d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1409 | `0x58d96c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x178c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x58d96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x58d96c` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x58d96c` | **PTRADD** | `(unique, 0x1000211c, 8)` | `(unique, 0x10001293, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x58d96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000211c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x58d970` | **BRANCH** | `` | `(ram, 0x58daa8, 1)` | Unconditional jump to target address |
| 1415 | `0x58d974` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1416 | `0x58d974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x58d980` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1418 | `0x58d980` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 1419 | `0x58d984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1420 | `0x58d984` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x58d984` | **PTRSUB** | `(unique, 0x100012ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x58d984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x58d988` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1424 | `0x58d988` | **PTRSUB** | `(unique, 0x100012bb, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x58d988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x58d990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1427 | `0x58d990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x58d994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1429 | `0x58d994` | **PTRADD** | `(unique, 0x100012d3, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1430 | `0x58d994` | **PTRSUB** | `(unique, 0x100012db, 8)` | `(unique, 0x100012d3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x58d994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012db, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x58d998` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1433 | `0x58d99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x58d99c` | **PTRADD** | `(unique, 0x100012eb, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1435 | `0x58d99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012eb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x58d9a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000727, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1437 | `0x58d9a4` | **INT_AND** | `(unique, 0x10000727, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1438 | `0x58d9a8` | **CBRANCH** | `` | `(ram, 0x58d9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x58d9a8` | **COPY** | `(unique, 0x100027e4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1440 | `0x58d9a8` | **COPY** | `(unique, 0x100027e8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1441 | `0x58d9ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1442 | `0x58d9ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100027e4, 4), (unique, 0x100027e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x58d9b4` | **BRANCH** | `` | `(ram, 0x58de54, 1)` | Unconditional jump to target address |
| 1444 | `0x58d9b8` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1445 | `0x58d9bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1446 | `0x58d9bc` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x58d9bc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x58d9bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x58d9bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x58d9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1451 | `0x58d9cc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x58d9cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x58d9cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x58d9cc` | **COPY** | `(unique, 0x10002754, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1455 | `0x58d9d4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b0, 2)` | Sign-extend integer to a larger bit-width |
| 1456 | `0x58d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026fc, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1457 | `0x58d9dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x58d9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x58d9dc` | **PTRSUB** | `(unique, 0x100026fc, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x58d9dc` | **PTRSUB** | `(unique, 0x10002704, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x58d9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002704, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1462 | `0x58d9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002754, 4)` | Store value to memory address |
| 1463 | `0x58d9e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x58d9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x58d9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x58d9e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1467 | `0x58d9e4` | **CBRANCH** | `` | `(ram, 0x58da18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1468 | `0x58d9e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1469 | `0x58d9f0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 1470 | `0x58d9f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1471 | `0x58d9fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 1472 | `0x58da00` | **CALLOTHER** | `(unique, 0x10002a06, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1473 | `0x58da00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002a06, 4)` | Type cast without changing bit representation |
| 1474 | `0x58da04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1475 | `0x58da08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1476 | `0x58da08` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1477 | `0x58da0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1478 | `0x58da10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1479 | `0x58da10` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1480 | `0x58da10` | **COPY** | `(unique, 0x100028c0, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1481 | `0x58da10` | **COPY** | `(unique, 0x100028c2, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1482 | `0x58da18` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1483 | `0x58da18` | **COPY** | `(unique, 0x100028be, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1484 | `0x58da1c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028be, 2), (unique, 0x100028c0, 2), (unique, 0x100028c2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x58da20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 1486 | `0x58da20` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x58da20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x58da20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x58da24` | **INT_SLESS** | `(unique, 0x10001d98, 1)` | `(unique, 0x4bb00, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 1490 | `0x58da24` | **CBRANCH** | `` | `(ram, 0x58dd68, 1), (unique, 0x10001d98, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x58da24` | **MULTIEQUAL** | `(unique, 0x10001d99, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x58da24` | **MULTIEQUAL** | `(unique, 0x10001da1, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x58da24` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x58da2c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1495 | `0x58da30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1496 | `0x58da30` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a500, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x58da30` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x58da30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x58da30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x58da40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1501 | `0x58da40` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x58da40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x58da40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x58da40` | **COPY** | `(unique, 0x10002758, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1505 | `0x58da48` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 1506 | `0x58da50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000270c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1507 | `0x58da50` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x58da50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x58da50` | **PTRSUB** | `(unique, 0x1000270c, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x58da50` | **PTRSUB** | `(unique, 0x10002714, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x58da50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002714, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1512 | `0x58da54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002758, 4)` | Store value to memory address |
| 1513 | `0x58da54` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x58da54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x58da54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x58da58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1517 | `0x58da58` | **CBRANCH** | `` | `(ram, 0x58da8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1518 | `0x58da5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1519 | `0x58da64` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 1520 | `0x58da6c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1521 | `0x58da70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 1522 | `0x58da74` | **CALLOTHER** | `(unique, 0x100029ba, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1523 | `0x58da74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029ba, 4)` | Type cast without changing bit representation |
| 1524 | `0x58da78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1525 | `0x58da7c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1526 | `0x58da7c` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1527 | `0x58da80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1528 | `0x58da84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x58da84` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1530 | `0x58da84` | **COPY** | `(unique, 0x100028c6, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1531 | `0x58da84` | **COPY** | `(unique, 0x100028c8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1532 | `0x58da8c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1533 | `0x58da8c` | **COPY** | `(unique, 0x100028c4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1534 | `0x58da90` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028c4, 2), (unique, 0x100028c6, 2), (unique, 0x100028c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x58da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 1536 | `0x58da9c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x58da9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x58da9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x58daa0` | **BRANCH** | `` | `(ram, 0x58dd74, 1)` | Unconditional jump to target address |
| 1540 | `0x58daa4` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1541 | `0x58daa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1542 | `0x58daa8` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a500, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x58daa8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x58daa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x58daa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x58dab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1547 | `0x58dab8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x58dab8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x58dab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x58dab8` | **COPY** | `(unique, 0x1000275c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1551 | `0x58dac0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 1552 | `0x58dac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000271c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1553 | `0x58dac8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x58dac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x58dac8` | **PTRSUB** | `(unique, 0x1000271c, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x58dac8` | **PTRSUB** | `(unique, 0x10002724, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x58dac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002724, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1558 | `0x58dacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000275c, 4)` | Store value to memory address |
| 1559 | `0x58dacc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x58dacc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x58dacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x58dad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1563 | `0x58dad0` | **CBRANCH** | `` | `(ram, 0x58db04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x58dad4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1565 | `0x58dadc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 1566 | `0x58dae4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1567 | `0x58dae8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 1568 | `0x58daec` | **CALLOTHER** | `(unique, 0x100029b6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1569 | `0x58daec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029b6, 4)` | Type cast without changing bit representation |
| 1570 | `0x58daf0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1571 | `0x58daf4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1572 | `0x58daf4` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1573 | `0x58daf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1574 | `0x58dafc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1575 | `0x58dafc` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1576 | `0x58dafc` | **COPY** | `(unique, 0x100028cc, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 1577 | `0x58dafc` | **COPY** | `(unique, 0x100028ce, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1578 | `0x58db04` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1579 | `0x58db04` | **COPY** | `(unique, 0x100028ca, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 1580 | `0x58db08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 1581 | `0x58db08` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028ca, 2), (unique, 0x100028cc, 2), (unique, 0x100028ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x58db08` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x17e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x58db08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x58db08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x58db0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1586 | `0x58db0c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x58db0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x58db0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x58db18` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10001d99, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x58db18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10001da1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x58db24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1592 | `0x58db24` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x58db24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x58db28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1595 | `0x58db28` | **PTRSUB** | `(unique, 0x1000137b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x58db28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000137b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x58db2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1598 | `0x58db2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x58db38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1600 | `0x58db38` | **PTRADD** | `(unique, 0x10001393, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1601 | `0x58db38` | **PTRSUB** | `(unique, 0x1000139b, 8)` | `(unique, 0x10001393, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x58db38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000139b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x58db3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 1604 | `0x58db3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 1605 | `0x58db40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1606 | `0x58db40` | **PTRSUB** | `(unique, 0x100013ab, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x58db40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x58db48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1609 | `0x58db48` | **PTRADD** | `(unique, 0x100013bb, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x58db48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013bb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x58db4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1612 | `0x58db50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000728, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1613 | `0x58db50` | **INT_AND** | `(unique, 0x10000728, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1614 | `0x58db54` | **CBRANCH** | `` | `(ram, 0x58db58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x58db54` | **COPY** | `(unique, 0x100027ec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1616 | `0x58db54` | **COPY** | `(unique, 0x100027f0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1617 | `0x58db58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1618 | `0x58db58` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100027ec, 4), (unique, 0x100027f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x58db58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x58db60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1621 | `0x58db64` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1622 | `0x58db68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1623 | `0x58db6c` | **CBRANCH** | `` | `(ram, 0x58db70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x58db6c` | **COPY** | `(unique, 0x100027f4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1625 | `0x58db6c` | **COPY** | `(unique, 0x100027f8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1626 | `0x58db70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1627 | `0x58db70` | **CBRANCH** | `` | `(ram, 0x58db90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x58db70` | **MULTIEQUAL** | `(unique, 0x10000544, 4)` | `(unique, 0x100027f4, 4), (unique, 0x100027f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x58db74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1630 | `0x58db74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x58db7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1632 | `0x58db7c` | **CBRANCH** | `` | `(ram, 0x58db90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x58db80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1634 | `0x58db84` | **CBRANCH** | `` | `(ram, 0x58db90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x58db8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1636 | `0x58db8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000544, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1637 | `0x58db90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000544, 4), (unique, 0x10000544, 4), (unique, 0x10000544...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x58db98` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x1, 2), (register...` | Direct function call |
| 1639 | `0x58db98` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x58db98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x58db9c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1642 | `0x58dba0` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 1643 | `0x58dba4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1644 | `0x58dba4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x58dbac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 1646 | `0x58dbac` | **CBRANCH** | `` | `(ram, 0x58dc0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1647 | `0x58dbb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1648 | `0x58dbb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x58dbb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1650 | `0x58dbb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x58dbb8` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1652 | `0x58dbbc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10002a12, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1653 | `0x58dbbc` | **CBRANCH** | `` | `(ram, 0x58e014, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x58dbbc` | **CAST** | `(unique, 0x10002a12, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 1655 | `0x58dbc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1656 | `0x58dbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x58dbcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 1658 | `0x58dbd0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1659 | `0x58dbd4` | **CBRANCH** | `` | `(ram, 0x58e014, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1660 | `0x58dbdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1661 | `0x58dbdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x58dbe8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1663 | `0x58dbe8` | **CBRANCH** | `` | `(ram, 0x58e014, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1664 | `0x58dbec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1665 | `0x58dbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x58dbfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1667 | `0x58dbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x58dc00` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10002a14, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 1669 | `0x58dc00` | **CAST** | `(unique, 0x10002a14, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1670 | `0x58dc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002a1c, 8)` | Store value to memory address |
| 1671 | `0x58dc04` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x58dc04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x58dc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x58dc04` | **CAST** | `(unique, 0x10002a1c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1675 | `0x58dc08` | **BRANCH** | `` | `(ram, 0x58df50, 1)` | Unconditional jump to target address |
| 1676 | `0x58dc0c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x58dc0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x58dc10` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 1679 | `0x58dc14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1680 | `0x58dc18` | **BRANCH** | `` | `(ram, 0x58de7c, 1)` | Unconditional jump to target address |
| 1681 | `0x58dc1c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1682 | `0x58dc1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x58dc24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1684 | `0x58dc24` | **CBRANCH** | `` | `(ram, 0x58dc98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1685 | `0x58dc28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1686 | `0x58dc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x58dc2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1688 | `0x58dc2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x58dc30` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1690 | `0x58dc34` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10002990, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1691 | `0x58dc34` | **CBRANCH** | `` | `(ram, 0x58e054, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x58dc34` | **CAST** | `(unique, 0x10002990, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 1693 | `0x58dc3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1694 | `0x58dc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x58dc44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 1696 | `0x58dc48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1697 | `0x58dc4c` | **CBRANCH** | `` | `(ram, 0x58e054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1698 | `0x58dc54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1699 | `0x58dc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x58dc60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1701 | `0x58dc60` | **CBRANCH** | `` | `(ram, 0x58e054, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x58dc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1703 | `0x58dc64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x58dc68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1705 | `0x58dc68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x58dc6c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10002992, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 1707 | `0x58dc6c` | **CAST** | `(unique, 0x10002992, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1708 | `0x58dc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000299a, 8)` | Store value to memory address |
| 1709 | `0x58dc70` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x58dc70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x58dc70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x58dc70` | **CAST** | `(unique, 0x1000299a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1713 | `0x58dc74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1714 | `0x58dc74` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x58dc74` | **PTRADD** | `(unique, 0x1000215c, 8)` | `(unique, 0x1000145b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x58dc74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000215c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x58dc78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1718 | `0x58dc78` | **CBRANCH** | `` | `(ram, 0x58df44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1719 | `0x58dc84` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1720 | `0x58dc84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x58dc84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x58dc88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1723 | `0x58dc88` | **PTRSUB** | `(unique, 0x1000146b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x58dc88` | **PTRADD** | `(unique, 0x1000216c, 8)` | `(unique, 0x1000146b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1725 | `0x58dc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000216c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x58dc8c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1727 | `0x58dc8c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x58dc8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x58dc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1730 | `0x58dc90` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x58dc90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x58dc90` | **PTRSUB** | `(unique, 0x1000147b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x58dc90` | **PTRADD** | `(unique, 0x1000217c, 8)` | `(unique, 0x1000147b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1734 | `0x58dc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000217c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x58dc94` | **BRANCH** | `` | `(ram, 0x58df44, 1)` | Unconditional jump to target address |
| 1736 | `0x58dc98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1737 | `0x58dc98` | **PTRSUB** | `(unique, 0x1000148b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x58dc98` | **PTRADD** | `(unique, 0x1000218c, 8)` | `(unique, 0x1000148b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1739 | `0x58dc98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000218c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x58dc9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1741 | `0x58dc9c` | **CBRANCH** | `` | `(ram, 0x58dd68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1742 | `0x58dca8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1743 | `0x58dca8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x58dca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x58dcac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1746 | `0x58dcac` | **PTRSUB** | `(unique, 0x1000149b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x58dcac` | **PTRADD** | `(unique, 0x1000219c, 8)` | `(unique, 0x1000149b, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1748 | `0x58dcac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000219c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x58dcb0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1750 | `0x58dcb0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1077, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x58dcb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1077, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x58dcb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1753 | `0x58dcb4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x107a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x58dcb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x58dcb4` | **PTRSUB** | `(unique, 0x100014ab, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x58dcb4` | **PTRADD** | `(unique, 0x100021ac, 8)` | `(unique, 0x100014ab, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1757 | `0x58dcb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x58dcb8` | **BRANCH** | `` | `(ram, 0x58dd68, 1)` | Unconditional jump to target address |
| 1759 | `0x58dcbc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1760 | `0x58dcbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x58dcc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 1762 | `0x58dcc4` | **CBRANCH** | `` | `(ram, 0x58dd44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1763 | `0x58dccc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1764 | `0x58dccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x58dcd4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3ac49ba6, 4)` | Floating-point addition |
| 1766 | `0x58dcdc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1767 | `0x58dcdc` | **CBRANCH** | `` | `(ram, 0x58dd18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1768 | `0x58dce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1769 | `0x58dce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x58dce4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1771 | `0x58dce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x58dce8` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1773 | `0x58dcec` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10002976, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1774 | `0x58dcec` | **CBRANCH** | `` | `(ram, 0x58dd18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1775 | `0x58dcec` | **CAST** | `(unique, 0x10002976, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 1776 | `0x58dcf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1777 | `0x58dcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x58dd00` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1779 | `0x58dd04` | **CBRANCH** | `` | `(ram, 0x58dd18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1780 | `0x58dd08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322620, 8)` | Direct function call |
| 1781 | `0x58dd08` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x58dd08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x58dd0c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1784 | `0x58dd0c` | **CBRANCH** | `` | `(ram, 0x58e4a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x58dd10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1786 | `0x58dd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x58dd14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1788 | `0x58dd14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x58dd18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x58dd18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x58dd18` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x58dd18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x58dd20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1794 | `0x58dd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x58dd24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 1796 | `0x58dd2c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1797 | `0x58dd2c` | **CBRANCH** | `` | `(ram, 0x58e140, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1798 | `0x58dd38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1799 | `0x58dd3c` | **CALLOTHER** | `(unique, 0x10002980, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43160000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1800 | `0x58dd3c` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10002980, 4)` | Type cast without changing bit representation |
| 1801 | `0x58dd40` | **BRANCH** | `` | `(ram, 0x58e158, 1)` | Unconditional jump to target address |
| 1802 | `0x58dd40` | **COPY** | `(unique, 0x100027fc, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1803 | `0x58dd44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1804 | `0x58dd44` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x58dd44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x58dd44` | **PTRSUB** | `(unique, 0x100014fb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x58dd44` | **PTRADD** | `(unique, 0x100021bc, 8)` | `(unique, 0x100014fb, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x58dd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x58dd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1810 | `0x58dd48` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x58dd48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x58dd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1813 | `0x58dd4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1814 | `0x58dd4c` | **CBRANCH** | `` | `(ram, 0x58dd68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1815 | `0x58dd58` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 1816 | `0x58dd58` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xda1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x58dd58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x58dd5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1819 | `0x58dd5c` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x58dd5c` | **PTRADD** | `(unique, 0x100021cc, 8)` | `(unique, 0x10001513, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1821 | `0x58dd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x58dd60` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 1823 | `0x58dd60` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x58dd60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x58dd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1826 | `0x58dd64` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x58dd64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x58dd64` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x58dd64` | **PTRADD** | `(unique, 0x100021dc, 8)` | `(unique, 0x10001523, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1830 | `0x58dd64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x58dd74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1832 | `0x58dd74` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x920, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x58dd74` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (unique, 0x10001d99, 8), (ram, 0xcb6428, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x58dd74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x58dd74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10001da1, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x58dd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1837 | `0x58dd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x58dd80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1839 | `0x58dd80` | **PTRSUB** | `(unique, 0x1000153b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x58dd80` | **PTRSUB** | `(unique, 0x100021ec, 8)` | `(unique, 0x1000153b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x58dd80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100021ec, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x58dd8c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 1843 | `0x58dd90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1844 | `0x58dd90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x58dd90` | **PTRSUB** | `(unique, 0x1000154b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x58dd90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000154b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x58dd94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1848 | `0x58dd94` | **PTRSUB** | `(unique, 0x1000155b, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x58dd94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000155b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x58dd9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1851 | `0x58dda0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1852 | `0x58dda0` | **PTRADD** | `(unique, 0x1000156b, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1853 | `0x58dda0` | **PTRSUB** | `(unique, 0x10001573, 8)` | `(unique, 0x1000156b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x58dda0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001573, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x58dda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1856 | `0x58dda4` | **PTRADD** | `(unique, 0x10001583, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x58dda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001583, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x58dda8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1859 | `0x58dda8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1860 | `0x58ddb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000729, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1861 | `0x58ddb0` | **INT_AND** | `(unique, 0x10000729, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1862 | `0x58ddb4` | **CBRANCH** | `` | `(ram, 0x58ddb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1863 | `0x58ddb4` | **COPY** | `(unique, 0x10002808, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1864 | `0x58ddb4` | **COPY** | `(unique, 0x1000280c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1865 | `0x58ddb8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1866 | `0x58ddb8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002808, 4), (unique, 0x1000280c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x58ddbc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1868 | `0x58ddc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1869 | `0x58ddc4` | **CBRANCH** | `` | `(ram, 0x58ddc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1870 | `0x58ddc4` | **COPY** | `(unique, 0x10002810, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1871 | `0x58ddc4` | **COPY** | `(unique, 0x10002814, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1872 | `0x58ddc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1873 | `0x58ddc8` | **CBRANCH** | `` | `(ram, 0x58dde8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1874 | `0x58ddc8` | **MULTIEQUAL** | `(unique, 0x1000059b, 4)` | `(unique, 0x10002810, 4), (unique, 0x10002814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x58ddcc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1876 | `0x58ddcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x58ddd4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1878 | `0x58ddd4` | **CBRANCH** | `` | `(ram, 0x58dde8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x58ddd8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1880 | `0x58dddc` | **CBRANCH** | `` | `(ram, 0x58dde8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1881 | `0x58dde4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1882 | `0x58dde4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000059b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1883 | `0x58dde8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000059b, 4), (unique, 0x1000059b, 4), (unique, 0x1000059b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x58ddf0` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x5, 2), (unique, ...` | Direct function call |
| 1885 | `0x58ddf0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x58ddf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x58de00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1888 | `0x58de00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x58de00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x58de04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1891 | `0x58de04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x58de08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1893 | `0x58de08` | **PTRSUB** | `(unique, 0x100015ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x58de08` | **PTRSUB** | `(unique, 0x10002214, 8)` | `(unique, 0x100015ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x58de08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002214, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x58de0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 1897 | `0x58de10` | **CBRANCH** | `` | `(ram, 0x58de1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1898 | `0x58de14` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 1899 | `0x58de18` | **BRANCH** | `` | `(ram, 0x58de2c, 1)` | Unconditional jump to target address |
| 1900 | `0x58de1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1901 | `0x58de1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1902 | `0x58de28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 1903 | `0x58de28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 1904 | `0x58de2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1905 | `0x58de2c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x58de2c` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x58de2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x58de30` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1909 | `0x58de30` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x58de30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x58de34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 1912 | `0x58de38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1913 | `0x58de38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x58de3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1915 | `0x58de3c` | **PTRADD** | `(unique, 0x100015eb, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1916 | `0x58de3c` | **PTRSUB** | `(unique, 0x100015f3, 8)` | `(unique, 0x100015eb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x58de3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100015f3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x58de40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1919 | `0x58de40` | **PTRADD** | `(unique, 0x10001603, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1920 | `0x58de40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001603, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x58de44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000072a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1922 | `0x58de44` | **INT_AND** | `(unique, 0x1000072a, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 1923 | `0x58de48` | **CBRANCH** | `` | `(ram, 0x58de4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1924 | `0x58de48` | **COPY** | `(unique, 0x10002818, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1925 | `0x58de48` | **COPY** | `(unique, 0x1000281c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1926 | `0x58de4c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1927 | `0x58de4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002818, 4), (unique, 0x1000281c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x58de50` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 1929 | `0x58de54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1930 | `0x58de54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x58de54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x58de54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x58de54` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x58de54` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x58de54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x58de58` | **CBRANCH** | `` | `(ram, 0x58de5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1937 | `0x58de58` | **COPY** | `(unique, 0x10002820, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1938 | `0x58de58` | **COPY** | `(unique, 0x10002824, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1939 | `0x58de5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1940 | `0x58de5c` | **CBRANCH** | `` | `(ram, 0x58de7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x58de5c` | **MULTIEQUAL** | `(unique, 0x100005bc, 4)` | `(unique, 0x10002820, 4), (unique, 0x10002824, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x58de60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1943 | `0x58de60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x58de68` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1945 | `0x58de68` | **CBRANCH** | `` | `(ram, 0x58de7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1946 | `0x58de6c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1947 | `0x58de70` | **CBRANCH** | `` | `(ram, 0x58de7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1948 | `0x58de78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1949 | `0x58de78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100005bc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1950 | `0x58de7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x58de7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005bc, 4), (unique, 0x100005bc, 4), (unique, 0x100005bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x58de7c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x58de7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x58de84` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x2, 2), (register...` | Direct function call |
| 1955 | `0x58de84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xa53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x58de84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x58de88` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 1958 | `0x58de88` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(unique, 0x10001d8c, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x58de88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001d94, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x58de8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1961 | `0x58de8c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x58de8c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x58de8c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x58de8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x58de8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x58de8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 1967 | `0x58de90` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x58de90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x58dea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1970 | `0x58dea8` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 1971 | `0x58dea8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1972 | `0x58dea8` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 1973 | `0x58dea8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1974 | `0x58dea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1975 | `0x58dea8` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 1976 | `0x58dea8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1977 | `0x58dea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1978 | `0x58deac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1979 | `0x58deac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x58deb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1981 | `0x58deb4` | **CBRANCH** | `` | `(ram, 0x58df64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1982 | `0x58deb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1983 | `0x58deb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x58debc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1985 | `0x58debc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1986 | `0x58dec0` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1987 | `0x58dec4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (unique, 0x10002958, 2)` | Signed integer less-than-or-equal (<=) |
| 1988 | `0x58dec4` | **CBRANCH** | `` | `(ram, 0x58e09c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1989 | `0x58dec4` | **CAST** | `(unique, 0x10002958, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 1990 | `0x58decc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1991 | `0x58decc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x58ded4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point addition |
| 1993 | `0x58ded8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1994 | `0x58dedc` | **CBRANCH** | `` | `(ram, 0x58e09c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x58dee4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1996 | `0x58dee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x58def0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 1998 | `0x58def0` | **CBRANCH** | `` | `(ram, 0x58e09c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1999 | `0x58def4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2000 | `0x58def4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x58def8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2002 | `0x58def8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x58defc` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x1000295a, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 2004 | `0x58defc` | **CAST** | `(unique, 0x1000295a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2005 | `0x58df00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002962, 8)` | Store value to memory address |
| 2006 | `0x58df00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x58df00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x58df00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x58df00` | **CAST** | `(unique, 0x10002962, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2010 | `0x58df04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2011 | `0x58df04` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x58df04` | **PTRADD** | `(unique, 0x1000223c, 8)` | `(unique, 0x10001663, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2013 | `0x58df04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000223c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x58df08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2015 | `0x58df08` | **CBRANCH** | `` | `(ram, 0x58df24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2016 | `0x58df14` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2017 | `0x58df14` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x58df14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x58df18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2020 | `0x58df18` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x58df18` | **PTRADD** | `(unique, 0x1000224c, 8)` | `(unique, 0x10001673, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2022 | `0x58df18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000224c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x58df1c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2024 | `0x58df1c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x58df1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x58df20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2027 | `0x58df20` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x58df20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x58df20` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x58df20` | **PTRADD** | `(unique, 0x1000225c, 8)` | `(unique, 0x10001683, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2031 | `0x58df20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000225c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x58df24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2033 | `0x58df24` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x58df24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x58df24` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x58df24` | **PTRADD** | `(unique, 0x1000226c, 8)` | `(unique, 0x10001693, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2037 | `0x58df24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000226c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x58df28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2039 | `0x58df28` | **CBRANCH** | `` | `(ram, 0x58df44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2040 | `0x58df34` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2041 | `0x58df34` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x58df34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x58df38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2044 | `0x58df38` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x58df38` | **PTRADD** | `(unique, 0x1000227c, 8)` | `(unique, 0x100016a3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2046 | `0x58df38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000227c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x58df3c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2048 | `0x58df3c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x58df3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x58df40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2051 | `0x58df40` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x58df40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x58df40` | **PTRSUB** | `(unique, 0x100016b3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x58df40` | **PTRADD** | `(unique, 0x1000228c, 8)` | `(unique, 0x100016b3, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2055 | `0x58df40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000228c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x58df50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2057 | `0x58df50` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x58df50` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x58df50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x58df50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x58df54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2062 | `0x58df54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x58df58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2064 | `0x58df58` | **CBRANCH** | `` | `(ram, 0x58e364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2065 | `0x58df5c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2066 | `0x58df60` | **BRANCH** | `` | `(ram, 0x58e374, 1)` | Unconditional jump to target address |
| 2067 | `0x58df70` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2068 | `0x58df70` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x58df70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x58df74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2071 | `0x58df74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2072 | `0x58df78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2073 | `0x58df78` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x58df78` | **PTRSUB** | `(unique, 0x1000229c, 8)` | `(unique, 0x100016d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x58df78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000229c, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x58df7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 2077 | `0x58df80` | **CBRANCH** | `` | `(ram, 0x58df90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2078 | `0x58df88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2040000, 4)` | Direct copy/assignment of a value |
| 2079 | `0x58df8c` | **BRANCH** | `` | `(ram, 0x58dfa0, 1)` | Unconditional jump to target address |
| 2080 | `0x58df90` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2081 | `0x58df90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x58df9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 2083 | `0x58df9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 2084 | `0x58dfa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2085 | `0x58dfa0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x58dfa0` | **PTRSUB** | `(unique, 0x100016eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x58dfa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x58dfa4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2089 | `0x58dfa4` | **PTRSUB** | `(unique, 0x100016fb, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2090 | `0x58dfa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x58dfac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2092 | `0x58dfb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2093 | `0x58dfb0` | **PTRADD** | `(unique, 0x1000170b, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x58dfb0` | **PTRSUB** | `(unique, 0x10001713, 8)` | `(unique, 0x1000170b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x58dfb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001713, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x58dfb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2097 | `0x58dfb4` | **PTRADD** | `(unique, 0x10001723, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2098 | `0x58dfb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001723, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x58dfb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2100 | `0x58dfb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x58dfc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000072b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2102 | `0x58dfc0` | **INT_AND** | `(unique, 0x1000072b, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2103 | `0x58dfc4` | **CBRANCH** | `` | `(ram, 0x58dfc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2104 | `0x58dfc4` | **COPY** | `(unique, 0x10002828, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2105 | `0x58dfc4` | **COPY** | `(unique, 0x1000282c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2106 | `0x58dfc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2107 | `0x58dfc8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002828, 4), (unique, 0x1000282c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x58dfcc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2109 | `0x58dfd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2110 | `0x58dfd4` | **CBRANCH** | `` | `(ram, 0x58dfd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x58dfd4` | **COPY** | `(unique, 0x100028dc, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2112 | `0x58dfd4` | **COPY** | `(unique, 0x100028e0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2113 | `0x58dfd8` | **INT_NOTEQUAL** | `(unique, 0x10001d83, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2114 | `0x58dfd8` | **CBRANCH** | `` | `(ram, 0x58dff8, 1), (unique, 0x10001d83, 1)` | Conditional branch based on boolean condition |
| 2115 | `0x58dfd8` | **MULTIEQUAL** | `(unique, 0x10001d84, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x58dfd8` | **MULTIEQUAL** | `(unique, 0x10001d88, 4)` | `(unique, 0x100028dc, 4), (unique, 0x100028e0, 4), (unique, 0x100028e4...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x58dfd8` | **MULTIEQUAL** | `(unique, 0x10001d8c, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x58dfd8` | **MULTIEQUAL** | `(unique, 0x10001d94, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x58dfd8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x58dfdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2121 | `0x58dfdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x58dfe4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2123 | `0x58dfe4` | **CBRANCH** | `` | `(ram, 0x58dff8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2124 | `0x58dfe8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2125 | `0x58dfec` | **CBRANCH** | `` | `(ram, 0x58dff8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2126 | `0x58dff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2127 | `0x58dff4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001d88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2128 | `0x58dff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2129 | `0x58dff8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001d88, 4), (unique, 0x10001d88, 4), (register, 0x5020, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x58dff8` | **PTRSUB** | `(unique, 0x10001743, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x58dff8` | **PTRADD** | `(unique, 0x100022c4, 8)` | `(unique, 0x10001743, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2132 | `0x58dff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x58dffc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2134 | `0x58dffc` | **CBRANCH** | `` | `(ram, 0x58de88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x58e000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2136 | `0x58e000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x58e004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001d84, 4)` | Store value to memory address |
| 2138 | `0x58e004` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x10001d8c, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x58e004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001d94, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x58e004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x58e008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2142 | `0x58e00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2143 | `0x58e00c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x58e00c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x58e00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x58e010` | **BRANCH** | `` | `(ram, 0x58de88, 1)` | Unconditional jump to target address |
| 2147 | `0x58e014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2148 | `0x58e014` | **PTRSUB** | `(unique, 0x1000176b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x58e014` | **PTRADD** | `(unique, 0x100022d4, 8)` | `(unique, 0x1000176b, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2150 | `0x58e014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x58e018` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2152 | `0x58e018` | **CBRANCH** | `` | `(ram, 0x58e038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x58e024` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2154 | `0x58e024` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x58e024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x58e028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2157 | `0x58e028` | **PTRSUB** | `(unique, 0x1000177b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x58e028` | **PTRADD** | `(unique, 0x100022e4, 8)` | `(unique, 0x1000177b, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x58e028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x58e02c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2161 | `0x58e02c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x58e02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x58e030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2164 | `0x58e030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x58e034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2166 | `0x58e034` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x58e034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x58e034` | **PTRSUB** | `(unique, 0x10001793, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x58e034` | **PTRADD** | `(unique, 0x100022f4, 8)` | `(unique, 0x10001793, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2170 | `0x58e034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x58e038` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x58e038` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x58e038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x58e044` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2175 | `0x58e044` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x58e044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x58e048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2178 | `0x58e048` | **CBRANCH** | `` | `(ram, 0x58e3e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2179 | `0x58e04c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2180 | `0x58e050` | **BRANCH** | `` | `(ram, 0x58e3f8, 1)` | Unconditional jump to target address |
| 2181 | `0x58e054` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2182 | `0x58e054` | **PTRSUB** | `(unique, 0x100017a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x58e054` | **PTRADD** | `(unique, 0x10002304, 8)` | `(unique, 0x100017a3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2184 | `0x58e054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002304, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x58e058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2186 | `0x58e058` | **CBRANCH** | `` | `(ram, 0x58e078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2187 | `0x58e064` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2188 | `0x58e064` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x58e064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x58e068` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2191 | `0x58e068` | **PTRSUB** | `(unique, 0x100017b3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2192 | `0x58e068` | **PTRADD** | `(unique, 0x10002314, 8)` | `(unique, 0x100017b3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x58e068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002314, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x58e06c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2195 | `0x58e06c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x58e06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x58e070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2198 | `0x58e070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x58e074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2200 | `0x58e074` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x58e074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x58e074` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x58e074` | **PTRADD** | `(unique, 0x10002324, 8)` | `(unique, 0x100017cb, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2204 | `0x58e074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x58e078` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2206 | `0x58e078` | **CBRANCH** | `` | `(ram, 0x58e0e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2207 | `0x58e078` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x58e078` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x58e078` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x58e07c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x58e07c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x58e08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2213 | `0x58e08c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x58e08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x58e08c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x58e090` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2217 | `0x58e090` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x58e090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x58e094` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2220 | `0x58e098` | **BRANCH** | `` | `(ram, 0x58e3f8, 1)` | Unconditional jump to target address |
| 2221 | `0x58e09c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2222 | `0x58e09c` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x58e09c` | **PTRADD** | `(unique, 0x10002334, 8)` | `(unique, 0x100017e3, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2224 | `0x58e09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002334, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x58e0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2226 | `0x58e0a0` | **CBRANCH** | `` | `(ram, 0x58e0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2227 | `0x58e0ac` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2228 | `0x58e0ac` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x58e0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x58e0b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2231 | `0x58e0b0` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2232 | `0x58e0b0` | **PTRADD** | `(unique, 0x10002344, 8)` | `(unique, 0x100017f3, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2233 | `0x58e0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002344, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x58e0b4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2235 | `0x58e0b4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x58e0b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x724, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x58e0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2238 | `0x58e0b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x58e0b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x58e0b8` | **PTRSUB** | `(unique, 0x10001803, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x58e0b8` | **PTRADD** | `(unique, 0x10002354, 8)` | `(unique, 0x10001803, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2242 | `0x58e0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x58e0bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2244 | `0x58e0bc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x58e0bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x58e0bc` | **PTRSUB** | `(unique, 0x10001813, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x58e0bc` | **PTRADD** | `(unique, 0x10002364, 8)` | `(unique, 0x10001813, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2248 | `0x58e0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x58e0c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2250 | `0x58e0c0` | **CBRANCH** | `` | `(ram, 0x58e0dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2251 | `0x58e0cc` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2252 | `0x58e0cc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x58e0cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x58e0d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2255 | `0x58e0d0` | **PTRSUB** | `(unique, 0x10001823, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x58e0d0` | **PTRADD** | `(unique, 0x10002374, 8)` | `(unique, 0x10001823, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x58e0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002374, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x58e0d4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2259 | `0x58e0d4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x58e0d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x734, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x58e0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2262 | `0x58e0d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x58e0d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x58e0d8` | **PTRSUB** | `(unique, 0x10001833, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x58e0d8` | **PTRADD** | `(unique, 0x10002384, 8)` | `(unique, 0x10001833, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2266 | `0x58e0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002384, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x58e0dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2268 | `0x58e0dc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x58e0dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x58e0dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x58e0e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2272 | `0x58e0e0` | **CBRANCH** | `` | `(ram, 0x58e07c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x58e0e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2274 | `0x58e0e4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x58e0e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x58e0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x58e0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2278 | `0x58e0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x58e0ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2280 | `0x58e0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x58e0f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2282 | `0x58e0f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x58e0fc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 2284 | `0x58e0fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2285 | `0x58e0fc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2286 | `0x58e0fc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x58e0fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2288 | `0x58e100` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2289 | `0x58e100` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2290 | `0x58e104` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x58e104` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000277c, 4), (unique, 0x10002780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x58e104` | **COPY** | `(unique, 0x1000277c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 2293 | `0x58e104` | **COPY** | `(unique, 0x10002780, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 2294 | `0x58e108` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 2295 | `0x58e108` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2296 | `0x58e110` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100029a2, 4), (unique, 0x100029a6, 4)` | Signed integer less-than-or-equal (<=) |
| 2297 | `0x58e110` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 2298 | `0x58e110` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002774, 4), (unique, 0x10002778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x58e110` | **COPY** | `(unique, 0x10002774, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2300 | `0x58e110` | **COPY** | `(unique, 0x10002778, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2301 | `0x58e110` | **CAST** | `(unique, 0x100029a2, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2302 | `0x58e110` | **CAST** | `(unique, 0x100029a6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 2303 | `0x58e11c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 2304 | `0x58e120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2305 | `0x58e120` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2306 | `0x58e120` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x58e120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x58e120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2309 | `0x58e124` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2310 | `0x58e124` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x58e124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x58e130` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2313 | `0x58e130` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2314 | `0x58e138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2315 | `0x58e138` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2316 | `0x58e13c` | **BRANCH** | `` | `(ram, 0x58e3f8, 1)` | Unconditional jump to target address |
| 2317 | `0x58e144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 2318 | `0x58e14c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2319 | `0x58e150` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2320 | `0x58e150` | **CBRANCH** | `` | `(ram, 0x58e158, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2321 | `0x58e150` | **COPY** | `(unique, 0x10002800, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2322 | `0x58e154` | **COPY** | `(unique, 0x10002804, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2323 | `0x58e158` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100027fc, 4), (unique, 0x10002800, 4), (unique, 0x10002804...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x58e164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2325 | `0x58e164` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x58e164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x58e164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x58e168` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2329 | `0x58e168` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x58e168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x58e174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2332 | `0x58e174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2333 | `0x58e178` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2334 | `0x58e178` | **PTRSUB** | `(unique, 0x10001883, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x58e178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001883, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x58e180` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3c5a740e, 4)` | Floating-point multiplication |
| 2337 | `0x58e184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2338 | `0x58e188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2339 | `0x58e188` | **PTRADD** | `(unique, 0x10001893, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2340 | `0x58e188` | **PTRSUB** | `(unique, 0x1000189b, 8)` | `(unique, 0x10001893, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x58e188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000189b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x58e18c` | **CBRANCH** | `` | `(ram, 0x58e190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x58e18c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2344 | `0x58e190` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2345 | `0x58e190` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x58e190` | **PTRSUB** | `(unique, 0x100018ab, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x58e190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x58e198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2349 | `0x58e198` | **PTRADD** | `(unique, 0x100018bb, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2350 | `0x58e198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018bb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x58e19c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2352 | `0x58e1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000072c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2353 | `0x58e1a0` | **INT_AND** | `(unique, 0x1000072c, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2354 | `0x58e1a4` | **CBRANCH** | `` | `(ram, 0x58e1a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2355 | `0x58e1a4` | **COPY** | `(unique, 0x10002830, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2356 | `0x58e1a4` | **COPY** | `(unique, 0x10002834, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 2357 | `0x58e1a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2358 | `0x58e1a8` | **MULTIEQUAL** | `(unique, 0x10000625, 4)` | `(unique, 0x10002830, 4), (unique, 0x10002834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x58e1a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x58e1ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x10000625, 4)` | Floating-point addition |
| 2361 | `0x58e1b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2362 | `0x58e1b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2363 | `0x58e1bc` | **CBRANCH** | `` | `(ram, 0x58e1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2364 | `0x58e1bc` | **COPY** | `(unique, 0x10002838, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2365 | `0x58e1bc` | **COPY** | `(unique, 0x1000283c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2366 | `0x58e1c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2367 | `0x58e1c0` | **CBRANCH** | `` | `(ram, 0x58e1e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2368 | `0x58e1c0` | **MULTIEQUAL** | `(unique, 0x10000631, 4)` | `(unique, 0x10002838, 4), (unique, 0x1000283c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x58e1c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2370 | `0x58e1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x58e1cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2372 | `0x58e1cc` | **CBRANCH** | `` | `(ram, 0x58e1e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2373 | `0x58e1d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2374 | `0x58e1d4` | **CBRANCH** | `` | `(ram, 0x58e1e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2375 | `0x58e1dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2376 | `0x58e1dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000631, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2377 | `0x58e1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2378 | `0x58e1e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000631, 4), (unique, 0x10000631, 4), (unique, 0x10000631...` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x58e1e0` | **PTRSUB** | `(unique, 0x100018db, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x58e1e0` | **PTRADD** | `(unique, 0x100023ac, 8)` | `(unique, 0x100018db, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2381 | `0x58e1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x58e1e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2383 | `0x58e1e4` | **CBRANCH** | `` | `(ram, 0x58e2cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2384 | `0x58e1e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2385 | `0x58e1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x58e1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2387 | `0x58e1ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x58e1ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x58e1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2390 | `0x58e1f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2391 | `0x58e1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2392 | `0x58e1f4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x58e1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x58e1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2395 | `0x58e1f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 2396 | `0x58e1fc` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 2397 | `0x58e200` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2398 | `0x58e200` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 2399 | `0x58e204` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2400 | `0x58e204` | **CBRANCH** | `` | `(ram, 0x58e2ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2401 | `0x58e204` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2402 | `0x58e208` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2403 | `0x58e208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x58e20c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2405 | `0x58e20c` | **CBRANCH** | `` | `(ram, 0x58e2ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2406 | `0x58e210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2407 | `0x58e210` | **PTRSUB** | `(unique, 0x10001913, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x58e210` | **PTRADD** | `(unique, 0x100023bc, 8)` | `(unique, 0x10001913, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2409 | `0x58e210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x58e214` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2411 | `0x58e214` | **CBRANCH** | `` | `(ram, 0x58e2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2412 | `0x58e218` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2413 | `0x58e218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x58e21c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffff88, 4)` | Integer addition |
| 2415 | `0x58e21c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2416 | `0x58e224` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 2417 | `0x58e224` | **CBRANCH** | `` | `(ram, 0x58e2ac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2418 | `0x58e228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 2419 | `0x58e228` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x58e228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x58e228` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x58e22c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2423 | `0x58e22c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2424 | `0x58e22c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x58e230` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2426 | `0x58e230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x58e234` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 2428 | `0x58e234` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2429 | `0x58e238` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2430 | `0x58e23c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x100029d4, 4)` | Signed integer less-than (<) |
| 2431 | `0x58e23c` | **CBRANCH** | `` | `(ram, 0x58e5f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2432 | `0x58e23c` | **CAST** | `(unique, 0x100029d4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 2433 | `0x58e240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2434 | `0x58e240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2435 | `0x58e244` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2436 | `0x58e248` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100029d8, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 2437 | `0x58e248` | **CBRANCH** | `` | `(ram, 0x58e258, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2438 | `0x58e248` | **CAST** | `(unique, 0x100029d8, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 2439 | `0x58e24c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322620, 8)` | Direct function call |
| 2440 | `0x58e24c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x58e24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1460, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x58e250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2443 | `0x58e250` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2444 | `0x58e250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x58e254` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2446 | `0x58e254` | **CBRANCH** | `` | `(ram, 0x58e5f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2447 | `0x58e258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2448 | `0x58e258` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x58e258` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x58e258` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x58e258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2452 | `0x58e25c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2453 | `0x58e260` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 2454 | `0x58e268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2455 | `0x58e268` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x10000745, 1), (const, 0x1, 1)` | Integer addition |
| 2456 | `0x58e268` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 2457 | `0x58e268` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x58e268` | **SUBPIECE** | `(unique, 0x10000745, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2459 | `0x58e26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 2460 | `0x58e26c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x58e26c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x58e26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x58e270` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2464 | `0x58e270` | **CBRANCH** | `` | `(ram, 0x58e284, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2465 | `0x58e274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2466 | `0x58e274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x58e278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2468 | `0x58e278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x58e27c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100029da, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 2470 | `0x58e27c` | **CAST** | `(unique, 0x100029da, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2471 | `0x58e280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100029e2, 8)` | Store value to memory address |
| 2472 | `0x58e280` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x148d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x58e280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x58e280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x58e280` | **CAST** | `(unique, 0x100029e2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2476 | `0x58e284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2477 | `0x58e284` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x58e284` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x58e284` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x58e284` | **PTRADD** | `(unique, 0x100023cc, 8)` | `(unique, 0x1000197b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2481 | `0x58e284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x58e288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2483 | `0x58e288` | **CBRANCH** | `` | `(ram, 0x58e788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2484 | `0x58e28c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2485 | `0x58e28c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x58e298` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2487 | `0x58e298` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x58e298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x58e29c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2490 | `0x58e29c` | **PTRSUB** | `(unique, 0x10001993, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2491 | `0x58e29c` | **PTRADD** | `(unique, 0x100023dc, 8)` | `(unique, 0x10001993, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2492 | `0x58e29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x58e2a0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2494 | `0x58e2a0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x58e2a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x58e2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2497 | `0x58e2a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x58e2a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x58e2a4` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x58e2a4` | **PTRADD** | `(unique, 0x100023ec, 8)` | `(unique, 0x100019a3, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2501 | `0x58e2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x58e2a8` | **BRANCH** | `` | `(ram, 0x58e78c, 1)` | Unconditional jump to target address |
| 2503 | `0x58e2ac` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x58e2ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x58e2b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2506 | `0x58e2b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x58e2b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x58e2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2509 | `0x58e2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2510 | `0x58e2c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2511 | `0x58e2c0` | **CBRANCH** | `` | `(ram, 0x58e2d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2512 | `0x58e2c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2513 | `0x58e2c8` | **BRANCH** | `` | `(ram, 0x58e2ec, 1)` | Unconditional jump to target address |
| 2514 | `0x58e2cc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 2515 | `0x58e2d0` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 2516 | `0x58e2d4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2517 | `0x58e2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2518 | `0x58e2e4` | **CALLOTHER** | `(unique, 0x10002a02, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2519 | `0x58e2e4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 2520 | `0x58e2e4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002a02, 4)` | Type cast without changing bit representation |
| 2521 | `0x58e2e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2522 | `0x58e2e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2523 | `0x58e2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2524 | `0x58e2ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x58e2ec` | **PTRSUB** | `(unique, 0x100019c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x58e2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x58e2f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2528 | `0x58e2f0` | **PTRSUB** | `(unique, 0x100019d3, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x58e2f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2530 | `0x58e2f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2531 | `0x58e2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2532 | `0x58e2fc` | **PTRADD** | `(unique, 0x100019e3, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2533 | `0x58e2fc` | **PTRSUB** | `(unique, 0x100019eb, 8)` | `(unique, 0x100019e3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x58e2fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100019eb, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x58e300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2536 | `0x58e300` | **PTRADD** | `(unique, 0x100019fb, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2537 | `0x58e300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019fb, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x58e304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2539 | `0x58e304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x58e30c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000735, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2541 | `0x58e30c` | **INT_AND** | `(unique, 0x10000735, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2542 | `0x58e310` | **CBRANCH** | `` | `(ram, 0x58e314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2543 | `0x58e310` | **COPY** | `(unique, 0x10002840, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2544 | `0x58e310` | **COPY** | `(unique, 0x10002844, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2545 | `0x58e314` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2546 | `0x58e314` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002840, 4), (unique, 0x10002844, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x58e318` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2548 | `0x58e31c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2549 | `0x58e320` | **CBRANCH** | `` | `(ram, 0x58e324, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2550 | `0x58e320` | **COPY** | `(unique, 0x10002848, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2551 | `0x58e320` | **COPY** | `(unique, 0x1000284c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2552 | `0x58e324` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2553 | `0x58e324` | **CBRANCH** | `` | `(ram, 0x58e344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2554 | `0x58e324` | **MULTIEQUAL** | `(unique, 0x1000065e, 4)` | `(unique, 0x10002848, 4), (unique, 0x1000284c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x58e328` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2556 | `0x58e328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2557 | `0x58e330` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2558 | `0x58e330` | **CBRANCH** | `` | `(ram, 0x58e344, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2559 | `0x58e334` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2560 | `0x58e338` | **CBRANCH** | `` | `(ram, 0x58e344, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2561 | `0x58e340` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2562 | `0x58e340` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000065e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2563 | `0x58e344` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2564 | `0x58e344` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000065e, 4), (unique, 0x1000065e, 4), (unique, 0x1000065e...` | SSA phi-node: merge values from multiple control-flow paths |
| 2565 | `0x58e344` | **PTRSUB** | `(unique, 0x10001a1b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2566 | `0x58e344` | **PTRADD** | `(unique, 0x10002414, 8)` | `(unique, 0x10001a1b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2567 | `0x58e344` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002414, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2568 | `0x58e348` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2569 | `0x58e348` | **CBRANCH** | `` | `(ram, 0x58e450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x58e34c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2571 | `0x58e34c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x58e34c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2573 | `0x58e34c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x58e34c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x58e34c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x58e34c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x58e350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2578 | `0x58e350` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x58e350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x58e350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x58e354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2582 | `0x58e358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2583 | `0x58e358` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x58e358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x58e358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x58e35c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 2587 | `0x58e360` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 2588 | `0x58e368` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2589 | `0x58e368` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x58e370` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c5a740e, 4)` | Floating-point multiplication |
| 2591 | `0x58e374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2592 | `0x58e374` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x58e374` | **PTRSUB** | `(unique, 0x10001a4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x58e374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x58e378` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2596 | `0x58e378` | **PTRSUB** | `(unique, 0x10001a5b, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x58e378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a5b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x58e380` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2599 | `0x58e384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2600 | `0x58e384` | **PTRADD** | `(unique, 0x10001a6b, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2601 | `0x58e384` | **PTRSUB** | `(unique, 0x10001a73, 8)` | `(unique, 0x10001a6b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x58e384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a73, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x58e388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2604 | `0x58e388` | **PTRADD** | `(unique, 0x10001a83, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2605 | `0x58e388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a83, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x58e38c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2607 | `0x58e38c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x58e394` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000736, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2609 | `0x58e394` | **INT_AND** | `(unique, 0x10000736, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2610 | `0x58e398` | **CBRANCH** | `` | `(ram, 0x58e39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2611 | `0x58e398` | **COPY** | `(unique, 0x10002850, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2612 | `0x58e398` | **COPY** | `(unique, 0x10002854, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2613 | `0x58e39c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2614 | `0x58e39c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002850, 4), (unique, 0x10002854, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x58e3a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2616 | `0x58e3a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2617 | `0x58e3a8` | **CBRANCH** | `` | `(ram, 0x58e3ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x58e3a8` | **COPY** | `(unique, 0x10002858, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2619 | `0x58e3a8` | **COPY** | `(unique, 0x1000285c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2620 | `0x58e3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2621 | `0x58e3ac` | **CBRANCH** | `` | `(ram, 0x58e3cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2622 | `0x58e3ac` | **MULTIEQUAL** | `(unique, 0x1000067b, 4)` | `(unique, 0x10002858, 4), (unique, 0x1000285c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x58e3b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2624 | `0x58e3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x58e3b8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2626 | `0x58e3b8` | **CBRANCH** | `` | `(ram, 0x58e3cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2627 | `0x58e3bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2628 | `0x58e3c0` | **CBRANCH** | `` | `(ram, 0x58e3cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2629 | `0x58e3c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2630 | `0x58e3c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000067b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2631 | `0x58e3cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000067b, 4), (unique, 0x1000067b, 4), (unique, 0x1000067b...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x58e3d4` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x3, 2), (register...` | Direct function call |
| 2633 | `0x58e3d4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x58e3d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x58e3d8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 2636 | `0x58e3dc` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 2637 | `0x58e3e0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2638 | `0x58e3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2639 | `0x58e3f0` | **CALLOTHER** | `(unique, 0x10002a24, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2640 | `0x58e3f0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 2641 | `0x58e3f0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002a24, 4)` | Type cast without changing bit representation |
| 2642 | `0x58e3f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2643 | `0x58e3f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2644 | `0x58e3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2645 | `0x58e3f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x58e3f8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x58e3f8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x58e3f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x58e3f8` | **PTRSUB** | `(unique, 0x10001aab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x58e3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001aab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x58e3fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2652 | `0x58e3fc` | **PTRSUB** | `(unique, 0x10001abb, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x58e3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001abb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x58e404` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2655 | `0x58e408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2656 | `0x58e408` | **PTRADD** | `(unique, 0x10001acb, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2657 | `0x58e408` | **PTRSUB** | `(unique, 0x10001ad3, 8)` | `(unique, 0x10001acb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x58e408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ad3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x58e40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2660 | `0x58e40c` | **PTRADD** | `(unique, 0x10001ae3, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2661 | `0x58e40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ae3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2662 | `0x58e410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2663 | `0x58e410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2664 | `0x58e418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000737, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2665 | `0x58e418` | **INT_AND** | `(unique, 0x10000737, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2666 | `0x58e41c` | **CBRANCH** | `` | `(ram, 0x58e420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2667 | `0x58e41c` | **COPY** | `(unique, 0x10002860, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2668 | `0x58e41c` | **COPY** | `(unique, 0x10002864, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2669 | `0x58e420` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2670 | `0x58e420` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002860, 4), (unique, 0x10002864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x58e424` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2672 | `0x58e428` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2673 | `0x58e42c` | **CBRANCH** | `` | `(ram, 0x58e430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2674 | `0x58e42c` | **COPY** | `(unique, 0x10002868, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2675 | `0x58e42c` | **COPY** | `(unique, 0x1000286c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2676 | `0x58e430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2677 | `0x58e430` | **CBRANCH** | `` | `(ram, 0x58e450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2678 | `0x58e430` | **MULTIEQUAL** | `(unique, 0x10000698, 4)` | `(unique, 0x10002868, 4), (unique, 0x1000286c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x58e434` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2680 | `0x58e434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x58e43c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2682 | `0x58e43c` | **CBRANCH** | `` | `(ram, 0x58e450, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2683 | `0x58e440` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2684 | `0x58e444` | **CBRANCH** | `` | `(ram, 0x58e450, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2685 | `0x58e44c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2686 | `0x58e44c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000698, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2687 | `0x58e450` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x58e450` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x10000698...` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x58e450` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x58e450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x58e458` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x4, 2), (register...` | Direct function call |
| 2692 | `0x58e458` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x58e458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x58e45c` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 2695 | `0x58e460` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 2696 | `0x58e464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2697 | `0x58e464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x58e46c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2699 | `0x58e46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x58e470` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100029c0, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 2701 | `0x58e470` | **CAST** | `(unique, 0x100029c0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2702 | `0x58e474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100029c8, 8)` | Store value to memory address |
| 2703 | `0x58e474` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x58e474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x58e474` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x58e474` | **CAST** | `(unique, 0x100029c8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2707 | `0x58e478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2708 | `0x58e478` | **PTRSUB** | `(unique, 0x10001b1b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x58e478` | **PTRADD** | `(unique, 0x10002454, 8)` | `(unique, 0x10001b1b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2710 | `0x58e478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002454, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2711 | `0x58e47c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2712 | `0x58e47c` | **CBRANCH** | `` | `(ram, 0x58e4f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2713 | `0x58e480` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2714 | `0x58e480` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x58e48c` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2716 | `0x58e48c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x58e48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x58e490` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2719 | `0x58e490` | **PTRSUB** | `(unique, 0x10001b33, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x58e490` | **PTRADD** | `(unique, 0x10002464, 8)` | `(unique, 0x10001b33, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2721 | `0x58e490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002464, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x58e494` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2723 | `0x58e494` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x58e494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x58e498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2726 | `0x58e498` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x58e498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x58e498` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2729 | `0x58e498` | **PTRADD** | `(unique, 0x10002474, 8)` | `(unique, 0x10001b43, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2730 | `0x58e498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002474, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x58e4a0` | **BRANCH** | `` | `(ram, 0x58e4f4, 1)` | Unconditional jump to target address |
| 2732 | `0x58e4a0` | **COPY** | `(unique, 0x100027c0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2733 | `0x58e4a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2734 | `0x58e4a4` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2735 | `0x58e4a4` | **PTRADD** | `(unique, 0x10002484, 8)` | `(unique, 0x10001b53, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2736 | `0x58e4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x58e4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2738 | `0x58e4a8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x58e4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x58e4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x58e4ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2742 | `0x58e4ac` | **CBRANCH** | `` | `(ram, 0x58e4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2743 | `0x58e4b8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 2744 | `0x58e4b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x58e4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x58e4bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2747 | `0x58e4bc` | **PTRSUB** | `(unique, 0x10001b6b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x58e4bc` | **PTRADD** | `(unique, 0x10002494, 8)` | `(unique, 0x10001b6b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2749 | `0x58e4bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002494, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x58e4c0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 2751 | `0x58e4c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x58e4c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x58e4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2754 | `0x58e4c4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x58e4c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x58e4c4` | **PTRSUB** | `(unique, 0x10001b7b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x58e4c4` | **PTRADD** | `(unique, 0x100024a4, 8)` | `(unique, 0x10001b7b, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2758 | `0x58e4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x58e4c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2760 | `0x58e4c8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x58e4c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x58e4c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x58e4cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2764 | `0x58e4cc` | **CBRANCH** | `` | `(ram, 0x58e638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2765 | `0x58e4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2766 | `0x58e4e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x58e4e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x58e4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2769 | `0x58e4e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2770 | `0x58e4e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x58e4e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x58e4e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2773 | `0x58e4ec` | **BRANCH** | `` | `(ram, 0x58e690, 1)` | Unconditional jump to target address |
| 2774 | `0x58e4f0` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 2775 | `0x58e4f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2776 | `0x58e4f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100027c0, 4), (unique, 0x10002750, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x58e4f4` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x58e4f4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x58e4f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x58e4f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x58e4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 2782 | `0x58e4f8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x58e4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x58e4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x58e4fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 2786 | `0x58e504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 2787 | `0x58e504` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x58e504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x58e504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 2790 | `0x58e508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 2791 | `0x58e508` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x160a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x58e508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x58e508` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x58e50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 2795 | `0x58e50c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x58e50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x58e50c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x58e510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2799 | `0x58e510` | **CBRANCH** | `` | `(ram, 0x58e544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2800 | `0x58e514` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2801 | `0x58e51c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 2802 | `0x58e524` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 2803 | `0x58e528` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 2804 | `0x58e52c` | **CALLOTHER** | `(unique, 0x100029d0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2805 | `0x58e52c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029d0, 4)` | Type cast without changing bit representation |
| 2806 | `0x58e530` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 2807 | `0x58e534` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2808 | `0x58e534` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2809 | `0x58e538` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2810 | `0x58e53c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2811 | `0x58e53c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2812 | `0x58e53c` | **COPY** | `(unique, 0x100028d2, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 2813 | `0x58e53c` | **COPY** | `(unique, 0x100028d4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 2814 | `0x58e544` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2815 | `0x58e544` | **COPY** | `(unique, 0x100028d0, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 2816 | `0x58e548` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028d0, 2), (unique, 0x100028d2, 2), (unique, 0x100028d4...` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x58e554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 2818 | `0x58e554` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x164c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x58e554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x58e554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x58e558` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2822 | `0x58e558` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x58e558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x58e55c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2825 | `0x58e55c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x58e560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2827 | `0x58e560` | **CBRANCH** | `` | `(ram, 0x58e56c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2828 | `0x58e564` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2829 | `0x58e568` | **BRANCH** | `` | `(ram, 0x58e57c, 1)` | Unconditional jump to target address |
| 2830 | `0x58e570` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2831 | `0x58e570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x58e578` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c5a740e, 4)` | Floating-point multiplication |
| 2833 | `0x58e57c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2834 | `0x58e57c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x58e57c` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x58e57c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2837 | `0x58e580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2838 | `0x58e580` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2839 | `0x58e580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001beb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x58e588` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2841 | `0x58e58c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2842 | `0x58e58c` | **PTRADD** | `(unique, 0x10001bfb, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2843 | `0x58e58c` | **PTRSUB** | `(unique, 0x10001c03, 8)` | `(unique, 0x10001bfb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x58e58c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c03, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x58e590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2846 | `0x58e590` | **PTRADD** | `(unique, 0x10001c13, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2847 | `0x58e590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c13, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2848 | `0x58e594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2849 | `0x58e594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x58e59c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000738, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2851 | `0x58e59c` | **INT_AND** | `(unique, 0x10000738, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2852 | `0x58e5a0` | **CBRANCH** | `` | `(ram, 0x58e5a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2853 | `0x58e5a0` | **COPY** | `(unique, 0x10002870, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2854 | `0x58e5a0` | **COPY** | `(unique, 0x10002874, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2855 | `0x58e5a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2856 | `0x58e5a4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002870, 4), (unique, 0x10002874, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x58e5a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2858 | `0x58e5ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2859 | `0x58e5b0` | **CBRANCH** | `` | `(ram, 0x58e5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2860 | `0x58e5b0` | **COPY** | `(unique, 0x10002878, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2861 | `0x58e5b0` | **COPY** | `(unique, 0x1000287c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2862 | `0x58e5b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2863 | `0x58e5b4` | **CBRANCH** | `` | `(ram, 0x58e5d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2864 | `0x58e5b4` | **MULTIEQUAL** | `(unique, 0x100006bc, 4)` | `(unique, 0x10002878, 4), (unique, 0x1000287c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x58e5b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2866 | `0x58e5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x58e5c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2868 | `0x58e5c0` | **CBRANCH** | `` | `(ram, 0x58e5d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2869 | `0x58e5c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2870 | `0x58e5c8` | **CBRANCH** | `` | `(ram, 0x58e5d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2871 | `0x58e5d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 2872 | `0x58e5d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100006bc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2873 | `0x58e5d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100006bc, 4), (unique, 0x100006bc, 4), (unique, 0x100006bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x58e5dc` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x3, 2), (register...` | Direct function call |
| 2875 | `0x58e5dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x16df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x58e5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x58e5e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 2878 | `0x58e5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2879 | `0x58e5e8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x58e5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x58e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x58e5ec` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 2883 | `0x58e5f0` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 2884 | `0x58e5f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 2885 | `0x58e5f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x58e5f4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x58e5f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x58e5f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 2889 | `0x58e600` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2890 | `0x58e600` | **INT_ADD** | `(unique, 0x3c500, 1)` | `(unique, 0x10000747, 1), (const, 0x1, 1)` | Integer addition |
| 2891 | `0x58e600` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 2892 | `0x58e600` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4048, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x58e600` | **SUBPIECE** | `(unique, 0x10000747, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2894 | `0x58e604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3c500, 1)` | Store value to memory address |
| 2895 | `0x58e604` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x151d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x58e604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x58e604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x58e608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2899 | `0x58e608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x58e618` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2901 | `0x58e618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x58e61c` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100029ee, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 2903 | `0x58e61c` | **CAST** | `(unique, 0x100029ee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2904 | `0x58e620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100029f6, 8)` | Store value to memory address |
| 2905 | `0x58e620` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x58e620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x58e620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x58e620` | **CAST** | `(unique, 0x100029f6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2909 | `0x58e624` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2910 | `0x58e624` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x58e624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x58e628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2913 | `0x58e628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x58e62c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2915 | `0x58e62c` | **CBRANCH** | `` | `(ram, 0x58e708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2916 | `0x58e630` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 2917 | `0x58e634` | **BRANCH** | `` | `(ram, 0x58e720, 1)` | Unconditional jump to target address |
| 2918 | `0x58e638` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2919 | `0x58e638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2920 | `0x58e63c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2921 | `0x58e63c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x58e640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2923 | `0x58e640` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2924 | `0x58e648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2925 | `0x58e648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x58e650` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 2927 | `0x58e650` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2928 | `0x58e650` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2929 | `0x58e650` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x58e650` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2931 | `0x58e654` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x3c500, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2932 | `0x58e654` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2933 | `0x58e658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2934 | `0x58e658` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000276c, 4), (unique, 0x10002770, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x58e658` | **COPY** | `(unique, 0x1000276c, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 2936 | `0x58e658` | **COPY** | `(unique, 0x10002770, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 2937 | `0x58e65c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 2938 | `0x58e65c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2939 | `0x58e664` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10002978, 4), (unique, 0x1000297c, 4)` | Signed integer less-than-or-equal (<=) |
| 2940 | `0x58e664` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 2941 | `0x58e664` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002764, 4), (unique, 0x10002768, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x58e664` | **COPY** | `(unique, 0x10002764, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2943 | `0x58e664` | **COPY** | `(unique, 0x10002768, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 2944 | `0x58e664` | **CAST** | `(unique, 0x10002978, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 2945 | `0x58e664` | **CAST** | `(unique, 0x1000297c, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 2946 | `0x58e670` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 2947 | `0x58e674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2948 | `0x58e674` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2949 | `0x58e674` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x58e674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x58e674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x58e678` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x590cf8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2953 | `0x58e678` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x58e678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x58e684` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2956 | `0x58e684` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2957 | `0x58e68c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 2958 | `0x58e68c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 2959 | `0x58e690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2960 | `0x58e690` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x58e690` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x58e690` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x58e690` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x58e690` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x58e690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2966 | `0x58e694` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2967 | `0x58e694` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2968 | `0x58e694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c9b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x58e69c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 2970 | `0x58e6a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2971 | `0x58e6a0` | **PTRADD** | `(unique, 0x10001cab, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2972 | `0x58e6a0` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(unique, 0x10001cab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2973 | `0x58e6a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cb3, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x58e6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2975 | `0x58e6a4` | **PTRADD** | `(unique, 0x10001cc3, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2976 | `0x58e6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cc3, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x58e6a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2978 | `0x58e6a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x58e6b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000739, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2980 | `0x58e6b0` | **INT_AND** | `(unique, 0x10000739, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 2981 | `0x58e6b4` | **CBRANCH** | `` | `(ram, 0x58e6b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2982 | `0x58e6b4` | **COPY** | `(unique, 0x10002880, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2983 | `0x58e6b4` | **COPY** | `(unique, 0x10002884, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2984 | `0x58e6b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2985 | `0x58e6b8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002880, 4), (unique, 0x10002884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2986 | `0x58e6bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 2987 | `0x58e6c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2988 | `0x58e6c4` | **CBRANCH** | `` | `(ram, 0x58e6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2989 | `0x58e6c4` | **COPY** | `(unique, 0x10002888, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2990 | `0x58e6c4` | **COPY** | `(unique, 0x1000288c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2991 | `0x58e6c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2992 | `0x58e6c8` | **CBRANCH** | `` | `(ram, 0x58e6e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2993 | `0x58e6c8` | **MULTIEQUAL** | `(unique, 0x100006e5, 4)` | `(unique, 0x10002888, 4), (unique, 0x1000288c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x58e6cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2995 | `0x58e6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x58e6d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2997 | `0x58e6d4` | **CBRANCH** | `` | `(ram, 0x58e6e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2998 | `0x58e6d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 2999 | `0x58e6dc` | **CBRANCH** | `` | `(ram, 0x58e6e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3000 | `0x58e6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 3001 | `0x58e6e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100006e5, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3002 | `0x58e6e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100006e5, 4), (unique, 0x100006e5, 4), (unique, 0x100006e5...` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x58e6f0` | **CALL** | `` | `(ram, 0x59115c, 8), (register, 0x4000, 8), (const, 0x4, 2), (register...` | Direct function call |
| 3004 | `0x58e6f0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x58e6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x58e6f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 3007 | `0x58e6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3008 | `0x58e6fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x58e6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x58e6fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 3011 | `0x58e700` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 3012 | `0x58e704` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 3013 | `0x58e708` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3014 | `0x58e708` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x58e718` | **CALLOTHER** | `(unique, 0x100029fe, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3016 | `0x58e718` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 3017 | `0x58e718` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100029fe, 4)` | Type cast without changing bit representation |
| 3018 | `0x58e71c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 3019 | `0x58e71c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 3020 | `0x58e720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3021 | `0x58e720` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x58e720` | **PTRSUB** | `(unique, 0x10001cf3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3023 | `0x58e720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cf3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3024 | `0x58e724` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3025 | `0x58e724` | **PTRSUB** | `(unique, 0x10001d03, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x58e724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d03, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x58e72c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 3028 | `0x58e730` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3029 | `0x58e730` | **PTRADD** | `(unique, 0x10001d13, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3030 | `0x58e730` | **PTRSUB** | `(unique, 0x10001d1b, 8)` | `(unique, 0x10001d13, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x58e730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d1b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x58e734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3033 | `0x58e734` | **PTRADD** | `(unique, 0x10001d2b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x58e734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d2b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x58e738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3036 | `0x58e738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x58e740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000073a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3038 | `0x58e740` | **INT_AND** | `(unique, 0x1000073a, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 3039 | `0x58e744` | **CBRANCH** | `` | `(ram, 0x58e748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3040 | `0x58e744` | **COPY** | `(unique, 0x10002890, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3041 | `0x58e744` | **COPY** | `(unique, 0x10002894, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3042 | `0x58e748` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 3043 | `0x58e748` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002890, 4), (unique, 0x10002894, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x58e74c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 3045 | `0x58e750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3046 | `0x58e754` | **CBRANCH** | `` | `(ram, 0x58e758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3047 | `0x58e754` | **COPY** | `(unique, 0x10002898, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3048 | `0x58e754` | **COPY** | `(unique, 0x1000289c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3049 | `0x58e758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3050 | `0x58e758` | **CBRANCH** | `` | `(ram, 0x58e778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3051 | `0x58e758` | **MULTIEQUAL** | `(unique, 0x10000702, 4)` | `(unique, 0x10002898, 4), (unique, 0x1000289c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x58e75c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3053 | `0x58e75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x58e764` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3055 | `0x58e764` | **CBRANCH** | `` | `(ram, 0x58e778, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3056 | `0x58e768` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 3057 | `0x58e76c` | **CBRANCH** | `` | `(ram, 0x58e778, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3058 | `0x58e774` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 3059 | `0x58e774` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10000702, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3060 | `0x58e778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3061 | `0x58e778` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000702, 4), (unique, 0x10000702, 4), (unique, 0x10000702...` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x58e778` | **PTRSUB** | `(unique, 0x10001d4b, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x58e778` | **PTRADD** | `(unique, 0x100024fc, 8)` | `(unique, 0x10001d4b, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3064 | `0x58e778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x58e77c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3066 | `0x58e77c` | **CBRANCH** | `` | `(ram, 0x58e34c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3067 | `0x58e780` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 3068 | `0x58e784` | **BRANCH** | `` | `(ram, 0x58de8c, 1)` | Unconditional jump to target address |
| 3069 | `0x58e788` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 3070 | `0x58e78c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3071 | `0x58e78c` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x4a500, 2), (register, 0x40a8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x58e78c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x58e78c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x58e78c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 3075 | `0x58e79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 3076 | `0x58e79c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x58e79c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x58e79c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x58e79c` | **COPY** | `(unique, 0x10002760, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3080 | `0x58e7a4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a8, 2)` | Sign-extend integer to a larger bit-width |
| 3081 | `0x58e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000272c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3082 | `0x58e7ac` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x58e7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x58e7ac` | **PTRSUB** | `(unique, 0x1000272c, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x58e7ac` | **PTRSUB** | `(unique, 0x10002734, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x58e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002734, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3087 | `0x58e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002760, 4)` | Store value to memory address |
| 3088 | `0x58e7b0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x58e7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x58e7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 3091 | `0x58e7b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 3092 | `0x58e7b4` | **CBRANCH** | `` | `(ram, 0x58e7e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3093 | `0x58e7b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3094 | `0x58e7c0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 3095 | `0x58e7c8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 3096 | `0x58e7cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 3097 | `0x58e7d0` | **CALLOTHER** | `(unique, 0x100029ea, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3098 | `0x58e7d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029ea, 4)` | Type cast without changing bit representation |
| 3099 | `0x58e7d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 3100 | `0x58e7d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 3101 | `0x58e7d8` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3102 | `0x58e7dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3103 | `0x58e7e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3104 | `0x58e7e0` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3105 | `0x58e7e0` | **COPY** | `(unique, 0x100028d8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 3106 | `0x58e7e0` | **COPY** | `(unique, 0x100028da, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 3107 | `0x58e7e8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3108 | `0x58e7e8` | **COPY** | `(unique, 0x100028d6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 3109 | `0x58e7ec` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100028d6, 2), (unique, 0x100028d8, 2), (unique, 0x100028da...` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x58e7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 3111 | `0x58e7f8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x58e7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x58e7f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 3114 | `0x58e7fc` | **BRANCH** | `` | `(ram, 0x58df50, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ADD | Integer addition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar27 | (unique, 0x10002784, 4) | ? | — | 15833 | 25630 | 9797 |
| fVar27 | (unique, 0x10002788, 4) | ? | — | 15833 | 25631 | 9798 |
| fVar27 | (unique, 0x10002794, 4) | ? | — | 20369 | 25634 | 5265 |
| fVar27 | (unique, 0x10002798, 4) | ? | — | 20369 | 25635 | 5266 |
| fVar27 | (register, 0x5040, 4) | ? | — | 15833 | 25634 | 9801 |
| fVar27 | (register, 0x5140, 4) | ? | — | 241 | 20369 | 20128 |
| fVar28 | (register, 0x5120, 4) | ? | — | 106 | 20722 | 20616 |
| fVar25 | (register, 0x5000, 4) | ? | — | 425 | 13100 | 12675 |
| fVar25 | (register, 0x5000, 4) | ? | — | 366 | 13100 | 12734 |
| fVar25 | (register, 0x5000, 4) | ? | — | 416 | 13100 | 12684 |
| fVar25 | (register, 0x5020, 4) | ? | — | 144 | 25635 | 25491 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1022 | 21227 | 20205 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1003 | 1010 | 7 |
| fVar25 | (register, 0x5040, 4) | ? | — | 3327 | 21539 | 18212 |
| fVar25 | (register, 0x5040, 4) | ? | — | 3102 | 21299 | 18197 |
| fVar25 | (register, 0x5040, 4) | ? | — | 3150 | 3157 | 7 |
| fVar25 | (register, 0x5040, 4) | ? | — | 4156 | 20813 | 16657 |
| fVar25 | (register, 0x5040, 4) | ? | — | 3818 | 20713 | 16895 |
| fVar25 | (register, 0x5040, 4) | ? | — | 3866 | 3873 | 7 |
| fVar25 | (register, 0x5040, 4) | ? | — | 5807 | 21492 | 15685 |
| fVar25 | (register, 0x5040, 4) | ? | — | 5514 | 21566 | 16052 |
| fVar25 | (register, 0x5040, 4) | ? | — | 5049 | 21361 | 16312 |
| fVar25 | (register, 0x5040, 4) | ? | — | 5097 | 5104 | 7 |
| fVar25 | (register, 0x5040, 4) | ? | — | 2446 | 21143 | 18697 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1747 | 21392 | 19645 |
| fVar25 | (register, 0x5040, 4) | ? | — | 2027 | 21418 | 19391 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1206 | 21020 | 19814 |
| fVar25 | (register, 0x5040, 4) | ? | — | 2597 | 21172 | 18575 |
| fVar26 | (unique, 0x1000045a, 4) | ? | — | 3860 | 20703 | 16843 |
| fVar26 | (unique, 0x100004bc, 4) | ? | — | 4198 | 20803 | 16605 |
| fVar26 | (unique, 0x100004fb, 4) | ? | — | 963 | 20866 | 19903 |
| fVar26 | (unique, 0x10000544, 4) | ? | — | 1248 | 21010 | 19762 |
| fVar26 | (unique, 0x10000625, 4) | ? | — | 3062 | 21278 | 18216 |
| fVar26 | (unique, 0x10000631, 4) | ? | — | 3144 | 21289 | 18145 |
| fVar26 | (unique, 0x1000065e, 4) | ? | — | 5091 | 21351 | 16260 |
| fVar26 | (unique, 0x10000698, 4) | ? | — | 2069 | 21408 | 19339 |
| fVar26 | (unique, 0x100006e5, 4) | ? | — | 3369 | 21529 | 18160 |
| fVar26 | (unique, 0x10000702, 4) | ? | — | 5556 | 21556 | 16000 |
| fVar26 | (unique, 0x10000875, 4) | ? | — | 3873 | 23962 | 20089 |
| fVar26 | (unique, 0x1000087a, 4) | ? | — | 2492 | 23964 | 21472 |
| fVar26 | (unique, 0x10001d88, 4) | ? | — | 1064 | 25225 | 24161 |
| fVar26 | (unique, 0x1000278c, 4) | ? | — | 16745 | 25632 | 8887 |
| fVar26 | (unique, 0x10002790, 4) | ? | — | 16745 | 25633 | 8888 |
| fVar26 | (unique, 0x100027a8, 4) | ? | — | 20406 | 25639 | 5233 |
| fVar26 | (unique, 0x100027ac, 4) | ? | — | 20406 | 25640 | 5234 |
| fVar26 | (unique, 0x100027b0, 4) | ? | — | 20685 | 25641 | 4956 |
| fVar26 | (unique, 0x100027b4, 4) | ? | — | 20685 | 25642 | 4957 |
| fVar26 | (unique, 0x100027b8, 4) | ? | — | 20703 | 25643 | 4940 |
| fVar26 | (unique, 0x100027bc, 4) | ? | — | 20703 | 25644 | 4941 |
| fVar26 | (unique, 0x100027c4, 4) | ? | — | 20796 | 25646 | 4850 |
| fVar26 | (unique, 0x100027c8, 4) | ? | — | 20796 | 25647 | 4851 |
| fVar26 | (unique, 0x100027cc, 4) | ? | — | 20803 | 25648 | 4845 |
| fVar26 | (unique, 0x100027d0, 4) | ? | — | 20803 | 25649 | 4846 |
| fVar26 | (unique, 0x100027d4, 4) | ? | — | 20862 | 25650 | 4788 |
| fVar26 | (unique, 0x100027d8, 4) | ? | — | 20862 | 25651 | 4789 |
| fVar26 | (unique, 0x100027dc, 4) | ? | — | 20866 | 25652 | 4786 |
| fVar26 | (unique, 0x100027e0, 4) | ? | — | 20866 | 25653 | 4787 |
| fVar26 | (unique, 0x100027ec, 4) | ? | — | 20998 | 25656 | 4658 |
| fVar26 | (unique, 0x100027f0, 4) | ? | — | 20998 | 25657 | 4659 |
| fVar26 | (unique, 0x100027f4, 4) | ? | — | 21010 | 25658 | 4648 |
| fVar26 | (unique, 0x100027f8, 4) | ? | — | 21010 | 25659 | 4649 |
| fVar26 | (unique, 0x100027fc, 4) | ? | — | 21106 | 25660 | 4554 |
| fVar26 | (unique, 0x10002800, 4) | ? | — | 21106 | 25661 | 4555 |
| fVar26 | (unique, 0x10002804, 4) | ? | — | 21106 | 25662 | 4556 |
| fVar26 | (unique, 0x10002828, 4) | ? | — | 21211 | 25671 | 4460 |
| fVar26 | (unique, 0x1000282c, 4) | ? | — | 21211 | 25672 | 4461 |
| fVar26 | (unique, 0x10002830, 4) | ? | — | 21278 | 25673 | 4395 |
| fVar26 | (unique, 0x10002834, 4) | ? | — | 21278 | 25674 | 4396 |
| fVar26 | (unique, 0x10002838, 4) | ? | — | 21289 | 25675 | 4386 |
| fVar26 | (unique, 0x1000283c, 4) | ? | — | 21289 | 25676 | 4387 |
| fVar26 | (unique, 0x10002840, 4) | ? | — | 21329 | 25677 | 4348 |
| fVar26 | (unique, 0x10002844, 4) | ? | — | 21329 | 25678 | 4349 |
| fVar26 | (unique, 0x10002848, 4) | ? | — | 21351 | 25679 | 4328 |
| fVar26 | (unique, 0x1000284c, 4) | ? | — | 21351 | 25680 | 4329 |
| fVar26 | (unique, 0x10002860, 4) | ? | — | 21402 | 25685 | 4283 |
| fVar26 | (unique, 0x10002864, 4) | ? | — | 21402 | 25686 | 4284 |
| fVar26 | (unique, 0x10002868, 4) | ? | — | 21408 | 25687 | 4279 |
| fVar26 | (unique, 0x1000286c, 4) | ? | — | 21408 | 25688 | 4280 |
| fVar26 | (unique, 0x10002880, 4) | ? | — | 21518 | 25693 | 4175 |
| fVar26 | (unique, 0x10002884, 4) | ? | — | 21518 | 25694 | 4176 |
| fVar26 | (unique, 0x10002888, 4) | ? | — | 21529 | 25695 | 4166 |
| fVar26 | (unique, 0x1000288c, 4) | ? | — | 21529 | 25696 | 4167 |
| fVar26 | (unique, 0x10002890, 4) | ? | — | 21550 | 25697 | 4147 |
| fVar26 | (unique, 0x10002894, 4) | ? | — | 21550 | 25698 | 4148 |
| fVar26 | (unique, 0x10002898, 4) | ? | — | 21556 | 25699 | 4143 |
| fVar26 | (unique, 0x1000289c, 4) | ? | — | 21556 | 25700 | 4144 |
| fVar26 | (unique, 0x100028dc, 4) | ? | — | 25225 | 25731 | 506 |
| fVar26 | (unique, 0x100028e0, 4) | ? | — | 25225 | 25732 | 507 |
| fVar26 | (unique, 0x100028e4, 4) | ? | — | 25225 | 25733 | 508 |
| fVar26 | (unique, 0x100028e8, 4) | ? | — | 25225 | 25734 | 509 |
| fVar26 | (register, 0x5000, 4) | ? | — | 289 | 25638 | 25349 |
| fVar26 | (register, 0x5000, 4) | ? | — | 753 | 25748 | 24995 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2207 | 25753 | 23546 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2950 | 13030 | 10080 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2767 | 20831 | 18064 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2908 | 13030 | 10122 |
| fVar26 | (register, 0x5000, 4) | ? | — | 3611 | 25759 | 22148 |
| fVar26 | (register, 0x5000, 4) | ? | — | 3906 | 23964 | 20058 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2336 | 23964 | 21628 |
| fVar26 | (register, 0x5000, 4) | ? | — | 4471 | 25766 | 21295 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6088 | 25767 | 19679 |
| fVar26 | (register, 0x5000, 4) | ? | — | 5971 | 25768 | 19797 |
| fVar26 | (register, 0x5000, 4) | ? | — | 5674 | 25772 | 20098 |
| fVar26 | (register, 0x5000, 4) | ? | — | 5710 | 5855 | 145 |
| fVar26 | (register, 0x5000, 4) | ? | — | 5340 | 25777 | 20437 |
| fVar26 | (register, 0x5000, 4) | ? | — | 4642 | 25782 | 21140 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2643 | 13078 | 10435 |
| fVar26 | (register, 0x5000, 4) | ? | — | 13078 | 13081 | 3 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6756 | 13078 | 6322 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2497 | 13081 | 10584 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6486 | 13081 | 6595 |
| fVar26 | (register, 0x5000, 4) | ? | — | 1650 | 1795 | 145 |
| fVar26 | (register, 0x5000, 4) | ? | — | 6248 | 25788 | 19540 |
| fVar26 | (register, 0x5020, 4) | ? | — | 268 | 284 | 16 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1010 | 20875 | 19865 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1064 | 20875 | 19811 |
| fVar26 | (register, 0x5020, 4) | ? | — | 963 | 25733 | 24770 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1461 | 25731 | 24270 |
| fVar26 | (register, 0x5020, 4) | ? | — | 938 | 25652 | 24714 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1461 | 21211 | 19750 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1424 | 25671 | 24247 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1405 | 21203 | 19798 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1512 | 21203 | 19691 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3373 | 21526 | 18153 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3369 | 21526 | 18157 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3292 | 25695 | 22403 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3292 | 21518 | 18226 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3255 | 25693 | 22438 |
| fVar26 | (register, 0x5020, 4) | ? | — | 14701 | 21434 | 6733 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3477 | 21434 | 17957 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3157 | 21286 | 18129 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3144 | 21286 | 18142 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3062 | 25675 | 22613 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3035 | 25673 | 22638 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2992 | 21274 | 18282 |
| fVar26 | (register, 0x5020, 4) | ? | — | 21274 | 21275 | 1 |
| fVar26 | (register, 0x5020, 4) | ? | — | 20696 | 23962 | 3266 |
| fVar26 | (register, 0x5020, 4) | ? | — | 4198 | 20696 | 16498 |
| fVar26 | (register, 0x5020, 4) | ? | — | 20694 | 23962 | 3268 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3860 | 20694 | 16834 |
| fVar26 | (register, 0x5020, 4) | ? | — | 4121 | 25648 | 21527 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3783 | 25643 | 21860 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3783 | 20685 | 16902 |
| fVar26 | (register, 0x5020, 4) | ? | — | 3743 | 25641 | 21898 |
| fVar26 | (register, 0x5020, 4) | ? | — | 4121 | 20796 | 16675 |
| fVar26 | (register, 0x5020, 4) | ? | — | 4075 | 25646 | 21571 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2073 | 21339 | 19266 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2069 | 21339 | 19270 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5104 | 21338 | 16234 |
| fVar26 | (register, 0x5020, 4) | ? | — | 21337 | 21339 | 2 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5091 | 21337 | 16246 |
| fVar26 | (register, 0x5020, 4) | ? | — | 21338 | 21344 | 6 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5556 | 21344 | 15788 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5479 | 25699 | 20220 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5014 | 25679 | 20665 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1992 | 25687 | 23695 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1992 | 21402 | 19410 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1955 | 25685 | 23730 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1940 | 21233 | 19293 |
| fVar26 | (register, 0x5020, 4) | ? | — | 21233 | 21235 | 2 |
| fVar26 | (register, 0x5020, 4) | ? | — | 21232 | 21233 | 1 |
| fVar26 | (register, 0x5020, 4) | ? | — | 6748 | 21233 | 14485 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5014 | 21329 | 16315 |
| fVar26 | (register, 0x5020, 4) | ? | — | 4977 | 25677 | 20700 |
| fVar26 | (register, 0x5020, 4) | ? | — | 14665 | 21321 | 6656 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5135 | 21321 | 16186 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5479 | 21550 | 16071 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5442 | 25697 | 20255 |
| fVar26 | (register, 0x5020, 4) | ? | — | 14723 | 21502 | 6779 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5585 | 21502 | 15917 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5584 | 25780 | 20196 |
| fVar26 | (register, 0x5020, 4) | ? | — | 5134 | 25781 | 20647 |
| fVar26 | (register, 0x5020, 4) | ? | — | 6747 | 25787 | 19040 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1252 | 21007 | 19755 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1248 | 21007 | 19759 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1171 | 25658 | 24487 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1171 | 20998 | 19827 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1125 | 25656 | 24531 |
| fVar26 | (register, 0x5060, 4) | ? | — | 16745 | 20363 | 3618 |
| fVar26 | (register, 0x5120, 4) | ? | — | 2972 | 21106 | 18134 |
| fVar26 | (register, 0x5120, 4) | ? | — | 25660 | 25757 | 97 |
| fVar26 | (register, 0x5160, 4) | ? | — | 384 | 20406 | 20022 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 673 | 25556 | 24883 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 2127 | 25560 | 23433 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 3531 | 25564 | 22033 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 4391 | 25568 | 21177 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 6015 | 20897 | 14882 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 5898 | 20890 | 14992 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 5601 | 21423 | 15822 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 5267 | 21314 | 16047 |
| IVar23 | (unique, 0x4a500, 2) | ? | — | 4569 | 20668 | 16099 |
| IVar23 | (unique, 0x1000266d, 2) | ? | — | 710 | 25556 | 24846 |
| IVar23 | (unique, 0x1000267c, 2) | ? | — | 2164 | 25560 | 23396 |
| IVar23 | (unique, 0x1000268b, 2) | ? | — | 3568 | 25564 | 21996 |
| IVar23 | (unique, 0x1000269a, 2) | ? | — | 4428 | 25568 | 21140 |
| IVar23 | (unique, 0x100028a0, 2) | ? | — | 23621 | 25701 | 2080 |
| IVar23 | (unique, 0x100028a2, 2) | ? | — | 23621 | 25702 | 2081 |
| IVar23 | (unique, 0x100028a4, 2) | ? | — | 23621 | 25703 | 2082 |
| IVar23 | (unique, 0x100028a6, 2) | ? | — | 23625 | 25704 | 2079 |
| IVar23 | (unique, 0x100028a8, 2) | ? | — | 23625 | 25705 | 2080 |
| IVar23 | (unique, 0x100028aa, 2) | ? | — | 23625 | 25706 | 2081 |
| IVar23 | (unique, 0x100028ac, 2) | ? | — | 23637 | 25707 | 2070 |
| IVar23 | (unique, 0x100028ae, 2) | ? | — | 23637 | 25708 | 2071 |
| IVar23 | (unique, 0x100028b0, 2) | ? | — | 23637 | 25709 | 2072 |
| IVar23 | (unique, 0x100028b2, 2) | ? | — | 23649 | 25710 | 2061 |
| IVar23 | (unique, 0x100028b4, 2) | ? | — | 23649 | 25711 | 2062 |
| IVar23 | (unique, 0x100028b6, 2) | ? | — | 23649 | 25712 | 2063 |
| IVar23 | (unique, 0x100028b8, 2) | ? | — | 23661 | 25713 | 2052 |
| IVar23 | (unique, 0x100028ba, 2) | ? | — | 23661 | 25714 | 2053 |
| IVar23 | (unique, 0x100028bc, 2) | ? | — | 23661 | 25715 | 2054 |
| IVar23 | (unique, 0x100028be, 2) | ? | — | 23761 | 25716 | 1955 |
| IVar23 | (unique, 0x100028c0, 2) | ? | — | 23761 | 25717 | 1956 |
| IVar23 | (unique, 0x100028c2, 2) | ? | — | 23761 | 25718 | 1957 |
| IVar23 | (unique, 0x100028c4, 2) | ? | — | 23766 | 25719 | 1953 |
| IVar23 | (unique, 0x100028c6, 2) | ? | — | 23766 | 25720 | 1954 |
| IVar23 | (unique, 0x100028c8, 2) | ? | — | 23766 | 25721 | 1955 |
| IVar23 | (unique, 0x100028ca, 2) | ? | — | 23771 | 25722 | 1951 |
| IVar23 | (unique, 0x100028cc, 2) | ? | — | 23771 | 25723 | 1952 |
| IVar23 | (unique, 0x100028ce, 2) | ? | — | 23771 | 25724 | 1953 |
| IVar23 | (unique, 0x100028d0, 2) | ? | — | 23909 | 25725 | 1816 |
| IVar23 | (unique, 0x100028d2, 2) | ? | — | 23909 | 25726 | 1817 |
| IVar23 | (unique, 0x100028d4, 2) | ? | — | 23909 | 25727 | 1818 |
| IVar23 | (unique, 0x100028d6, 2) | ? | — | 23940 | 25728 | 1788 |
| IVar23 | (unique, 0x100028d8, 2) | ? | — | 23940 | 25729 | 1789 |
| IVar23 | (unique, 0x100028da, 2) | ? | — | 23940 | 25730 | 1790 |
| IVar23 | (register, 0x4040, 2) | ? | — | 782 | 23661 | 22879 |
| IVar23 | (register, 0x4040, 2) | ? | — | 2236 | 23649 | 21413 |
| IVar23 | (register, 0x4040, 2) | ? | — | 3640 | 23637 | 19997 |
| IVar23 | (register, 0x4040, 2) | ? | — | 4500 | 23625 | 19125 |
| IVar23 | (register, 0x4040, 2) | ? | — | 6117 | 23771 | 17654 |
| IVar23 | (register, 0x4040, 2) | ? | — | 6003 | 23766 | 17763 |
| IVar23 | (register, 0x4040, 2) | ? | — | 5708 | 23909 | 18201 |
| IVar23 | (register, 0x4040, 2) | ? | — | 5374 | 23940 | 18566 |
| IVar23 | (register, 0x4040, 2) | ? | — | 4681 | 23761 | 19080 |
| IVar23 | (register, 0x4040, 2) | ? | — | 6277 | 23621 | 17344 |
| IVar23 | (register, 0x40a8, 2) | ? | — | 6044 | 20897 | 14853 |
| IVar23 | (register, 0x40a8, 2) | ? | — | 20897 | 20900 | 3 |
| IVar23 | (register, 0x40a8, 2) | ? | — | 5927 | 20890 | 14963 |
| IVar23 | (register, 0x40a8, 2) | ? | — | 20890 | 20893 | 3 |
| IVar23 | (register, 0x40a8, 2) | ? | — | 5296 | 21314 | 16018 |
| IVar23 | (register, 0x40a8, 2) | ? | — | 21314 | 21317 | 3 |
| IVar23 | (register, 0x40b0, 2) | ? | — | 4598 | 20668 | 16070 |
| IVar23 | (register, 0x40b0, 2) | ? | — | 20668 | 20671 | 3 |
| IVar23 | (register, 0x40b8, 2) | ? | — | 20592 | 25556 | 4964 |
| IVar23 | (register, 0x40b8, 2) | ? | — | 20556 | 25560 | 5004 |
| IVar23 | (register, 0x40b8, 2) | ? | — | 20520 | 25564 | 5044 |
| IVar23 | (register, 0x40b8, 2) | ? | — | 20484 | 25568 | 5084 |
| IVar23 | (register, 0x40b8, 2) | ? | — | 5625 | 21423 | 15798 |
| IVar23 | (register, 0x40b8, 2) | ? | — | 21423 | 21426 | 3 |
| fVar24 | (unique, 0x10000356, 4) | ? | — | 20399 | 25640 | 5241 |
| fVar24 | (unique, 0x1000059b, 4) | ? | — | 2488 | 21133 | 18645 |
| fVar24 | (unique, 0x100005bc, 4) | ? | — | 2639 | 21162 | 18523 |
| fVar24 | (unique, 0x1000067b, 4) | ? | — | 1789 | 21382 | 19593 |
| fVar24 | (unique, 0x100006bc, 4) | ? | — | 5849 | 21482 | 15633 |
| fVar24 | (unique, 0x10000871, 4) | ? | — | 3872 | 23961 | 20089 |
| fVar24 | (unique, 0x10001d84, 4) | ? | — | 1009 | 25224 | 24215 |
| fVar24 | (unique, 0x1000279c, 4) | ? | — | 20399 | 25636 | 5237 |
| fVar24 | (unique, 0x100027a0, 4) | ? | — | 20399 | 25637 | 5238 |
| fVar24 | (unique, 0x100027a4, 4) | ? | — | 20399 | 25638 | 5239 |
| fVar24 | (unique, 0x100027e4, 4) | ? | — | 20909 | 25654 | 4745 |
| fVar24 | (unique, 0x100027e8, 4) | ? | — | 20909 | 25655 | 4746 |
| fVar24 | (unique, 0x10002808, 4) | ? | — | 21122 | 25663 | 4541 |
| fVar24 | (unique, 0x1000280c, 4) | ? | — | 21122 | 25664 | 4542 |
| fVar24 | (unique, 0x10002810, 4) | ? | — | 21133 | 25665 | 4532 |
| fVar24 | (unique, 0x10002814, 4) | ? | — | 21133 | 25666 | 4533 |
| fVar24 | (unique, 0x10002818, 4) | ? | — | 21157 | 25667 | 4510 |
| fVar24 | (unique, 0x1000281c, 4) | ? | — | 21157 | 25668 | 4511 |
| fVar24 | (unique, 0x10002820, 4) | ? | — | 21162 | 25669 | 4507 |
| fVar24 | (unique, 0x10002824, 4) | ? | — | 21162 | 25670 | 4508 |
| fVar24 | (unique, 0x10002850, 4) | ? | — | 21371 | 25681 | 4310 |
| fVar24 | (unique, 0x10002854, 4) | ? | — | 21371 | 25682 | 4311 |
| fVar24 | (unique, 0x10002858, 4) | ? | — | 21382 | 25683 | 4301 |
| fVar24 | (unique, 0x1000285c, 4) | ? | — | 21382 | 25684 | 4302 |
| fVar24 | (unique, 0x10002870, 4) | ? | — | 21471 | 25689 | 4218 |
| fVar24 | (unique, 0x10002874, 4) | ? | — | 21471 | 25690 | 4219 |
| fVar24 | (unique, 0x10002878, 4) | ? | — | 21482 | 25691 | 4209 |
| fVar24 | (unique, 0x1000287c, 4) | ? | — | 21482 | 25692 | 4210 |
| fVar24 | (register, 0x5000, 4) | ? | — | 125 | 279 | 154 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1385 | 25224 | 23839 |
| fVar24 | (register, 0x5000, 4) | ? | — | 868 | 25224 | 24356 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3373 | 13019 | 9646 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3235 | 13019 | 9784 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3457 | 13019 | 9562 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3173 | 25662 | 22489 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2974 | 3156 | 182 |
| fVar24 | (register, 0x5000, 4) | ? | — | 4052 | 23961 | 19909 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3720 | 23961 | 20241 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2073 | 13041 | 10968 |
| fVar24 | (register, 0x5000, 4) | ? | — | 13041 | 13042 | 1 |
| fVar24 | (register, 0x5000, 4) | ? | — | 5103 | 13022 | 7919 |
| fVar24 | (register, 0x5000, 4) | ? | — | 4952 | 13041 | 8089 |
| fVar24 | (register, 0x5000, 4) | ? | — | 5417 | 13022 | 7605 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1920 | 13042 | 11122 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2086 | 13042 | 10956 |
| fVar24 | (register, 0x5000, 4) | ? | — | 6719 | 13042 | 6323 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1102 | 1252 | 150 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2932 | 21079 | 18147 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2832 | 21079 | 18247 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2914 | 21079 | 18165 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5855 | 21479 | 15624 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5849 | 21479 | 15630 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5772 | 25691 | 19919 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5772 | 21471 | 15699 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5735 | 25689 | 19954 |
| fVar24 | (register, 0x5020, 4) | ? | — | 14707 | 21462 | 6755 |
| fVar24 | (register, 0x5020, 4) | ? | — | 5883 | 21462 | 15579 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2492 | 21130 | 18638 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2488 | 21130 | 18642 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2411 | 25665 | 23254 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2411 | 21122 | 18711 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2374 | 25663 | 23289 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2356 | 20887 | 18531 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2679 | 20887 | 18208 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2643 | 21049 | 18406 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2639 | 21049 | 18410 |
| fVar24 | (register, 0x5020, 4) | ? | — | 6751 | 21049 | 14298 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2567 | 25669 | 23102 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2562 | 20912 | 18350 |
| fVar24 | (register, 0x5020, 4) | ? | — | 6562 | 20912 | 14350 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2562 | 21157 | 18595 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2530 | 25667 | 23137 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2516 | 21149 | 18633 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2661 | 21149 | 18488 |
| fVar24 | (register, 0x5020, 4) | ? | — | 6562 | 20909 | 14347 |
| fVar24 | (register, 0x5020, 4) | ? | — | 6531 | 25654 | 19123 |
| fVar24 | (register, 0x5020, 4) | ? | — | 6506 | 20661 | 14155 |
| fVar24 | (register, 0x5020, 4) | ? | — | 6590 | 20661 | 14071 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1795 | 21379 | 19584 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1789 | 21379 | 19590 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1712 | 25683 | 23971 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1712 | 21371 | 19659 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1675 | 25681 | 24006 |
| fVar24 | (register, 0x5020, 4) | ? | — | 14625 | 21198 | 6573 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1811 | 21198 | 19387 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 791 | 12817 | 12026 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 2245 | 12818 | 10573 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 3649 | 12819 | 9170 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 4509 | 12820 | 8311 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 6282 | 12759 | 6477 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 6291 | 12759 | 6468 |
| lVar21 | (register, 0x40a0, 8) | ? | — | 6149 | 25274 | 19125 |
| lVar21 | (register, 0x40a0, 8) | ? | — | 6141 | 12759 | 6618 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 791 | 25290 | 24499 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 657 | 12817 | 12160 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 783 | 12817 | 12034 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 2245 | 25286 | 23041 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 2111 | 12818 | 10707 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 2237 | 12818 | 10581 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 3649 | 25282 | 21633 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 3515 | 12819 | 9304 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 3641 | 12819 | 9178 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 4509 | 25278 | 20769 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 4375 | 12820 | 8445 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 4501 | 12820 | 8319 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 707 | 735 | 28 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 2161 | 2189 | 28 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 3565 | 3593 | 28 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 3916 | 24522 | 20606 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 3908 | 24522 | 20614 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 2341 | 24522 | 22181 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 4425 | 4453 | 28 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 6031 | 6069 | 38 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 5914 | 5952 | 38 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 5620 | 5655 | 35 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 5283 | 5321 | 38 |
| sVar22 | (unique, 0x4a500, 2) | ? | — | 6168 | 24540 | 18372 |
| sVar22 | (unique, 0x4bb00, 2) | ? | — | 4682 | 25244 | 20562 |
| sVar22 | (unique, 0x4bb00, 2) | ? | — | 4548 | 25244 | 20696 |
| sVar22 | (unique, 0x4bb00, 2) | ? | — | 2318 | 25244 | 22926 |
| sVar22 | (unique, 0x4bb00, 2) | ? | — | 6480 | 21609 | 15129 |
| sVar22 | (unique, 0x4bb00, 2) | ? | — | 6340 | 21609 | 15269 |
| sVar22 | (unique, 0x4bb00, 2) | ? | — | 6468 | 21609 | 15141 |
| sVar22 | (unique, 0x10000897, 2) | ? | — | 6205 | 24540 | 18335 |
| sVar22 | (register, 0x40b8, 2) | ? | — | 20446 | 24540 | 4094 |
| pCVar19 | (unique, 0x48400, 8) | ? | — | 112 | 24839 | 24727 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 12797 | 24858 | 12061 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 3901 | 12797 | 8896 |
| pCVar20 | (register, 0x40b0, 8) | ? | — | 43 | 24586 | 24543 |
| pcVar2 | (unique, 0x48700, 8) | ? | — | 114 | 24588 | 24474 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 243 | 492 | 249 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 688 | 25291 | 24603 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 2142 | 25287 | 23145 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 3546 | 25283 | 21737 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 4406 | 25279 | 20873 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 6183 | 25275 | 19092 |
| this | (register, 0x4000, 8) | ? | — | 868 | 25610 | 24742 |
| pBVar17 | (unique, 0x23700, 8) | ? | — | 12394 | 25262 | 12868 |
| pBVar17 | (unique, 0x23700, 8) | ? | — | 12394 | 25271 | 12877 |
| pBVar17 | (register, 0x4048, 8) | ? | — | 12394 | 25746 | 13352 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1412 | 25019 | 23607 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3243 | 25199 | 21956 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 4054 | 24798 | 20744 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 3722 | 24750 | 21028 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 5723 | 25177 | 19454 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 5430 | 25212 | 19782 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 4965 | 25110 | 20145 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2362 | 24967 | 22605 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 2523 | 24983 | 22460 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1663 | 25127 | 23464 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1943 | 25139 | 23196 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 1104 | 24910 | 23806 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 6513 | 24884 | 18371 |
| pCVar18 | (register, 0x4048, 8) | ? | — | 2986 | 25070 | 22084 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 873 | 24848 | 23975 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2577 | 12073 | 9496 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2542 | 12073 | 9531 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 6537 | 12073 | 5536 |
| UVar16 | (unique, 0x3c500, 1) | ? | — | 5252 | 21649 | 16397 |
| UVar16 | (unique, 0x3c500, 1) | ? | — | 5248 | 21649 | 16401 |
| UVar16 | (unique, 0x3c500, 1) | ? | — | 5405 | 21652 | 16247 |
| UVar16 | (unique, 0x3c500, 1) | ? | — | 5401 | 21652 | 16251 |
| UVar16 | (unique, 0x4a100, 1) | ? | — | 613 | 621 | 8 |
| UVar16 | (unique, 0x4a100, 1) | ? | — | 460 | 468 | 8 |
| UVar16 | (register, 0x4048, 1) | ? | — | 21647 | 21649 | 2 |
| UVar16 | (register, 0x4048, 1) | ? | — | 21650 | 21652 | 2 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 3451 | 8821 | 5370 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 8557 | 25756 | 17199 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 1914 | 8818 | 6904 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 8588 | 25764 | 17176 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 3419 | 25624 | 22205 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 3417 | 8599 | 5182 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 1882 | 25628 | 23746 |
| uVar13 | (unique, 0x3c500, 4) | ? | — | 1880 | 8604 | 6724 |
| uVar13 | (unique, 0x10002764, 4) | ? | — | 8553 | 25622 | 17069 |
| uVar13 | (unique, 0x10002768, 4) | ? | — | 8553 | 25623 | 17070 |
| uVar13 | (unique, 0x1000276c, 4) | ? | — | 8557 | 25624 | 17067 |
| uVar13 | (unique, 0x10002770, 4) | ? | — | 8557 | 25625 | 17068 |
| uVar13 | (unique, 0x10002774, 4) | ? | — | 8585 | 25626 | 17041 |
| uVar13 | (unique, 0x10002778, 4) | ? | — | 8585 | 25627 | 17042 |
| uVar13 | (unique, 0x1000277c, 4) | ? | — | 8588 | 25628 | 17040 |
| uVar13 | (unique, 0x10002780, 4) | ? | — | 8588 | 25629 | 17041 |
| uVar13 | (register, 0x4040, 4) | ? | — | 8599 | 11731 | 3132 |
| uVar13 | (register, 0x4040, 4) | ? | — | 8604 | 11671 | 3067 |
| uVar13 | (register, 0x4040, 4) | ? | — | 5384 | 21667 | 16283 |
| uVar13 | (register, 0x4040, 4) | ? | — | 5231 | 21665 | 16434 |
| uVar13 | (register, 0x4040, 4) | ? | — | 21309 | 21499 | 190 |
| uVar13 | (register, 0x4040, 4) | ? | — | 21310 | 21499 | 189 |
| uVar14 | (unique, 0x1000273c, 4) | ? | — | 6226 | 25612 | 19386 |
| uVar14 | (unique, 0x10002740, 4) | ? | — | 4449 | 25613 | 21164 |
| uVar14 | (unique, 0x10002744, 4) | ? | — | 3589 | 25614 | 22025 |
| uVar14 | (unique, 0x10002748, 4) | ? | — | 2185 | 25615 | 23430 |
| uVar14 | (unique, 0x1000274c, 4) | ? | — | 731 | 25616 | 24885 |
| uVar14 | (unique, 0x10002750, 4) | ? | — | 20766 | 25617 | 4851 |
| uVar14 | (unique, 0x10002754, 4) | ? | — | 4613 | 25618 | 21005 |
| uVar14 | (unique, 0x10002758, 4) | ? | — | 5942 | 25619 | 19677 |
| uVar14 | (unique, 0x1000275c, 4) | ? | — | 6059 | 25620 | 19561 |
| uVar14 | (unique, 0x10002760, 4) | ? | — | 5311 | 25621 | 20310 |
| uVar14 | (unique, 0x100027c0, 4) | ? | — | 20766 | 25645 | 4879 |
| uVar14 | (register, 0x4040, 4) | ? | — | 5623 | 20766 | 15143 |
| pCVar11 | (unique, 0x10000868, 8) | ? | — | 4201 | 24758 | 20557 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 669 | 24714 | 24045 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1066 | 1073 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1817 | 1824 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1833 | 1840 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1613 | 1620 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1629 | 1636 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2123 | 24697 | 22574 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2298 | 2305 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2796 | 2806 | 10 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 3479 | 3489 | 10 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 3204 | 3214 | 10 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 3527 | 24680 | 21153 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 4320 | 4327 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 4337 | 4344 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 4204 | 4211 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 3885 | 3892 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 4387 | 24663 | 20276 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 6011 | 24870 | 18859 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 5894 | 24863 | 18969 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 5597 | 25148 | 19551 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 5263 | 25096 | 19833 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 4565 | 24737 | 20172 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 6697 | 6704 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1082 | 1089 | 7 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 6164 | 24645 | 18481 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 999 | 25027 | 24028 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3146 | 25078 | 21932 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 4200 | 23959 | 19759 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3862 | 23959 | 20097 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 12008 | 25118 | 13110 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 5093 | 12008 | 6915 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 5558 | 12008 | 6450 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 5153 | 25083 | 19930 |
| IVar12 | (unique, 0x59b00, 1) | ? | — | 23830 | 23839 | 9 |
| IVar12 | (register, 0x4040, 1) | ? | — | 812 | 23839 | 23027 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23826 | 23839 | 13 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23827 | 23839 | 12 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23828 | 23839 | 11 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23829 | 23839 | 10 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23831 | 23839 | 8 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23832 | 23839 | 7 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23833 | 23839 | 6 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23834 | 23839 | 5 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23835 | 23839 | 4 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23836 | 23839 | 3 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23837 | 23839 | 2 |
| IVar12 | (register, 0x4040, 1) | ? | — | 23838 | 23839 | 1 |
| iVar10 | (register, 0x4000, 2) | ? | — | 119 | 23597 | 23478 |
| iVar10 | (register, 0x4000, 2) | ? | — | 103 | 23597 | 23494 |
| iVar10 | (register, 0x4000, 2) | ? | — | 23596 | 23597 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar27 | (register, 0x5040, 4) | 0x58cdbc | COPY@0x58cdc0 |
| fVar27 | (register, 0x5140, 4) | 0x58cdc4 | STORE@0x58cdc4, FLOAT_MULT@0x58d880 |
| fVar25 | (register, 0x5000, 4) | 0x58ce54 | STORE@0x58ce58 |
| fVar26 | (unique, 0x1000045a, 4) | 0x58d484 | FLOAT_ADD@0x58d4a0, MULTIEQUAL@0x58d4a4, MULTIEQUAL@0x58d4a4, MULTIEQUAL@0x58d4a4 |
| fVar26 | (unique, 0x100004bc, 4) | 0x58d6d8 | FLOAT_ADD@0x58d6f4, MULTIEQUAL@0x58d6f8, MULTIEQUAL@0x58d6f8, MULTIEQUAL@0x58d6f8 |
| fVar26 | (unique, 0x100004fb, 4) | 0x58d8ac | FLOAT_ADD@0x58d8b4 |
| fVar26 | (unique, 0x10000544, 4) | 0x58db70 | FLOAT_ADD@0x58db8c, MULTIEQUAL@0x58db90, MULTIEQUAL@0x58db90, MULTIEQUAL@0x58db90 |
| fVar26 | (unique, 0x10000625, 4) | 0x58e1a8 | FLOAT_ADD@0x58e1ac |
| fVar26 | (unique, 0x10000631, 4) | 0x58e1c0 | FLOAT_ADD@0x58e1dc, MULTIEQUAL@0x58e1e0, MULTIEQUAL@0x58e1e0, MULTIEQUAL@0x58e1e0 |
| fVar26 | (unique, 0x1000065e, 4) | 0x58e324 | FLOAT_ADD@0x58e340, MULTIEQUAL@0x58e344, MULTIEQUAL@0x58e344, MULTIEQUAL@0x58e344 |
| fVar26 | (unique, 0x10000698, 4) | 0x58e430 | FLOAT_ADD@0x58e44c, MULTIEQUAL@0x58e450, MULTIEQUAL@0x58e450, MULTIEQUAL@0x58e450 |
| fVar26 | (unique, 0x100006e5, 4) | 0x58e6c8 | FLOAT_ADD@0x58e6e4, MULTIEQUAL@0x58e6e8, MULTIEQUAL@0x58e6e8, MULTIEQUAL@0x58e6e8 |
| fVar26 | (unique, 0x10000702, 4) | 0x58e758 | FLOAT_ADD@0x58e774, MULTIEQUAL@0x58e778, MULTIEQUAL@0x58e778, MULTIEQUAL@0x58e778 |
| fVar26 | (unique, 0x10000875, 4) | 0x58d6fc | FLOAT_ADD@0x58d4b4 |
| fVar26 | (unique, 0x1000087a, 4) | 0x58d90c | CALL@0x58ddf0 |
| fVar26 | (unique, 0x10001d88, 4) | 0x58dfd8 | FLOAT_ADD@0x58dff4, MULTIEQUAL@0x58dff8, MULTIEQUAL@0x58dff8, MULTIEQUAL@0x58dff8 |
| fVar26 | (register, 0x5000, 4) | 0x58dd18 | FLOAT_LESSEQUAL@0x58dd2c |
| fVar26 | (register, 0x5000, 4) | 0x58de7c | CALL@0x58de84 |
| fVar26 | (register, 0x5000, 4) | 0x58de54 | MULTIEQUAL@0x58de7c, MULTIEQUAL@0x58de7c, MULTIEQUAL@0x58de7c, MULTIEQUAL@0x58de7c |
| fVar26 | (register, 0x5020, 4) | 0x58dff8 | FLOAT_ADD@0x58e008 |
| fVar26 | (register, 0x5020, 4) | 0x58d898 | FLOAT_ADD@0x58d8a4, COPY@0x58d8a8 |
| fVar26 | (register, 0x5020, 4) | 0x58dfc8 | FLOAT_ADD@0x58dfc8 |
| fVar26 | (register, 0x5020, 4) | 0x58dfa0 | FLOAT_ADD@0x58dfac, COPY@0x58dfc4 |
| fVar26 | (register, 0x5020, 4) | 0x58e6e8 | CALL@0x58e6f0 |
| fVar26 | (register, 0x5020, 4) | 0x58e6b8 | FLOAT_ADD@0x58e6b8 |
| fVar26 | (register, 0x5020, 4) | 0x58e690 | FLOAT_ADD@0x58e69c, COPY@0x58e6b4 |
| fVar26 | (register, 0x5020, 4) | 0x58e1e0 | FLOAT_ADD@0x58e1f0 |
| fVar26 | (register, 0x5020, 4) | 0x58e190 | FLOAT_ADD@0x58e19c, COPY@0x58e1a4 |
| fVar26 | (register, 0x5020, 4) | 0x58d6f8 | MULTIEQUAL@0x58d6fc |
| fVar26 | (register, 0x5020, 4) | 0x58d4a4 | MULTIEQUAL@0x58d6fc |
| fVar26 | (register, 0x5020, 4) | 0x58d46c | FLOAT_ADD@0x58d474 |
| fVar26 | (register, 0x5020, 4) | 0x58d6c0 | FLOAT_ADD@0x58d6c8 |
| fVar26 | (register, 0x5020, 4) | 0x58e450 | CALL@0x58e458 |
| fVar26 | (register, 0x5020, 4) | 0x58e34c | FLOAT_ADD@0x58e354 |
| fVar26 | (register, 0x5020, 4) | 0x58e344 | MULTIEQUAL@0x58e34c, MULTIEQUAL@0x58e450 |
| fVar26 | (register, 0x5020, 4) | 0x58e778 | MULTIEQUAL@0x58e34c |
| fVar26 | (register, 0x5020, 4) | 0x58e420 | FLOAT_ADD@0x58e420 |
| fVar26 | (register, 0x5020, 4) | 0x58e3f8 | FLOAT_ADD@0x58e404, COPY@0x58e41c |
| fVar26 | (register, 0x5020, 4) | 0x58e314 | FLOAT_ADD@0x58e314 |
| fVar26 | (register, 0x5020, 4) | 0x58e2ec | FLOAT_ADD@0x58e2f8, COPY@0x58e310 |
| fVar26 | (register, 0x5020, 4) | 0x58e748 | FLOAT_ADD@0x58e748 |
| fVar26 | (register, 0x5020, 4) | 0x58e720 | FLOAT_ADD@0x58e72c, COPY@0x58e744 |
| fVar26 | (register, 0x5020, 4) | 0x58db90 | CALL@0x58db98 |
| fVar26 | (register, 0x5020, 4) | 0x58db58 | FLOAT_ADD@0x58db60 |
| fVar26 | (register, 0x5060, 4) | 0x58cdb4 | FLOAT_LESSEQUAL@0x58cdb4 |
| fVar26 | (register, 0x5120, 4) | 0x58e158 | STORE@0x58e164, FLOAT_MULT@0x58e180 |
| fVar26 | (register, 0x5160, 4) | 0x58ce30 | STORE@0x58ce30, FLOAT_MULT@0x58d454 |
| IVar23 | (unique, 0x1000266d, 2) | 0x58d2f8 | INT_SEXT@0x58d2ac |
| IVar23 | (unique, 0x1000267c, 2) | 0x58d228 | INT_SEXT@0x58d1dc |
| IVar23 | (unique, 0x1000268b, 2) | 0x58d158 | INT_SEXT@0x58d10c |
| IVar23 | (unique, 0x1000269a, 2) | 0x58d088 | INT_SEXT@0x58d03c |
| IVar23 | (register, 0x4040, 2) | 0x58d260 | STORE@0x58d260 |
| IVar23 | (register, 0x4040, 2) | 0x58d190 | STORE@0x58d190 |
| IVar23 | (register, 0x4040, 2) | 0x58d0c0 | STORE@0x58d0c0 |
| IVar23 | (register, 0x4040, 2) | 0x58cff0 | STORE@0x58cff0 |
| IVar23 | (register, 0x4040, 2) | 0x58db08 | STORE@0x58db08 |
| IVar23 | (register, 0x4040, 2) | 0x58da90 | STORE@0x58da9c |
| IVar23 | (register, 0x4040, 2) | 0x58e548 | STORE@0x58e554 |
| IVar23 | (register, 0x4040, 2) | 0x58e7ec | STORE@0x58e7f8 |
| IVar23 | (register, 0x4040, 2) | 0x58da1c | STORE@0x58da20 |
| IVar23 | (register, 0x4040, 2) | 0x58cfc4 | STORE@0x58cfc4 |
| IVar23 | (register, 0x40a8, 2) | 0x58daa8 | INT_SEXT@0x58dac0 |
| IVar23 | (register, 0x40a8, 2) | 0x58da30 | INT_SEXT@0x58da48 |
| IVar23 | (register, 0x40a8, 2) | 0x58e78c | INT_SEXT@0x58e7a4 |
| IVar23 | (register, 0x40b0, 2) | 0x58d9bc | INT_SEXT@0x58d9d4 |
| IVar23 | (register, 0x40b8, 2) | 0x58e4f4 | INT_SEXT@0x58e4fc |
| fVar24 | (unique, 0x10000356, 4) | 0x58ce20 | COPY@0x58ce2c |
| fVar24 | (unique, 0x1000059b, 4) | 0x58ddc8 | FLOAT_ADD@0x58dde4, MULTIEQUAL@0x58dde8, MULTIEQUAL@0x58dde8, MULTIEQUAL@0x58dde8 |
| fVar24 | (unique, 0x100005bc, 4) | 0x58de5c | FLOAT_ADD@0x58de78, MULTIEQUAL@0x58de7c, MULTIEQUAL@0x58de7c, MULTIEQUAL@0x58de7c |
| fVar24 | (unique, 0x1000067b, 4) | 0x58e3ac | FLOAT_ADD@0x58e3c8, MULTIEQUAL@0x58e3cc, MULTIEQUAL@0x58e3cc, MULTIEQUAL@0x58e3cc |
| fVar24 | (unique, 0x100006bc, 4) | 0x58e5b4 | FLOAT_ADD@0x58e5d0, MULTIEQUAL@0x58e5d4, MULTIEQUAL@0x58e5d4, MULTIEQUAL@0x58e5d4 |
| fVar24 | (unique, 0x10000871, 4) | 0x58d6fc | STORE@0x58d4b0 |
| fVar24 | (unique, 0x10001d84, 4) | 0x58dfd8 | STORE@0x58e004 |
| fVar24 | (register, 0x5000, 4) | 0x58e690 | CALL@0x58e6f0 |
| fVar24 | (register, 0x5000, 4) | 0x58e450 | CALL@0x58e458 |
| fVar24 | (register, 0x5000, 4) | 0x58e3f8 | MULTIEQUAL@0x58e450, MULTIEQUAL@0x58e450, MULTIEQUAL@0x58e450, MULTIEQUAL@0x58e450 |
| fVar24 | (register, 0x5000, 4) | 0x58e34c | STORE@0x58e350 |
| fVar24 | (register, 0x5020, 4) | 0x58dd18 | FLOAT_ADD@0x58dd24 |
| fVar24 | (register, 0x5020, 4) | 0x58e5d4 | CALL@0x58e5dc |
| fVar24 | (register, 0x5020, 4) | 0x58e5a4 | FLOAT_ADD@0x58e5a4 |
| fVar24 | (register, 0x5020, 4) | 0x58e57c | FLOAT_ADD@0x58e588, COPY@0x58e5a0 |
| fVar24 | (register, 0x5020, 4) | 0x58dde8 | CALL@0x58ddf0 |
| fVar24 | (register, 0x5020, 4) | 0x58ddb8 | FLOAT_ADD@0x58ddb8 |
| fVar24 | (register, 0x5020, 4) | 0x58dd90 | FLOAT_ADD@0x58dd9c, COPY@0x58ddb4 |
| fVar24 | (register, 0x5020, 4) | 0x58de7c | CALL@0x58de84 |
| fVar24 | (register, 0x5020, 4) | 0x58de54 | FLOAT_ADD@0x58de50, COPY@0x58de58 |
| fVar24 | (register, 0x5020, 4) | 0x58de4c | FLOAT_ADD@0x58de4c |
| fVar24 | (register, 0x5020, 4) | 0x58de2c | FLOAT_ADD@0x58de34, COPY@0x58de48 |
| fVar24 | (register, 0x5020, 4) | 0x58d9ac | FLOAT_ADD@0x58d9ac |
| fVar24 | (register, 0x5020, 4) | 0x58d984 | FLOAT_ADD@0x58d998, COPY@0x58d9a8 |
| fVar24 | (register, 0x5020, 4) | 0x58e3cc | CALL@0x58e3d4 |
| fVar24 | (register, 0x5020, 4) | 0x58e39c | FLOAT_ADD@0x58e39c |
| fVar24 | (register, 0x5020, 4) | 0x58e374 | FLOAT_ADD@0x58e380, COPY@0x58e398 |
| lVar21 | (register, 0x40a0, 8) | 0x58cf20 | INT_EQUAL@0x58cf20, PTRADD@0x58cf2c, PTRADD@0x58cf40, INT_EQUAL@0x58cfa8, INT_ADD@0x58c... |
| lVar21 | (register, 0x40b0, 8) | 0x58d274 | PTRADD@0x58d278, PTRADD@0x58d28c, INT_NOTEQUAL@0x58d2f4, INT_ADD@0x58d2fc |
| lVar21 | (register, 0x40b0, 8) | 0x58d1a4 | PTRADD@0x58d1a8, PTRADD@0x58d1bc, INT_NOTEQUAL@0x58d224, INT_ADD@0x58d22c |
| lVar21 | (register, 0x40b0, 8) | 0x58d0d4 | PTRADD@0x58d0d8, PTRADD@0x58d0ec, INT_NOTEQUAL@0x58d154, INT_ADD@0x58d15c |
| lVar21 | (register, 0x40b0, 8) | 0x58d004 | PTRADD@0x58d008, PTRADD@0x58d01c, INT_NOTEQUAL@0x58d084, INT_ADD@0x58d08c |
| sVar22 | (unique, 0x4a500, 2) | 0x58d90c | INT_EQUAL@0x58d908 |
| sVar22 | (unique, 0x4bb00, 2) | 0x58da24 | INT_SLESS@0x58da24 |
| sVar22 | (unique, 0x4bb00, 2) | 0x58d3a4 | INT_SLESS@0x58d3a8 |
| sVar22 | (unique, 0x10000897, 2) | 0x58cfac | INT_SEXT@0x58cf60 |
| pCVar19 | (register, 0x40a8, 8) | 0x58d8f0 | PTRSUB@0x58d900 |
| pBVar17 | (register, 0x4048, 8) | 0x58ceb4 | CAST@0x58ceb4 |
| pCVar15 | (register, 0x4040, 8) | 0x58de54 | INT_NOTEQUAL@0x58de54 |
| UVar16 | (unique, 0x3c500, 1) | 0x58e268 | STORE@0x58e26c |
| UVar16 | (unique, 0x3c500, 1) | 0x58e600 | STORE@0x58e604 |
| uVar13 | (unique, 0x3b200, 4) | 0x58e664 | INT_AND@0x58e670, SUBPIECE@0x58e674 |
| uVar13 | (unique, 0x3b200, 4) | 0x58e658 | CAST@0x58e664, COPY@0x58e664 |
| uVar13 | (unique, 0x3b200, 4) | 0x58e110 | INT_AND@0x58e11c, SUBPIECE@0x58e120 |
| uVar13 | (unique, 0x3b200, 4) | 0x58e104 | CAST@0x58e110, COPY@0x58e110 |
| uVar13 | (unique, 0x3c500, 4) | 0x58e650 | INT_LESSEQUAL@0x58e654, COPY@0x58e658 |
| uVar13 | (unique, 0x3c500, 4) | 0x58e0fc | INT_LESSEQUAL@0x58e100, COPY@0x58e104 |
| uVar13 | (register, 0x4040, 4) | 0x58e5f4 | INT_ADD@0x58e5f4, SUBPIECE@0x58e600 |
| uVar13 | (register, 0x4040, 4) | 0x58e258 | INT_ADD@0x58e25c, SUBPIECE@0x58e268 |
| uVar14 | (register, 0x4040, 4) | 0x58e4f4 | STORE@0x58e4f8 |
| pCVar11 | (unique, 0x10000868, 8) | 0x58d6fc | INT_EQUAL@0x58d6fc, PTRSUB@0x58d4b0, PTRSUB@0x58d4b8 |
| pCVar11 | (register, 0x4040, 8) | 0x58e34c | PTRSUB@0x58e350, PTRSUB@0x58e358 |
| IVar12 | (register, 0x4040, 1) | 0x58de8c | STORE@0x58de8c |
| iVar10 | (register, 0x4000, 2) | 0x58cd88 | STORE@0x58cd90 |
| BVar8 | (unique, 0x4a100, 1) | 0x58dfd8 | INT_NOTEQUAL@0x58dfd8 |
| BVar8 | (unique, 0x4a100, 1) | 0x58e078 | INT_EQUAL@0x58e078 |
| BVar8 | (unique, 0x4a100, 1) | 0x58de54 | INT_NOTEQUAL@0x58de5c |
| BVar8 | (unique, 0x4a100, 1) | 0x58e038 | INT_EQUAL@0x58e048 |
| bVar9 | (register, 0x100, 1) | 0x58cdc0 | INT_NOTEQUAL@0x58cdc0 |
| bVar6 | (register, 0x101, 1) | 0x58cdc0 | BOOL_OR@0x58cdc0 |
| bVar7 | (register, 0x103, 1) | 0x58cdc0 | INT_NOTEQUAL@0x58cdc0 |

### SSA Def-Use Graph

Nodes: 541 | Edges: 1773

## Decompiler AST

Nodes: 6682 | Edges: 6681

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58ccf0 | — |
| block_1 | BlockNode | B1 | 0x58de90 | — |
| block_2 | BlockNode | B2 | 0x58cd34 | — |
| block_3 | BlockNode | B3 | 0x58cd44 | — |
| block_4 | BlockNode | B4 | 0x58cd4c | — |
| block_5 | BlockNode | B5 | 0x58cd58 | — |
| block_6 | BlockNode | B6 | 0x58cd84 | — |
| block_7 | BlockNode | B7 | 0x58cd60 | — |
| block_8 | BlockNode | B8 | 0x58cd88 | — |
| block_9 | BlockNode | B9 | 0x58cdb0 | — |
| block_10 | BlockNode | B10 | 0x58cdb4 | — |
| block_11 | BlockNode | B11 | 0x58cdb8 | — |
| block_12 | BlockNode | B12 | 0x58cdbc | — |
| block_13 | BlockNode | B13 | 0x58cdbc | — |
| block_14 | BlockNode | B14 | 0x58cdbc | — |
| block_15 | BlockNode | B15 | 0x58cdc0 | — |
| block_16 | BlockNode | B16 | 0x58cdc0 | — |
| block_17 | BlockNode | B17 | 0x58cdc4 | — |
| block_18 | BlockNode | B18 | 0x58ce00 | — |
| block_19 | BlockNode | B19 | 0x58ce0c | — |
| block_20 | BlockNode | B20 | 0x58ce14 | — |
| block_21 | BlockNode | B21 | 0x58ce20 | — |
| block_22 | BlockNode | B22 | 0x58ce2c | — |
| block_23 | BlockNode | B23 | 0x58ce30 | — |
| block_24 | BlockNode | B24 | 0x58ce4c | — |
| block_25 | BlockNode | B25 | 0x58ce54 | — |
| block_26 | BlockNode | B26 | 0x58ce90 | — |
| block_27 | BlockNode | B27 | 0x58ce64 | — |
| block_28 | BlockNode | B28 | 0x58de90 | — |
| block_29 | BlockNode | B29 | 0x58ce68 | — |
| block_30 | BlockNode | B30 | 0x58ceb4 | — |
| block_31 | BlockNode | B31 | 0x58cec4 | — |
| block_32 | BlockNode | B32 | 0x58ced8 | — |
| block_33 | BlockNode | B33 | 0x58d23c | — |
| block_34 | BlockNode | B34 | 0x58d244 | — |
| block_35 | BlockNode | B35 | 0x58d274 | — |
| block_36 | BlockNode | B36 | 0x58d2f0 | — |
| block_37 | BlockNode | B37 | 0x58d280 | — |
| block_38 | BlockNode | B38 | 0x58d2f8 | — |
| block_39 | BlockNode | B39 | 0x58d2fc | — |
| block_40 | BlockNode | B40 | 0x58d2a8 | — |
| block_41 | BlockNode | B41 | 0x58d26c | — |
| block_42 | BlockNode | B42 | 0x58d2c8 | — |
| block_43 | BlockNode | B43 | 0x58d2e8 | — |
| block_44 | BlockNode | B44 | 0x58d260 | — |
| block_45 | BlockNode | B45 | 0x58d4fc | — |
| block_46 | BlockNode | B46 | 0x58d510 | — |
| block_47 | BlockNode | B47 | 0x58d7a0 | — |
| block_48 | BlockNode | B48 | 0x58d85c | — |
| block_49 | BlockNode | B49 | 0x58d894 | — |
| block_50 | BlockNode | B50 | 0x58d898 | — |
| block_51 | BlockNode | B51 | 0x58d8a8 | — |
| block_52 | BlockNode | B52 | 0x58d8ac | — |
| block_53 | BlockNode | B53 | 0x58d8c0 | — |
| block_54 | BlockNode | B54 | 0x58d7a8 | — |
| block_55 | BlockNode | B55 | 0x58d7cc | — |
| block_56 | BlockNode | B56 | 0x58d7d4 | — |
| block_57 | BlockNode | B57 | 0x58d7e0 | — |
| block_58 | BlockNode | B58 | 0x58d7e8 | — |
| block_59 | BlockNode | B59 | 0x58d7f0 | — |
| block_60 | BlockNode | B60 | 0x58d7fc | — |
| block_61 | BlockNode | B61 | 0x58d80c | — |
| block_62 | BlockNode | B62 | 0x58d818 | — |
| block_63 | BlockNode | B63 | 0x58d820 | — |
| block_64 | BlockNode | B64 | 0x58deac | — |
| block_65 | BlockNode | B65 | 0x58deb8 | — |
| block_66 | BlockNode | B66 | 0x58dec8 | — |
| block_67 | BlockNode | B67 | 0x58dee0 | — |
| block_68 | BlockNode | B68 | 0x58e09c | — |
| block_69 | BlockNode | B69 | 0x58e0a4 | — |
| block_70 | BlockNode | B70 | 0x58e0bc | — |
| block_71 | BlockNode | B71 | 0x58e0c4 | — |
| block_72 | BlockNode | B72 | 0x58e0dc | — |
| block_73 | BlockNode | B73 | 0x58def4 | — |
| block_74 | BlockNode | B74 | 0x58df0c | — |
| block_75 | BlockNode | B75 | 0x58df24 | — |
| block_76 | BlockNode | B76 | 0x58df2c | — |
| block_77 | BlockNode | B77 | 0x58df64 | — |
| block_78 | BlockNode | B78 | 0x58df90 | — |
| block_79 | BlockNode | B79 | 0x58df84 | — |
| block_80 | BlockNode | B80 | 0x58dfa0 | — |
| block_81 | BlockNode | B81 | 0x58dfc4 | — |
| block_82 | BlockNode | B82 | 0x58dfc8 | — |
| block_83 | BlockNode | B83 | 0x58dfd4 | — |
| block_84 | BlockNode | B84 | 0x58dfd8 | — |
| block_85 | BlockNode | B85 | 0x58dfdc | — |
| block_86 | BlockNode | B86 | 0x58dfe8 | — |
| block_87 | BlockNode | B87 | 0x58dff0 | — |
| block_88 | BlockNode | B88 | 0x58dff8 | — |
| block_89 | BlockNode | B89 | 0x58e000 | — |
| block_90 | BlockNode | B90 | 0x58d16c | — |
| block_91 | BlockNode | B91 | 0x58d174 | — |
| block_92 | BlockNode | B92 | 0x58d1a4 | — |
| block_93 | BlockNode | B93 | 0x58d220 | — |
| block_94 | BlockNode | B94 | 0x58d1b0 | — |
| block_95 | BlockNode | B95 | 0x58d228 | — |
| block_96 | BlockNode | B96 | 0x58d22c | — |
| block_97 | BlockNode | B97 | 0x58d1d8 | — |
| block_98 | BlockNode | B98 | 0x58d19c | — |
| block_99 | BlockNode | B99 | 0x58d1f8 | — |
| block_100 | BlockNode | B100 | 0x58d218 | — |
| block_101 | BlockNode | B101 | 0x58d190 | — |
| block_102 | BlockNode | B102 | 0x58d4c4 | — |
| block_103 | BlockNode | B103 | 0x58d4d4 | — |
| block_104 | BlockNode | B104 | 0x58d4dc | — |
| block_105 | BlockNode | B105 | 0x58d4f4 | — |
| block_106 | BlockNode | B106 | 0x58d708 | — |
| block_107 | BlockNode | B107 | 0x58d714 | — |
| block_108 | BlockNode | B108 | 0x58d738 | — |
| block_109 | BlockNode | B109 | 0x58d740 | — |
| block_110 | BlockNode | B110 | 0x58d74c | — |
| block_111 | BlockNode | B111 | 0x58d754 | — |
| block_112 | BlockNode | B112 | 0x58d75c | — |
| block_113 | BlockNode | B113 | 0x58d768 | — |
| block_114 | BlockNode | B114 | 0x58d778 | — |
| block_115 | BlockNode | B115 | 0x58d784 | — |
| block_116 | BlockNode | B116 | 0x58dcbc | — |
| block_117 | BlockNode | B117 | 0x58dd44 | — |
| block_118 | BlockNode | B118 | 0x58dd50 | — |
| block_119 | BlockNode | B119 | 0x58dcc8 | — |
| block_120 | BlockNode | B120 | 0x58dce0 | — |
| block_121 | BlockNode | B121 | 0x58dcf0 | — |
| block_122 | BlockNode | B122 | 0x58dd08 | — |
| block_123 | BlockNode | B123 | 0x58e4a4 | — |
| block_124 | BlockNode | B124 | 0x58e4b0 | — |
| block_125 | BlockNode | B125 | 0x58e4c8 | — |
| block_126 | BlockNode | B126 | 0x58e638 | — |
| block_127 | BlockNode | B127 | 0x58e650 | — |
| block_128 | BlockNode | B128 | 0x58e650 | — |
| block_129 | BlockNode | B129 | 0x58e658 | — |
| block_130 | BlockNode | B130 | 0x58e658 | — |
| block_131 | BlockNode | B131 | 0x58e664 | — |
| block_132 | BlockNode | B132 | 0x58e664 | — |
| block_133 | BlockNode | B133 | 0x58e4d0 | — |
| block_134 | BlockNode | B134 | 0x58e690 | — |
| block_135 | BlockNode | B135 | 0x58e6b4 | — |
| block_136 | BlockNode | B136 | 0x58e6b8 | — |
| block_137 | BlockNode | B137 | 0x58e6c4 | — |
| block_138 | BlockNode | B138 | 0x58e6c8 | — |
| block_139 | BlockNode | B139 | 0x58e6cc | — |
| block_140 | BlockNode | B140 | 0x58e6d8 | — |
| block_141 | BlockNode | B141 | 0x58e6e0 | — |
| block_142 | BlockNode | B142 | 0x58e6e8 | — |
| block_143 | BlockNode | B143 | 0x58dd10 | — |
| block_144 | BlockNode | B144 | 0x58dd18 | — |
| block_145 | BlockNode | B145 | 0x58e140 | — |
| block_146 | BlockNode | B146 | 0x58e154 | — |
| block_147 | BlockNode | B147 | 0x58dd30 | — |
| block_148 | BlockNode | B148 | 0x58e158 | — |
| block_149 | BlockNode | B149 | 0x58e18c | — |
| block_150 | BlockNode | B150 | 0x58e190 | — |
| block_151 | BlockNode | B151 | 0x58e1a4 | — |
| block_152 | BlockNode | B152 | 0x58e1a8 | — |
| block_153 | BlockNode | B153 | 0x58e1bc | — |
| block_154 | BlockNode | B154 | 0x58e1c0 | — |
| block_155 | BlockNode | B155 | 0x58e1c4 | — |
| block_156 | BlockNode | B156 | 0x58e1d0 | — |
| block_157 | BlockNode | B157 | 0x58e1d8 | — |
| block_158 | BlockNode | B158 | 0x58e1e0 | — |
| block_159 | BlockNode | B159 | 0x58e2cc | — |
| block_160 | BlockNode | B160 | 0x58e1e8 | — |
| block_161 | BlockNode | B161 | 0x58d09c | — |
| block_162 | BlockNode | B162 | 0x58d0a4 | — |
| block_163 | BlockNode | B163 | 0x58d0d4 | — |
| block_164 | BlockNode | B164 | 0x58d150 | — |
| block_165 | BlockNode | B165 | 0x58d0e0 | — |
| block_166 | BlockNode | B166 | 0x58d158 | — |
| block_167 | BlockNode | B167 | 0x58d15c | — |
| block_168 | BlockNode | B168 | 0x58d108 | — |
| block_169 | BlockNode | B169 | 0x58d0cc | — |
| block_170 | BlockNode | B170 | 0x58d128 | — |
| block_171 | BlockNode | B171 | 0x58d148 | — |
| block_172 | BlockNode | B172 | 0x58d0c0 | — |
| block_173 | BlockNode | B173 | 0x58d414 | — |
| block_174 | BlockNode | B174 | 0x58d608 | — |
| block_175 | BlockNode | B175 | 0x58d610 | — |
| block_176 | BlockNode | B176 | 0x58d634 | — |
| block_177 | BlockNode | B177 | 0x58d63c | — |
| block_178 | BlockNode | B178 | 0x58d648 | — |
| block_179 | BlockNode | B179 | 0x58d650 | — |
| block_180 | BlockNode | B180 | 0x58d658 | — |
| block_181 | BlockNode | B181 | 0x58d664 | — |
| block_182 | BlockNode | B182 | 0x58d674 | — |
| block_183 | BlockNode | B183 | 0x58d680 | — |
| block_184 | BlockNode | B184 | 0x58d6bc | — |
| block_185 | BlockNode | B185 | 0x58d6c0 | — |
| block_186 | BlockNode | B186 | 0x58d6d4 | — |
| block_187 | BlockNode | B187 | 0x58d6d8 | — |
| block_188 | BlockNode | B188 | 0x58d6dc | — |
| block_189 | BlockNode | B189 | 0x58d6e8 | — |
| block_190 | BlockNode | B190 | 0x58d6f0 | — |
| block_191 | BlockNode | B191 | 0x58d6f8 | — |
| block_192 | BlockNode | B192 | 0x58dc1c | — |
| block_193 | BlockNode | B193 | 0x58dc28 | — |
| block_194 | BlockNode | B194 | 0x58dc38 | — |
| block_195 | BlockNode | B195 | 0x58dc50 | — |
| block_196 | BlockNode | B196 | 0x58dc64 | — |
| block_197 | BlockNode | B197 | 0x58dc7c | — |
| block_198 | BlockNode | B198 | 0x58e054 | — |
| block_199 | BlockNode | B199 | 0x58e05c | — |
| block_200 | BlockNode | B200 | 0x58e078 | — |
| block_201 | BlockNode | B201 | 0x58e0e4 | — |
| block_202 | BlockNode | B202 | 0x58e0fc | — |
| block_203 | BlockNode | B203 | 0x58e0fc | — |
| block_204 | BlockNode | B204 | 0x58e104 | — |
| block_205 | BlockNode | B205 | 0x58e104 | — |
| block_206 | BlockNode | B206 | 0x58e110 | — |
| block_207 | BlockNode | B207 | 0x58e110 | — |
| block_208 | BlockNode | B208 | 0x58e07c | — |
| block_209 | BlockNode | B209 | 0x58dc98 | — |
| block_210 | BlockNode | B210 | 0x58dca0 | — |
| block_211 | BlockNode | B211 | 0x58d428 | — |
| block_212 | BlockNode | B212 | 0x58d430 | — |
| block_213 | BlockNode | B213 | 0x58d468 | — |
| block_214 | BlockNode | B214 | 0x58d46c | — |
| block_215 | BlockNode | B215 | 0x58d480 | — |
| block_216 | BlockNode | B216 | 0x58d484 | — |
| block_217 | BlockNode | B217 | 0x58d488 | — |
| block_218 | BlockNode | B218 | 0x58d494 | — |
| block_219 | BlockNode | B219 | 0x58d49c | — |
| block_220 | BlockNode | B220 | 0x58d4a4 | — |
| block_221 | BlockNode | B221 | 0x58d6fc | — |
| block_222 | BlockNode | B222 | 0x58d700 | — |
| block_223 | BlockNode | B223 | 0x58d4ac | — |
| block_224 | BlockNode | B224 | 0x58d8cc | — |
| block_225 | BlockNode | B225 | 0x58d8d4 | — |
| block_226 | BlockNode | B226 | 0x58d8f0 | — |
| block_227 | BlockNode | B227 | 0x58cfcc | — |
| block_228 | BlockNode | B228 | 0x58cfd4 | — |
| block_229 | BlockNode | B229 | 0x58d004 | — |
| block_230 | BlockNode | B230 | 0x58d080 | — |
| block_231 | BlockNode | B231 | 0x58d010 | — |
| block_232 | BlockNode | B232 | 0x58d088 | — |
| block_233 | BlockNode | B233 | 0x58d08c | — |
| block_234 | BlockNode | B234 | 0x58d038 | — |
| block_235 | BlockNode | B235 | 0x58cffc | — |
| block_236 | BlockNode | B236 | 0x58d058 | — |
| block_237 | BlockNode | B237 | 0x58d078 | — |
| block_238 | BlockNode | B238 | 0x58cff0 | — |
| block_239 | BlockNode | B239 | 0x58d3d8 | — |
| block_240 | BlockNode | B240 | 0x58d51c | — |
| block_241 | BlockNode | B241 | 0x58d524 | — |
| block_242 | BlockNode | B242 | 0x58d548 | — |
| block_243 | BlockNode | B243 | 0x58d550 | — |
| block_244 | BlockNode | B244 | 0x58d55c | — |
| block_245 | BlockNode | B245 | 0x58d564 | — |
| block_246 | BlockNode | B246 | 0x58d94c | — |
| block_247 | BlockNode | B247 | 0x58daa4 | — |
| block_248 | BlockNode | B248 | 0x58d954 | — |
| block_249 | BlockNode | B249 | 0x58daa8 | — |
| block_250 | BlockNode | B250 | 0x58db04 | — |
| block_251 | BlockNode | B251 | 0x58dad4 | — |
| block_252 | BlockNode | B252 | 0x58dafc | — |
| block_253 | BlockNode | B253 | 0x58db08 | — |
| block_254 | BlockNode | B254 | 0x58db0c | — |
| block_255 | BlockNode | B255 | 0x58d56c | — |
| block_256 | BlockNode | B256 | 0x58d578 | — |
| block_257 | BlockNode | B257 | 0x58d588 | — |
| block_258 | BlockNode | B258 | 0x58d924 | — |
| block_259 | BlockNode | B259 | 0x58da2c | — |
| block_260 | BlockNode | B260 | 0x58d92c | — |
| block_261 | BlockNode | B261 | 0x58da30 | — |
| block_262 | BlockNode | B262 | 0x58da8c | — |
| block_263 | BlockNode | B263 | 0x58da5c | — |
| block_264 | BlockNode | B264 | 0x58da84 | — |
| block_265 | BlockNode | B265 | 0x58da90 | — |
| block_266 | BlockNode | B266 | 0x58d594 | — |
| block_267 | BlockNode | B267 | 0x58d5a4 | — |
| block_268 | BlockNode | B268 | 0x58d5bc | — |
| block_269 | BlockNode | B269 | 0x58d5d0 | — |
| block_270 | BlockNode | B270 | 0x58d5d8 | — |
| block_271 | BlockNode | B271 | 0x58e464 | — |
| block_272 | BlockNode | B272 | 0x58e4f0 | — |
| block_273 | BlockNode | B273 | 0x58e480 | — |
| block_274 | BlockNode | B274 | 0x58e4f4 | — |
| block_275 | BlockNode | B275 | 0x58e544 | — |
| block_276 | BlockNode | B276 | 0x58e514 | — |
| block_277 | BlockNode | B277 | 0x58e53c | — |
| block_278 | BlockNode | B278 | 0x58e548 | — |
| block_279 | BlockNode | B279 | 0x58e56c | — |
| block_280 | BlockNode | B280 | 0x58e564 | — |
| block_281 | BlockNode | B281 | 0x58e57c | — |
| block_282 | BlockNode | B282 | 0x58e5a0 | — |
| block_283 | BlockNode | B283 | 0x58e5a4 | — |
| block_284 | BlockNode | B284 | 0x58e5b0 | — |
| block_285 | BlockNode | B285 | 0x58e5b4 | — |
| block_286 | BlockNode | B286 | 0x58e5b8 | — |
| block_287 | BlockNode | B287 | 0x58e5c4 | — |
| block_288 | BlockNode | B288 | 0x58e5cc | — |
| block_289 | BlockNode | B289 | 0x58e5d4 | — |
| block_290 | BlockNode | B290 | 0x58d5f0 | — |
| block_291 | BlockNode | B291 | 0x58e200 | — |
| block_292 | BlockNode | B292 | 0x58e208 | — |
| block_293 | BlockNode | B293 | 0x58e210 | — |
| block_294 | BlockNode | B294 | 0x58e218 | — |
| block_295 | BlockNode | B295 | 0x58e228 | — |
| block_296 | BlockNode | B296 | 0x58e240 | — |
| block_297 | BlockNode | B297 | 0x58e24c | — |
| block_298 | BlockNode | B298 | 0x58e258 | — |
| block_299 | BlockNode | B299 | 0x58e268 | — |
| block_300 | BlockNode | B300 | 0x58e268 | — |
| block_301 | BlockNode | B301 | 0x58e274 | — |
| block_302 | BlockNode | B302 | 0x58e284 | — |
| block_303 | BlockNode | B303 | 0x58e788 | — |
| block_304 | BlockNode | B304 | 0x58e28c | — |
| block_305 | BlockNode | B305 | 0x58e78c | — |
| block_306 | BlockNode | B306 | 0x58e7e8 | — |
| block_307 | BlockNode | B307 | 0x58e7b8 | — |
| block_308 | BlockNode | B308 | 0x58e7e0 | — |
| block_309 | BlockNode | B309 | 0x58e7ec | — |
| block_310 | BlockNode | B310 | 0x58e5f4 | — |
| block_311 | BlockNode | B311 | 0x58e600 | — |
| block_312 | BlockNode | B312 | 0x58e600 | — |
| block_313 | BlockNode | B313 | 0x58e708 | — |
| block_314 | BlockNode | B314 | 0x58e630 | — |
| block_315 | BlockNode | B315 | 0x58e720 | — |
| block_316 | BlockNode | B316 | 0x58e744 | — |
| block_317 | BlockNode | B317 | 0x58e748 | — |
| block_318 | BlockNode | B318 | 0x58e754 | — |
| block_319 | BlockNode | B319 | 0x58e758 | — |
| block_320 | BlockNode | B320 | 0x58e75c | — |
| block_321 | BlockNode | B321 | 0x58e768 | — |
| block_322 | BlockNode | B322 | 0x58e770 | — |
| block_323 | BlockNode | B323 | 0x58e778 | — |
| block_324 | BlockNode | B324 | 0x58e780 | — |
| block_325 | BlockNode | B325 | 0x58d5fc | — |
| block_326 | BlockNode | B326 | 0x58e2ac | — |
| block_327 | BlockNode | B327 | 0x58e2d4 | — |
| block_328 | BlockNode | B328 | 0x58e2c4 | — |
| block_329 | BlockNode | B329 | 0x58e2ec | — |
| block_330 | BlockNode | B330 | 0x58e310 | — |
| block_331 | BlockNode | B331 | 0x58e314 | — |
| block_332 | BlockNode | B332 | 0x58e320 | — |
| block_333 | BlockNode | B333 | 0x58e324 | — |
| block_334 | BlockNode | B334 | 0x58e328 | — |
| block_335 | BlockNode | B335 | 0x58e334 | — |
| block_336 | BlockNode | B336 | 0x58e33c | — |
| block_337 | BlockNode | B337 | 0x58e344 | — |
| block_338 | BlockNode | B338 | 0x58e34c | — |
| block_339 | BlockNode | B339 | 0x58d3ec | — |
| block_340 | BlockNode | B340 | 0x58d9b8 | — |
| block_341 | BlockNode | B341 | 0x58d3f4 | — |
| block_342 | BlockNode | B342 | 0x58d9bc | — |
| block_343 | BlockNode | B343 | 0x58da18 | — |
| block_344 | BlockNode | B344 | 0x58d9e8 | — |
| block_345 | BlockNode | B345 | 0x58da10 | — |
| block_346 | BlockNode | B346 | 0x58da1c | — |
| block_347 | BlockNode | B347 | 0x58da24 | — |
| block_348 | BlockNode | B348 | 0x58dd74 | — |
| block_349 | BlockNode | B349 | 0x58d90c | — |
| block_350 | BlockNode | B350 | 0x58d910 | — |
| block_351 | BlockNode | B351 | 0x58dd8c | — |
| block_352 | BlockNode | B352 | 0x58dd90 | — |
| block_353 | BlockNode | B353 | 0x58ddb4 | — |
| block_354 | BlockNode | B354 | 0x58ddb8 | — |
| block_355 | BlockNode | B355 | 0x58ddc4 | — |
| block_356 | BlockNode | B356 | 0x58ddc8 | — |
| block_357 | BlockNode | B357 | 0x58ddcc | — |
| block_358 | BlockNode | B358 | 0x58ddd8 | — |
| block_359 | BlockNode | B359 | 0x58dde0 | — |
| block_360 | BlockNode | B360 | 0x58dde8 | — |
| block_361 | BlockNode | B361 | 0x58de1c | — |
| block_362 | BlockNode | B362 | 0x58de14 | — |
| block_363 | BlockNode | B363 | 0x58de2c | — |
| block_364 | BlockNode | B364 | 0x58de48 | — |
| block_365 | BlockNode | B365 | 0x58de4c | — |
| block_366 | BlockNode | B366 | 0x58cef8 | — |
| block_367 | BlockNode | B367 | 0x58d310 | — |
| block_368 | BlockNode | B368 | 0x58d334 | — |
| block_369 | BlockNode | B369 | 0x58d33c | — |
| block_370 | BlockNode | B370 | 0x58d360 | — |
| block_371 | BlockNode | B371 | 0x58d368 | — |
| block_372 | BlockNode | B372 | 0x58d374 | — |
| block_373 | BlockNode | B373 | 0x58d37c | — |
| block_374 | BlockNode | B374 | 0x58d384 | — |
| block_375 | BlockNode | B375 | 0x58d390 | — |
| block_376 | BlockNode | B376 | 0x58dba4 | — |
| block_377 | BlockNode | B377 | 0x58dbb0 | — |
| block_378 | BlockNode | B378 | 0x58dbc0 | — |
| block_379 | BlockNode | B379 | 0x58dbd8 | — |
| block_380 | BlockNode | B380 | 0x58dbec | — |
| block_381 | BlockNode | B381 | 0x58df50 | — |
| block_382 | BlockNode | B382 | 0x58e364 | — |
| block_383 | BlockNode | B383 | 0x58df5c | — |
| block_384 | BlockNode | B384 | 0x58e374 | — |
| block_385 | BlockNode | B385 | 0x58e398 | — |
| block_386 | BlockNode | B386 | 0x58e39c | — |
| block_387 | BlockNode | B387 | 0x58e3a8 | — |
| block_388 | BlockNode | B388 | 0x58e3ac | — |
| block_389 | BlockNode | B389 | 0x58e3b0 | — |
| block_390 | BlockNode | B390 | 0x58e3bc | — |
| block_391 | BlockNode | B391 | 0x58e3c4 | — |
| block_392 | BlockNode | B392 | 0x58e3cc | — |
| block_393 | BlockNode | B393 | 0x58e014 | — |
| block_394 | BlockNode | B394 | 0x58e01c | — |
| block_395 | BlockNode | B395 | 0x58e038 | — |
| block_396 | BlockNode | B396 | 0x58e3e0 | — |
| block_397 | BlockNode | B397 | 0x58e04c | — |
| block_398 | BlockNode | B398 | 0x58e3f8 | — |
| block_399 | BlockNode | B399 | 0x58e41c | — |
| block_400 | BlockNode | B400 | 0x58e420 | — |
| block_401 | BlockNode | B401 | 0x58e42c | — |
| block_402 | BlockNode | B402 | 0x58e430 | — |
| block_403 | BlockNode | B403 | 0x58e434 | — |
| block_404 | BlockNode | B404 | 0x58e440 | — |
| block_405 | BlockNode | B405 | 0x58e448 | — |
| block_406 | BlockNode | B406 | 0x58e450 | — |
| block_407 | BlockNode | B407 | 0x58d3a0 | — |
| block_408 | BlockNode | B408 | 0x58d3a4 | — |
| block_409 | BlockNode | B409 | 0x58d838 | — |
| block_410 | BlockNode | B410 | 0x58d840 | — |
| block_411 | BlockNode | B411 | 0x58db18 | — |
| block_412 | BlockNode | B412 | 0x58db54 | — |
| block_413 | BlockNode | B413 | 0x58db58 | — |
| block_414 | BlockNode | B414 | 0x58db6c | — |
| block_415 | BlockNode | B415 | 0x58db70 | — |
| block_416 | BlockNode | B416 | 0x58db74 | — |
| block_417 | BlockNode | B417 | 0x58db80 | — |
| block_418 | BlockNode | B418 | 0x58db88 | — |
| block_419 | BlockNode | B419 | 0x58db90 | — |
| block_420 | BlockNode | B420 | 0x58d3ac | — |
| block_421 | BlockNode | B421 | 0x58d974 | — |
| block_422 | BlockNode | B422 | 0x58d3cc | — |
| block_423 | BlockNode | B423 | 0x58d984 | — |
| block_424 | BlockNode | B424 | 0x58d9a8 | — |
| block_425 | BlockNode | B425 | 0x58d9ac | — |
| block_426 | BlockNode | B426 | 0x58de54 | — |
| block_427 | BlockNode | B427 | 0x58de58 | — |
| block_428 | BlockNode | B428 | 0x58de5c | — |
| block_429 | BlockNode | B429 | 0x58de60 | — |
| block_430 | BlockNode | B430 | 0x58de6c | — |
| block_431 | BlockNode | B431 | 0x58de74 | — |
| block_432 | BlockNode | B432 | 0x58dc0c | — |
| block_433 | BlockNode | B433 | 0x58de7c | — |
| block_434 | BlockNode | B434 | 0x58de88 | — |
| block_435 | BlockNode | B435 | 0x58cf00 | — |
| block_436 | BlockNode | B436 | 0x58cf20 | — |
| block_437 | BlockNode | B437 | 0x58cf28 | — |
| block_438 | BlockNode | B438 | 0x58cfa4 | — |
| block_439 | BlockNode | B439 | 0x58cf34 | — |
| block_440 | BlockNode | B440 | 0x58cfac | — |
| block_441 | BlockNode | B441 | 0x58cf5c | — |
| block_442 | BlockNode | B442 | 0x58cfc0 | — |
| block_443 | BlockNode | B443 | 0x58cf7c | — |
| block_444 | BlockNode | B444 | 0x58cf9c | — |
| block_445 | BlockNode | B445 | 0x58cfc4 | — |
| block_446 | BlockNode | B446 | 0x58cf1c | — |
| block_447 | BlockNode | B447 | 0x58cfb0 | — |
| block_448 | BlockNode | B448 | 0x58d308 | — |
| block_449 | BlockNode | B449 | 0x58de8c | — |
| block_450 | BlockNode | B450 | 0x58de90 | — |
| stmt_0 | StmtNode | load | 0x58cd18 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58cd18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58cd1c | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58cd1c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x58cd20 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58cd20 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_12 | StmtNode | call | 0x58cd28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100008b3, 8), (unique, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x58cd28 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x58cd28 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x58cd28 | 9 |
| expr_19 | ExprNode | (unique, 0x100008b3, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58cd30 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x58cd30 | 11 |
| expr_23 | ExprNode | None (ram, 0x58de90, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x58cd40 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x58cd40 | 13 |
| expr_27 | ExprNode | None (ram, 0x58cd84, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x58cd44 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x58cd44 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58cd48 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x58cd48 | 17 |
| expr_35 | ExprNode | None (ram, 0x58cd80, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x58cd4c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58cd4c | 19 |
| expr_39 | ExprNode | (unique, 0x10000903, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58cd4c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000903, 8), (const, 0x54c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58cd50 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x58cd54 | 22 |
| expr_45 | ExprNode | None (ram, 0x58cd80, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x58cd58 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100028ec, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58cd18 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58cd18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x58cd1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x58cd1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 4 | 0x58cd20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x58cd20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 6 | 0x58cd28 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100008b3, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100008b3, 8), (unique, 0x4a500, 2), ... | inferred |
| 7 | 0x58cd28 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x35, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x35, 4) | inferred |
| 8 | 0x58cd28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35, 4) | inferred |
| 9 | 0x58cd28 | (unique, 0x100008b3, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100008b3, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 10 | 0x58cd30 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x58cd30 | if ((unique, 0x31500, 1)) goto (ram, 0x58de90, 1) |  | (ram, 0x58de90, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x58cd40 | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 13 | 0x58cd40 | if ((unique, 0x31600, 1)) goto (ram, 0x58cd84, 1) |  | (ram, 0x58cd84, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x58cd44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x58cd44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 16 | 0x58cd48 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x58cd48 | if ((unique, 0x31300, 1)) goto (ram, 0x58cd80, 1) |  | (ram, 0x58cd80, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x58cd4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x58cd4c | (unique, 0x10000903, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000903, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 20 | 0x58cd4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000903, 8), (const, 0x54c, 8) | inferred |
| 21 | 0x58cd50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x58cd54 | if ((register, 0x108, 1)) goto (ram, 0x58cd80, 1) |  | (ram, 0x58cd80, 1), (register, 0x108, 1) | inferred |
| 23 | 0x58cd58 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100028ec, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100028ec, 8) | inferred |
| 24 | 0x58cd58 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x55, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x55, 4) | inferred |
| 25 | 0x58cd58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 26 | 0x58cd58 | (unique, 0x100028ec, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x100028ec, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 27 | 0x58cd5c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x58cd5c | if ((unique, 0x30c00, 1)) goto (ram, 0x58cd80, 1) |  | (ram, 0x58cd80, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x58cd64 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 30 | 0x58cd64 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x5e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x58cd64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x58cd6c | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x58cd6c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x61, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x61, 4) | inferred |
| 34 | 0x58cd6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 35 | 0x58cd70 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 36 | 0x58cd70 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x64, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x64, 4) | inferred |
| 37 | 0x58cd70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 38 | 0x58cd70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 39 | 0x58cd78 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x58cd78 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x67, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x67, 4) | inferred |
| 41 | 0x58cd78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 42 | 0x58cd7c | branch((ram, 0x58cd88, 1)) |  | (ram, 0x58cd88, 1) | inferred |
| 43 | 0x58cd84 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 44 | 0x58cd84 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 45 | 0x58cd84 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x27e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x27e, 4) | inferred |
| 46 | 0x58cd84 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 47 | 0x58cd84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27e, 4) | inferred |
| 48 | 0x58cd84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 49 | 0x58cd84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 50 | 0x58cd88 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x58cd88 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 52 | 0x58cd88 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 53 | 0x58cd88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x58cd88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 55 | 0x58cd8c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 56 | 0x58cd8c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 57 | 0x58cd8c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 58 | 0x58cd8c | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 59 | 0x58cd90 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 60 | 0x58cd90 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x77, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x77, 4) | inferred |
| 61 | 0x58cd90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 62 | 0x58cd90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 63 | 0x58cd94 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 64 | 0x58cd98 | (register, 0x5000, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4) | inferred |
| 65 | 0x58cd9c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x58cd9c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x83, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x83, 4) | inferred |
| 67 | 0x58cd9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 68 | 0x58cd9c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 69 | 0x58cda0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x58cda0 | (unique, 0xc000, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 71 | 0x58cda8 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x58cdb0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x58cdb0 | if ((unique, 0x4100, 1)) goto (ram, 0x58cdb4, 1) |  | (ram, 0x58cdb4, 1), (unique, 0x4100, 1) | inferred |
| 74 | 0x58cdb0 | (unique, 0x1000278c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000278c, 4) | (register, 0x5100, 4) | inferred |
| 75 | 0x58cdb0 | (unique, 0x10002790, 4) = copy((register, 0x5020, 4)) | (unique, 0x10002790, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x58cdb4 | (register, 0x5060, 4) = phi((unique, 0x1000278c, 4), (unique, 0x10002790, 4)) | (register, 0x5060, 4) | (unique, 0x1000278c, 4), (unique, 0x10002790, 4) | inferred |
| 77 | 0x58cdb4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 78 | 0x58cdb8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x58cdb8 | if ((register, 0x100, 1)) goto (ram, 0x58cdbc, 1) |  | (ram, 0x58cdbc, 1), (register, 0x100, 1) | inferred |
| 80 | 0x58cdb8 | (unique, 0x10002784, 4) = copy((register, 0x5040, 4)) | (unique, 0x10002784, 4) | (register, 0x5040, 4) | inferred |
| 81 | 0x58cdb8 | (unique, 0x10002788, 4) = copy((register, 0x5100, 4)) | (unique, 0x10002788, 4) | (register, 0x5100, 4) | inferred |
| 82 | 0x58cdbc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x58cdbc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x58cdbc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x58cdbc | if ((register, 0x100, 1)) goto (ram, 0x58cdc0, 1) |  | (ram, 0x58cdc0, 1), (register, 0x100, 1) | inferred |
| 86 | 0x58cdbc | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 87 | 0x58cdbc | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x58cdbc | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x58cdbc | (unique, 0x1b500, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b500, 1) | (register, 0x5020, 4) | inferred |
| 90 | 0x58cdbc | if ((unique, 0x1000074e, 1)) goto (ram, 0x58cdc0, 1) |  | (ram, 0x58cdc0, 1), (unique, 0x1000074e, 1) | inferred |
| 91 | 0x58cdbc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 92 | 0x58cdbc | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 93 | 0x58cdbc | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x58cdbc | (register, 0x5040, 4) = phi((unique, 0x10002784, 4), (unique, 0x10002788, 4)) | (register, 0x5040, 4) | (unique, 0x10002784, 4), (unique, 0x10002788, 4) | inferred |
| 95 | 0x58cdbc | (unique, 0x1000074e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000074e, 1) | (unique, 0x1b500, 1) | inferred |
| 96 | 0x58cdc0 | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 97 | 0x58cdc0 | if ((unique, 0x1000074f, 1)) goto (ram, 0x58cdc4, 1) |  | (ram, 0x58cdc4, 1), (unique, 0x1000074f, 1) | inferred |
| 98 | 0x58cdc0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 99 | 0x58cdc0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 100 | 0x58cdc0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 101 | 0x58cdc0 | (unique, 0x1000074f, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x1000074f, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 102 | 0x58cdc0 | (unique, 0x10002794, 4) = copy((register, 0x5040, 4)) | (unique, 0x10002794, 4) | (register, 0x5040, 4) | inferred |
| 103 | 0x58cdc0 | (unique, 0x10002798, 4) = copy((register, 0x5020, 4)) | (unique, 0x10002798, 4) | (register, 0x5020, 4) | inferred |
| 104 | 0x58cdc4 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 105 | 0x58cdc4 | (register, 0x5140, 4) = phi((unique, 0x10002794, 4), (unique, 0x10002798, 4)) | (register, 0x5140, 4) | (unique, 0x10002794, 4), (unique, 0x10002798, 4) | inferred |
| 106 | 0x58cdc4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xf1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xf1, 4) | inferred |
| 107 | 0x58cdc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 108 | 0x58cdc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 109 | 0x58cdc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x58cdc8 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x58cdc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x628, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x628, 8) | inferred |
| 112 | 0x58cdcc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 113 | 0x58cdcc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xf7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xf7, 4) | inferred |
| 114 | 0x58cdcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 115 | 0x58cdcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 116 | 0x58cdd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100028f4, 8) | exact |
| 117 | 0x58cdd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x568, 8) | inferred |
| 118 | 0x58cdd0 | (unique, 0x100028f4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100028f4, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x58cdd4 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 120 | 0x58cdd4 | (unique, 0x10000743, 1) = int_and((unique, 0x1000073d, 1), (const, 0x1, 1)) | (unique, 0x10000743, 1) | (unique, 0x1000073d, 1), (const, 0x1, 1) | inferred |
| 121 | 0x58cdd8 | *((unique, 0xbc00, 8)) = (unique, 0x10000743, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000743, 1) | exact |
| 122 | 0x58cdd8 | (unique, 0x1000073d, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000073d, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 123 | 0x58cdd8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x105, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x105, 4) | inferred |
| 124 | 0x58cdd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 125 | 0x58cdd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x45, 8) | inferred |
| 126 | 0x58cde0 | (unique, 0x1000097b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 127 | 0x58cde0 | (register, 0x4050, 8) = ptradd((unique, 0x1000097b, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x1000097b, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 128 | 0x58cde4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x58cde4 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 130 | 0x58cde8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10001dcc, 8) | exact |
| 131 | 0x58cde8 | (unique, 0x10001dcc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10001dcc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 132 | 0x58cdec | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x58cdf0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x58cdf4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x58cdfc | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x58cdfc | if ((unique, 0x2800, 1)) goto (ram, 0x58ce0c, 1) |  | (ram, 0x58ce0c, 1), (unique, 0x2800, 1) | inferred |
| 137 | 0x58ce00 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x58ce04 | (unique, 0x1000035e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000035e, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x58ce08 | if ((register, 0x100, 1)) goto (ram, 0x58ce20, 1) |  | (ram, 0x58ce20, 1), (register, 0x100, 1) | inferred |
| 140 | 0x58ce08 | (unique, 0x1000279c, 4) = copy((unique, 0x1000035e, 4)) | (unique, 0x1000279c, 4) | (unique, 0x1000035e, 4) | inferred |
| 141 | 0x58ce10 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x58ce10 | if ((unique, 0x2b00, 1)) goto (ram, 0x58ce1c, 1) |  | (ram, 0x58ce1c, 1), (unique, 0x2b00, 1) | inferred |
| 143 | 0x58ce10 | (unique, 0x100027a4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100027a4, 4) | (register, 0x5000, 4) | inferred |
| 144 | 0x58ce14 | (unique, 0x1000035a, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x1000035a, 4) | (const, 0x3f800000, 4) | inferred |
| 145 | 0x58ce18 | branch((ram, 0x58ce20, 1)) |  | (ram, 0x58ce20, 1) | inferred |
| 146 | 0x58ce18 | (unique, 0x100027a0, 4) = copy((unique, 0x1000035a, 4)) | (unique, 0x100027a0, 4) | (unique, 0x1000035a, 4) | inferred |
| 147 | 0x58ce20 | (unique, 0x10000356, 4) = phi((unique, 0x1000279c, 4), (unique, 0x100027a0, 4), (unique, 0x100027a4, 4)) | (unique, 0x10000356, 4) | (unique, 0x1000279c, 4), (unique, 0x100027a0, 4), (unique, 0x100027... | inferred |
| 148 | 0x58ce24 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 149 | 0x58ce28 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x58ce2c | if ((register, 0x108, 1)) goto (ram, 0x58ce30, 1) |  | (ram, 0x58ce30, 1), (register, 0x108, 1) | inferred |
| 151 | 0x58ce2c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 152 | 0x58ce2c | (unique, 0x100027a8, 4) = copy((register, 0x5160, 4)) | (unique, 0x100027a8, 4) | (register, 0x5160, 4) | inferred |
| 153 | 0x58ce2c | (unique, 0x100027ac, 4) = copy((unique, 0x10000356, 4)) | (unique, 0x100027ac, 4) | (unique, 0x10000356, 4) | inferred |
| 154 | 0x58ce30 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 155 | 0x58ce30 | (register, 0x5160, 4) = phi((unique, 0x100027a8, 4), (unique, 0x100027ac, 4)) | (register, 0x5160, 4) | (unique, 0x100027a8, 4), (unique, 0x100027ac, 4) | inferred |
| 156 | 0x58ce30 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x180, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x180, 4) | inferred |
| 157 | 0x58ce30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 158 | 0x58ce30 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 159 | 0x58ce34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x58ce34 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x630, 8) | inferred |
| 161 | 0x58ce38 | (register, 0x101, 1) = float_notequal((register, 0x5120, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5120, 4), (const, 0x0, 4) | inferred |
| 162 | 0x58ce3c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 163 | 0x58ce3c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x192, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x192, 4) | inferred |
| 164 | 0x58ce3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 165 | 0x58ce3c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 166 | 0x58ce40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x58ce40 | (register, 0x4048, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 2) | (unique, 0x4a100, 1) | inferred |
| 168 | 0x58ce40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x4a, 8) | inferred |
| 169 | 0x58ce44 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 170 | 0x58ce44 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x198, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x198, 4) | inferred |
| 171 | 0x58ce44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 172 | 0x58ce44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 173 | 0x58ce48 | if ((register, 0x101, 1)) goto (ram, 0x58ce54, 1) |  | (ram, 0x58ce54, 1), (register, 0x101, 1) | inferred |
| 174 | 0x58ce4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x58ce4c | (unique, 0x100009bb, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100009bb, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 176 | 0x58ce4c | (unique, 0x10001dd4, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x68, 8)) | (unique, 0x10001dd4, 8) | (unique, 0x100009bb, 8), (const, 0x68, 8) | inferred |
| 177 | 0x58ce4c | (unique, 0x10002528, 8) = ptrsub((unique, 0x10001dd4, 8), (const, 0x0, 8)) | (unique, 0x10002528, 8) | (unique, 0x10001dd4, 8), (const, 0x0, 8) | inferred |
| 178 | 0x58ce4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10002528, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002528, 8), (const, 0x8, 8) | inferred |
| 179 | 0x58ce50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 180 | 0x58ce54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x58ce54 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x58ce54 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 183 | 0x58ce58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 184 | 0x58ce58 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1a9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1a9, 4) | inferred |
| 185 | 0x58ce58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 186 | 0x58ce58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 187 | 0x58ce5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 188 | 0x58ce60 | if ((register, 0x108, 1)) goto (ram, 0x58ce90, 1) |  | (ram, 0x58ce90, 1), (register, 0x108, 1) | inferred |
| 189 | 0x58ce64 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 190 | 0x58ce64 | if ((unique, 0x31300, 1)) goto (ram, 0x58de90, 1) |  | (ram, 0x58de90, 1), (unique, 0x31300, 1) | inferred |
| 191 | 0x58ce68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x58ce68 | (unique, 0x100009db, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100009db, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 193 | 0x58ce68 | (unique, 0x100009e3, 8) = ptrsub((unique, 0x100009db, 8), (const, 0x198, 8)) | (unique, 0x100009e3, 8) | (unique, 0x100009db, 8), (const, 0x198, 8) | inferred |
| 194 | 0x58ce68 | (unique, 0x10001de4, 8) = ptrsub((unique, 0x100009e3, 8), (const, 0x228, 8)) | (unique, 0x10001de4, 8) | (unique, 0x100009e3, 8), (const, 0x228, 8) | inferred |
| 195 | 0x58ce68 | (unique, 0x10002538, 8) = ptrsub((unique, 0x10001de4, 8), (const, 0x0, 8)) | (unique, 0x10002538, 8) | (unique, 0x10001de4, 8), (const, 0x0, 8) | inferred |
| 196 | 0x58ce68 | (unique, 0x100025f8, 8) = ptrsub((unique, 0x10002538, 8), (const, 0x10, 8)) | (unique, 0x100025f8, 8) | (unique, 0x10002538, 8), (const, 0x10, 8) | inferred |
| 197 | 0x58ce68 | (unique, 0x10002638, 8) = ptrsub((unique, 0x100025f8, 8), (const, 0x6c, 8)) | (unique, 0x10002638, 8) | (unique, 0x100025f8, 8), (const, 0x6c, 8) | inferred |
| 198 | 0x58ce68 | (unique, 0x10002924, 8) = (unique, 0x1000291c, 8) + (const, 0x1, 8) | (unique, 0x10002924, 8) | (unique, 0x1000291c, 8), (const, 0x1, 8) | exact |
| 199 | 0x58ce68 | (unique, 0x1000291c, 8) = cast((unique, 0x10002638, 8)) | (unique, 0x1000291c, 8) | (unique, 0x10002638, 8) | inferred |
| 200 | 0x58ce68 | (unique, 0xbc00, 8) = cast((unique, 0x10002924, 8)) | (unique, 0xbc00, 8) | (unique, 0x10002924, 8) | inferred |
| 201 | 0x58ce6c | (unique, 0x100009f3, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100009f3, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 202 | 0x58ce6c | (unique, 0x100009fb, 8) = ptrsub((unique, 0x100009f3, 8), (const, 0x198, 8)) | (unique, 0x100009fb, 8) | (unique, 0x100009f3, 8), (const, 0x198, 8) | inferred |
| 203 | 0x58ce6c | (unique, 0x10001df4, 8) = ptrsub((unique, 0x100009fb, 8), (const, 0x228, 8)) | (unique, 0x10001df4, 8) | (unique, 0x100009fb, 8), (const, 0x228, 8) | inferred |
| 204 | 0x58ce6c | (unique, 0x10002548, 8) = ptrsub((unique, 0x10001df4, 8), (const, 0x0, 8)) | (unique, 0x10002548, 8) | (unique, 0x10001df4, 8), (const, 0x0, 8) | inferred |
| 205 | 0x58ce6c | (unique, 0x10002608, 8) = ptrsub((unique, 0x10002548, 8), (const, 0x10, 8)) | (unique, 0x10002608, 8) | (unique, 0x10002548, 8), (const, 0x10, 8) | inferred |
| 206 | 0x58ce6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10002608, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (unique, 0x10002608, 8), (const, 0x70, 8) | inferred |
| 207 | 0x58ce70 | (unique, 0x10000a0b, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 208 | 0x58ce70 | (unique, 0x10000a13, 8) = ptrsub((unique, 0x10000a0b, 8), (const, 0x198, 8)) | (unique, 0x10000a13, 8) | (unique, 0x10000a0b, 8), (const, 0x198, 8) | inferred |
| 209 | 0x58ce70 | (unique, 0x10001e04, 8) = ptrsub((unique, 0x10000a13, 8), (const, 0x228, 8)) | (unique, 0x10001e04, 8) | (unique, 0x10000a13, 8), (const, 0x228, 8) | inferred |
| 210 | 0x58ce70 | (unique, 0x10002558, 8) = ptrsub((unique, 0x10001e04, 8), (const, 0x0, 8)) | (unique, 0x10002558, 8) | (unique, 0x10001e04, 8), (const, 0x0, 8) | inferred |
| 211 | 0x58ce70 | (unique, 0x10002618, 8) = ptrsub((unique, 0x10002558, 8), (const, 0x10, 8)) | (unique, 0x10002618, 8) | (unique, 0x10002558, 8), (const, 0x10, 8) | inferred |
| 212 | 0x58ce70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10002618, 8), (const, 0x74, 8)) | (unique, 0x23700, 8) | (unique, 0x10002618, 8), (const, 0x74, 8) | inferred |
| 213 | 0x58ce74 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 214 | 0x58ce74 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1ca, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1ca, 4) | inferred |
| 215 | 0x58ce74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 216 | 0x58ce74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x52, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x52, 8) | inferred |
| 217 | 0x58ce78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x58ce78 | (unique, 0x10000a2b, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 219 | 0x58ce78 | (unique, 0x10000a33, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x198, 8)) | (unique, 0x10000a33, 8) | (unique, 0x10000a2b, 8), (const, 0x198, 8) | inferred |
| 220 | 0x58ce78 | (unique, 0x10001e14, 8) = ptrsub((unique, 0x10000a33, 8), (const, 0x228, 8)) | (unique, 0x10001e14, 8) | (unique, 0x10000a33, 8), (const, 0x228, 8) | inferred |
| 221 | 0x58ce78 | (unique, 0x10002568, 8) = ptrsub((unique, 0x10001e14, 8), (const, 0x0, 8)) | (unique, 0x10002568, 8) | (unique, 0x10001e14, 8), (const, 0x0, 8) | inferred |
| 222 | 0x58ce78 | (unique, 0x10002628, 8) = ptrsub((unique, 0x10002568, 8), (const, 0x10, 8)) | (unique, 0x10002628, 8) | (unique, 0x10002568, 8), (const, 0x10, 8) | inferred |
| 223 | 0x58ce78 | (unique, 0x10002658, 8) = ptrsub((unique, 0x10002628, 8), (const, 0x6c, 8)) | (unique, 0x10002658, 8) | (unique, 0x10002628, 8), (const, 0x6c, 8) | inferred |
| 224 | 0x58ce78 | (unique, 0x10002934, 8) = (unique, 0x1000292c, 8) + (const, 0x2, 8) | (unique, 0x10002934, 8) | (unique, 0x1000292c, 8), (const, 0x2, 8) | exact |
| 225 | 0x58ce78 | (unique, 0x1000292c, 8) = cast((unique, 0x10002658, 8)) | (unique, 0x1000292c, 8) | (unique, 0x10002658, 8) | inferred |
| 226 | 0x58ce78 | (unique, 0xbc00, 8) = cast((unique, 0x10002934, 8)) | (unique, 0xbc00, 8) | (unique, 0x10002934, 8) | inferred |
| 227 | 0x58ce7c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 228 | 0x58ce7c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1cf, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1cf, 4) | inferred |
| 229 | 0x58ce7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 230 | 0x58ce7c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 231 | 0x58ce80 | *((unique, 0xc200, 8)) = (unique, 0x1000293c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000293c, 8) | exact |
| 232 | 0x58ce80 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1d1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1d1, 4) | inferred |
| 233 | 0x58ce80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 234 | 0x58ce80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x58, 8) | inferred |
| 235 | 0x58ce80 | (unique, 0x1000293c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000293c, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x58ce84 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 237 | 0x58ce84 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1d4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1d4, 4) | inferred |
| 238 | 0x58ce84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d4, 4) | inferred |

---

[Next part →](CAEVehicleAudioEntity_ProcessPlayerVehicleEngine_0x58ccf0_2.md)