# Function: `Service`

> **Qualified Name:** `CAESoundManager::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x583e18` |
| **Signature** | `void Service(CAESoundManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 773 |
| **Body Range** | `0x583e18` .. `0x584a2b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:912
DWARF DIE: 8f5eae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAESoundManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x583e18
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void Service(CAESoundManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetChannelPlayTimes @ 0x31c400 | CAEAudioHardware
 * CALLEE: GetVirtualChannelSoundLengths @ 0x31a3e0 | CAEAudioHardware
 * CALLEE: GetVirtualChannelSoundLoopStartTimes @ 0x32a9e0 | CAEAudioHardware
 * CALLEE: StopSound @ 0x31eaf0 | CAEAudioHardware
 * CALLEE: SoundHasFinished @ 0x583ad0 | CAESound
 * CALLEE: SetPosition @ 0x5832b0 | CAESound
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPositionRelativeToCamera @ 0x31abb0 | CAEAudioEnvironment
 * CALLEE: GetDistanceAttenuation @ 0x322100 | CAEAudioEnvironment
 * CALLEE: GetDirectionalMikeAttenuation @ 0x32b5c0 | CAEAudioEnvironment
 * CALLEE: GetDopplerRelativeFrequency @ 0x326ae0 | CAEAudioEnvironment
 * CALLEE: GetIsSlowMotionActive @ 0x32d680 | CTimer
 * CALLEE: PlaySound @ 0x31a240 | CAEAudioHardware
 * CALLEE: SetChannelVolume @ 0x31b920 | CAEAudioHardware
 * CALLEE: SetChannelPosition @ 0x31b850 | CAEAudioHardware
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x32e110 | CAEAudioHardware
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ushort | ushort
 * TYPE: UInt32 * | UInt32
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: UInt16 * | UInt16
 * TYPE: Int16 * | Int16
 * TYPE: int | int
 * TYPE: tSoundReference * | tSoundReference
 * TYPE: long | long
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
 * TYPE: CAEPhysicallyPlayingSound * | CAEPhysicallyPlayingSound
 * TYPE: CEntity * | CEntity
 * TYPE: Bool16 * | Bool16
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: UInt8 * | UInt8
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AESoundManager.cpp:912
   DWARF DIE: 8f5eae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAESoundManager * this) */

void __thiscall CAESoundManager::Service(CAESoundManager *this)

{
  uint uVar1;
  CVector *pCVar2;
  Int16 **ppIVar3;
  Bool8 *pBVar4;
  short *psVar5;
  RwV3d *pRVar6;
  UInt32 *pUVar7;
  ushort uVar8;
  ushort uVar9;
  short sVar10;
  uint32 uVar11;
  uint32 uVar12;
  bool bVar13;
  bool bVar14;
  UInt32 TimeOldDistanceUpdated;
  CAEAudioEntity *pCVar15;
  Int16 ClientHandle;
  UInt32 UVar16;
  short sVar17;
  uint uVar18;
  CMatrix *pCVar19;
  UInt8 *pUVar20;
  Bool8 BVar21;
  UInt16 UVar22;
  short sVar23;
  Bool16 *pBVar24;
  CEntity *pCVar25;
  CAEPhysicallyPlayingSound *pCVar26;
  uint uVar27;
  long lVar28;
  int iVar29;
  tSoundReference *ptVar30;
  int iVar31;
  short sVar32;
  Int16 *pIVar33;
  UInt16 *pUVar34;
  tSoundReference **pptVar35;
  float fVar36;
  float fVar37;
  float fNewDistance;
  undefined2 uVar38;
  undefined2 uVar39;
  float fVar40;
  RwV3d local_a0;
  CVector local_90;
  
                    /* Unresolved local var: Bool8 ContenderPlayPhysically@[???]
                       Unresolved local var: float ContenderSoundVolume@[???]
                       Unresolved local var: Bool8 AlreadyPrioritisedPlayPhysically@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: uint32 TimeNow@[???]
                       Unresolved local var: tSoundReference FirstFreeSlot@[???]
                       Unresolved local var: float AlreadyPrioritisedSoundVolume@[???]
                       Unresolved local var: Int16 j@[???]
                       Unresolved local var: tSoundReference NextPotentialPhysicalSlot@[???]
                       Unresolved local var: CVector RelativePosition@[???]
                       Unresolved local var: Int16 k@[???]
                       Unresolved local var: Int16 l@[???]
                       Unresolved local var: CAESound * pSoundPlaying@[???]
                       Unresolved local var: CAESound * pTempSound@[???]
                       Unresolved local var: Int16 TimeElapsed@[???]
                       Unresolved local var: Int8 nFrameDelay@[???] */
  local_a0.x = 1.0;
  local_a0.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.z = 0.0;
  if (this->m_AllocatedPhysicalChannels != 0) {
    sVar17 = 0;
    do {
      lVar28 = (long)sVar17;
      sVar17 = sVar17 + 1;
      this->m_PrioritisedSoundList[lVar28] = -1;
    } while ((int)sVar17 < (int)(uint)this->m_AllocatedPhysicalChannels);
  }
  uVar12 = CTimer::m_snTimeInMillisecondsPauseMode;
  uVar11 = CTimer::m_snTimeInMilliseconds;
  if ((CTimer::m_CodePause == false && CTimer::m_UserPause == false) &&
     (this->m_bManualPause == '\0')) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pUVar7 = &this->m_TimeLastCalled;
    if (this->m_GamePausedLastFrame != '\0') {
      pUVar7 = &this->m_TimeLastCalledUnpaused;
    }
    UVar16 = *pUVar7;
    BVar21 = '\0';
    this->m_TimeLastCalled = CTimer::m_snTimeInMilliseconds;
    sVar17 = (short)uVar11 - (short)UVar16;
  }
  else {
                    /* Begin: inline uint32 GetCurrentTimeInPauseMode(void) */
    UVar16 = this->m_TimeLastCalled;
    if (this->m_GamePausedLastFrame == '\0') {
      sVar17 = 0;
      this->m_TimeLastCalledUnpaused = UVar16;
    }
    else {
      sVar17 = (short)CTimer::m_snTimeInMillisecondsPauseMode - (short)UVar16;
    }
    this->m_TimeLastCalled = uVar12;
    BVar21 = '\x01';
  }
  this->m_GamePausedLastFrame = BVar21;
  ppIVar3 = &this->m_ChannelPosition;
  CAEAudioHardware::GetChannelPlayTimes(&AEAudioHardware,this->m_AudioHardwareHandle,*ppIVar3);
  CAEAudioHardware::GetVirtualChannelSoundLengths
            (&AEAudioHardware,this->m_VirtualChannelSoundLengths);
  CAEAudioHardware::GetVirtualChannelSoundLoopStartTimes
            (&AEAudioHardware,this->m_VirtualChannelSoundLoopStartTimes);
  lVar28 = 0;
  pBVar24 = &this->m_VirtuallyPlayingSoundList[0].m_bPhysicallyPlaying;
  do {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
                    /* Begin: inline Bool16 GetAudioHardwareAware(CAESound * this) */
                    /* Begin: inline Bool16 GetStartPercentage(CAESound * this) */
                    /* Begin: inline void SetIndividualEnvironment(CAESound * this, UInt16
                       environment, Bool16 tf) */
    if ((((pBVar24[-3] != 0) && (pBVar24[-2] != 0)) && ((pBVar24[-4] >> 5 & 1) != 0)) &&
       (pBVar24[-4] = pBVar24[-4] & 0xffdf, *pBVar24 == 0)) {
      pBVar24[-1] = (short)(int)((float)((int)*(short *)((long)this->m_VirtualChannelSoundLengths +
                                                        lVar28) * (int)(short)pBVar24[-1]) / 100.0);
    }
    lVar28 = lVar28 + 2;
    pBVar24 = pBVar24 + 0x40;
  } while (lVar28 != 600);
  uVar18 = (uint)this->m_AllocatedPhysicalChannels;
  if (this->m_AllocatedPhysicalChannels != 0) {
    UVar22 = 0;
    do {
      pCVar26 = this->m_PhysicallyPlayingSoundList;
      lVar28 = (long)pCVar26[(short)UVar22].m_SoundReference;
                    /* Begin: inline void SetPlayTime(CAESound * this, Int16 pp) */
                    /* Begin: inline Bool16 GetRequestedStopped(CAESound * this) */
      if ((lVar28 != -1) &&
         (this->m_VirtuallyPlayingSoundList[lVar28].m_nPlayTime = (*ppIVar3)[(short)UVar22],
         this->m_VirtuallyPlayingSoundList[pCVar26[(short)UVar22].m_SoundReference].
         m_bRequestedStopped != 0)) {
        CAEAudioHardware::StopSound(&AEAudioHardware,this->m_AudioHardwareHandle,UVar22);
        uVar18 = (uint)this->m_AllocatedPhysicalChannels;
      }
      UVar22 = UVar22 + 1;
    } while ((int)(short)UVar22 < (int)uVar18);
  }
  bVar13 = CTimer::m_CodePause;
  bVar14 = CTimer::m_UserPause;
  lVar28 = 0;
  pBVar4 = &this->m_bManualPause;
  pUVar20 = &this->m_VirtuallyPlayingSoundList[0].m_FrameDelay;
  do {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
                    /* Begin: inline Bool16 GetAudioHardwareAware(CAESound * this) */
                    /* Begin: inline UInt8 GetFrameDelay(CAESound * this) */
    if (((*(Bool16 *)(pUVar20 + 4) != 0) && (*(Bool16 *)(pUVar20 + 6) != 0)) && (*pUVar20 == '\0'))
    {
      if (((bVar13 == false && bVar14 == false) && (*pBVar4 == '\0')) ||
         (((byte)*(UInt16 *)(pUVar20 + 2) >> 4 & 1) != 0)) {
        psVar5 = (short *)((long)this->m_VirtualChannelSoundLengths + lVar28);
        sVar10 = *psVar5;
                    /* Begin: inline void UpdatePlayTime(CAESound * this, Int16
                       VirtualChannelSoundLength, Int16 VirtualChannelSoundLoopStartTime, Int16
                       TimeElapsed) */
        sVar23 = psVar5[300];
        *(short *)(pUVar20 + 0x1c) = sVar10;
        if (*(Bool16 *)(pUVar20 + 10) == 0) {
          if (*(Bool16 *)(pUVar20 + 0x14) == 0) {
            fVar37 = (float)(int)*(short *)(pUVar20 + 8) +
                     (float)(int)sVar17 * *(float *)(pUVar20 + 0x10);
            goto LAB_005840fc;
          }
LAB_005840e0:
          *(Int16 *)(pUVar20 + 8) = -1;
        }
      }
      else {
        psVar5 = (short *)((long)this->m_VirtualChannelSoundLengths + lVar28);
        sVar10 = *psVar5;
                    /* Begin: inline void UpdatePlayTime(CAESound * this, Int16
                       VirtualChannelSoundLength, Int16 VirtualChannelSoundLoopStartTime, Int16
                       TimeElapsed) */
        sVar23 = psVar5[300];
                    /* Begin: inline void SetLength(CAESound * this, Int16 l) */
        *(short *)(pUVar20 + 0x1c) = sVar10;
        if (*(Bool16 *)(pUVar20 + 10) == 0) {
                    /* Begin: inline Bool16 GetRequestedStopped(CAESound * this) */
          if (*(Bool16 *)(pUVar20 + 0x14) != 0) goto LAB_005840e0;
          fVar37 = (float)(int)*(short *)(pUVar20 + 8) + *(float *)(pUVar20 + 0x10) * 0.0;
LAB_005840fc:
          iVar31 = (int)fVar37;
          *(short *)(pUVar20 + 8) = (short)iVar31;
          if (sVar10 <= iVar31) {
            sVar32 = -1;
            iVar29 = (int)sVar10;
            if ((iVar29 != 0) && (sVar23 != -1)) {
              sVar32 = 0;
              if (iVar29 != 0) {
                sVar32 = (short)(iVar31 / iVar29);
              }
              sVar32 = ((short)iVar31 - sVar32 * sVar10) + sVar23;
            }
            *(short *)(pUVar20 + 8) = sVar32;
          }
        }
      }
    }
    lVar28 = lVar28 + 2;
    pUVar20 = pUVar20 + 0x80;
  } while (lVar28 != 600);
  if (uVar18 != 0) {
    sVar17 = 0;
    do {
      if ((*ppIVar3)[sVar17] == -1) {
                    /* Begin: inline void SetSoundReference(CAEPhysicallyPlayingSound * this,
                       tSoundReference sr) */
        this->m_PhysicallyPlayingSoundList[sVar17].m_SoundReference = -1;
        uVar18 = (uint)this->m_AllocatedPhysicalChannels;
      }
      sVar17 = sVar17 + 1;
    } while ((int)sVar17 < (int)uVar18);
  }
  pIVar33 = &this->m_VirtuallyPlayingSoundList[0].m_nPlayTime;
  lVar28 = 300;
  do {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
                    /* Begin: inline UInt8 GetFrameDelay(CAESound * this) */
    if (((pIVar33[-2] != 0) && (*(UInt8 *)(pIVar33 + -4) == '\0')) && (*pIVar33 == -1)) {
      CAESound::SoundHasFinished((CAESound *)(pIVar33 + -0x34));
    }
    lVar28 = lVar28 + -1;
    pIVar33 = pIVar33 + 0x40;
  } while (lVar28 != 0);
  pUVar34 = &this->m_VirtuallyPlayingSoundList[0].m_Environment;
  lVar28 = 300;
  do {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
    if (pUVar34[1] != 0) {
                    /* Begin: inline void UpdateParameters(CAESound * this, Int16 PlayTime) */
      uVar8 = *pUVar34;
      uVar9 = pUVar34[3];
      if ((uVar8 >> 7 & 1) != 0) {
        pCVar25 = *(CEntity **)(pUVar34 + -0x29);
        if (pCVar25 == (CEntity *)0x0) {
          pUVar34[9] = 1;
        }
        else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar19 = (pCVar25->super_CPlaceable).m_pMat;
          pRVar6 = (RwV3d *)&(pCVar25->super_CPlaceable).m_transform;
          if (pCVar19 != (CMatrix *)0x0) {
            pRVar6 = (RwV3d *)&pCVar19->tx;
          }
          CAESound::SetPosition((CAESound *)(pUVar34 + -0x31),(CVector)*pRVar6);
          uVar8 = *pUVar34;
        }
      }
                    /* Begin: inline void UpdateFrequency(CAESound * this) */
      if ((((uVar8 >> 2 & 1) != 0) &&
          (pCVar15 = *(CAEAudioEntity **)(pUVar34 + -0x2d), pCVar15 != (CAEAudioEntity *)0x0)) &&
         ((**pCVar15->_vptr_CAEAudioEntity)(pCVar15,(CAESound *)(pUVar34 + -0x31),(ulong)uVar9),
         *(float *)(pUVar34 + -0x1b) == 0.0)) {
        *(float *)(pUVar34 + 7) = *(float *)(pUVar34 + -0x1d);
      }
    }
    lVar28 = lVar28 + -1;
    pUVar34 = pUVar34 + 0x40;
  } while (lVar28 != 0);
  pUVar34 = &this->m_VirtuallyPlayingSoundList[0].m_Environment;
  lVar28 = 300;
  do {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
    if (pUVar34[1] != 0) {
                    /* Begin: inline void CalculateVolume(CAESound * this)
                       Unresolved local var: CVector RelativePosition@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float NormalisedDistance@[???] */
      if ((*pUVar34 & 1) == 0) {
                    /* Begin: inline void GetRelativePosition(CAESound * this, CVector *
                       pRelativePosition) */
        CAEAudioEnvironment::GetPositionRelativeToCamera(&local_90,(CVector *)(pUVar34 + -0x19));
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar40 = *(float *)(pUVar34 + -0x21);
        fVar36 = CAEAudioEnvironment::GetDistanceAttenuation
                           (SQRT(local_90.super_RwV3d.y * local_90.super_RwV3d.y +
                                 local_90.super_RwV3d.x * local_90.super_RwV3d.x +
                                 local_90.super_RwV3d.z * local_90.super_RwV3d.z) /
                            *(float *)(pUVar34 + -0x1f));
        fVar37 = CAEAudioEnvironment::GetDirectionalMikeAttenuation(&local_90);
        fVar37 = fVar40 + fVar36 + fVar37;
      }
      else {
        fVar37 = *(float *)(pUVar34 + -0x21);
      }
      *(float *)(pUVar34 + 5) = fVar37 - *(float *)(pUVar34 + 0xb);
    }
    lVar28 = lVar28 + -1;
    pUVar34 = pUVar34 + 0x40;
  } while (lVar28 != 0);
  uVar18 = (uint)this->m_AllocatedPhysicalChannels;
  if (this->m_AllocatedPhysicalChannels == 0) {
    sVar17 = 0;
  }
  else {
    sVar23 = 0;
    sVar17 = 0;
    do {
                    /* Begin: inline tSoundReference GetSoundReference(CAEPhysicallyPlayingSound *
                       this) */
      sVar10 = this->m_PhysicallyPlayingSoundList[sVar23].m_SoundReference;
      if (((long)sVar10 != -1) &&
         (((byte)this->m_VirtuallyPlayingSoundList[sVar10].m_Environment >> 1 & 1) != 0)) {
        lVar28 = (long)sVar17;
        sVar17 = sVar17 + 1;
        this->m_PrioritisedSoundList[lVar28] = sVar10;
        uVar18 = (uint)this->m_AllocatedPhysicalChannels;
      }
      sVar23 = sVar23 + 1;
    } while ((int)sVar23 < (int)uVar18);
  }
  pptVar35 = &this->m_PrioritisedSoundList;
  lVar28 = 0;
  do {
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
                    /* Begin: inline Bool16 GetPhysicallyPlaying(CAESound * this) */
                    /* Begin: inline UInt8 GetFrameDelay(CAESound * this) */
    if (((this->m_VirtuallyPlayingSoundList[lVar28].m_bCurrentlyInUse != 0) &&
        ((this->m_VirtuallyPlayingSoundList[lVar28].m_bPhysicallyPlaying == 0 ||
         (((byte)this->m_VirtuallyPlayingSoundList[lVar28].m_Environment >> 1 & 1) == 0)))) &&
       (this->m_VirtuallyPlayingSoundList[lVar28].m_FrameDelay == '\0')) {
                    /* Begin: inline Bool16 GetPlayPhysically(CAESound * this) */
      iVar31 = this->m_AllocatedPhysicalChannels + 0xffff;
      sVar23 = (short)iVar31;
      if (sVar17 <= sVar23) {
        do {
          sVar23 = (short)iVar31;
          if ((*pptVar35)[sVar23] != -1) break;
          sVar23 = sVar23 + -1;
          iVar31 = (int)sVar23;
        } while (sVar17 <= iVar31);
      }
      iVar31 = (int)sVar23;
      if (sVar17 <= iVar31) {
        do {
                    /* Begin: inline float GetListenerVolume(CAESound * this) */
                    /* Begin: inline Bool16 GetPlayPhysically(CAESound * this) */
          if ((this->m_VirtuallyPlayingSoundList[lVar28].m_ListenerVolume <
               this->m_VirtuallyPlayingSoundList[(*pptVar35)[(short)iVar31]].m_ListenerVolume) &&
             ((this->m_VirtuallyPlayingSoundList[lVar28].m_Environment >> 3 & 1) <=
              (this->m_VirtuallyPlayingSoundList[(*pptVar35)[(short)iVar31]].m_Environment >> 3 & 1)
             )) break;
          iVar31 = (int)(short)((short)iVar31 + -1);
        } while (sVar17 <= iVar31);
      }
      iVar29 = this->m_AllocatedPhysicalChannels - 1;
      if (iVar29 != iVar31) {
        ptVar30 = *pptVar35;
        sVar23 = (short)iVar29;
        while (iVar31 + 1 < (int)sVar23) {
          iVar29 = sVar23 + -1;
          ptVar30[sVar23] = ptVar30[iVar29];
          ptVar30 = *pptVar35;
          sVar23 = (short)iVar29;
        }
        ptVar30[iVar31 + 1] = (tSoundReference)lVar28;
      }
    }
    lVar28 = lVar28 + 1;
  } while (lVar28 != 300);
  uVar18 = (uint)this->m_AllocatedPhysicalChannels;
  if (this->m_AllocatedPhysicalChannels != 0) {
    UVar22 = 0;
    do {
      pCVar26 = this->m_PhysicallyPlayingSoundList;
      sVar17 = pCVar26[(short)UVar22].m_SoundReference;
      if ((long)sVar17 != -1) {
        if (uVar18 != 0) {
          uVar27 = 0;
          do {
            if (sVar17 == (*pptVar35)[(short)uVar27]) {
              if (uVar27 == uVar18) goto LAB_00584508;
              goto LAB_00584538;
            }
            uVar1 = uVar27 + 1;
            uVar27 = (uint)(short)uVar1;
          } while ((int)uVar27 < (int)uVar18);
          bVar14 = uVar27 != uVar18;
          uVar27 = uVar1;
          if (bVar14) {
LAB_00584538:
            (*pptVar35)[(short)uVar27] = -1;
            goto LAB_00584544;
          }
        }
LAB_00584508:
                    /* Begin: inline void SetPhysicallyPlaying(CAESound * this, Bool16 pp) */
        this->m_VirtuallyPlayingSoundList[sVar17].m_bPhysicallyPlaying = 0;
        pCVar26[(short)UVar22].m_SoundReference = -1;
        CAEAudioHardware::StopSound(&AEAudioHardware,this->m_AudioHardwareHandle,UVar22);
      }
LAB_00584544:
      uVar18 = (uint)this->m_AllocatedPhysicalChannels;
      UVar22 = UVar22 + 1;
    } while ((int)(short)UVar22 < (int)uVar18);
    if (uVar18 != 0) {
      sVar17 = 0;
      UVar22 = 0;
      do {
        if (((*pptVar35)[sVar17] != -1) && ((int)(short)UVar22 < (int)uVar18)) {
          do {
            if (this->m_PhysicallyPlayingSoundList[(short)UVar22].m_SoundReference == -1) {
                    /* Begin: lexical_block_38
                       Unresolved local var: float freq@[???] */
              this->m_PhysicallyPlayingSoundList[(short)UVar22].m_SoundReference =
                   (*pptVar35)[sVar17];
              ptVar30 = *pptVar35;
                    /* Begin: inline void SetPhysicallyPlaying(CAESound * this, Bool16 pp) */
              this->m_VirtuallyPlayingSoundList[ptVar30[sVar17]].m_bPhysicallyPlaying = 1;
              sVar23 = ptVar30[sVar17];
              pUVar34 = &this->m_VirtuallyPlayingSoundList[sVar23].m_Environment;
                    /* Begin: inline float GetRelativePlaybackFrequencyWithDoppler(CAESound * this)
                       Begin: inline Bool16 GetFrontEnd(CAESound * this) */
              uVar9 = *pUVar34;
                    /* Begin: inline float GetRelativePlaybackFrequency(CAESound * this) */
              fVar37 = this->m_VirtuallyPlayingSoundList[sVar23].m_RelativePlaybackFrequency;
              if ((uVar9 & 1) == 0) {
                fVar36 = CAEAudioEnvironment::GetDopplerRelativeFrequency
                                   (this->m_VirtuallyPlayingSoundList[sVar23].
                                    m_fDistanceFromCameraLastFrame,
                                    this->m_VirtuallyPlayingSoundList[sVar23].m_fDistanceFromCamera,
                                    this->m_VirtuallyPlayingSoundList[sVar23].
                                    m_TimeLastPositionUpdated,
                                    this->m_VirtuallyPlayingSoundList[sVar23].m_TimePositionUpdated,
                                    this->m_VirtuallyPlayingSoundList[sVar23].m_Doppler);
                uVar9 = *pUVar34;
                fVar37 = fVar37 * fVar36;
              }
              fVar36 = 1.0;
                    /* Begin: inline float GetSlowMoFrequencyScalingFactor(CAESound * this) */
              if (((uVar9 >> 4 & 1) == 0) &&
                 ((bVar14 = CTimer::GetIsSlowMotionActive(), !bVar14 ||
                  (fVar36 = 0.5, TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e)))) {
                fVar36 = 1.0;
              }
              uVar9 = *pUVar34;
              uVar8 = uVar9 >> 4;
              CAEAudioHardware::PlaySound
                        (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,
                         this->m_VirtuallyPlayingSoundList[sVar23].m_SoundID,
                         this->m_VirtuallyPlayingSoundList[sVar23].m_BankSlotID,
                         this->m_VirtuallyPlayingSoundList[sVar23].m_nPlayTime,
                         uVar9 >> 2 & 8 | uVar9 & 1 | uVar9 >> 2 & 0x10 | uVar9 >> 6 & 4 |
                         uVar9 >> 8 & 2 | uVar8 & 0x40 | uVar8 & 0x80 | uVar8 & 0x100 |
                         (ushort)(((uVar9 ^ 0xffff) & 0x11) == 0) << 9,
                         this->m_VirtuallyPlayingSoundList[sVar23].m_RelativeFrequency);
              CAEAudioHardware::SetChannelVolume
                        (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,
                         this->m_VirtuallyPlayingSoundList[sVar23].m_ListenerVolume,'\0');
                    /* Begin: inline void GetRelativePosition(CAESound * this, CVector *
                       pRelativePosition) */
                    /* Begin: inline CVector * GetpPosition(CAESound * this) */
              pCVar2 = &this->m_VirtuallyPlayingSoundList[sVar23].m_Position;
              if ((*pUVar34 & 1) == 0) {
                CAEAudioEnvironment::GetPositionRelativeToCamera((CVector *)&local_a0,pCVar2);
              }
              else {
                local_a0.z = this->m_VirtuallyPlayingSoundList[sVar23].m_Position.super_RwV3d.z;
                local_a0.x = (pCVar2->super_RwV3d).x;
                local_a0.y = (pCVar2->super_RwV3d).y;
              }
              CAEAudioHardware::SetChannelPosition
                        (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,(CVector *)&local_a0,
                         '\0');
              CAEAudioHardware::SetChannelFrequencyScalingFactor
                        (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,fVar37 * fVar36);
              uVar18 = (uint)this->m_AllocatedPhysicalChannels;
              UVar22 = UVar22 + 1;
              break;
            }
            UVar22 = UVar22 + 1;
          } while ((int)(short)UVar22 < (int)uVar18);
        }
        sVar17 = sVar17 + 1;
      } while ((int)sVar17 < (int)uVar18);
      if (uVar18 != 0) {
        UVar22 = 0;
        do {
          lVar28 = (long)this->m_PhysicallyPlayingSoundList[(short)UVar22].m_SoundReference;
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
          if ((lVar28 != -1) && (this->m_VirtuallyPlayingSoundList[lVar28].m_bCurrentlyInUse != 0))
          {
            if ((CTimer::m_CodePause == false && CTimer::m_UserPause == false) && (*pBVar4 == '\0'))
            {
                    /* Begin: inline float GetListenerVolume(CAESound * this) */
              CAEAudioHardware::SetChannelVolume
                        (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,
                         this->m_VirtuallyPlayingSoundList[lVar28].m_ListenerVolume,'\0');
                    /* Begin: inline float GetRelativePlaybackFrequencyWithDoppler(CAESound * this)
                       Begin: inline Bool16 GetFrontEnd(CAESound * this) */
              ClientHandle = this->m_AudioHardwareHandle;
              pUVar34 = &this->m_VirtuallyPlayingSoundList[lVar28].m_Environment;
              uVar18 = (uint)*pUVar34;
                    /* Begin: inline float GetRelativePlaybackFrequency(CAESound * this) */
              fVar37 = this->m_VirtuallyPlayingSoundList[lVar28].m_RelativePlaybackFrequency;
              if ((*pUVar34 & 1) == 0) {
                fNewDistance = this->m_VirtuallyPlayingSoundList[lVar28].m_fDistanceFromCamera;
                fVar40 = this->m_VirtuallyPlayingSoundList[lVar28].m_fDistanceFromCameraLastFrame;
                UVar16 = this->m_VirtuallyPlayingSoundList[lVar28].m_TimePositionUpdated;
                TimeOldDistanceUpdated =
                     this->m_VirtuallyPlayingSoundList[lVar28].m_TimeLastPositionUpdated;
                fVar36 = this->m_VirtuallyPlayingSoundList[lVar28].m_Doppler;
                uVar38 = SUB42(fVar36,0);
                uVar39 = (undefined2)((uint)fVar36 >> 0x10);
LAB_00584890:
                fVar36 = CAEAudioEnvironment::GetDopplerRelativeFrequency
                                   (fVar40,fNewDistance,TimeOldDistanceUpdated,UVar16,
                                    (float)CONCAT22(uVar39,uVar38));
                uVar18 = (uint)*pUVar34;
                fVar37 = fVar37 * fVar36;
              }
LAB_0058489c:
              fVar36 = 1.0;
                    /* Begin: inline float GetSlowMoFrequencyScalingFactor(CAESound * this) */
              if (((uVar18 >> 4 & 1) == 0) &&
                 ((bVar14 = CTimer::GetIsSlowMotionActive(), !bVar14 ||
                  (fVar36 = 0.5, TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e)))) {
                fVar36 = 1.0;
              }
              fVar37 = fVar37 * fVar36;
            }
            else {
              pUVar34 = &this->m_VirtuallyPlayingSoundList[lVar28].m_Environment;
              if (((byte)*pUVar34 >> 4 & 1) != 0) {
                CAEAudioHardware::SetChannelVolume
                          (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,
                           this->m_VirtuallyPlayingSoundList[lVar28].m_ListenerVolume,'\0');
                ClientHandle = this->m_AudioHardwareHandle;
                    /* Begin: inline float GetRelativePlaybackFrequencyWithDoppler(CAESound * this)
                        */
                uVar18 = (uint)*pUVar34;
                fVar37 = this->m_VirtuallyPlayingSoundList[lVar28].m_RelativePlaybackFrequency;
                if ((*pUVar34 & 1) == 0) {
                  fNewDistance = this->m_VirtuallyPlayingSoundList[lVar28].m_fDistanceFromCamera;
                  fVar40 = this->m_VirtuallyPlayingSoundList[lVar28].m_fDistanceFromCameraLastFrame;
                  UVar16 = this->m_VirtuallyPlayingSoundList[lVar28].m_TimePositionUpdated;
                  TimeOldDistanceUpdated =
                       this->m_VirtuallyPlayingSoundList[lVar28].m_TimeLastPositionUpdated;
                    /* Begin: inline float GetDoppler(CAESound * this) */
                  fVar36 = this->m_VirtuallyPlayingSoundList[lVar28].m_Doppler;
                  uVar38 = SUB42(fVar36,0);
                  uVar39 = (undefined2)((uint)fVar36 >> 0x10);
                  goto LAB_00584890;
                }
                goto LAB_0058489c;
              }
              CAEAudioHardware::SetChannelVolume
                        (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,-100.0,'\0');
              ClientHandle = this->m_AudioHardwareHandle;
              fVar37 = 0.0;
            }
            CAEAudioHardware::SetChannelFrequencyScalingFactor
                      (&AEAudioHardware,ClientHandle,UVar22,fVar37);
                    /* Begin: inline void GetRelativePosition(CAESound * this, CVector *
                       pRelativePosition) */
                    /* Begin: inline CVector * GetpPosition(CAESound * this) */
            pCVar2 = &this->m_VirtuallyPlayingSoundList[lVar28].m_Position;
            if ((*pUVar34 & 1) == 0) {
              CAEAudioEnvironment::GetPositionRelativeToCamera((CVector *)&local_a0,pCVar2);
            }
            else {
              local_a0.z = this->m_VirtuallyPlayingSoundList[lVar28].m_Position.super_RwV3d.z;
              local_a0.x = (pCVar2->super_RwV3d).x;
              local_a0.y = (pCVar2->super_RwV3d).y;
            }
            CAEAudioHardware::SetChannelPosition
                      (&AEAudioHardware,this->m_AudioHardwareHandle,UVar22,(CVector *)&local_a0,'\0'
                      );
            uVar18 = (uint)this->m_AllocatedPhysicalChannels;
          }
          UVar22 = UVar22 + 1;
        } while ((int)(short)UVar22 < (int)uVar18);
      }
    }
  }
  CAEAudioHardware::Service(&AEAudioHardware);
  bVar13 = CTimer::m_CodePause;
  bVar14 = CTimer::m_UserPause;
  lVar28 = 300;
  pUVar20 = &this->m_VirtuallyPlayingSoundList[0].m_FrameDelay;
  do {
    if (*(Bool16 *)(pUVar20 + 4) != 0) {
                    /* Begin: inline UInt8 GetFrameDelay(CAESound * this) */
      *(Bool16 *)(pUVar20 + 6) = 1;
      if (('\0' < (char)*pUVar20) &&
         (((bVar13 == false && bVar14 == false && (*pBVar4 == '\0')) ||
          (((byte)*(UInt16 *)(pUVar20 + 2) >> 4 & 1) != 0)))) {
        *pUVar20 = *pUVar20 + 0xff;
      }
    }
    lVar28 = lVar28 + -1;
    pUVar20 = pUVar20 + 0x80;
  } while (lVar28 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583e18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x583e18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x583e18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x583e18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x583e48` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 5 | `0x583e48` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 6 | `0x583e48` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x583e4c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x583e50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 9 | `0x583e50` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x583e54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x583e54` | **CBRANCH** | `` | `(ram, 0x583e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x583e5c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 13 | `0x583e60` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9618, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x583e68` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15 | `0x583e68` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x583e68` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x583e68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x583e68` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x583e68` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x583e68` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x583e6c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x583e70` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 23 | `0x583e74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 24 | `0x583e74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x583e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x583e74` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x583e74` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x583e74` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x583e74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x583e78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8)` | Load value from memory address |
| 31 | `0x583e78` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x583e7c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x583e80` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x583e84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10001499, 4)` | Signed integer less-than (<) |
| 35 | `0x583e84` | **CBRANCH** | `` | `(ram, 0x583e68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x583e84` | **CAST** | `(unique, 0x10001499, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 37 | `0x583e88` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x583e88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x583e88` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x583e88` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x583e88` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x583e88` | **COPY** | `(unique, 0x10001461, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x583e88` | **COPY** | `(unique, 0x10001465, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 44 | `0x583ea8` | **BOOL_AND** | `(unique, 0x31300, 1)` | `(unique, 0x10000382, 1), (unique, 0x10000383, 1)` | Boolean AND |
| 45 | `0x583ea8` | **CBRANCH** | `` | `(ram, 0x583eb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x583ea8` | **INT_EQUAL** | `(unique, 0x10000382, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x583ea8` | **INT_EQUAL** | `(unique, 0x10000383, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x583eb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x583eb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9ad5, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x583eb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x583eb4` | **CBRANCH** | `` | `(ram, 0x5849e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x583ecc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9ad4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x583ed0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9ad0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x583ed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 55 | `0x583ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 56 | `0x583edc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x583edc` | **CBRANCH** | `` | `(ram, 0x583ee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x583ee0` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x100003f2, 2), (unique, 0x100003f6, 2)` | Integer subtraction |
| 59 | `0x583ee0` | **SUBPIECE** | `(unique, 0x100003f2, 2)` | `(ram, 0xcdc560, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x583ee0` | **SUBPIECE** | `(unique, 0x100003f6, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x583ee4` | **BRANCH** | `` | `(ram, 0x583ef4, 1)` | Unconditional jump to target address |
| 62 | `0x583eec` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 63 | `0x583ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x583ef0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x583ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x583ef0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x583ef0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x583ef0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xae4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x583ef0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9ad8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x583ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10001465, 4)` | Store value to memory address |
| 71 | `0x583ef4` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x79a00, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x583ef4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x583ef4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x583ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x583ef4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x583ef4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x583ef4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x583ef4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x583ef4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x583ef4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x583ef4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x583ef8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x583efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 84 | `0x583efc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x583efc` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x79a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x583efc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x583efc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x583efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x583efc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x583efc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x583efc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x583efc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x583efc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x583efc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x583efc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x583efc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x9ad4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x583f04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9610, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x583f0c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 99 | `0x583f10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x583f10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x583f1c` | **CALL** | `` | `(ram, 0x31c400, 8), (unique, 0x10000427, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 102 | `0x583f1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x583f1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x583f1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x583f1c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x583f1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x583f1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x583f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x583f1c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x583f1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x583f1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x583f1c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x583f24` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9620, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x583f30` | **CALL** | `` | `(ram, 0x31a3e0, 8), (unique, 0x1000042f, 8), (unique, 0x24100, 8)` | Direct function call |
| 115 | `0x583f30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x583f30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x583f30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x583f30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x583f30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x583f30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x583f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x583f30` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x583f30` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x583f30` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x583f30` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x583f38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9878, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x583f40` | **CALL** | `` | `(ram, 0x32a9e0, 8), (unique, 0x10000437, 8), (unique, 0x24100, 8)` | Direct function call |
| 128 | `0x583f40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x583f40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x583f40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x583f40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x583f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x583f40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x583f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x583f40` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x583f40` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x583f40` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x583f40` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x583f4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x583f50` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x583f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000547, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x583f58` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 143 | `0x583f58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x583f58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x583f58` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x583f58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x583f58` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x583f58` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x583f58` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x583f58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x583f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 152 | `0x583f5c` | **CBRANCH** | `` | `(ram, 0x583f9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x583f60` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 154 | `0x583f60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x583f64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 156 | `0x583f64` | **CBRANCH** | `` | `(ram, 0x583f9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x583f68` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 158 | `0x583f68` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x583f6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 160 | `0x583f6c` | **CBRANCH** | `` | `(ram, 0x583f9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x583f6c` | **INT_RIGHT** | `(unique, 0x100002e2, 2)` | `(unique, 0x4d600, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x583f6c` | **INT_AND** | `(unique, 0x100002e4, 2)` | `(unique, 0x100002e2, 2), (const, 0x1, 2)` | Bitwise AND |
| 163 | `0x583f70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 164 | `0x583f74` | **INT_AND** | `(unique, 0x74f00, 2)` | `(unique, 0x4d600, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 165 | `0x583f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 166 | `0x583f78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x583f78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x583f78` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x583f78` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x583f78` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x583f78` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x583f7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 173 | `0x583f7c` | **CBRANCH** | `` | `(ram, 0x583f9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x583f80` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 175 | `0x583f80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x583f84` | **INT_ADD** | `(unique, 0x100014a5, 8)` | `(unique, 0x1000149d, 8), (register, 0x4040, 8)` | Integer addition |
| 177 | `0x583f84` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x583f84` | **CAST** | `(unique, 0x1000149d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 179 | `0x583f84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100014a5, 8)` | Type cast without changing bit representation |
| 180 | `0x583f88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Integer multiplication |
| 181 | `0x583f88` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x100014ad, 2)` | Sign-extend integer to a larger bit-width |
| 182 | `0x583f88` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x583f88` | **CAST** | `(unique, 0x100014ad, 2)` | `(unique, 0x4bd00, 2)` | Type cast without changing bit representation |
| 184 | `0x583f8c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55e00, 4)` | P-code operation |
| 185 | `0x583f90` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 186 | `0x583f94` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 187 | `0x583f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 188 | `0x583f98` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x583f98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x583f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x583f98` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x583f98` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x583f98` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x583f98` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x583f9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 196 | `0x583f9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x583f9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x583f9c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x583f9c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x583f9c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x583fa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 202 | `0x583fa4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x583fa8` | **CBRANCH** | `` | `(ram, 0x583f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x583fac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8)` | Load value from memory address |
| 205 | `0x583fac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 206 | `0x583fac` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x583fb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 208 | `0x583fb0` | **CBRANCH** | `` | `(ram, 0x584028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x583fc0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 210 | `0x583fc4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x583fc8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 212 | `0x583fc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x583fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x583fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x583fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x583fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x583fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x583fc8` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x583fc8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x583fc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x583fc8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x583fc8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x583fc8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x583fcc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100014af, 2)` | Sign-extend integer to a larger bit-width |
| 225 | `0x583fcc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100014b1, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x583fcc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100014b3, 2)` | Sign-extend integer to a larger bit-width |
| 227 | `0x583fcc` | **CAST** | `(unique, 0x100014af, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 228 | `0x583fcc` | **CAST** | `(unique, 0x100014b1, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 229 | `0x583fcc` | **CAST** | `(unique, 0x100014b3, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 230 | `0x583fd0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8)` | Load value from memory address |
| 231 | `0x583fd0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 232 | `0x583fd0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x583fd0` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x583fd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 235 | `0x583fd8` | **CBRANCH** | `` | `(ram, 0x584018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 236 | `0x583fdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 237 | `0x583fec` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x583fec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x583ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 240 | `0x583ff0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x583ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x583ff0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x583ff0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x583ff0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x583ff0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x583ff0` | **PTRADD** | `(unique, 0x1000108c, 8)` | `(unique, 0x100005d7, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x583ff0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000108c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x583ff4` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 249 | `0x583ff4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 250 | `0x583ff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x583ff4` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x583ffc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 253 | `0x583ffc` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x583ffc` | **PTRADD** | `(unique, 0x1000109c, 8)` | `(unique, 0x10000607, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x583ffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000109c, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x584000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 257 | `0x584000` | **CBRANCH** | `` | `(ram, 0x584018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x584004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 259 | `0x584004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x584010` | **CALL** | `` | `(ram, 0x31eaf0, 8), (unique, 0x1000043f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 261 | `0x584010` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x584010` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x584010` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x584010` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x584010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x584010` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x584010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x584010` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x584010` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x584010` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x584010` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x584014` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000061f, 8)` | Load value from memory address |
| 273 | `0x584014` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 274 | `0x584014` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x584018` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x584018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x584018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x584018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x584018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x584018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x584018` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 282 | `0x584018` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x584018` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x584018` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x584018` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x584018` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x58401c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100014b5, 2)` | Sign-extend integer to a larger bit-width |
| 288 | `0x58401c` | **CAST** | `(unique, 0x100014b5, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 289 | `0x584024` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100014b7, 4)` | Signed integer less-than (<) |
| 290 | `0x584024` | **CBRANCH** | `` | `(ram, 0x583fc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x584024` | **CAST** | `(unique, 0x100014b7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 292 | `0x584028` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x584028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x584028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x584028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x584028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x584028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x584028` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x584028` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x584028` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x584028` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x584028` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x584028` | **COPY** | `(unique, 0x10001469, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 304 | `0x584028` | **COPY** | `(unique, 0x1000146b, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 305 | `0x584034` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 306 | `0x584048` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 307 | `0x584050` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9ad5, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x584058` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x584058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000062f, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x58405c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 311 | `0x584070` | **BRANCH** | `` | `(ram, 0x584130, 1)` | Unconditional jump to target address |
| 312 | `0x584074` | **CBRANCH** | `` | `(ram, 0x584080, 1), (unique, 0x10000393, 1)` | Conditional branch based on boolean condition |
| 313 | `0x584074` | **INT_EQUAL** | `(unique, 0x10000384, 1)` | `(unique, 0x1000146b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 314 | `0x584074` | **INT_EQUAL** | `(unique, 0x10000385, 1)` | `(unique, 0x10001469, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 315 | `0x584074` | **BOOL_AND** | `(unique, 0x10000393, 1)` | `(unique, 0x10000384, 1), (unique, 0x10000385, 1)` | Boolean AND |
| 316 | `0x584078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 317 | `0x58407c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 318 | `0x58407c` | **CBRANCH** | `` | `(ram, 0x5840c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 319 | `0x584080` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x584080` | **LOAD** | `(unique, 0x10001409, 2)` | `(const, 0x1b1, 4), (unique, 0x100014cb, 8)` | Load value from memory address |
| 321 | `0x584080` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001409, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x584080` | **CAST** | `(unique, 0x100014cb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 323 | `0x584084` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 324 | `0x584084` | **CBRANCH** | `` | `(ram, 0x5840c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 325 | `0x584084` | **INT_RIGHT** | `(unique, 0x100002e7, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 326 | `0x584084` | **INT_AND** | `(unique, 0x100002e8, 1)` | `(unique, 0x100002e7, 1), (const, 0x1, 1)` | Bitwise AND |
| 327 | `0x584088` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x4000, 8), (const, 0x9620, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x584088` | **INT_ADD** | `(unique, 0x10001513, 8)` | `(unique, 0x1000150b, 8), (register, 0x4048, 8)` | Integer addition |
| 329 | `0x584088` | **CAST** | `(unique, 0x1000150b, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 330 | `0x584088` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001513, 8)` | Type cast without changing bit representation |
| 331 | `0x58408c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 332 | `0x584090` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x584090` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000151b, 8)` | Load value from memory address |
| 334 | `0x584090` | **CAST** | `(unique, 0x1000151b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 335 | `0x584094` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 336 | `0x584094` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x584098` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x584098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001523, 8), (unique, 0x4bb00, 2)` | Store value to memory address |
| 339 | `0x584098` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x584098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x584098` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x584098` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x584098` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x584098` | **CAST** | `(unique, 0x10001523, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 345 | `0x58409c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 346 | `0x58409c` | **CBRANCH** | `` | `(ram, 0x584148, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x5840a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5840a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000152b, 8)` | Load value from memory address |
| 349 | `0x5840a0` | **CAST** | `(unique, 0x1000152b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 350 | `0x5840a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 351 | `0x5840a4` | **CBRANCH** | `` | `(ram, 0x5840e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5840a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x5840a8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x10001533, 8)` | Load value from memory address |
| 354 | `0x5840a8` | **CAST** | `(unique, 0x10001533, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 355 | `0x5840ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x5840ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000153b, 8)` | Load value from memory address |
| 357 | `0x5840ac` | **CAST** | `(unique, 0x1000153b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 358 | `0x5840b4` | **INT2FLOAT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000010b, 4)` | P-code operation |
| 359 | `0x5840b4` | **INT_SEXT** | `(unique, 0x1000010b, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 360 | `0x5840b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 361 | `0x5840b8` | **FLOAT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 362 | `0x5840bc` | **BRANCH** | `` | `(ram, 0x5840fc, 1)` | Unconditional jump to target address |
| 363 | `0x5840c0` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4000, 8), (const, 0x9620, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5840c0` | **INT_ADD** | `(unique, 0x100014db, 8)` | `(unique, 0x100014d3, 8), (register, 0x4048, 8)` | Integer addition |
| 365 | `0x5840c0` | **CAST** | `(unique, 0x100014d3, 8)` | `(unique, 0x10000677, 8)` | Type cast without changing bit representation |
| 366 | `0x5840c0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100014db, 8)` | Type cast without changing bit representation |
| 367 | `0x5840c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 368 | `0x5840c8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x5840c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100014e3, 8)` | Load value from memory address |
| 370 | `0x5840c8` | **CAST** | `(unique, 0x100014e3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 371 | `0x5840cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 372 | `0x5840cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x5840d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x5840d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014eb, 8), (unique, 0x4bb00, 2)` | Store value to memory address |
| 375 | `0x5840d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5840d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5840d0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5840d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5840d0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5840d0` | **CAST** | `(unique, 0x100014eb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 381 | `0x5840d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 382 | `0x5840d4` | **CBRANCH** | `` | `(ram, 0x584148, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 383 | `0x5840d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x5840d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100014f3, 8)` | Load value from memory address |
| 385 | `0x5840d8` | **CAST** | `(unique, 0x100014f3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 386 | `0x5840dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 387 | `0x5840dc` | **CBRANCH** | `` | `(ram, 0x5840e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5840e0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5840e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001553, 8), (const, 0xffff, 2)` | Store value to memory address |
| 390 | `0x5840e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5840e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5840e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5840e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5840e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5840e0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5840e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5840e0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5840e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5840e0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x5840e0` | **CAST** | `(unique, 0x10001553, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 401 | `0x5840e4` | **BRANCH** | `` | `(ram, 0x584148, 1)` | Unconditional jump to target address |
| 402 | `0x5840e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x5840e8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0x100014fb, 8)` | Load value from memory address |
| 404 | `0x5840e8` | **CAST** | `(unique, 0x100014fb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 405 | `0x5840ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x5840ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001503, 8)` | Load value from memory address |
| 407 | `0x5840ec` | **CAST** | `(unique, 0x10001503, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 408 | `0x5840f4` | **INT2FLOAT** | `(unique, 0x10000153, 4)` | `(unique, 0x10000117, 4)` | P-code operation |
| 409 | `0x5840f4` | **INT_SEXT** | `(unique, 0x10000117, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 410 | `0x5840f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 411 | `0x5840f8` | **FLOAT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x10000153, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 412 | `0x5840fc` | **TRUNC** | `(register, 0x4080, 4)` | `(unique, 0x100002e9, 4)` | P-code operation |
| 413 | `0x5840fc` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5840fc` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5840fc` | **MULTIEQUAL** | `(unique, 0x100002e9, 4)` | `(unique, 0x1000014b, 4), (unique, 0x10000157, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5840fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5840fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5840fc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5840fc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5840fc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x584100` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 422 | `0x584104` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x584104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001543, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 424 | `0x584104` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x584104` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x584104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x584104` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x584104` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x584104` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x584104` | **CAST** | `(unique, 0x10001543, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 431 | `0x584108` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4070, 4), (register, 0x4080, 4)` | Signed integer less-than-or-equal (<=) |
| 432 | `0x584108` | **CBRANCH** | `` | `(ram, 0x584148, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 433 | `0x58410c` | **COPY** | `(register, 0x4088, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 434 | `0x584110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 435 | `0x584110` | **CBRANCH** | `` | `(ram, 0x584128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 436 | `0x584110` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 437 | `0x584114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 438 | `0x584118` | **CBRANCH** | `` | `(ram, 0x584128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x58411c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x58411c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 441 | `0x58411c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4080, 4), (register, 0x4070, 4)` | Signed integer division |
| 442 | `0x58411c` | **COPY** | `(unique, 0x6bf00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 443 | `0x58411c` | **SUBPIECE** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 444 | `0x58411c` | **MULTIEQUAL** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 2), (unique, 0x6bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x584120` | **INT_MULT** | `(unique, 0x100003da, 2)` | `(unique, 0x6bf00, 2), (unique, 0x4bb00, 2)` | Integer multiplication |
| 446 | `0x584120` | **INT_SUB** | `(unique, 0x100003d2, 2)` | `(unique, 0x74a00, 2), (unique, 0x100003da, 2)` | Integer subtraction |
| 447 | `0x584124` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x100003d2, 2), (unique, 0x4a500, 2)` | Integer addition |
| 448 | `0x584128` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x584128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000154b, 8), (register, 0x4088, 2)` | Store value to memory address |
| 450 | `0x584128` | **MULTIEQUAL** | `(register, 0x4088, 2)` | `(register, 0x4088, 2), (register, 0x4088, 2), (unique, 0x23d00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x584128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x584128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x584128` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x584128` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x584128` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x584128` | **CAST** | `(unique, 0x1000154b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 457 | `0x58412c` | **BRANCH** | `` | `(ram, 0x584148, 1)` | Unconditional jump to target address |
| 458 | `0x584130` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x584130` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100014bb, 8)` | Load value from memory address |
| 460 | `0x584130` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x584130` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x584130` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x584130` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x584130` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x584130` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x584130` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x584130` | **CAST** | `(unique, 0x100014bb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 468 | `0x584134` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 469 | `0x584134` | **CBRANCH** | `` | `(ram, 0x584148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 470 | `0x584138` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x584138` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100014c3, 8)` | Load value from memory address |
| 472 | `0x584138` | **CAST** | `(unique, 0x100014c3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 473 | `0x58413c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 474 | `0x58413c` | **CBRANCH** | `` | `(ram, 0x584148, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 475 | `0x584140` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 476 | `0x584144` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 477 | `0x584144` | **CBRANCH** | `` | `(ram, 0x584074, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x584148` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 479 | `0x584148` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x584148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x584148` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x584148` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x584148` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x58414c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 485 | `0x584150` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x584154` | **CBRANCH** | `` | `(ram, 0x584130, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x58415c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 488 | `0x58415c` | **CBRANCH** | `` | `(ram, 0x5841a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 489 | `0x584164` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 490 | `0x584168` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x584170` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 492 | `0x584170` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x584170` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x584170` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x584170` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x584170` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x584170` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x584170` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x584174` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 500 | `0x584174` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 501 | `0x584178` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 502 | `0x584178` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x58417c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 504 | `0x584180` | **CBRANCH** | `` | `(ram, 0x584190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x584184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 506 | `0x584188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 507 | `0x584188` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x584188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x584188` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x584188` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x584188` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x584188` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x584188` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x58418c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 515 | `0x58418c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 516 | `0x58418c` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x584190` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x584190` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 519 | `0x584190` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x584190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x584190` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x584190` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x584190` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x584194` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 525 | `0x58419c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x1000155b, 4)` | Signed integer less-than (<) |
| 526 | `0x58419c` | **CBRANCH** | `` | `(ram, 0x584170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 527 | `0x58419c` | **CAST** | `(unique, 0x1000155b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 528 | `0x5841a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5841a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5841a0` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5841a0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5841a0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5841a0` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5841a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006b7, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5841a4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 536 | `0x5841a8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 537 | `0x5841a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5841a8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5841a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5841a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5841a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5841a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5841a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5841a8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5841a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5841a8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5841a8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5841a8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5841a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x5841ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d600, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 551 | `0x5841ac` | **CBRANCH** | `` | `(ram, 0x5841cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 552 | `0x5841b0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x1000155f, 8)` | Load value from memory address |
| 553 | `0x5841b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x5841b0` | **CAST** | `(unique, 0x1000155f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 555 | `0x5841b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 556 | `0x5841b4` | **CBRANCH** | `` | `(ram, 0x5841cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 557 | `0x5841b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 558 | `0x5841bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 559 | `0x5841c0` | **CBRANCH** | `` | `(ram, 0x5841cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 560 | `0x5841c4` | **PTRADD** | `(unique, 0x10001567, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffcc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x5841c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001567, 8)` | Type cast without changing bit representation |
| 562 | `0x5841c8` | **CALL** | `` | `(ram, 0x583ad0, 8), (register, 0x4000, 8)` | Direct function call |
| 563 | `0x5841c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5841c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5841c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5841c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5841c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5841c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5841c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5841c8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5841c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5841c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5841cc` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 574 | `0x5841cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x5841cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5841cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5841cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5841cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5841cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5841cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5841cc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5841cc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5841cc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5841d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x5841d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 586 | `0x5841d4` | **CBRANCH** | `` | `(ram, 0x5841a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 587 | `0x5841d8` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5841d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006e7, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5841dc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 590 | `0x5841e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 591 | `0x5841e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5841e4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5841e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5841e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5841e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5841e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5841e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5841e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5841e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5841e4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5841e4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5841e4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5841e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x5841e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 605 | `0x5841e8` | **CBRANCH** | `` | `(ram, 0x58426c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 606 | `0x5841ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 607 | `0x5841f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 608 | `0x5841f0` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 609 | `0x5841f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x5841f4` | **PTRADD** | `(unique, 0x1000156f, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffcf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x5841f4` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000156f, 8)` | Type cast without changing bit representation |
| 612 | `0x5841f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ef, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 613 | `0x5841f8` | **CBRANCH** | `` | `(ram, 0x58422c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 614 | `0x5841f8` | **INT_RIGHT** | `(unique, 0x100002ed, 2)` | `(unique, 0x4a500, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 615 | `0x5841f8` | **INT_AND** | `(unique, 0x100002ef, 2)` | `(unique, 0x100002ed, 2), (const, 0x1, 2)` | Bitwise AND |
| 616 | `0x5841fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001577, 8)` | Load value from memory address |
| 617 | `0x5841fc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x5841fc` | **CAST** | `(unique, 0x10001577, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 619 | `0x584200` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 620 | `0x584200` | **CBRANCH** | `` | `(ram, 0x584264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 621 | `0x584204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x584204` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x584204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000717, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x584208` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x584208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000727, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x584210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x584214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 628 | `0x584218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 629 | `0x584218` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000146d, 8), (unique, 0x10001475, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x584218` | **COPY** | `(unique, 0x1000146d, 8)` | `(unique, 0x1000157f, 8)` | Direct copy/assignment of a value |
| 631 | `0x584218` | **COPY** | `(unique, 0x10001475, 8)` | `(unique, 0x10001587, 8)` | Direct copy/assignment of a value |
| 632 | `0x584218` | **CAST** | `(unique, 0x1000157f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 633 | `0x584218` | **CAST** | `(unique, 0x10001587, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 634 | `0x584220` | **LOAD** | `(unique, 0x10000328, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 635 | `0x584224` | **CALL** | `` | `(ram, 0x5832b0, 8), (register, 0x40a8, 8), (unique, 0x1000158f, 12)` | Direct function call |
| 636 | `0x584224` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x584224` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x584224` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x584224` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x584224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x584224` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x584224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x584224` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x584224` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x584224` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x584224` | **CAST** | `(unique, 0x1000158f, 12)` | `(unique, 0x10000328, 12)` | Type cast without changing bit representation |
| 647 | `0x584228` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 648 | `0x58422c` | **INT_NOTEQUAL** | `(unique, 0x100003fa, 1)` | `(unique, 0x10000420, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 649 | `0x58422c` | **CBRANCH** | `` | `(ram, 0x58426c, 1), (unique, 0x100003fa, 1)` | Conditional branch based on boolean condition |
| 650 | `0x58422c` | **INT_RIGHT** | `(unique, 0x10000422, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 651 | `0x58422c` | **INT_AND** | `(unique, 0x10000420, 2)` | `(unique, 0x10000422, 2), (const, 0x1, 2)` | Bitwise AND |
| 652 | `0x58422c` | **MULTIEQUAL** | `(unique, 0x100003fb, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x58422c` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x58422c` | **MULTIEQUAL** | `(unique, 0x10000407, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x58422c` | **MULTIEQUAL** | `(unique, 0x1000040b, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x58422c` | **MULTIEQUAL** | `(unique, 0x1000040f, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x58422c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x58422c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x58422c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x58422c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x58422c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x58422c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x584230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000159b, 8)` | Load value from memory address |
| 664 | `0x584230` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x584230` | **CAST** | `(unique, 0x1000159b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 666 | `0x584234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 667 | `0x584234` | **CBRANCH** | `` | `(ram, 0x58426c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 668 | `0x584238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 669 | `0x584238` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x584244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 671 | `0x584248` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | Indirect (virtual/computed) function call |
| 672 | `0x584248` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003fb, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x584248` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000403, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x584248` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000407, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x584248` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000040b, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x584248` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000040f, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x584248` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x584248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x584248` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x584248` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x584248` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x58424c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100015a3, 8)` | Load value from memory address |
| 683 | `0x58424c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x58424c` | **CAST** | `(unique, 0x100015a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 685 | `0x584250` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 686 | `0x584254` | **CBRANCH** | `` | `(ram, 0x58426c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 687 | `0x584258` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100015ab, 8)` | Load value from memory address |
| 688 | `0x584258` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x584258` | **CAST** | `(unique, 0x100015ab, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 690 | `0x58425c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b3, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 691 | `0x58425c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x58425c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x58425c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x58425c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x58425c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x58425c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x58425c` | **CAST** | `(unique, 0x100015b3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 698 | `0x584260` | **BRANCH** | `` | `(ram, 0x58426c, 1)` | Unconditional jump to target address |
| 699 | `0x584264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 700 | `0x584264` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x584264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x584264` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x584264` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x584264` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x584264` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x58426c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 707 | `0x58426c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x100003fb, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x58426c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000403, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x58426c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000407, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x58426c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x1000040b, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x58426c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000040f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x58426c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x58426c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x58426c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x58426c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x58426c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x584270` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x584274` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 719 | `0x584274` | **CBRANCH** | `` | `(ram, 0x5841e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 720 | `0x584278` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x584278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000777, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x58427c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 723 | `0x584280` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 724 | `0x584280` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x584280` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x584280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x584280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x584280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x584280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x584280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x584280` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x584280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x584280` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x584280` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x584280` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x584280` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x584284` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 738 | `0x584284` | **CBRANCH** | `` | `(ram, 0x5842e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 739 | `0x584288` | **LOAD** | `(unique, 0x1000140b, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 740 | `0x58428c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002fd, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 741 | `0x58428c` | **CBRANCH** | `` | `(ram, 0x5842d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 742 | `0x58428c` | **INT_AND** | `(unique, 0x100002fd, 1)` | `(unique, 0x1000140b, 2), (const, 0x1, 2)` | Bitwise AND |
| 743 | `0x584290` | **PTRADD** | `(unique, 0x100015c3, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x584290` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100015c3, 8)` | Type cast without changing bit representation |
| 745 | `0x584294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x584298` | **CALL** | `` | `(ram, 0x31abb0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 747 | `0x584298` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x584298` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x584298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x584298` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x584298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x584298` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x584298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x584298` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x584298` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x584298` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5842a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100015cb, 8)` | Load value from memory address |
| 758 | `0x5842a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x5842a4` | **CAST** | `(unique, 0x100015cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 760 | `0x5842a8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100015d3, 8)` | Load value from memory address |
| 761 | `0x5842a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffdf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x5842a8` | **CAST** | `(unique, 0x100015d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 763 | `0x5842ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 764 | `0x5842b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 765 | `0x5842b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 766 | `0x5842b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 767 | `0x5842b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 768 | `0x5842b8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 769 | `0x5842bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 770 | `0x5842c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 771 | `0x5842c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5842c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5842c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5842c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5842c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5842c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5842c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5842c0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5842c0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5842c0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5842c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5842c8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 783 | `0x5842cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b5c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 784 | `0x5842cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5842cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5842cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5842cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5842cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5842cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5842cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5842cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5842cc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5842cc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5842d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 795 | `0x5842d4` | **BRANCH** | `` | `(ram, 0x5842dc, 1)` | Unconditional jump to target address |
| 796 | `0x5842d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100015bb, 8)` | Load value from memory address |
| 797 | `0x5842d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffdf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x5842d8` | **CAST** | `(unique, 0x100015bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 799 | `0x5842dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100015db, 8)` | Load value from memory address |
| 800 | `0x5842dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5842dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5842dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5842dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5842dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x5842dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5842dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x5842dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5842dc` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x5842dc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5842dc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x5842dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x5842dc` | **CAST** | `(unique, 0x100015db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 813 | `0x5842e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 814 | `0x5842e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 815 | `0x5842e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5842e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5842e4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5842e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5842e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5842e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x5842e4` | **CAST** | `(unique, 0x100015e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 822 | `0x5842e8` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 823 | `0x5842e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5842e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x5842e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x5842e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x5842e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x5842e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x5842e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x5842e8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x5842e8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x5842e8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x5842ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x5842f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 835 | `0x5842f0` | **CBRANCH** | `` | `(ram, 0x584280, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 836 | `0x5842f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100007d7, 8)` | Load value from memory address |
| 837 | `0x5842f4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 838 | `0x5842f4` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5842f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 840 | `0x5842f8` | **CBRANCH** | `` | `(ram, 0x584360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 841 | `0x584304` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 842 | `0x584308` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 843 | `0x58430c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x584310` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9618, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x584314` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 846 | `0x584314` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x584314` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x584314` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x584314` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x584314` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x584314` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x584314` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x584314` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x584318` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 855 | `0x58431c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8)` | Load value from memory address |
| 856 | `0x58431c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 857 | `0x58431c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x58431c` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x584320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 860 | `0x584324` | **CBRANCH** | `` | `(ram, 0x58434c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 861 | `0x58432c` | **LOAD** | `(unique, 0x1000140d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 862 | `0x58432c` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x58432c` | **PTRADD** | `(unique, 0x100010dc, 8)` | `(unique, 0x1000080f, 8), (register, 0x4060, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x58432c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010dc, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x58432c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000140d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 866 | `0x584330` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ff, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 867 | `0x584330` | **CBRANCH** | `` | `(ram, 0x58434c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 868 | `0x584330` | **INT_RIGHT** | `(unique, 0x100002fe, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 869 | `0x584330` | **INT_AND** | `(unique, 0x100002ff, 1)` | `(unique, 0x100002fe, 1), (const, 0x1, 1)` | Bitwise AND |
| 870 | `0x584334` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 871 | `0x58433c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 872 | `0x584340` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 873 | `0x584344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4c900, 2)` | Store value to memory address |
| 874 | `0x584344` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x584344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x584344` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x584344` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x584344` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x584344` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x584348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 881 | `0x584348` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 882 | `0x584348` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x58434c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x58434c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 885 | `0x58434c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x58434c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x58434c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x58434c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x58434c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x58434c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x584350` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 892 | `0x584358` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100015eb, 4)` | Signed integer less-than (<) |
| 893 | `0x584358` | **CBRANCH** | `` | `(ram, 0x584314, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 894 | `0x584358` | **CAST** | `(unique, 0x100015eb, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 895 | `0x584364` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 896 | `0x58436c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 897 | `0x58436c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x58436c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x58436c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x58436c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x58436c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x58436c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x58436c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x9618, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x584378` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x584378` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x584378` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x584378` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x584378` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x584378` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x58437c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 911 | `0x58437c` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x58437c` | **PTRADD** | `(unique, 0x100010ec, 8)` | `(unique, 0x1000085f, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 913 | `0x58437c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010ec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x584380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 915 | `0x584380` | **CBRANCH** | `` | `(ram, 0x584478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 916 | `0x584384` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 917 | `0x584384` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x584384` | **PTRADD** | `(unique, 0x100010fc, 8)` | `(unique, 0x10000877, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x584384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100010fc, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x584388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 921 | `0x584388` | **CBRANCH** | `` | `(ram, 0x584398, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 922 | `0x584390` | **LOAD** | `(unique, 0x1000140f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 923 | `0x584390` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x584390` | **PTRADD** | `(unique, 0x1000110c, 8)` | `(unique, 0x10000897, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 925 | `0x584390` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000110c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x584390` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000140f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 927 | `0x584394` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000301, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 928 | `0x584394` | **CBRANCH** | `` | `(ram, 0x584478, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 929 | `0x584394` | **INT_RIGHT** | `(unique, 0x10000300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 930 | `0x584394` | **INT_AND** | `(unique, 0x10000301, 1)` | `(unique, 0x10000300, 1), (const, 0x1, 1)` | Bitwise AND |
| 931 | `0x58439c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 932 | `0x58439c` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x58439c` | **PTRADD** | `(unique, 0x1000111c, 8)` | `(unique, 0x100008df, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x58439c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000111c, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5843a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 936 | `0x5843a0` | **CBRANCH** | `` | `(ram, 0x584478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 937 | `0x5843a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100008ef, 8)` | Load value from memory address |
| 938 | `0x5843a4` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x5843a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 940 | `0x5843a8` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5843a8` | **PTRADD** | `(unique, 0x1000112c, 8)` | `(unique, 0x100008ff, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x5843a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000112c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x5843ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 944 | `0x5843ac` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x5843ac` | **PTRADD** | `(unique, 0x1000113c, 8)` | `(unique, 0x10000917, 8), (register, 0x4048, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 946 | `0x5843ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000113c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5843b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (const, 0xffff, 4)` | Integer addition |
| 948 | `0x5843b0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 949 | `0x5843b4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x5843bc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | Signed integer less-than-or-equal (<=) |
| 951 | `0x5843bc` | **CBRANCH** | `` | `(ram, 0x5843e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 952 | `0x5843c0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 953 | `0x5843c8` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 954 | `0x5843c8` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 955 | `0x5843c8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x23d00, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5843cc` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 957 | `0x5843cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x5843d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 959 | `0x5843d4` | **CBRANCH** | `` | `(ram, 0x5843e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 960 | `0x5843d8` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x7c400, 2), (const, 0xffff, 2)` | Integer addition |
| 961 | `0x5843dc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 962 | `0x5843e0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 963 | `0x5843e4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x9f00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 964 | `0x5843e4` | **CBRANCH** | `` | `(ram, 0x5843c8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 965 | `0x5843e8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4068, 2)` | Sign-extend integer to a larger bit-width |
| 966 | `0x5843e8` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(unique, 0x7c800, 2), (unique, 0x7c400, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5843ec` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 968 | `0x5843f0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x9f00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 969 | `0x5843f0` | **CBRANCH** | `` | `(ram, 0x584434, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 970 | `0x5843f4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 971 | `0x5843f8` | **INT_RIGHT** | `(unique, 0x10000302, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 972 | `0x5843f8` | **INT_AND** | `(unique, 0x100003e2, 2)` | `(unique, 0x10000302, 2), (const, 0x1, 2)` | Bitwise AND |
| 973 | `0x5843fc` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 974 | `0x5843fc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 975 | `0x5843fc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x584400` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 977 | `0x584400` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x584400` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 979 | `0x584400` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 980 | `0x584408` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 981 | `0x584408` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x584408` | **PTRADD** | `(unique, 0x1000114c, 8)` | `(unique, 0x1000095f, 8), (register, 0x4080, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x584408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000114c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x58440c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 985 | `0x584410` | **CBRANCH** | `` | `(ram, 0x584424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 986 | `0x584414` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 987 | `0x584414` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x584414` | **PTRADD** | `(unique, 0x1000115c, 8)` | `(unique, 0x10000977, 8), (register, 0x4080, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x584414` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000115c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x584418` | **INT_RIGHT** | `(unique, 0x10000304, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 991 | `0x584418` | **INT_AND** | `(unique, 0x100003ee, 2)` | `(unique, 0x10000304, 2), (const, 0x1, 2)` | Bitwise AND |
| 992 | `0x584420` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x100003e2, 2), (unique, 0x100003ee, 2)` | Unsigned integer less-than-or-equal (<=) |
| 993 | `0x584420` | **CBRANCH** | `` | `(ram, 0x584434, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 994 | `0x584424` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x7c400, 2), (const, 0xffff, 2)` | Integer addition |
| 995 | `0x584428` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100015ef, 2)` | Sign-extend integer to a larger bit-width |
| 996 | `0x584428` | **CAST** | `(unique, 0x100015ef, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 997 | `0x58442c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 998 | `0x584430` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x9f00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 999 | `0x584430` | **CBRANCH** | `` | `(ram, 0x5843fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x584434` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 1001 | `0x584434` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x7cb00, 4), (register, 0x4068, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x584438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (register, 0x4068, 4)` | Integer inequality comparison (!=) |
| 1003 | `0x58443c` | **CBRANCH** | `` | `(ram, 0x584478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x584440` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1005 | `0x584444` | **INT_SEXT** | `(unique, 0x1000041b, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 1006 | `0x584444` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1007 | `0x584448` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 1008 | `0x584450` | **INT_SLESS** | `(unique, 0x1000041f, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000041b, 4)` | Signed integer less-than (<) |
| 1009 | `0x584450` | **CBRANCH** | `` | `(ram, 0x584474, 1), (unique, 0x1000041f, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x584450` | **MULTIEQUAL** | `(unique, 0x10000413, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x584450` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x584450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x584450` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x584450` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x584450` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x584450` | **MULTIEQUAL** | `(unique, 0x7c800, 2)` | `(unique, 0x7c800, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x584454` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000041b, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1018 | `0x584458` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 1019 | `0x584458` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1020 | `0x584458` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000413, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x58445c` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 1022 | `0x584460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1023 | `0x584460` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x584460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x584460` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x584460` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x584460` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x584460` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000413, 8), (register, 0x4078, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x584464` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1030 | `0x584468` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1031 | `0x584474` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1032 | `0x584474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 1033 | `0x584474` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1034 | `0x584474` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x584474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x584474` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x584474` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x584474` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x584474` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000413, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x584478` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1041 | `0x584478` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x584478` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x584478` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x584478` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x584478` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x58447c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x12c, 8)` | Integer inequality comparison (!=) |
| 1047 | `0x584480` | **CBRANCH** | `` | `(ram, 0x584378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x584484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 1049 | `0x584484` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x584484` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x584488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1052 | `0x584488` | **CBRANCH** | `` | `(ram, 0x584944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x584498` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1054 | `0x5844a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5844a4` | **BRANCH** | `` | `(ram, 0x5844b8, 1)` | Unconditional jump to target address |
| 1056 | `0x5844ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 1057 | `0x5844b0` | **CBRANCH** | `` | `(ram, 0x584508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x5844b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1059 | `0x5844b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5844b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5844b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5844b8` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5844b8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5844b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5844b8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5844b8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5844b8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5844bc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100015f1, 2)` | Sign-extend integer to a larger bit-width |
| 1069 | `0x5844bc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100015fb, 2)` | Sign-extend integer to a larger bit-width |
| 1070 | `0x5844bc` | **CAST** | `(unique, 0x100015f1, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 1071 | `0x5844bc` | **CAST** | `(unique, 0x100015fb, 2)` | `(register, 0x4050, 2)` | Type cast without changing bit representation |
| 1072 | `0x5844c0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 1073 | `0x5844c0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1074 | `0x5844c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x5844c0` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x5844c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 1077 | `0x5844c8` | **CBRANCH** | `` | `(ram, 0x584544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x5844d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1079 | `0x5844d0` | **CBRANCH** | `` | `(ram, 0x584528, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x5844d4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1081 | `0x5844d8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1082 | `0x5844dc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1083 | `0x5844dc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1084 | `0x5844dc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x5844e0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1086 | `0x5844e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x5844e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c900, 2), (unique, 0x4a900, 2)` | Integer equality comparison (==) |
| 1088 | `0x5844ec` | **CBRANCH** | `` | `(ram, 0x5844a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x5844f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1090 | `0x5844f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 1091 | `0x5844f4` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1092 | `0x5844fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100015f3, 4), (unique, 0x100015f7, 4)` | Signed integer less-than (<) |
| 1093 | `0x5844fc` | **CBRANCH** | `` | `(ram, 0x5844dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x5844fc` | **CAST** | `(unique, 0x100015f3, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 1095 | `0x5844fc` | **CAST** | `(unique, 0x100015f7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1096 | `0x584500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 1097 | `0x584504` | **CBRANCH** | `` | `(ram, 0x584538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x584504` | **COPY** | `(unique, 0x1000148d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1099 | `0x58450c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1100 | `0x58450c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x58450c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x58450c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x58450c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x58450c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x58450c` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x58450c` | **PTRADD** | `(unique, 0x1000116c, 8)` | `(unique, 0x100009d7, 8), (register, 0x4050, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x58450c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000116c, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x584510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1109 | `0x584510` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x584510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x584510` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x584510` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x584510` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x584510` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x584510` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x584514` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1117 | `0x584514` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x584520` | **CALL** | `` | `(ram, 0x31eaf0, 8), (unique, 0x10000447, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1119 | `0x584520` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x584520` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x584520` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x584520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x584520` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x584520` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x584520` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x584520` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1127 | `0x584524` | **BRANCH** | `` | `(ram, 0x584544, 1)` | Unconditional jump to target address |
| 1128 | `0x584538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1129 | `0x584538` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x1000148d, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x58453c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 1131 | `0x58453c` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1132 | `0x584540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 1133 | `0x584540` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x584540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x584540` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x584540` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x584540` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x584540` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x584544` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a07, 8)` | Load value from memory address |
| 1140 | `0x584544` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1141 | `0x584544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x584544` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x584544` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x584544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x584544` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x584544` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x584544` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x584544` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x584548` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 1150 | `0x58454c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100015fd, 2)` | Sign-extend integer to a larger bit-width |
| 1151 | `0x58454c` | **CAST** | `(unique, 0x100015fd, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 1152 | `0x584554` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100015ff, 4)` | Signed integer less-than (<) |
| 1153 | `0x584554` | **CBRANCH** | `` | `(ram, 0x5844b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x584554` | **CAST** | `(unique, 0x100015ff, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1155 | `0x584558` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1156 | `0x584558` | **CBRANCH** | `` | `(ram, 0x584944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x584568` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1158 | `0x58456c` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1159 | `0x584574` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1160 | `0x58457c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x584580` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1162 | `0x584580` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x584580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x584580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x584580` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x584580` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x584580` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x584580` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x584580` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x584580` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x584580` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x584584` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 1173 | `0x584584` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 1174 | `0x584584` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 1175 | `0x584588` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1176 | `0x584588` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x40c0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1177 | `0x58458c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1178 | `0x584590` | **CBRANCH** | `` | `(ram, 0x584758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x584594` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10001603, 2)` | Sign-extend integer to a larger bit-width |
| 1180 | `0x584594` | **CAST** | `(unique, 0x10001603, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 1181 | `0x5845a0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10001605, 4)` | Signed integer less-than (<) |
| 1182 | `0x5845a0` | **CBRANCH** | `` | `(ram, 0x584758, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x5845a0` | **CAST** | `(unique, 0x10001605, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1184 | `0x5845a4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1185 | `0x5845a8` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5845a8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10001609, 2)` | Sign-extend integer to a larger bit-width |
| 1187 | `0x5845a8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000160b, 2)` | Sign-extend integer to a larger bit-width |
| 1188 | `0x5845a8` | **CAST** | `(unique, 0x10001609, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 1189 | `0x5845a8` | **CAST** | `(unique, 0x1000160b, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 1190 | `0x5845ac` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a27, 8)` | Load value from memory address |
| 1191 | `0x5845ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x5845ac` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x5845b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1194 | `0x5845b4` | **CBRANCH** | `` | `(ram, 0x5845cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x5845b8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 1196 | `0x5845bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000161d, 2)` | Sign-extend integer to a larger bit-width |
| 1197 | `0x5845bc` | **CAST** | `(unique, 0x1000161d, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 1198 | `0x5845c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x1000161f, 4)` | Signed integer less-than (<) |
| 1199 | `0x5845c4` | **CBRANCH** | `` | `(ram, 0x5845a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1200 | `0x5845c4` | **CAST** | `(unique, 0x1000161f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1201 | `0x5845cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 1202 | `0x5845cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5845cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5845cc` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5845cc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5845cc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5845cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x5845cc` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x5845d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1210 | `0x5845e0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1211 | `0x5845e0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1212 | `0x5845e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x5845e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 1214 | `0x5845e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5845e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5845e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5845e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5845e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5845e8` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5845e8` | **PTRADD** | `(unique, 0x1000117c, 8)` | `(unique, 0x10000a67, 8), (register, 0x4050, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x5845e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000117c, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5845ec` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1223 | `0x5845ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1225 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1226 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1227 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1228 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1229 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1230 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1231 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1232 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1233 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1234 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1235 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1236 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1237 | `0x5845ec` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1238 | `0x5845f4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1239 | `0x5845f4` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5845f4` | **PTRADD** | `(unique, 0x1000118c, 8)` | `(unique, 0x10000a97, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x5845f4` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x1000118c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x5845f8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1243 | `0x5845f8` | **PTRSUB** | `(unique, 0x10000aaf, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x5845f8` | **PTRADD** | `(unique, 0x1000119c, 8)` | `(unique, 0x10000aaf, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1245 | `0x5845f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000119c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x5845fc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000306, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1247 | `0x5845fc` | **CBRANCH** | `` | `(ram, 0x58461c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1248 | `0x5845fc` | **INT_AND** | `(unique, 0x10000306, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 2)` | Bitwise AND |
| 1249 | `0x584604` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1250 | `0x584604` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1251 | `0x584604` | **PTRSUB** | `(unique, 0x10000b17, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x584604` | **PTRSUB** | `(unique, 0x10000b2f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x584604` | **PTRADD** | `(unique, 0x100011ac, 8)` | `(unique, 0x10000b17, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1254 | `0x584604` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100011ac, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x584604` | **PTRADD** | `(unique, 0x100011bc, 8)` | `(unique, 0x10000b2f, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1256 | `0x584604` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100011bc, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x584608` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1258 | `0x584608` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1259 | `0x584608` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x584608` | **PTRSUB** | `(unique, 0x10000b5f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x584608` | **PTRADD** | `(unique, 0x100011cc, 8)` | `(unique, 0x10000b47, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x584608` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100011cc, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x584608` | **PTRADD** | `(unique, 0x100011dc, 8)` | `(unique, 0x10000b5f, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x584608` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100011dc, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x58460c` | **LOAD** | `(unique, 0x10000167, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1266 | `0x58460c` | **PTRSUB** | `(unique, 0x10000b77, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x58460c` | **PTRADD** | `(unique, 0x100011ec, 8)` | `(unique, 0x10000b77, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x58460c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ec, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x584610` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326ae0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (un...` | Direct function call |
| 1270 | `0x584610` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x584610` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x584610` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x584610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x584610` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x584610` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x584610` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x584614` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1278 | `0x584618` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1279 | `0x58461c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x58461c` | **MULTIEQUAL** | `(unique, 0x10000308, 2)` | `(unique, 0x4a700, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x58461c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x58461c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x58461c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x58461c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x58461c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x58461c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x58461c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x584620` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000030c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1289 | `0x584620` | **CBRANCH** | `` | `(ram, 0x58465c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x584620` | **INT_RIGHT** | `(unique, 0x1000030a, 2)` | `(unique, 0x10000308, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1291 | `0x584620` | **INT_AND** | `(unique, 0x1000030c, 2)` | `(unique, 0x1000030a, 2), (const, 0x1, 2)` | Bitwise AND |
| 1292 | `0x584620` | **COPY** | `(unique, 0x10001491, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1293 | `0x584624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d680, 8)` | Direct function call |
| 1294 | `0x584624` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x584624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x584624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x584624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x584624` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x584624` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x584624` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x584628` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1302 | `0x584628` | **CBRANCH** | `` | `(ram, 0x584658, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x584638` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1304 | `0x584640` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1305 | `0x58464c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1306 | `0x58464c` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x58464c` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(unique, 0x1000049f, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x58464c` | **PTRADD** | `(unique, 0x100011fc, 8)` | `(unique, 0x10001057, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x58464c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011fc, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x584650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 1311 | `0x584654` | **CBRANCH** | `` | `(ram, 0x58465c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x584658` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1313 | `0x58465c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1314 | `0x58465c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001491, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x58465c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x58465c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x58465c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x58465c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x58465c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x58465c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x58465c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x584668` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1323 | `0x58466c` | **INT_RIGHT** | `(unique, 0x1000030e, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1324 | `0x584674` | **INT_AND** | `(unique, 0x10000366, 2)` | `(unique, 0x1000030e, 2), (const, 0x10, 2)` | Bitwise AND |
| 1325 | `0x584678` | **INT_AND** | `(unique, 0x1000036e, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1326 | `0x584678` | **INT_AND** | `(unique, 0x1000036c, 2)` | `(unique, 0x1000030e, 2), (const, 0x8, 2)` | Bitwise AND |
| 1327 | `0x584678` | **INT_OR** | `(unique, 0x10000364, 2)` | `(unique, 0x1000036c, 2), (unique, 0x1000036e, 2)` | Bitwise OR |
| 1328 | `0x58467c` | **INT_OR** | `(unique, 0x1000035c, 2)` | `(unique, 0x10000364, 2), (unique, 0x10000366, 2)` | Bitwise OR |
| 1329 | `0x584680` | **INT_RIGHT** | `(unique, 0x1000028d, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1330 | `0x584684` | **INT_AND** | `(unique, 0x1000035e, 2)` | `(unique, 0x1000028d, 2), (const, 0x4, 2)` | Bitwise AND |
| 1331 | `0x584688` | **INT_OR** | `(unique, 0x10000354, 2)` | `(unique, 0x1000035c, 2), (unique, 0x1000035e, 2)` | Bitwise OR |
| 1332 | `0x58468c` | **INT_RIGHT** | `(unique, 0x10000310, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1333 | `0x584690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1334 | `0x584690` | **INT_XOR** | `(unique, 0x2c400, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Bitwise exclusive OR |
| 1335 | `0x584690` | **INT_AND** | `(unique, 0x2c600, 2)` | `(unique, 0x2c400, 2), (const, 0x11, 2)` | Bitwise AND |
| 1336 | `0x584694` | **INT_RIGHT** | `(unique, 0x1000028f, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1337 | `0x584698` | **INT_AND** | `(unique, 0x10000356, 2)` | `(unique, 0x10000310, 2), (const, 0x2, 2)` | Bitwise AND |
| 1338 | `0x58469c` | **INT_OR** | `(unique, 0x1000034c, 2)` | `(unique, 0x10000354, 2), (unique, 0x10000356, 2)` | Bitwise OR |
| 1339 | `0x5846a0` | **INT_AND** | `(unique, 0x1000034e, 2)` | `(unique, 0x1000028f, 2), (const, 0x40, 2)` | Bitwise AND |
| 1340 | `0x5846a4` | **INT_OR** | `(unique, 0x10000344, 2)` | `(unique, 0x1000034c, 2), (unique, 0x1000034e, 2)` | Bitwise OR |
| 1341 | `0x5846a8` | **INT_AND** | `(unique, 0x10000346, 2)` | `(unique, 0x1000028f, 2), (const, 0x80, 2)` | Bitwise AND |
| 1342 | `0x5846ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1343 | `0x5846ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x5846b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1345 | `0x5846b0` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x5846b0` | **PTRADD** | `(unique, 0x1000120c, 8)` | `(unique, 0x10000c0f, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x5846b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000120c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x5846b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1349 | `0x5846b4` | **PTRSUB** | `(unique, 0x10000c27, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x5846b4` | **PTRADD** | `(unique, 0x1000121c, 8)` | `(unique, 0x10000c27, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x5846b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000121c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x5846b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100013d1, 8)` | Load value from memory address |
| 1353 | `0x5846b8` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5846b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c3f, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x5846b8` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x5846bc` | **INT_OR** | `(unique, 0x10000340, 2)` | `(unique, 0x10000344, 2), (unique, 0x10000346, 2)` | Bitwise OR |
| 1357 | `0x5846c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1358 | `0x5846c0` | **PTRSUB** | `(unique, 0x10000c57, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x5846c0` | **PTRADD** | `(unique, 0x10001234, 8)` | `(unique, 0x10000c57, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1360 | `0x5846c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001234, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5846c4` | **INT_AND** | `(unique, 0x10000342, 2)` | `(unique, 0x1000028f, 2), (const, 0x100, 2)` | Bitwise AND |
| 1362 | `0x5846c8` | **INT_OR** | `(unique, 0x10000312, 2)` | `(unique, 0x10000340, 2), (unique, 0x10000342, 2)` | Bitwise OR |
| 1363 | `0x5846d4` | **INT_LEFT** | `(unique, 0x10000314, 2)` | `(unique, 0x10000316, 2), (const, 0x9, 4)` | Left bit shift |
| 1364 | `0x5846d4` | **INT_OR** | `(register, 0x4030, 2)` | `(unique, 0x10000312, 2), (unique, 0x10000314, 2)` | Bitwise OR |
| 1365 | `0x5846e0` | **CALL** | `` | `(ram, 0x31a240, 8), (unique, 0x1000044f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1366 | `0x5846e0` | **INT_ZEXT** | `(unique, 0x10000316, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x5846e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5846e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5846e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5846e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5846e0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5846e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5846e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x99e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5846e0` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x5846e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1376 | `0x5846e4` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x5846e4` | **PTRADD** | `(unique, 0x10001244, 8)` | `(unique, 0x10000c6f, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1378 | `0x5846e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001244, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x5846e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1380 | `0x5846e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x5846f8` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x10000457, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1382 | `0x5846f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5846f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5846f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5846f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5846f8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5846f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5846f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5846f8` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5846fc` | **LOAD** | `(unique, 0x10001411, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 1391 | `0x584700` | **PTRSUB** | `(unique, 0x10000c8f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x584700` | **PTRADD** | `(unique, 0x10001254, 8)` | `(unique, 0x10000c8f, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x584700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001254, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x584704` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000318, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1395 | `0x584704` | **CBRANCH** | `` | `(ram, 0x584714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x584704` | **INT_AND** | `(unique, 0x10000318, 1)` | `(unique, 0x10001411, 2), (const, 0x1, 2)` | Bitwise AND |
| 1397 | `0x58470c` | **CALL** | `` | `(ram, 0x31abb0, 8), (unique, 0x1000160d, 8), (unique, 0x23700, 8)` | Direct function call |
| 1398 | `0x58470c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x58470c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x58470c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x58470c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x58470c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x58470c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x58470c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x58470c` | **CAST** | `(unique, 0x1000160d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1406 | `0x584710` | **BRANCH** | `` | `(ram, 0x584724, 1)` | Unconditional jump to target address |
| 1407 | `0x584714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1408 | `0x584714` | **PTRSUB** | `(unique, 0x10000ca7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x584714` | **PTRADD** | `(unique, 0x10001264, 8)` | `(unique, 0x10000ca7, 8), (register, 0x40d0, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x584714` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(unique, 0x10001264, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x584714` | **PTRSUB** | `(unique, 0x100013d9, 8)` | `(unique, 0x1000126c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x584714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x58471c` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x58471c` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(unique, 0x10001413, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x58471c` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x58471c` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(unique, 0x10001423, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x58471c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1418 | `0x58471c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000141b, 8)` | Load value from memory address |
| 1419 | `0x58471c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000142b, 8)` | Load value from memory address |
| 1420 | `0x584724` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1421 | `0x584724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x584724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x584724` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x584724` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x584724` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x584724` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x584724` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x584724` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x584738` | **CALL** | `` | `(ram, 0x31b850, 8), (unique, 0x1000045f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1430 | `0x584738` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x584738` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x584738` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x584738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x584738` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x584738` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x584738` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x584738` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x584738` | **CAST** | `(unique, 0x10001615, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1439 | `0x58473c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1440 | `0x58473c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x58474c` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x10000467, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1442 | `0x58474c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x58474c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x58474c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x58474c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x58474c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x58474c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x58474c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x58474c` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x584750` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ccf, 8)` | Load value from memory address |
| 1451 | `0x584750` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1452 | `0x584750` | **PTRSUB** | `(unique, 0x10000ccf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x584754` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 1454 | `0x584758` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x584758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x584758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x584758` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 1458 | `0x584758` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (register, 0x4048, 2), (unique, 0x22f00, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x584758` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x584758` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x584758` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x584758` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x584758` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x58475c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 1465 | `0x584764` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10001623, 4)` | Signed integer less-than (<) |
| 1466 | `0x584764` | **CBRANCH** | `` | `(ram, 0x584580, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x584764` | **CAST** | `(unique, 0x10001623, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1468 | `0x58476c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1469 | `0x58476c` | **CBRANCH** | `` | `(ram, 0x584944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x584784` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1471 | `0x584788` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x58478c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1473 | `0x584798` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1474 | `0x584798` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x584798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x584798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x584798` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x584798` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x584798` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x584798` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x584798` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x584798` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x58479c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10001627, 2)` | Sign-extend integer to a larger bit-width |
| 1484 | `0x58479c` | **CAST** | `(unique, 0x10001627, 2)` | `(register, 0x40a0, 2)` | Type cast without changing bit representation |
| 1485 | `0x5847a0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ce7, 8)` | Load value from memory address |
| 1486 | `0x5847a0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 1487 | `0x5847a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1488 | `0x5847a0` | **PTRSUB** | `(unique, 0x10000ce7, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x5847a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 1490 | `0x5847a8` | **CBRANCH** | `` | `(ram, 0x584934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x5847b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1492 | `0x5847b0` | **PTRSUB** | `(unique, 0x10000cff, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x5847b0` | **PTRADD** | `(unique, 0x1000127c, 8)` | `(unique, 0x10000cff, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x5847b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000127c, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x5847b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1496 | `0x5847b4` | **CBRANCH** | `` | `(ram, 0x584934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x5847d8` | **BOOL_AND** | `(unique, 0x31300, 1)` | `(unique, 0x10000386, 1), (unique, 0x10000387, 1)` | Boolean AND |
| 1498 | `0x5847d8` | **CBRANCH** | `` | `(ram, 0x5847e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1499 | `0x5847d8` | **INT_EQUAL** | `(unique, 0x10000386, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1500 | `0x5847d8` | **INT_EQUAL** | `(unique, 0x10000387, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1501 | `0x5847dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1502 | `0x5847e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1503 | `0x5847e0` | **CBRANCH** | `` | `(ram, 0x584854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x5847ec` | **LOAD** | `(unique, 0x10001433, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1505 | `0x5847ec` | **PTRSUB** | `(unique, 0x10000d47, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x5847ec` | **PTRADD** | `(unique, 0x1000128c, 8)` | `(unique, 0x10000d47, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1507 | `0x5847ec` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000128c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x5847ec` | **SUBPIECE** | `(unique, 0x49f00, 1)` | `(unique, 0x10001433, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1509 | `0x5847f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1510 | `0x5847f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5847f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1512 | `0x5847f4` | **CBRANCH** | `` | `(ram, 0x58481c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x5847f4` | **INT_RIGHT** | `(unique, 0x1000031a, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1514 | `0x5847f4` | **INT_AND** | `(unique, 0x1000031b, 1)` | `(unique, 0x1000031a, 1), (const, 0x1, 1)` | Bitwise AND |
| 1515 | `0x584808` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x1000046f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1516 | `0x584808` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x584808` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x584808` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x584808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x584808` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x584808` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x584808` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x584808` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x58480c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1525 | `0x58480c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x584810` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1527 | `0x584818` | **BRANCH** | `` | `(ram, 0x5848e4, 1)` | Unconditional jump to target address |
| 1528 | `0x58481c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1529 | `0x58481c` | **PTRSUB** | `(unique, 0x10000d6f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x58481c` | **PTRADD** | `(unique, 0x1000129c, 8)` | `(unique, 0x10000d6f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1531 | `0x58481c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000129c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x58482c` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x10000477, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1533 | `0x58482c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x58482c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x58482c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x58482c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x58482c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x58482c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x58482c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x58482c` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x584830` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1542 | `0x584830` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x584834` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1544 | `0x584834` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1545 | `0x584838` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1546 | `0x584838` | **PTRSUB** | `(unique, 0x10000d8f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x584838` | **PTRADD** | `(unique, 0x100012ac, 8)` | `(unique, 0x10000d8f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1548 | `0x584838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012ac, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x58483c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1550 | `0x58483c` | **CBRANCH** | `` | `(ram, 0x58489c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1551 | `0x58483c` | **INT_AND** | `(unique, 0x1000031c, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1552 | `0x584844` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1553 | `0x584844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1554 | `0x584844` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x584844` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x584844` | **PTRADD** | `(unique, 0x100012bc, 8)` | `(unique, 0x10000df7, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1557 | `0x584844` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012bc, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x584844` | **PTRADD** | `(unique, 0x100012cc, 8)` | `(unique, 0x10000e0f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x584844` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012cc, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x584848` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1561 | `0x584848` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1562 | `0x584848` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x584848` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x584848` | **PTRADD** | `(unique, 0x100012dc, 8)` | `(unique, 0x10000e27, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x584848` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012dc, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x584848` | **PTRADD** | `(unique, 0x100012ec, 8)` | `(unique, 0x10000e3f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x584848` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100012ec, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x58484c` | **LOAD** | `(unique, 0x1000016b, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1569 | `0x58484c` | **SUBPIECE** | `(register, 0x5040, 2)` | `(unique, 0x1000016b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1570 | `0x58484c` | **SUBPIECE** | `(register, 0x5042, 2)` | `(unique, 0x10001435, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1571 | `0x58484c` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x58484c` | **PTRADD** | `(unique, 0x100012fc, 8)` | `(unique, 0x10000e57, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1573 | `0x58484c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012fc, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x58484c` | **INT_RIGHT** | `(unique, 0x10001435, 4)` | `(unique, 0x10001629, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1575 | `0x58484c` | **CAST** | `(unique, 0x10001629, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| 1576 | `0x584850` | **BRANCH** | `` | `(ram, 0x584890, 1)` | Unconditional jump to target address |
| 1577 | `0x584858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1578 | `0x584858` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x584858` | **PTRADD** | `(unique, 0x1000130c, 8)` | `(unique, 0x10000eef, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1580 | `0x584858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000130c, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x58485c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1582 | `0x58485c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x58486c` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x1000047f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1584 | `0x58486c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x58486c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x58486c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x58486c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x58486c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x58486c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x58486c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x58486c` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x584874` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1593 | `0x584874` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x584878` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1595 | `0x584878` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 1596 | `0x584878` | **PTRSUB** | `(unique, 0x10000f17, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x584878` | **PTRADD** | `(unique, 0x1000131c, 8)` | `(unique, 0x10000f17, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x584878` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000131c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x58487c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1600 | `0x58487c` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x58487c` | **PTRADD** | `(unique, 0x1000132c, 8)` | `(unique, 0x10000f2f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x58487c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000132c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x584880` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000031e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1604 | `0x584880` | **CBRANCH** | `` | `(ram, 0x58489c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x584880` | **INT_AND** | `(unique, 0x1000031e, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 2)` | Bitwise AND |
| 1606 | `0x584884` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1607 | `0x584884` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1608 | `0x584884` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x584884` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x584884` | **PTRADD** | `(unique, 0x1000133c, 8)` | `(unique, 0x10000f47, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x584884` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000133c, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x584884` | **PTRADD** | `(unique, 0x1000134c, 8)` | `(unique, 0x10000f5f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1613 | `0x584884` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000134c, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x584888` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1615 | `0x584888` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1616 | `0x584888` | **PTRSUB** | `(unique, 0x10000f77, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x584888` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x584888` | **PTRADD** | `(unique, 0x1000135c, 8)` | `(unique, 0x10000f77, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x584888` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000135c, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x584888` | **PTRADD** | `(unique, 0x1000136c, 8)` | `(unique, 0x10000f8f, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1621 | `0x584888` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000136c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x58488c` | **LOAD** | `(unique, 0x1000016f, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1623 | `0x58488c` | **SUBPIECE** | `(register, 0x5040, 2)` | `(unique, 0x1000016f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1624 | `0x58488c` | **SUBPIECE** | `(register, 0x5042, 2)` | `(unique, 0x10001439, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1625 | `0x58488c` | **PTRSUB** | `(unique, 0x10000fa7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x58488c` | **PTRADD** | `(unique, 0x1000137c, 8)` | `(unique, 0x10000fa7, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1627 | `0x58488c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000137c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x58488c` | **INT_RIGHT** | `(unique, 0x10001439, 4)` | `(unique, 0x1000162d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1629 | `0x58488c` | **CAST** | `(unique, 0x1000162d, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| 1630 | `0x584890` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326ae0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1631 | `0x584890` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x584890` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x584890` | **PIECE** | `(unique, 0x10000123, 4)` | `(register, 0x5042, 2), (register, 0x5040, 2)` | Concatenate two values into a larger one |
| 1634 | `0x584890` | **MULTIEQUAL** | `(register, 0x5040, 2)` | `(register, 0x5040, 2), (register, 0x5040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x584890` | **MULTIEQUAL** | `(register, 0x5042, 2)` | `(register, 0x5042, 2), (register, 0x5042, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x584890` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x584890` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x584890` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x584890` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x584890` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x584890` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x584890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x584890` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x584890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x584890` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x584890` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x584890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x584890` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x584890` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x584890` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x584890` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x584890` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x584890` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x584890` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x584890` | **CAST** | `(unique, 0x10001631, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| 1656 | `0x584894` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1657 | `0x584894` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1658 | `0x584898` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1659 | `0x58489c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x58489c` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(unique, 0x4a500, 2), (register, 0x40b0, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x58489c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x58489c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x58489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x58489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x58489c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x58489c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x58489c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x58489c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x58489c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5848a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1671 | `0x5848a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1672 | `0x5848a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1673 | `0x5848a0` | **CBRANCH** | `` | `(ram, 0x5848d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x5848a0` | **COPY** | `(unique, 0x10001495, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1675 | `0x5848a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d680, 8)` | Direct function call |
| 1676 | `0x5848a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5848a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5848a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5848a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5848a4` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5848a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5848a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5848a8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1684 | `0x5848a8` | **CBRANCH** | `` | `(ram, 0x5848d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1685 | `0x5848b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1686 | `0x5848bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 1687 | `0x5848c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1688 | `0x5848c8` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x5848c8` | **PTRSUB** | `(unique, 0x1000106f, 8)` | `(unique, 0x100004af, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1690 | `0x5848c8` | **PTRADD** | `(unique, 0x1000138c, 8)` | `(unique, 0x1000106f, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1691 | `0x5848c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000138c, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x5848cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 1693 | `0x5848d0` | **CBRANCH** | `` | `(ram, 0x5848d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x5848d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1695 | `0x5848d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1696 | `0x5848d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001495, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x5848d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5848d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x5848d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5848d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x5848d8` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5848d8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5848d8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5848e4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5848e4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(unique, 0x4a500, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5848e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5848e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5848e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5848e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5848e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5848e4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5848e4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x5848e4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5848e8` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x10000487, 8), (register, 0x4008, 2), (...` | Direct function call |
| 1715 | `0x5848e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5848e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5848e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5848e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5848e8` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5848e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5848e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5848e8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x5848ec` | **LOAD** | `(unique, 0x1000143d, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1724 | `0x5848f4` | **PTRSUB** | `(unique, 0x10000fe7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x5848f4` | **PTRADD** | `(unique, 0x1000139c, 8)` | `(unique, 0x10000fe7, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1726 | `0x5848f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000139c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x5848f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000320, 1), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1728 | `0x5848f8` | **CBRANCH** | `` | `(ram, 0x584908, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1729 | `0x5848f8` | **INT_AND** | `(unique, 0x10000320, 1)` | `(unique, 0x1000143d, 2), (const, 0x1, 2)` | Bitwise AND |
| 1730 | `0x584900` | **CALL** | `` | `(ram, 0x31abb0, 8), (unique, 0x10001635, 8), (unique, 0x23700, 8)` | Direct function call |
| 1731 | `0x584900` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x584900` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x584900` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x584900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x584900` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x584900` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x584900` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x584900` | **CAST** | `(unique, 0x10001635, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1739 | `0x584904` | **BRANCH** | `` | `(ram, 0x584918, 1)` | Unconditional jump to target address |
| 1740 | `0x584908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1741 | `0x584908` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x584908` | **PTRADD** | `(unique, 0x100013ac, 8)` | `(unique, 0x10000fff, 8), (register, 0x40b8, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 1743 | `0x584908` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(unique, 0x100013ac, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1744 | `0x584908` | **PTRSUB** | `(unique, 0x100013e9, 8)` | `(unique, 0x100013b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1745 | `0x584908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x584910` | **PTRSUB** | `(unique, 0x1000143f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x584910` | **PTRSUB** | `(unique, 0x10001447, 8)` | `(unique, 0x1000143f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x584910` | **PTRSUB** | `(unique, 0x1000144f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1749 | `0x584910` | **PTRSUB** | `(unique, 0x10001457, 8)` | `(unique, 0x1000144f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x584910` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1751 | `0x584910` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001447, 8)` | Load value from memory address |
| 1752 | `0x584910` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001457, 8)` | Load value from memory address |
| 1753 | `0x584918` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1754 | `0x584918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x584918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x584918` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x584918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x584918` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x584918` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x584918` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x584918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x58492c` | **CALL** | `` | `(ram, 0x31b850, 8), (unique, 0x1000048f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 1763 | `0x58492c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x58492c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x58492c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x58492c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x58492c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x58492c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x58492c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x58492c` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x58492c` | **CAST** | `(unique, 0x1000163d, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1772 | `0x584930` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000101f, 8)` | Load value from memory address |
| 1773 | `0x584930` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1774 | `0x584930` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x584934` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x584934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x584934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x584934` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 1779 | `0x584934` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x584934` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x584934` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x584934` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x584934` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x584938` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10001645, 2)` | Sign-extend integer to a larger bit-width |
| 1785 | `0x584938` | **CAST** | `(unique, 0x10001645, 2)` | `(unique, 0x22f00, 2)` | Type cast without changing bit representation |
| 1786 | `0x584940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10001647, 4)` | Signed integer less-than (<) |
| 1787 | `0x584940` | **CBRANCH** | `` | `(ram, 0x584798, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x584940` | **CAST** | `(unique, 0x10001647, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 1789 | `0x584944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x584944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x584944` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x584944` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x584944` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x584944` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x584944` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x58494c` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x10000497, 8)` | Direct function call |
| 1797 | `0x58494c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x58494c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x58494c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x58494c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x58494c` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x58494c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x58494c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x58494c` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x58494c` | **COPY** | `(unique, 0x1000146a, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 1806 | `0x58494c` | **COPY** | `(unique, 0x1000146c, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 1807 | `0x584958` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 1808 | `0x58496c` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x58496c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001027, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x58497c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x58497c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000164b, 8)` | Load value from memory address |
| 1812 | `0x58497c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x58497c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x58497c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x58497c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x58497c` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x58497c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x58497c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x58497c` | **CAST** | `(unique, 0x1000164b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1820 | `0x584980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1821 | `0x584980` | **CBRANCH** | `` | `(ram, 0x5849b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1822 | `0x584984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1823 | `0x584988` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1824 | `0x584988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001653, 8), (const, 0x1, 2)` | Store value to memory address |
| 1825 | `0x584988` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x584988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x584988` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x584988` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x584988` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x584988` | **CAST** | `(unique, 0x10001653, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1831 | `0x584994` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x1000165b, 1)` | Signed integer less-than (<) |
| 1832 | `0x584994` | **CBRANCH** | `` | `(ram, 0x5849b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1833 | `0x584994` | **CAST** | `(unique, 0x1000165b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1834 | `0x584998` | **CBRANCH** | `` | `(ram, 0x5849a4, 1), (unique, 0x100003cd, 1)` | Conditional branch based on boolean condition |
| 1835 | `0x584998` | **INT_EQUAL** | `(unique, 0x10000388, 1)` | `(unique, 0x1000146c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1836 | `0x584998` | **INT_EQUAL** | `(unique, 0x10000389, 1)` | `(unique, 0x1000146a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1837 | `0x584998` | **BOOL_AND** | `(unique, 0x100003cd, 1)` | `(unique, 0x10000388, 1), (unique, 0x10000389, 1)` | Boolean AND |
| 1838 | `0x58499c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1839 | `0x5849a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1840 | `0x5849a0` | **CBRANCH** | `` | `(ram, 0x5849ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1841 | `0x5849a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x5849a4` | **LOAD** | `(unique, 0x1000145f, 2)` | `(const, 0x1b1, 4), (unique, 0x1000165c, 8)` | Load value from memory address |
| 1843 | `0x5849a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000145f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1844 | `0x5849a4` | **CAST** | `(unique, 0x1000165c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1845 | `0x5849a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000323, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1846 | `0x5849a8` | **CBRANCH** | `` | `(ram, 0x5849b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1847 | `0x5849a8` | **INT_RIGHT** | `(unique, 0x10000322, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1848 | `0x5849a8` | **INT_AND** | `(unique, 0x10000323, 1)` | `(unique, 0x10000322, 1), (const, 0x1, 1)` | Bitwise AND |
| 1849 | `0x5849ac` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 1850 | `0x5849b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 1851 | `0x5849b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5849b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5849b0` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5849b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5849b0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5849b4` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1857 | `0x5849b4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5849b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x5849b4` | **MULTIEQUAL** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x5849b4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x5849b4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x5849b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1863 | `0x5849bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1864 | `0x5849bc` | **CBRANCH** | `` | `(ram, 0x58497c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1865 | `0x5849e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1866 | `0x5849e4` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1867 | `0x5849e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1868 | `0x5849e4` | **COPY** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4)` | Direct copy/assignment of a value |
| 1869 | `0x5849e4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 1870 | `0x5849e4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 1871 | `0x5849f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9ad4, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x5849f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1873 | `0x584a04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9ad8, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x584a08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9ad0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x584a0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1876 | `0x584a10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1877 | `0x584a10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000147d, 8), (unique, 0x10001485, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x584a10` | **COPY** | `(unique, 0x1000147d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1879 | `0x584a10` | **COPY** | `(unique, 0x10001485, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1880 | `0x584a18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1881 | `0x584a1c` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1882 | `0x584a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1883 | `0x584a20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x584a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x584a20` | **INDIRECT** | `(ram, 0xcdc560, 4)` | `(ram, 0xcdc560, 4), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x584a20` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x584a20` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x584a24` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x100003e6, 2), (unique, 0x100003ea, 2)` | Integer subtraction |
| 1889 | `0x584a24` | **SUBPIECE** | `(unique, 0x100003e6, 2)` | `(unique, 0x10001461, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1890 | `0x584a24` | **SUBPIECE** | `(unique, 0x100003ea, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1891 | `0x584a28` | **BRANCH** | `` | `(ram, 0x583efc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SDIV | Signed integer division |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT_XOR | Bitwise exclusive OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar18 | (register, 0x4040, 4) | ? | — | 8953 | 8954 | 1 |
| uVar18 | (register, 0x4040, 4) | ? | — | 538 | 8953 | 8415 |
| uVar18 | (register, 0x4040, 4) | ? | — | 319 | 8955 | 8636 |
| uVar18 | (register, 0x4040, 4) | ? | — | 8951 | 11835 | 2884 |
| uVar18 | (register, 0x4040, 4) | ? | — | 8951 | 8955 | 4 |
| uVar18 | (register, 0x4040, 4) | ? | — | 411 | 8951 | 8540 |
| uVar18 | (register, 0x4040, 4) | ? | — | 8953 | 11856 | 2903 |
| uVar18 | (register, 0x4040, 4) | ? | — | 585 | 8954 | 8369 |
| uVar18 | (register, 0x4040, 4) | ? | — | 9115 | 9116 | 1 |
| uVar18 | (register, 0x4040, 4) | ? | — | 9113 | 11889 | 2776 |
| uVar18 | (register, 0x4040, 4) | ? | — | 1408 | 11878 | 10470 |
| uVar18 | (register, 0x4040, 4) | ? | — | 1365 | 9111 | 7746 |
| uVar18 | (register, 0x4040, 4) | ? | — | 1498 | 11881 | 10383 |
| uVar18 | (register, 0x4040, 4) | ? | — | 1656 | 11890 | 10234 |
| uVar18 | (register, 0x4040, 4) | ? | — | 2519 | 9114 | 6595 |
| uVar18 | (register, 0x4040, 4) | ? | — | 9115 | 11898 | 2783 |
| uVar18 | (register, 0x4040, 4) | ? | — | 1828 | 9116 | 7288 |
| uVar18 | (register, 0x4040, 4) | ? | — | 2096 | 9287 | 7191 |
| uVar18 | (register, 0x4040, 4) | ? | — | 9284 | 9287 | 3 |
| uVar18 | (register, 0x4040, 4) | ? | — | 9285 | 9287 | 2 |
| uVar18 | (register, 0x4040, 4) | ? | — | 9286 | 9287 | 1 |
| uVar18 | (register, 0x4058, 4) | ? | — | 9053 | 11874 | 2821 |
| uVar18 | (register, 0x4058, 4) | ? | — | 9053 | 9054 | 1 |
| uVar18 | (register, 0x4058, 4) | ? | — | 1005 | 9053 | 8048 |
| uVar18 | (register, 0x4058, 4) | ? | — | 924 | 9054 | 8130 |
| sVar17 | (unique, 0x22f00, 2) | ? | — | 100 | 10556 | 10456 |
| sVar17 | (unique, 0x22f00, 2) | ? | — | 594 | 10591 | 9997 |
| sVar17 | (unique, 0x22f00, 2) | ? | — | 10612 | 10613 | 1 |
| sVar17 | (unique, 0x22f00, 2) | ? | — | 1637 | 10650 | 9013 |
| sVar17 | (unique, 0x4c900, 2) | ? | — | 1393 | 1428 | 35 |
| sVar17 | (unique, 0x79a00, 2) | ? | — | 2843 | 10572 | 7729 |
| sVar17 | (unique, 0x79a00, 2) | ? | — | 170 | 10707 | 10537 |
| sVar17 | (register, 0x4040, 2) | ? | — | 82 | 10556 | 10474 |
| sVar17 | (register, 0x4040, 2) | ? | — | 10555 | 10557 | 2 |
| sVar17 | (register, 0x4040, 2) | ? | — | 1119 | 10614 | 9495 |
| sVar17 | (register, 0x4040, 2) | ? | — | 10614 | 10615 | 1 |
| sVar17 | (register, 0x4040, 2) | ? | — | 989 | 10613 | 9624 |
| sVar17 | (register, 0x4040, 2) | ? | — | 10611 | 10616 | 5 |
| sVar17 | (register, 0x4040, 2) | ? | — | 10611 | 10614 | 3 |
| sVar17 | (register, 0x4050, 2) | ? | — | 10649 | 11779 | 1130 |
| sVar17 | (register, 0x4050, 2) | ? | — | 10649 | 10652 | 3 |
| sVar17 | (register, 0x4058, 2) | ? | — | 10590 | 11772 | 1182 |
| sVar17 | (register, 0x4058, 2) | ? | — | 10590 | 10593 | 3 |
| sVar17 | (register, 0x40b8, 2) | ? | — | 442 | 10572 | 10130 |
| sVar17 | (register, 0x40b8, 2) | ? | — | 10572 | 10707 | 135 |
| sVar17 | (register, 0x40b8, 2) | ? | — | 10706 | 10707 | 1 |
| UVar16 | (unique, 0x47c00, 4) | ? | — | 2069 | 9267 | 7198 |
| UVar16 | (unique, 0x47c00, 4) | ? | — | 2199 | 9267 | 7068 |
| UVar16 | (unique, 0x48f00, 4) | ? | — | 166 | 10712 | 10546 |
| UVar16 | (unique, 0x48f00, 4) | ? | — | 2837 | 10703 | 7866 |
| UVar16 | (register, 0x4008, 4) | ? | — | 2084 | 9267 | 7183 |
| ClientHandle | (unique, 0x4a500, 2) | ? | — | 1776 | 9239 | 7463 |
| ClientHandle | (unique, 0x4a500, 2) | ? | — | 2032 | 9244 | 7212 |
| ClientHandle | (unique, 0x4a500, 2) | ? | — | 2170 | 9244 | 7074 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 1788 | 9239 | 7451 |
| ClientHandle | (register, 0x40b0, 2) | ? | — | 9239 | 9242 | 3 |
| ClientHandle | (register, 0x40b0, 2) | ? | — | 9242 | 9244 | 2 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 747 | 11345 | 10598 |
| TimeOldDistanceUpdated | (unique, 0x48000, 4) | ? | — | 2072 | 9272 | 7200 |
| TimeOldDistanceUpdated | (unique, 0x48000, 4) | ? | — | 2202 | 9272 | 7070 |
| TimeOldDistanceUpdated | (register, 0x4000, 4) | ? | — | 2084 | 9272 | 7188 |
| bVar14 | (unique, 0x10001469, 1) | ? | — | 9410 | 11816 | 2406 |
| bVar14 | (unique, 0x1000146a, 1) | ? | — | 9414 | 11817 | 2403 |
| bVar14 | (register, 0x108, 1) | ? | — | 1463 | 1469 | 6 |
| bVar14 | (register, 0x4000, 1) | ? | — | 2327 | 2330 | 3 |
| bVar14 | (register, 0x4000, 1) | ? | — | 2102 | 2105 | 3 |
| bVar13 | (unique, 0x1000146b, 1) | ? | — | 9409 | 11818 | 2409 |
| bVar13 | (unique, 0x1000146c, 1) | ? | — | 9413 | 11819 | 2406 |
| uVar12 | (unique, 0x10001465, 4) | ? | — | 174 | 11815 | 11641 |
| uVar11 | (unique, 0x10001461, 4) | ? | — | 10701 | 11814 | 1113 |
| sVar10 | (unique, 0x4bb00, 2) | ? | — | 2710 | 8971 | 6261 |
| sVar10 | (unique, 0x4bb00, 2) | ? | — | 2627 | 8971 | 6344 |
| sVar10 | (unique, 0x4bb00, 2) | ? | — | 2736 | 8971 | 6235 |
| sVar10 | (unique, 0x4c900, 2) | ? | — | 955 | 1002 | 47 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 675 | 676 | 1 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 2311 | 9346 | 7035 |
| uVar9 | (unique, 0x4a500, 2) | ? | — | 2365 | 10666 | 8301 |
| uVar9 | (unique, 0x4a700, 2) | ? | — | 2261 | 9346 | 7085 |
| uVar9 | (unique, 0x10000308, 2) | ? | — | 9346 | 9347 | 1 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 9368 | 11240 | 1872 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 672 | 11240 | 10568 |
| uVar8 | (unique, 0x4a500, 2) | ? | — | 739 | 11240 | 10501 |
| uVar8 | (unique, 0x1000028f, 2) | ? | — | 2423 | 9191 | 6768 |
| pUVar7 | (unique, 0x3b500, 8) | ? | — | 2837 | 3947 | 1110 |
| pUVar7 | (unique, 0x1000147d, 8) | ? | — | 3947 | 11822 | 7875 |
| pUVar7 | (unique, 0x10001485, 8) | ? | — | 3947 | 11823 | 7876 |
| pRVar6 | (unique, 0x3b500, 8) | ? | — | 3942 | 9367 | 5425 |
| pRVar6 | (unique, 0x1000146d, 8) | ? | — | 3942 | 11820 | 7878 |
| pRVar6 | (unique, 0x10001475, 8) | ? | — | 3942 | 11821 | 7879 |
| psVar5 | (unique, 0x24100, 8) | ? | — | 2736 | 11840 | 9104 |
| psVar5 | (unique, 0x24100, 8) | ? | — | 2627 | 11847 | 9220 |
| local_a0 | (unique, 0x100003fb, 8) | ? | — | 9422 | 10715 | 1293 |
| local_a0 | (register, 0x4040, 8) | ? | — | 9444 | 11810 | 2366 |
| local_a0 | (register, 0x4040, 8) | ? | — | 9450 | 11800 | 2350 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9416 | 11764 | 2348 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9416 | 9417 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9417 | 9418 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9418 | 9469 | 51 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9419 | 9469 | 50 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9419 | 9467 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9467 | 9469 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9466 | 9468 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9420 | 9466 | 46 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9420 | 9465 | 45 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9464 | 9466 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9421 | 10715 | 1294 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9421 | 10715 | 1294 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9422 | 9462 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9460 | 9464 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9423 | 9460 | 37 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9423 | 9424 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9424 | 9425 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9425 | 9458 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9458 | 9459 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9452 | 9460 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9426 | 9457 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9426 | 9456 | 30 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9452 | 9457 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9427 | 9455 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9427 | 9454 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9428 | 9454 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9428 | 9451 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9429 | 9451 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9429 | 9430 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9430 | 9431 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9431 | 9450 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9432 | 9450 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9432 | 9433 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9433 | 9449 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9449 | 9455 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9434 | 9453 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9438 | 9445 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9435 | 9448 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9434 | 9448 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9436 | 9447 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9436 | 9448 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9437 | 9447 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9437 | 9446 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9445 | 9446 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9439 | 9445 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9439 | 9440 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9440 | 9444 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9441 | 9444 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9441 | 9443 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9443 | 9453 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9442 | 9452 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 9442 | 9442 | 0 |
| pUVar34 | (unique, 0x23700, 8) | ? | — | 6713 | 11654 | 4941 |
| pUVar34 | (unique, 0x23700, 8) | ? | — | 6713 | 11350 | 4637 |
| pUVar34 | (unique, 0x23700, 8) | ? | — | 6671 | 11657 | 4986 |
| pUVar34 | (unique, 0x23700, 8) | ? | — | 6671 | 11362 | 4691 |
| pUVar34 | (register, 0x40a0, 8) | ? | — | 811 | 11362 | 10551 |
| pUVar34 | (register, 0x40b0, 8) | ? | — | 672 | 11350 | 10678 |
| pUVar34 | (register, 0x40c0, 8) | ? | — | 1790 | 6728 | 4938 |
| pUVar34 | (register, 0x40c0, 8) | ? | — | 6726 | 6728 | 2 |
| pUVar34 | (register, 0x40c0, 8) | ? | — | 1756 | 11713 | 9957 |
| pUVar34 | (register, 0x40c0, 8) | ? | — | 2086 | 6727 | 4641 |
| pUVar34 | (register, 0x40c0, 8) | ? | — | 2173 | 11731 | 9558 |
| pUVar34 | (register, 0x40e0, 8) | ? | — | 2261 | 11681 | 9420 |
| pIVar33 | (unique, 0x23700, 8) | ? | — | 6674 | 11653 | 4979 |
| pIVar33 | (unique, 0x23700, 8) | ? | — | 6674 | 11332 | 4658 |
| pIVar33 | (register, 0x40a0, 8) | ? | — | 630 | 11332 | 10702 |
| sVar32 | (unique, 0x23d00, 2) | ? | — | 2716 | 10586 | 7870 |
| sVar32 | (unique, 0x6bf00, 2) | ? | — | 2710 | 10696 | 7986 |
| sVar32 | (unique, 0x6bf00, 2) | ? | — | 10694 | 10696 | 2 |
| sVar32 | (unique, 0x6bf00, 2) | ? | — | 10695 | 10696 | 1 |
| sVar32 | (register, 0x4088, 2) | ? | — | 2722 | 10586 | 7864 |
| sVar32 | (register, 0x4088, 2) | ? | — | 10584 | 10586 | 2 |
| iVar31 | (unique, 0x23d00, 4) | ? | — | 1101 | 9063 | 7962 |
| iVar31 | (unique, 0x7cb00, 4) | ? | — | 1147 | 9063 | 7916 |
| iVar31 | (unique, 0x7cb00, 4) | ? | — | 1165 | 9071 | 7906 |
| iVar31 | (unique, 0x7cb00, 4) | ? | — | 1254 | 9071 | 7817 |
| iVar31 | (register, 0x4068, 4) | ? | — | 4270 | 9063 | 4793 |
| iVar31 | (register, 0x4068, 4) | ? | — | 1277 | 9070 | 7793 |
| iVar31 | (register, 0x4068, 4) | ? | — | 4271 | 9071 | 4800 |
| iVar31 | (register, 0x4080, 4) | ? | — | 2672 | 4200 | 1528 |
| ptVar30 | (unique, 0x10000413, 8) | ? | — | 10720 | 11421 | 701 |
| ptVar30 | (register, 0x4040, 8) | ? | — | 2219 | 11449 | 9230 |
| ptVar30 | (register, 0x4070, 8) | ? | — | 1284 | 10720 | 9436 |
| ptVar30 | (register, 0x4070, 8) | ? | — | 1323 | 10720 | 9397 |
| iVar29 | (unique, 0x78c00, 4) | ? | — | 1271 | 4316 | 3045 |
| iVar29 | (unique, 0x78c00, 4) | ? | — | 1306 | 4317 | 3011 |
| iVar29 | (register, 0x4070, 4) | ? | — | 2693 | 6349 | 3656 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 294 | 5767 | 5473 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 513 | 5870 | 5357 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 1347 | 5856 | 4509 |
| lVar28 | (register, 0x4040, 8) | ? | — | 271 | 5767 | 5496 |
| lVar28 | (register, 0x4040, 8) | ? | — | 228 | 5767 | 5539 |
| lVar28 | (register, 0x4048, 8) | ? | — | 344 | 11648 | 11304 |
| lVar28 | (register, 0x4048, 8) | ? | — | 513 | 11320 | 10807 |
| lVar28 | (register, 0x4048, 8) | ? | — | 451 | 5870 | 5419 |
| lVar28 | (register, 0x4048, 8) | ? | — | 1347 | 11670 | 10323 |
| lVar28 | (register, 0x4048, 8) | ? | — | 1032 | 5856 | 4824 |
| lVar28 | (register, 0x4048, 8) | ? | — | 1935 | 5854 | 3919 |
| lVar28 | (register, 0x4048, 8) | ? | — | 1862 | 5854 | 3992 |
| lVar28 | (register, 0x4048, 8) | ? | — | 1935 | 5854 | 3919 |
| lVar28 | (register, 0x4060, 8) | ? | — | 82 | 11270 | 11188 |
| lVar28 | (register, 0x4068, 8) | ? | — | 989 | 11372 | 10383 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 647 | 6702 | 6055 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 618 | 6702 | 6084 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 647 | 6702 | 6055 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 912 | 6699 | 5787 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 804 | 6699 | 5895 |
| lVar28 | (register, 0x40a8, 8) | ? | — | 912 | 6699 | 5787 |
| lVar28 | (register, 0x40b8, 8) | ? | — | 787 | 6719 | 5932 |
| lVar28 | (register, 0x40b8, 8) | ? | — | 664 | 6719 | 6055 |
| lVar28 | (register, 0x40b8, 8) | ? | — | 787 | 6719 | 5932 |
| lVar28 | (register, 0x40b8, 8) | ? | — | 1698 | 11748 | 10050 |
| local_90 | (unique, 0x10000407, 4) | ? | — | 9530 | 10717 | 1187 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9524 | 9524 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9524 | 9525 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9525 | 9526 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9526 | 9577 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9527 | 9577 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9527 | 9575 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9575 | 9577 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9574 | 9576 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9528 | 9574 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9528 | 9573 | 45 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9572 | 9574 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9529 | 10717 | 1188 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9529 | 10717 | 1188 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9530 | 9570 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9568 | 9572 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9531 | 9568 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 863 | 9532 | 8669 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9532 | 9533 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9533 | 9566 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9566 | 9567 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 9567 | 9568 | 1 |
| uVar27 | (unique, 0x7cb00, 4) | ? | — | 1442 | 11877 | 10435 |
| uVar27 | (unique, 0x1000148d, 4) | ? | — | 9120 | 11824 | 2704 |
| uVar27 | (register, 0x4058, 4) | ? | — | 1437 | 9120 | 7683 |
| uVar27 | (register, 0x4058, 4) | ? | — | 9117 | 9118 | 1 |
| uVar27 | (register, 0x4068, 4) | ? | — | 4278 | 9120 | 4842 |
| pCVar26 | (register, 0x4048, 8) | ? | — | 1386 | 11431 | 10045 |
| pCVar26 | (register, 0x4050, 8) | ? | — | 336 | 11301 | 10965 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 684 | 11341 | 10657 |
| pBVar24 | (unique, 0x23700, 8) | ? | — | 5874 | 11647 | 5773 |
| pBVar24 | (unique, 0x23700, 8) | ? | — | 5874 | 11289 | 5415 |
| pBVar24 | (register, 0x4048, 8) | ? | — | 256 | 11289 | 11033 |
| sVar23 | (unique, 0x22f00, 2) | ? | — | 1014 | 10607 | 9593 |
| sVar23 | (unique, 0x4a500, 2) | ? | — | 2699 | 8972 | 6273 |
| sVar23 | (unique, 0x4a500, 2) | ? | — | 2633 | 8972 | 6339 |
| sVar23 | (unique, 0x4a500, 2) | ? | — | 2742 | 8972 | 6230 |
| sVar23 | (unique, 0x4c900, 2) | ? | — | 2250 | 11795 | 9545 |
| sVar23 | (unique, 0x7c400, 2) | ? | — | 1125 | 10623 | 9498 |
| sVar23 | (unique, 0x7c800, 2) | ? | — | 1119 | 10623 | 9504 |
| sVar23 | (unique, 0x7c800, 2) | ? | — | 1144 | 10623 | 9479 |
| sVar23 | (unique, 0x7c800, 2) | ? | — | 1286 | 11241 | 9955 |
| sVar23 | (unique, 0x7c800, 2) | ? | — | 4316 | 11241 | 6925 |
| sVar23 | (unique, 0x7c800, 2) | ? | — | 4317 | 11241 | 6924 |
| sVar23 | (register, 0x4048, 2) | ? | — | 950 | 10607 | 9657 |
| sVar23 | (register, 0x4048, 2) | ? | — | 10606 | 10608 | 2 |
| sVar23 | (register, 0x4068, 2) | ? | — | 1165 | 10623 | 9458 |
| UVar22 | (unique, 0x22f00, 2) | ? | — | 10564 | 11834 | 1270 |
| UVar22 | (unique, 0x22f00, 2) | ? | — | 10640 | 11880 | 1240 |
| UVar22 | (unique, 0x22f00, 2) | ? | — | 10655 | 11888 | 1233 |
| UVar22 | (unique, 0x22f00, 2) | ? | — | 10658 | 10659 | 1 |
| UVar22 | (unique, 0x22f00, 2) | ? | — | 10669 | 11897 | 1228 |
| UVar22 | (register, 0x4048, 2) | ? | — | 408 | 11833 | 11425 |
| UVar22 | (register, 0x4048, 2) | ? | — | 10564 | 10567 | 3 |
| UVar22 | (register, 0x4048, 2) | ? | — | 2462 | 11885 | 9423 |
| UVar22 | (register, 0x4048, 2) | ? | — | 10654 | 11882 | 1228 |
| UVar22 | (register, 0x4048, 2) | ? | — | 10654 | 10660 | 6 |
| UVar22 | (register, 0x4048, 2) | ? | — | 10654 | 10659 | 5 |
| UVar22 | (register, 0x4050, 2) | ? | — | 1494 | 11879 | 10385 |
| UVar22 | (register, 0x4050, 2) | ? | — | 10640 | 10643 | 3 |
| UVar22 | (register, 0x40a0, 2) | ? | — | 1774 | 11891 | 10117 |
| UVar22 | (register, 0x40a0, 2) | ? | — | 10669 | 10671 | 2 |
| BVar21 | (unique, 0x0, 1) | ? | — | 8922 | 8924 | 2 |
| BVar21 | (register, 0x4048, 1) | ? | — | 178 | 8922 | 8744 |
| BVar21 | (register, 0x4048, 1) | ? | — | 8922 | 8925 | 3 |
| pUVar20 | (unique, 0x23700, 8) | ? | — | 5959 | 11652 | 5693 |
| pUVar20 | (unique, 0x23700, 8) | ? | — | 530 | 5959 | 5429 |
| pUVar20 | (unique, 0x23700, 8) | ? | — | 5747 | 11751 | 6004 |
| pUVar20 | (unique, 0x23700, 8) | ? | — | 1939 | 5747 | 3808 |
| pUVar20 | (register, 0x4040, 8) | ? | — | 1884 | 5747 | 3863 |
| pUVar20 | (register, 0x4050, 8) | ? | — | 495 | 5959 | 5464 |
| pCVar19 | (register, 0x4040, 8) | ? | — | 688 | 11343 | 10655 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2084 | 9263 | 7179 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2063 | 9263 | 7200 |
| fVar40 | (register, 0x5000, 4) | ? | — | 2193 | 9263 | 7070 |
| fVar40 | (register, 0x5100, 4) | ? | — | 853 | 886 | 33 |
| uVar39 | (register, 0x5042, 2) | ? | — | 7514 | 7632 | 118 |
| uVar39 | (register, 0x5042, 2) | ? | — | 7541 | 7632 | 91 |
| uVar39 | (register, 0x5042, 2) | ? | — | 7543 | 7632 | 89 |
| uVar38 | (register, 0x5040, 2) | ? | — | 7514 | 7575 | 61 |
| uVar38 | (register, 0x5040, 2) | ? | — | 7540 | 7575 | 35 |
| uVar38 | (register, 0x5040, 2) | ? | — | 7542 | 7575 | 33 |
| fNewDistance | (register, 0x5020, 4) | ? | — | 2084 | 7233 | 5149 |
| fNewDistance | (register, 0x5020, 4) | ? | — | 2057 | 7233 | 5176 |
| fNewDistance | (register, 0x5020, 4) | ? | — | 2187 | 7233 | 5046 |
| fVar37 | (unique, 0x1000014b, 4) | ? | — | 2670 | 9324 | 6654 |
| fVar37 | (unique, 0x10000157, 4) | ? | — | 2779 | 9324 | 6545 |
| fVar37 | (unique, 0x100002e9, 4) | ? | — | 2672 | 9324 | 6652 |
| fVar37 | (register, 0x5000, 4) | ? | — | 905 | 9033 | 8128 |
| fVar37 | (register, 0x5000, 4) | ? | — | 893 | 9033 | 8140 |
| fVar37 | (register, 0x5000, 4) | ? | — | 2591 | 9033 | 6442 |
| fVar37 | (register, 0x5000, 4) | ? | — | 892 | 893 | 1 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1788 | 9249 | 7461 |
| fVar37 | (register, 0x5000, 4) | ? | — | 6919 | 9249 | 2330 |
| fVar37 | (register, 0x5000, 4) | ? | — | 2138 | 9249 | 7111 |
| fVar37 | (register, 0x5100, 4) | ? | — | 2376 | 9162 | 6786 |
| fVar37 | (register, 0x5100, 4) | ? | — | 2264 | 9162 | 6898 |
| fVar37 | (register, 0x5100, 4) | ? | — | 2313 | 9162 | 6849 |
| fVar37 | (register, 0x5160, 4) | ? | — | 2088 | 9257 | 7169 |
| fVar37 | (register, 0x5160, 4) | ? | — | 2138 | 9256 | 7118 |
| fVar37 | (register, 0x5160, 4) | ? | — | 2038 | 9257 | 7219 |
| fVar37 | (register, 0x5160, 4) | ? | — | 2088 | 9256 | 7168 |
| fVar37 | (register, 0x5160, 4) | ? | — | 2176 | 9257 | 7081 |
| fVar36 | (unique, 0x1000016b, 4) | ? | — | 2077 | 11892 | 9815 |
| fVar36 | (unique, 0x1000016f, 4) | ? | — | 2207 | 11893 | 9686 |
| fVar36 | (unique, 0x10001491, 4) | ? | — | 9148 | 11825 | 2677 |
| fVar36 | (unique, 0x10001495, 4) | ? | — | 9232 | 11826 | 2594 |
| fVar36 | (register, 0x5000, 4) | ? | — | 878 | 886 | 8 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2309 | 2313 | 4 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2376 | 9148 | 6772 |
| fVar36 | (register, 0x5000, 4) | ? | — | 9148 | 9149 | 1 |
| fVar36 | (register, 0x5000, 4) | ? | — | 9147 | 9148 | 1 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2084 | 2088 | 4 |
| fVar36 | (register, 0x5000, 4) | ? | — | 2138 | 9232 | 7094 |
| fVar36 | (register, 0x5000, 4) | ? | — | 9232 | 9233 | 1 |
| fVar36 | (register, 0x5000, 4) | ? | — | 9231 | 9232 | 1 |
| pptVar35 | (register, 0x40b0, 8) | ? | — | 1122 | 11374 | 10252 |
| this | (register, 0x4000, 8) | ? | — | 11268 | 11635 | 367 |
| pBVar4 | (unique, 0x24100, 8) | ? | — | 1742 | 11309 | 9567 |
| ppIVar3 | (unique, 0x24100, 8) | ? | — | 189 | 11277 | 11088 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2495 | 11798 | 9303 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1814 | 11808 | 9994 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 1437 | 11824 | 10387 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar18 | (register, 0x4040, 4) | 0x584170 | MULTIEQUAL@0x584190 |
| uVar18 | (register, 0x4040, 4) | 0x584028 | INT_NOTEQUAL@0x58415c, MULTIEQUAL@0x584170 |
| uVar18 | (register, 0x4040, 4) | 0x584018 | MULTIEQUAL@0x583fc8, CAST@0x584024, MULTIEQUAL@0x584028 |
| uVar18 | (register, 0x4040, 4) | 0x583fc8 | MULTIEQUAL@0x584018, MULTIEQUAL@0x584018 |
| uVar18 | (register, 0x4040, 4) | 0x584190 | MULTIEQUAL@0x584170, CAST@0x58419c |
| uVar18 | (register, 0x4040, 4) | 0x584798 | MULTIEQUAL@0x584934, MULTIEQUAL@0x584934 |
| uVar18 | (register, 0x4040, 4) | 0x584580 | CAST@0x5845a0, CAST@0x5845c4, MULTIEQUAL@0x584758, MULTIEQUAL@0x584758, MULTIEQUAL@0x58... |
| uVar18 | (register, 0x4040, 4) | 0x5844b8 | INT_NOTEQUAL@0x5844d0, INT_EQUAL@0x5844ac, CAST@0x5844fc, INT_NOTEQUAL@0x584500 |
| uVar18 | (register, 0x4040, 4) | 0x584758 | MULTIEQUAL@0x584580, CAST@0x584764, INT_NOTEQUAL@0x58476c, MULTIEQUAL@0x584798 |
| uVar18 | (register, 0x4040, 4) | 0x584934 | MULTIEQUAL@0x584798, CAST@0x584940 |
| uVar18 | (register, 0x4040, 4) | 0x58489c | INT_RIGHT@0x5848a0 |
| uVar18 | (register, 0x4058, 4) | 0x58434c | MULTIEQUAL@0x584314, CAST@0x584358 |
| uVar18 | (register, 0x4058, 4) | 0x584314 | MULTIEQUAL@0x58434c, MULTIEQUAL@0x58434c |
| sVar17 | (register, 0x4040, 2) | 0x583e68 | INT_SEXT@0x583e6c, INT_ADD@0x583e70 |
| sVar17 | (register, 0x4040, 2) | 0x58436c | INT_SLESSEQUAL@0x5843bc, INT_SEXT@0x5843e0, INT_SEXT@0x5843ec, INT_SEXT@0x58442c |
| sVar17 | (register, 0x4040, 2) | 0x584314 | INT_SEXT@0x58433c, INT_ADD@0x584340, MULTIEQUAL@0x58434c, MULTIEQUAL@0x58434c |
| sVar17 | (register, 0x4040, 2) | 0x58434c | MULTIEQUAL@0x584314, MULTIEQUAL@0x58436c |
| sVar17 | (register, 0x4050, 2) | 0x584580 | INT_SEXT@0x584584, INT_SEXT@0x584584, INT_SEXT@0x584584, INT_ADD@0x584758 |
| sVar17 | (register, 0x4058, 2) | 0x584170 | INT_SEXT@0x584174, INT_SEXT@0x584174, INT_ADD@0x584190 |
| sVar17 | (register, 0x40b8, 2) | 0x583efc | INT_SEXT@0x584034 |
| sVar17 | (register, 0x40b8, 2) | 0x583ef4 | MULTIEQUAL@0x583efc |
| UVar16 | (register, 0x4008, 4) | 0x584890 | CALL@0x584890 |
| ClientHandle | (register, 0x4008, 2) | 0x5848e4 | CALL@0x5848e8 |
| ClientHandle | (register, 0x40b0, 2) | 0x58489c | MULTIEQUAL@0x5848e4 |
| ClientHandle | (register, 0x40b0, 2) | 0x584890 | MULTIEQUAL@0x58489c |
| TimeOldDistanceUpdated | (register, 0x4000, 4) | 0x584890 | CALL@0x584890 |
| sVar10 | (unique, 0x4bb00, 2) | 0x5840fc | INT_SEXT@0x584100, INT_SEXT@0x584110, INT_MULT@0x584120 |
| uVar9 | (unique, 0x10000308, 2) | 0x58461c | INT_RIGHT@0x584620 |
| uVar8 | (unique, 0x4a500, 2) | 0x58422c | INT_RIGHT@0x58422c |
| pUVar7 | (unique, 0x3b500, 8) | 0x584a10 | LOAD@0x584a18 |
| pRVar6 | (unique, 0x3b500, 8) | 0x584218 | LOAD@0x584220 |
| local_a0 | (unique, 0x100003fb, 8) | 0x58422c | INDIRECT@0x584248, MULTIEQUAL@0x58426c, MULTIEQUAL@0x58426c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x583fc8 | INDIRECT@0x584010, MULTIEQUAL@0x584018, MULTIEQUAL@0x584018 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584018 | MULTIEQUAL@0x583fc8, MULTIEQUAL@0x584028 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584028 | MULTIEQUAL@0x5841a8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5841a8 | INDIRECT@0x5841c8, MULTIEQUAL@0x5841cc, MULTIEQUAL@0x5841cc, MULTIEQUAL@0x5841cc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5841cc | MULTIEQUAL@0x5841a8, MULTIEQUAL@0x5841e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5841e4 | INDIRECT@0x584224, MULTIEQUAL@0x58422c, MULTIEQUAL@0x58422c, MULTIEQUAL@0x58426c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x58426c | MULTIEQUAL@0x5841e4, MULTIEQUAL@0x584280 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584280 | INDIRECT@0x584298, MULTIEQUAL@0x5842dc, MULTIEQUAL@0x5842e8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5842dc | MULTIEQUAL@0x5842e8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5842e8 | MULTIEQUAL@0x584280, MULTIEQUAL@0x5844b8, MULTIEQUAL@0x584944 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5844b8 | INDIRECT@0x584520, MULTIEQUAL@0x584544, MULTIEQUAL@0x584544 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584544 | MULTIEQUAL@0x5844b8, MULTIEQUAL@0x584580, MULTIEQUAL@0x584944 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584580 | INDIRECT@0x584610, MULTIEQUAL@0x58461c, MULTIEQUAL@0x584758, MULTIEQUAL@0x584758, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x58461c | INDIRECT@0x584624, MULTIEQUAL@0x58465c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x58465c | INDIRECT@0x5846e0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584724 | INDIRECT@0x584738 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584758 | MULTIEQUAL@0x584580, MULTIEQUAL@0x584798, MULTIEQUAL@0x584944 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584798 | INDIRECT@0x58482c, INDIRECT@0x584808, INDIRECT@0x58486c, MULTIEQUAL@0x584934, MULTIEQUA... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584890 | INDIRECT@0x584890 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x58489c | INDIRECT@0x5848a4, MULTIEQUAL@0x5848d8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5848d8 | MULTIEQUAL@0x5848e4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x5848e4 | INDIRECT@0x5848e8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584918 | INDIRECT@0x58492c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584934 | MULTIEQUAL@0x584798, MULTIEQUAL@0x584944 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x584944 | INDIRECT@0x58494c |
| pUVar34 | (register, 0x40a0, 8) | 0x584280 | PTRADD@0x584280, LOAD@0x584288, PTRADD@0x5842d8, PTRADD@0x584290, PTRADD@0x5842a4, PTRA... |
| pUVar34 | (register, 0x40b0, 8) | 0x5841e4 | PTRADD@0x5841e4, LOAD@0x5841ec, PTRADD@0x5841f0, PTRADD@0x5841f4, PTRADD@0x5841fc, LOAD... |
| pUVar34 | (register, 0x40c0, 8) | 0x5848e4 | LOAD@0x5848ec |
| pUVar34 | (register, 0x40c0, 8) | 0x58489c | MULTIEQUAL@0x5848e4 |
| pUVar34 | (register, 0x40c0, 8) | 0x584890 | LOAD@0x584894, MULTIEQUAL@0x58489c |
| pIVar33 | (register, 0x40a0, 8) | 0x5841a8 | PTRADD@0x5841a8, PTRADD@0x5841b0, LOAD@0x5841b8, PTRADD@0x5841c4, PTRADD@0x5841d0 |
| sVar32 | (unique, 0x6bf00, 2) | 0x58411c | INT_MULT@0x584120 |
| sVar32 | (register, 0x4088, 2) | 0x584128 | STORE@0x584128 |
| iVar31 | (register, 0x4068, 4) | 0x5843c8 | SUBPIECE@0x5843c8 |
| iVar31 | (register, 0x4068, 4) | 0x584434 | INT_NOTEQUAL@0x584438, INT_ADD@0x584448 |
| iVar31 | (register, 0x4068, 4) | 0x5843fc | SUBPIECE@0x5843fc, MULTIEQUAL@0x584434 |
| ptVar30 | (unique, 0x10000413, 8) | 0x584450 | PTRADD@0x584458, PTRADD@0x584460, PTRADD@0x584474 |
| lVar28 | (register, 0x4040, 8) | 0x583f58 | INT_ADD@0x583f84, INT_ADD@0x583f9c |
| lVar28 | (register, 0x4048, 8) | 0x584130 | INT_ADD@0x5840c0, INT_ADD@0x584088, INT_ADD@0x584148 |
| lVar28 | (register, 0x4048, 8) | 0x584378 | PTRADD@0x58437c, PTRADD@0x584384, PTRADD@0x584390, PTRADD@0x58439c, PTRADD@0x5843a8, PT... |
| lVar28 | (register, 0x4048, 8) | 0x58497c | INT_ADD@0x5849b4 |
| lVar28 | (register, 0x40a8, 8) | 0x5841a8 | INT_ADD@0x5841cc |
| lVar28 | (register, 0x40a8, 8) | 0x584280 | INT_ADD@0x5842e8 |
| lVar28 | (register, 0x40b8, 8) | 0x5841e4 | INT_ADD@0x58426c |
| local_90 | (unique, 0x10000407, 4) | 0x58422c | INDIRECT@0x584248, MULTIEQUAL@0x58426c, MULTIEQUAL@0x58426c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x583fc8 | INDIRECT@0x584010, MULTIEQUAL@0x584018, MULTIEQUAL@0x584018 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x584018 | MULTIEQUAL@0x583fc8, MULTIEQUAL@0x584028 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x584028 | MULTIEQUAL@0x5841a8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5841a8 | INDIRECT@0x5841c8, MULTIEQUAL@0x5841cc, MULTIEQUAL@0x5841cc, MULTIEQUAL@0x5841cc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5841cc | MULTIEQUAL@0x5841a8, MULTIEQUAL@0x5841e4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5841e4 | INDIRECT@0x584224, MULTIEQUAL@0x58422c, MULTIEQUAL@0x58422c, MULTIEQUAL@0x58426c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x58426c | MULTIEQUAL@0x5841e4, MULTIEQUAL@0x584280 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x584280 | INDIRECT@0x584298, MULTIEQUAL@0x5842dc, MULTIEQUAL@0x5842e8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5842dc | MULTIEQUAL@0x5842e8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x5842e8 | MULTIEQUAL@0x584280 |
| uVar27 | (register, 0x4058, 4) | 0x5844dc | SUBPIECE@0x5844dc, INT_EQUAL@0x5844ac, INT_ADD@0x5844f0, MULTIEQUAL@0x584538 |
| uVar27 | (register, 0x4068, 4) | 0x584538 | SUBPIECE@0x58453c |
| pBVar24 | (register, 0x4048, 8) | 0x583f58 | PTRADD@0x583f58, PTRADD@0x583f60, PTRADD@0x583f68, LOAD@0x583f70, PTRADD@0x583f78, PTRA... |
| sVar23 | (unique, 0x4a500, 2) | 0x5840fc | INT_NOTEQUAL@0x584114, INT_ADD@0x584124 |
| sVar23 | (unique, 0x7c800, 2) | 0x584450 | INT_SEXT@0x584444, INT_SEXT@0x58445c |
| sVar23 | (register, 0x4048, 2) | 0x584314 | INT_SEXT@0x584318, INT_ADD@0x58434c |
| sVar23 | (register, 0x4068, 2) | 0x5843e8 | INT_SEXT@0x5843e8 |
| UVar22 | (register, 0x4048, 2) | 0x583fc8 | CAST@0x583fcc, CAST@0x583fcc, CAST@0x583fcc, CALL@0x584010, INT_ADD@0x584018 |
| UVar22 | (register, 0x4048, 2) | 0x5845a8 | CAST@0x5845a8, CAST@0x5845a8, CALL@0x5846e0, CALL@0x5846f8, CALL@0x584738, CALL@0x58474... |
| UVar22 | (register, 0x4048, 2) | 0x584580 | CAST@0x584594, MULTIEQUAL@0x5845a8, MULTIEQUAL@0x584758, MULTIEQUAL@0x584758 |
| UVar22 | (register, 0x4048, 2) | 0x584758 | MULTIEQUAL@0x584580 |
| UVar22 | (register, 0x4050, 2) | 0x5844b8 | CAST@0x5844bc, CAST@0x5844bc, CALL@0x584520, INT_ADD@0x584548 |
| UVar22 | (register, 0x40a0, 2) | 0x584798 | CAST@0x58479c, CALL@0x58482c, CALL@0x584808, CALL@0x58486c, CALL@0x5848e8, CALL@0x58492... |
| BVar21 | (register, 0x4048, 1) | 0x583efc | STORE@0x583efc |
| pUVar20 | (register, 0x4040, 8) | 0x58497c | PTRADD@0x58497c, LOAD@0x584984, PTRADD@0x584988, PTRADD@0x5849a4, STORE@0x5849b0, PTRAD... |
| pUVar20 | (register, 0x4050, 8) | 0x584130 | PTRADD@0x584130, PTRADD@0x584138, LOAD@0x584140, PTRADD@0x584080, PTRADD@0x5840c8, PTRA... |
| fVar40 | (register, 0x5000, 4) | 0x584890 | CALL@0x584890 |
| uVar39 | (register, 0x5042, 2) | 0x584890 | PIECE@0x584890 |
| uVar38 | (register, 0x5040, 2) | 0x584890 | PIECE@0x584890 |
| fNewDistance | (register, 0x5020, 4) | 0x584890 | CALL@0x584890 |
| fVar37 | (unique, 0x100002e9, 4) | 0x5840fc | TRUNC@0x5840fc |
| fVar37 | (register, 0x5000, 4) | 0x5842dc | FLOAT_SUB@0x5842e0 |
| fVar37 | (register, 0x5000, 4) | 0x5848e4 | CALL@0x5848e8 |
| fVar37 | (register, 0x5100, 4) | 0x58461c | FLOAT_MULT@0x584668 |
| fVar37 | (register, 0x5160, 4) | 0x584890 | FLOAT_MULT@0x584898 |
| fVar37 | (register, 0x5160, 4) | 0x58489c | FLOAT_MULT@0x5848d8 |
| fVar36 | (register, 0x5000, 4) | 0x58465c | FLOAT_MULT@0x584668 |
| fVar36 | (register, 0x5000, 4) | 0x5848d8 | FLOAT_MULT@0x5848d8 |

### SSA Def-Use Graph

Nodes: 331 | Edges: 1076

## Decompiler AST

Nodes: 3952 | Edges: 3951

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x583e18 | — |
| block_1 | BlockNode | B1 | 0x583e58 | — |
| block_2 | BlockNode | B2 | 0x583e68 | — |
| block_3 | BlockNode | B3 | 0x583e88 | — |
| block_4 | BlockNode | B4 | 0x583eac | — |
| block_5 | BlockNode | B5 | 0x583eb8 | — |
| block_6 | BlockNode | B6 | 0x583ee8 | — |
| block_7 | BlockNode | B7 | 0x583ee0 | — |
| block_8 | BlockNode | B8 | 0x583ef4 | — |
| block_9 | BlockNode | B9 | 0x5849e8 | — |
| block_10 | BlockNode | B10 | 0x584a10 | — |
| block_11 | BlockNode | B11 | 0x584a10 | — |
| block_12 | BlockNode | B12 | 0x583efc | — |
| block_13 | BlockNode | B13 | 0x583f58 | — |
| block_14 | BlockNode | B14 | 0x583f60 | — |
| block_15 | BlockNode | B15 | 0x583f68 | — |
| block_16 | BlockNode | B16 | 0x583f70 | — |
| block_17 | BlockNode | B17 | 0x583f80 | — |
| block_18 | BlockNode | B18 | 0x583f9c | — |
| block_19 | BlockNode | B19 | 0x583fac | — |
| block_20 | BlockNode | B20 | 0x583fb4 | — |
| block_21 | BlockNode | B21 | 0x583fc8 | — |
| block_22 | BlockNode | B22 | 0x583fdc | — |
| block_23 | BlockNode | B23 | 0x584004 | — |
| block_24 | BlockNode | B24 | 0x584018 | — |
| block_25 | BlockNode | B25 | 0x584028 | — |
| block_26 | BlockNode | B26 | 0x584130 | — |
| block_27 | BlockNode | B27 | 0x584138 | — |
| block_28 | BlockNode | B28 | 0x584140 | — |
| block_29 | BlockNode | B29 | 0x584074 | — |
| block_30 | BlockNode | B30 | 0x584078 | — |
| block_31 | BlockNode | B31 | 0x584080 | — |
| block_32 | BlockNode | B32 | 0x5840c0 | — |
| block_33 | BlockNode | B33 | 0x5840d8 | — |
| block_34 | BlockNode | B34 | 0x5840e8 | — |
| block_35 | BlockNode | B35 | 0x584088 | — |
| block_36 | BlockNode | B36 | 0x5840a0 | — |
| block_37 | BlockNode | B37 | 0x5840a8 | — |
| block_38 | BlockNode | B38 | 0x5840fc | — |
| block_39 | BlockNode | B39 | 0x58410c | — |
| block_40 | BlockNode | B40 | 0x584114 | — |
| block_41 | BlockNode | B41 | 0x58411c | — |
| block_42 | BlockNode | B42 | 0x58411c | — |
| block_43 | BlockNode | B43 | 0x58411c | — |
| block_44 | BlockNode | B44 | 0x584128 | — |
| block_45 | BlockNode | B45 | 0x5840e0 | — |
| block_46 | BlockNode | B46 | 0x584148 | — |
| block_47 | BlockNode | B47 | 0x584158 | — |
| block_48 | BlockNode | B48 | 0x584160 | — |
| block_49 | BlockNode | B49 | 0x584170 | — |
| block_50 | BlockNode | B50 | 0x584184 | — |
| block_51 | BlockNode | B51 | 0x584190 | — |
| block_52 | BlockNode | B52 | 0x5841a0 | — |
| block_53 | BlockNode | B53 | 0x5841a8 | — |
| block_54 | BlockNode | B54 | 0x5841b0 | — |
| block_55 | BlockNode | B55 | 0x5841b8 | — |
| block_56 | BlockNode | B56 | 0x5841c4 | — |
| block_57 | BlockNode | B57 | 0x5841cc | — |
| block_58 | BlockNode | B58 | 0x5841d8 | — |
| block_59 | BlockNode | B59 | 0x5841e4 | — |
| block_60 | BlockNode | B60 | 0x5841ec | — |
| block_61 | BlockNode | B61 | 0x5841fc | — |
| block_62 | BlockNode | B62 | 0x584204 | — |
| block_63 | BlockNode | B63 | 0x584218 | — |
| block_64 | BlockNode | B64 | 0x584218 | — |
| block_65 | BlockNode | B65 | 0x584264 | — |
| block_66 | BlockNode | B66 | 0x58422c | — |
| block_67 | BlockNode | B67 | 0x584230 | — |
| block_68 | BlockNode | B68 | 0x584238 | — |
| block_69 | BlockNode | B69 | 0x584258 | — |
| block_70 | BlockNode | B70 | 0x58426c | — |
| block_71 | BlockNode | B71 | 0x584278 | — |
| block_72 | BlockNode | B72 | 0x584280 | — |
| block_73 | BlockNode | B73 | 0x584288 | — |
| block_74 | BlockNode | B74 | 0x5842d8 | — |
| block_75 | BlockNode | B75 | 0x584290 | — |
| block_76 | BlockNode | B76 | 0x5842dc | — |
| block_77 | BlockNode | B77 | 0x5842e8 | — |
| block_78 | BlockNode | B78 | 0x5842f4 | — |
| block_79 | BlockNode | B79 | 0x584360 | — |
| block_80 | BlockNode | B80 | 0x5842fc | — |
| block_81 | BlockNode | B81 | 0x584314 | — |
| block_82 | BlockNode | B82 | 0x584328 | — |
| block_83 | BlockNode | B83 | 0x584334 | — |
| block_84 | BlockNode | B84 | 0x58434c | — |
| block_85 | BlockNode | B85 | 0x58436c | — |
| block_86 | BlockNode | B86 | 0x584378 | — |
| block_87 | BlockNode | B87 | 0x584384 | — |
| block_88 | BlockNode | B88 | 0x58438c | — |
| block_89 | BlockNode | B89 | 0x584398 | — |
| block_90 | BlockNode | B90 | 0x5843a4 | — |
| block_91 | BlockNode | B91 | 0x5843c0 | — |
| block_92 | BlockNode | B92 | 0x5843c8 | — |
| block_93 | BlockNode | B93 | 0x5843d8 | — |
| block_94 | BlockNode | B94 | 0x5843e8 | — |
| block_95 | BlockNode | B95 | 0x5843f4 | — |
| block_96 | BlockNode | B96 | 0x5843fc | — |
| block_97 | BlockNode | B97 | 0x584414 | — |
| block_98 | BlockNode | B98 | 0x584424 | — |
| block_99 | BlockNode | B99 | 0x584434 | — |
| block_100 | BlockNode | B100 | 0x584440 | — |
| block_101 | BlockNode | B101 | 0x584450 | — |
| block_102 | BlockNode | B102 | 0x584454 | — |
| block_103 | BlockNode | B103 | 0x584474 | — |
| block_104 | BlockNode | B104 | 0x584478 | — |
| block_105 | BlockNode | B105 | 0x584484 | — |
| block_106 | BlockNode | B106 | 0x58448c | — |
| block_107 | BlockNode | B107 | 0x5844b8 | — |
| block_108 | BlockNode | B108 | 0x5844cc | — |
| block_109 | BlockNode | B109 | 0x5844d4 | — |
| block_110 | BlockNode | B110 | 0x5844dc | — |
| block_111 | BlockNode | B111 | 0x5844a8 | — |
| block_112 | BlockNode | B112 | 0x5844f0 | — |
| block_113 | BlockNode | B113 | 0x584500 | — |
| block_114 | BlockNode | B114 | 0x584538 | — |
| block_115 | BlockNode | B115 | 0x584508 | — |
| block_116 | BlockNode | B116 | 0x584544 | — |
| block_117 | BlockNode | B117 | 0x584558 | — |
| block_118 | BlockNode | B118 | 0x58455c | — |
| block_119 | BlockNode | B119 | 0x584580 | — |
| block_120 | BlockNode | B120 | 0x584594 | — |
| block_121 | BlockNode | B121 | 0x5845a4 | — |
| block_122 | BlockNode | B122 | 0x5845a8 | — |
| block_123 | BlockNode | B123 | 0x5845cc | — |
| block_124 | BlockNode | B124 | 0x584600 | — |
| block_125 | BlockNode | B125 | 0x58461c | — |
| block_126 | BlockNode | B126 | 0x584624 | — |
| block_127 | BlockNode | B127 | 0x58462c | — |
| block_128 | BlockNode | B128 | 0x584658 | — |
| block_129 | BlockNode | B129 | 0x58465c | — |
| block_130 | BlockNode | B130 | 0x584714 | — |
| block_131 | BlockNode | B131 | 0x584708 | — |
| block_132 | BlockNode | B132 | 0x584724 | — |
| block_133 | BlockNode | B133 | 0x5845b8 | — |
| block_134 | BlockNode | B134 | 0x584758 | — |
| block_135 | BlockNode | B135 | 0x584768 | — |
| block_136 | BlockNode | B136 | 0x584770 | — |
| block_137 | BlockNode | B137 | 0x584798 | — |
| block_138 | BlockNode | B138 | 0x5847ac | — |
| block_139 | BlockNode | B139 | 0x5847b8 | — |
| block_140 | BlockNode | B140 | 0x5847dc | — |
| block_141 | BlockNode | B141 | 0x5847e4 | — |
| block_142 | BlockNode | B142 | 0x58481c | — |
| block_143 | BlockNode | B143 | 0x584840 | — |
| block_144 | BlockNode | B144 | 0x5847f8 | — |
| block_145 | BlockNode | B145 | 0x584854 | — |
| block_146 | BlockNode | B146 | 0x584884 | — |
| block_147 | BlockNode | B147 | 0x584890 | — |
| block_148 | BlockNode | B148 | 0x58489c | — |
| block_149 | BlockNode | B149 | 0x5848a4 | — |
| block_150 | BlockNode | B150 | 0x5848ac | — |
| block_151 | BlockNode | B151 | 0x5848d4 | — |
| block_152 | BlockNode | B152 | 0x5848d8 | — |
| block_153 | BlockNode | B153 | 0x5848e4 | — |
| block_154 | BlockNode | B154 | 0x584908 | — |
| block_155 | BlockNode | B155 | 0x5848fc | — |
| block_156 | BlockNode | B156 | 0x584918 | — |
| block_157 | BlockNode | B157 | 0x584934 | — |
| block_158 | BlockNode | B158 | 0x584944 | — |
| block_159 | BlockNode | B159 | 0x58497c | — |
| block_160 | BlockNode | B160 | 0x584984 | — |
| block_161 | BlockNode | B161 | 0x584998 | — |
| block_162 | BlockNode | B162 | 0x58499c | — |
| block_163 | BlockNode | B163 | 0x5849a4 | — |
| block_164 | BlockNode | B164 | 0x5849ac | — |
| block_165 | BlockNode | B165 | 0x5849b4 | — |
| block_166 | BlockNode | B166 | 0x5849c0 | — |
| stmt_0 | StmtNode | assignment | 0x583e18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x583e18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x583e18 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x583e18 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x583e48 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x583e48 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff60, 4) (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x583e48 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff64, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x583e4c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x583e50 | 8 |
| expr_17 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004df, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x583e50 | 9 |
| expr_19 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x583e54 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x583e54 | 11 |
| expr_23 | ExprNode | None (ram, 0x583e88, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x583e5c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x583e60 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9618, 8) | — | — |
| stmt_28 | StmtNode | load | 0x583e68 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x583e68 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x583e68 | 16 |
| expr_33 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x583e68 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x583e68 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x583e68 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x583e68 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x583e6c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4040, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x583e70 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | store | 0x583e74 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x583e74 | 24 |
| expr_49 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x583e74 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x583e74 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0x5f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x583e74 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x583e74 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x583e74 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2... | — | — |
| stmt_60 | StmtNode | load | 0x583e78 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004f7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x583e78 | 31 |
| expr_63 | ExprNode | (unique, 0x100004f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x583e7c | 32 |
| expr_65 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x583e80 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x583e84 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x10001499, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x583e84 | 35 |
| expr_71 | ExprNode | None (ram, 0x583e68, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x583e84 | 36 |
| expr_73 | ExprNode | (unique, 0x10001499, 4) (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x583e88 | 37 |
| expr_75 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x583e88 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x583e88 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x583e88 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x583e88 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x583e88 | 42 |
| expr_85 | ExprNode | (unique, 0x10001461, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x583e88 | 43 |
| expr_87 | ExprNode | (unique, 0x10001465, 4) (ram, 0xcdc560, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x583ea8 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000382, 1), (unique, 0x10000383, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x583ea8 | 45 |
| expr_91 | ExprNode | None (ram, 0x583eb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x583ea8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000382, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x583ea8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000383, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | load | 0x583eb0 | 48 |
| expr_97 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x583eb0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9ad5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x583eb4 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x583eb4 | 51 |
| expr_103 | ExprNode | None (ram, 0x5849e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x583ecc | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9ad4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x583ed0 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9ad0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x583ed4 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_110 | StmtNode | load | 0x583ed8 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x583edc | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x583edc | 57 |
| expr_115 | ExprNode | None (ram, 0x583ee8, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x583ee0 | 58 |
| expr_117 | ExprNode | (unique, 0x79a00, 2) (unique, 0x100003f2, 2), (unique, 0x100003f6, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x583ee0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003f2, 2) (ram, 0xcdc560, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x583ee0 | 60 |
| expr_121 | ExprNode | (unique, 0x100003f6, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x583ee4 | 61 |
| expr_123 | ExprNode | None (ram, 0x583ef4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x583eec | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | store | 0x583ef0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x583ef0 | 64 |
| expr_129 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xae4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x583ef0 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x583ef0 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xae4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x583ef0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xae4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x583ef0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xae4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x583ef0 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9ad8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x583ef4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10001465, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x583ef4 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 2) (unique, 0x79a00, 2), (register, 0x40b8, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x583ef4 | 72 |
| expr_145 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xae, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x583ef4 | 73 |
| expr_147 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x583ef4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x583ef4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x583ef4 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xae, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x583ef4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x583ef4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x583ef4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x583ef4 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xae, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x583ef4 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x583ef8 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | store | 0x583efc | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x583efc | 84 |
| expr_169 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x583efc | 85 |
| expr_171 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x79a00, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x583efc | 86 |
| expr_173 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x583efc | 87 |
| expr_175 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x583efc | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x583efc | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x583efc | 90 |
| expr_181 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xb2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x583efc | 91 |
| expr_183 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x583efc | 92 |
| expr_185 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xb2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x583efc | 93 |
| expr_187 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x583efc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xb2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x583efc | 95 |
| expr_191 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x583efc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x9ad4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x583f04 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9610, 8) | — | — |
| stmt_196 | StmtNode | load | 0x583f0c | 98 |
| expr_197 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | load | 0x583f10 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x583f10 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | call | 0x583f1c | 101 |
| expr_203 | ExprNode | None (ram, 0x31c400, 8), (unique, 0x10000427, 8), (unique, 0x4a500, 2), (regi... | — | — |
| stmt_204 | StmtNode | assignment | 0x583f1c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x583f1c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x583f1c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xc5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x583f1c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xc5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x583f1c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xc5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x583f1c | 107 |
| expr_215 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc5, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x583f1c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x583f1c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xc5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x583f1c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x583f1c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x583f1c | 112 |
| expr_225 | ExprNode | (unique, 0x10000427, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x583f24 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9620, 8) | — | — |
| stmt_228 | StmtNode | call | 0x583f30 | 114 |
| expr_229 | ExprNode | None (ram, 0x31a3e0, 8), (unique, 0x1000042f, 8), (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x583f30 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x583f30 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xd1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x583f30 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xd1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x583f30 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xd1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x583f30 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x583f30 | 120 |
| expr_241 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xd1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x583f30 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x583f30 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xd1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x583f30 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x583f30 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x583f30 | 125 |
| expr_251 | ExprNode | (unique, 0x1000042f, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x583f38 | 126 |
| expr_253 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9878, 8) | — | — |
| stmt_254 | StmtNode | call | 0x583f40 | 127 |
| expr_255 | ExprNode | None (ram, 0x32a9e0, 8), (unique, 0x10000437, 8), (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x583f40 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x583f40 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x583f40 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x583f40 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x583f40 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xdc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x583f40 | 133 |
| expr_267 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x583f40 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x583f40 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (const, 0xdc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x583f40 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xdc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x583f40 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xdc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x583f40 | 138 |
| expr_277 | ExprNode | (unique, 0x10000437, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x583f4c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x583f50 | 140 |
| expr_281 | ExprNode | (unique, 0x10000547, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x583f50 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000547, 8), (const, 0x6a, 8) | — | — |
| stmt_284 | StmtNode | load | 0x583f58 | 142 |
| expr_285 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x583f58 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x583f58 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x583f58 | 145 |
| expr_291 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x583f58 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x583f58 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc560, 4) (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x583f58 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x583f58 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x583f58 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_302 | StmtNode | assignment | 0x583f5c | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x583f5c | 152 |
| expr_305 | ExprNode | None (ram, 0x583f9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | load | 0x583f60 | 153 |
| expr_307 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x583f60 | 154 |
| expr_309 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_310 | StmtNode | assignment | 0x583f64 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d600, 2), (const, 0x0, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x583f64 | 156 |
| expr_313 | ExprNode | None (ram, 0x583f9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | load | 0x583f68 | 157 |
| expr_315 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x583f68 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_318 | StmtNode | assignment | 0x583f6c | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002e4, 2), (const, 0x0, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x583f6c | 160 |
| expr_321 | ExprNode | None (ram, 0x583f9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x583f6c | 161 |
| expr_323 | ExprNode | (unique, 0x100002e2, 2) (unique, 0x4d600, 2), (const, 0x5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x583f6c | 162 |
| expr_325 | ExprNode | (unique, 0x100002e4, 2) (unique, 0x100002e2, 2), (const, 0x1, 2) | — | — |
| stmt_326 | StmtNode | load | 0x583f70 | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x583f74 | 164 |
| expr_329 | ExprNode | (unique, 0x74f00, 2) (unique, 0x4d600, 2), (const, 0xffdf, 2) | — | — |
| stmt_330 | StmtNode | store | 0x583f78 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x583e18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x583e18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x583e18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x583e18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x583e48 | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 5 | 0x583e48 | (stack, 0xffffffffffffff60, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff60, 4) | (const, 0x3f800000, 4) | inferred |
| 6 | 0x583e48 | (stack, 0xffffffffffffff64, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff64, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x583e4c | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x583e50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 9 | 0x583e50 | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x583e54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 11 | 0x583e54 | if ((unique, 0x31500, 1)) goto (ram, 0x583e88, 1) |  | (ram, 0x583e88, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x583e5c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 13 | 0x583e60 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9618, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9618, 8) | inferred |
| 14 | 0x583e68 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 15 | 0x583e68 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 16 | 0x583e68 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 17 | 0x583e68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x583e68 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 19 | 0x583e68 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 20 | 0x583e68 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 21 | 0x583e6c | (register, 0x4060, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4060, 8) | (register, 0x4040, 2) | inferred |
| 22 | 0x583e70 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 23 | 0x583e74 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 24 | 0x583e74 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x5f, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x5f, 4) | inferred |
| 25 | 0x583e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 26 | 0x583e74 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x5f, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x5f, 4) | inferred |
| 27 | 0x583e74 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5f, 4) | inferred |
| 28 | 0x583e74 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5f, 4) | inferred |
| 29 | 0x583e74 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 30 | 0x583e78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004f7, 8) | exact |
| 31 | 0x583e78 | (unique, 0x100004f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x583e7c | (unique, 0x7cb00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x22f00, 2) | inferred |
| 33 | 0x583e80 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 34 | 0x583e84 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x10001499, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x10001499, 4) | inferred |
| 35 | 0x583e84 | if ((unique, 0x2400, 1)) goto (ram, 0x583e68, 1) |  | (ram, 0x583e68, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x583e84 | (unique, 0x10001499, 4) = cast((register, 0x4058, 4)) | (unique, 0x10001499, 4) | (register, 0x4058, 4) | inferred |
| 37 | 0x583e88 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 38 | 0x583e88 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x583e88 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 40 | 0x583e88 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 41 | 0x583e88 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 42 | 0x583e88 | (unique, 0x10001461, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001461, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x583e88 | (unique, 0x10001465, 4) = copy((ram, 0xcdc560, 4)) | (unique, 0x10001465, 4) | (ram, 0xcdc560, 4) | inferred |
| 44 | 0x583ea8 | (unique, 0x31300, 1) = bool_and((unique, 0x10000382, 1), (unique, 0x10000383, 1)) | (unique, 0x31300, 1) | (unique, 0x10000382, 1), (unique, 0x10000383, 1) | inferred |
| 45 | 0x583ea8 | if ((unique, 0x31300, 1)) goto (ram, 0x583eb8, 1) |  | (ram, 0x583eb8, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x583ea8 | (unique, 0x10000382, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x10000382, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 47 | 0x583ea8 | (unique, 0x10000383, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x10000383, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 48 | 0x583eb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x583eb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad5, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9ad5, 8) | inferred |
| 50 | 0x583eb4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 51 | 0x583eb4 | if ((unique, 0x31500, 1)) goto (ram, 0x5849e8, 1) |  | (ram, 0x5849e8, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x583ecc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9ad4, 8) | inferred |
| 53 | 0x583ed0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9ad0, 8) | inferred |
| 54 | 0x583ed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 55 | 0x583ed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 56 | 0x583edc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x583edc | if ((unique, 0x31500, 1)) goto (ram, 0x583ee8, 1) |  | (ram, 0x583ee8, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x583ee0 | (unique, 0x79a00, 2) = (unique, 0x100003f2, 2) - (unique, 0x100003f6, 2) | (unique, 0x79a00, 2) | (unique, 0x100003f2, 2), (unique, 0x100003f6, 2) | exact |
| 59 | 0x583ee0 | (unique, 0x100003f2, 2) = subpiece((ram, 0xcdc560, 4), (const, 0x0, 4)) | (unique, 0x100003f2, 2) | (ram, 0xcdc560, 4), (const, 0x0, 4) | inferred |
| 60 | 0x583ee0 | (unique, 0x100003f6, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100003f6, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x583ee4 | branch((ram, 0x583ef4, 1)) |  | (ram, 0x583ef4, 1) | inferred |
| 62 | 0x583eec | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 63 | 0x583ef0 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x583ef0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xae4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xae4, 4) | inferred |
| 65 | 0x583ef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae4, 4) | inferred |
| 66 | 0x583ef0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xae4, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xae4, 4) | inferred |
| 67 | 0x583ef0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xae4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xae4, 4) | inferred |
| 68 | 0x583ef0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xae4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xae4, 4) | inferred |
| 69 | 0x583ef0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9ad8, 8) | inferred |
| 70 | 0x583ef4 | *((unique, 0x24100, 8)) = (unique, 0x10001465, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10001465, 4) | exact |
| 71 | 0x583ef4 | (register, 0x40b8, 2) = phi((unique, 0x79a00, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x79a00, 2), (register, 0x40b8, 2) | inferred |
| 72 | 0x583ef4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xae, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xae, 4) | inferred |
| 73 | 0x583ef4 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 74 | 0x583ef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 75 | 0x583ef4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 76 | 0x583ef4 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xae, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xae, 4) | inferred |
| 77 | 0x583ef4 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 78 | 0x583ef4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xae, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xae, 4) | inferred |
| 79 | 0x583ef4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 80 | 0x583ef4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xae, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xae, 4) | inferred |
| 81 | 0x583ef4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 82 | 0x583ef8 | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x583efc | *((register, 0x4040, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | exact |
| 84 | 0x583efc | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x0, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x0, 1) | inferred |
| 85 | 0x583efc | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x79a00, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x79a00, 2) | inferred |
| 86 | 0x583efc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb2, 4) | inferred |
| 87 | 0x583efc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 88 | 0x583efc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb2, 4) | inferred |
| 89 | 0x583efc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 90 | 0x583efc | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xb2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xb2, 4) | inferred |
| 91 | 0x583efc | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 92 | 0x583efc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb2, 4) | inferred |
| 93 | 0x583efc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 94 | 0x583efc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb2, 4) | inferred |
| 95 | 0x583efc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 96 | 0x583efc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad4, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x9ad4, 8) | inferred |
| 97 | 0x583f04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9610, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9610, 8) | inferred |
| 98 | 0x583f0c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 99 | 0x583f10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x583f10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 101 | 0x583f1c | (ram, 0x31c400, 8)((unique, 0x10000427, 8), (unique, 0x4a500, 2), (register, 0x4010, 8)) |  | (ram, 0x31c400, 8), (unique, 0x10000427, 8), (unique, 0x4a500, 2), ... | inferred |
| 102 | 0x583f1c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc5, 4) | inferred |
| 103 | 0x583f1c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc5, 4) | inferred |
| 104 | 0x583f1c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xc5, 4) | inferred |
| 105 | 0x583f1c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xc5, 4) | inferred |
| 106 | 0x583f1c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xc5, 4) | inferred |
| 107 | 0x583f1c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc5, 4) | inferred |
| 108 | 0x583f1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 109 | 0x583f1c | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xc5, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xc5, 4) | inferred |
| 110 | 0x583f1c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc5, 4) | inferred |
| 111 | 0x583f1c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc5, 4) | inferred |
| 112 | 0x583f1c | (unique, 0x10000427, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000427, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 113 | 0x583f24 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9620, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9620, 8) | inferred |
| 114 | 0x583f30 | (ram, 0x31a3e0, 8)((unique, 0x1000042f, 8), (unique, 0x24100, 8)) |  | (ram, 0x31a3e0, 8), (unique, 0x1000042f, 8), (unique, 0x24100, 8) | inferred |
| 115 | 0x583f30 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd1, 4) | inferred |
| 116 | 0x583f30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xd1, 4) | inferred |
| 117 | 0x583f30 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd1, 4) | inferred |
| 118 | 0x583f30 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd1, 4) | inferred |
| 119 | 0x583f30 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd1, 4) | inferred |
| 120 | 0x583f30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xd1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xd1, 4) | inferred |
| 121 | 0x583f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 122 | 0x583f30 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xd1, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xd1, 4) | inferred |
| 123 | 0x583f30 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd1, 4) | inferred |
| 124 | 0x583f30 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd1, 4) | inferred |
| 125 | 0x583f30 | (unique, 0x1000042f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000042f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 126 | 0x583f38 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9878, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9878, 8) | inferred |
| 127 | 0x583f40 | (ram, 0x32a9e0, 8)((unique, 0x10000437, 8), (unique, 0x24100, 8)) |  | (ram, 0x32a9e0, 8), (unique, 0x10000437, 8), (unique, 0x24100, 8) | inferred |
| 128 | 0x583f40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdc, 4) | inferred |
| 129 | 0x583f40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdc, 4) | inferred |
| 130 | 0x583f40 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xdc, 4) | inferred |
| 131 | 0x583f40 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xdc, 4) | inferred |
| 132 | 0x583f40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xdc, 4) | inferred |
| 133 | 0x583f40 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xdc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xdc, 4) | inferred |
| 134 | 0x583f40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 135 | 0x583f40 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xdc, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xdc, 4) | inferred |
| 136 | 0x583f40 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xdc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xdc, 4) | inferred |
| 137 | 0x583f40 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xdc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xdc, 4) | inferred |
| 138 | 0x583f40 | (unique, 0x10000437, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000437, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 139 | 0x583f4c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x583f50 | (unique, 0x10000547, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000547, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x583f50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x6a, 8)) | (unique, 0x23700, 8) | (unique, 0x10000547, 8), (const, 0x6a, 8) | inferred |
| 142 | 0x583f58 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 143 | 0x583f58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 144 | 0x583f58 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 145 | 0x583f58 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 146 | 0x583f58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 147 | 0x583f58 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 148 | 0x583f58 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 149 | 0x583f58 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 150 | 0x583f58 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x2, 8) | inferred |
| 151 | 0x583f5c | (unique, 0x31500, 1) = int_notequal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 152 | 0x583f5c | if ((unique, 0x31500, 1)) goto (ram, 0x583f9c, 1) |  | (ram, 0x583f9c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x583f60 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 154 | 0x583f60 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 155 | 0x583f64 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d600, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4d600, 2), (const, 0x0, 2) | inferred |
| 156 | 0x583f64 | if ((unique, 0x31500, 1)) goto (ram, 0x583f9c, 1) |  | (ram, 0x583f9c, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x583f68 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 158 | 0x583f68 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 159 | 0x583f6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002e4, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100002e4, 2), (const, 0x0, 2) | inferred |
| 160 | 0x583f6c | if ((unique, 0x30c00, 1)) goto (ram, 0x583f9c, 1) |  | (ram, 0x583f9c, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x583f6c | (unique, 0x100002e2, 2) = int_right((unique, 0x4d600, 2), (const, 0x5, 4)) | (unique, 0x100002e2, 2) | (unique, 0x4d600, 2), (const, 0x5, 4) | inferred |
| 162 | 0x583f6c | (unique, 0x100002e4, 2) = int_and((unique, 0x100002e2, 2), (const, 0x1, 2)) | (unique, 0x100002e4, 2) | (unique, 0x100002e2, 2), (const, 0x1, 2) | inferred |
| 163 | 0x583f70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 164 | 0x583f74 | (unique, 0x74f00, 2) = int_and((unique, 0x4d600, 2), (const, 0xffdf, 2)) | (unique, 0x74f00, 2) | (unique, 0x4d600, 2), (const, 0xffdf, 2) | inferred |
| 165 | 0x583f78 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 166 | 0x583f78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x106, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x106, 4) | inferred |
| 167 | 0x583f78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 168 | 0x583f78 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x106, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x106, 4) | inferred |
| 169 | 0x583f78 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x106, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x106, 4) | inferred |
| 170 | 0x583f78 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x106, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x106, 4) | inferred |
| 171 | 0x583f78 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 172 | 0x583f7c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 173 | 0x583f7c | if ((unique, 0x31300, 1)) goto (ram, 0x583f9c, 1) |  | (ram, 0x583f9c, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x583f80 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 175 | 0x583f80 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 176 | 0x583f84 | (unique, 0x100014a5, 8) = (unique, 0x1000149d, 8) + (register, 0x4040, 8) | (unique, 0x100014a5, 8) | (unique, 0x1000149d, 8), (register, 0x4040, 8) | exact |
| 177 | 0x583f84 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x583f84 | (unique, 0x1000149d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000149d, 8) | (unique, 0x24100, 8) | inferred |
| 179 | 0x583f84 | (unique, 0xe300, 8) = cast((unique, 0x100014a5, 8)) | (unique, 0xe300, 8) | (unique, 0x100014a5, 8) | inferred |
| 180 | 0x583f88 | (unique, 0x55e00, 4) = int_mult((register, 0x4060, 4), (register, 0x4058, 4)) | (unique, 0x55e00, 4) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 181 | 0x583f88 | (register, 0x4058, 4) = int_sext((unique, 0x100014ad, 2)) | (register, 0x4058, 4) | (unique, 0x100014ad, 2) | inferred |
| 182 | 0x583f88 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 183 | 0x583f88 | (unique, 0x100014ad, 2) = cast((unique, 0x4bd00, 2)) | (unique, 0x100014ad, 2) | (unique, 0x4bd00, 2) | inferred |
| 184 | 0x583f8c | (register, 0x5020, 4) = int2float((unique, 0x55e00, 4)) | (register, 0x5020, 4) | (unique, 0x55e00, 4) | inferred |
| 185 | 0x583f90 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 186 | 0x583f94 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 187 | 0x583f98 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 188 | 0x583f98 | (unique, 0x74f00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 189 | 0x583f98 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x122, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x122, 4) | inferred |
| 190 | 0x583f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 191 | 0x583f98 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x122, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x122, 4) | inferred |
| 192 | 0x583f98 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x122, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x122, 4) | inferred |
| 193 | 0x583f98 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x122, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x122, 4) | inferred |
| 194 | 0x583f98 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 195 | 0x583f9c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 196 | 0x583f9c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 197 | 0x583f9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 198 | 0x583f9c | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 199 | 0x583f9c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 200 | 0x583f9c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 201 | 0x583fa0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 202 | 0x583fa4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 203 | 0x583fa8 | if ((register, 0x108, 1)) goto (ram, 0x583f58, 1) |  | (ram, 0x583f58, 1), (register, 0x108, 1) | inferred |
| 204 | 0x583fac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000058f, 8) | exact |
| 205 | 0x583fac | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 206 | 0x583fac | (unique, 0x1000058f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x583fb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 208 | 0x583fb0 | if ((unique, 0x31500, 1)) goto (ram, 0x584028, 1) |  | (ram, 0x584028, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x583fc0 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 210 | 0x583fc4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9608, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9608, 8) | inferred |
| 211 | 0x583fc8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 212 | 0x583fc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 213 | 0x583fc8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 214 | 0x583fc8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 215 | 0x583fc8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 216 | 0x583fc8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 217 | 0x583fc8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 218 | 0x583fc8 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 219 | 0x583fc8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 220 | 0x583fc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 221 | 0x583fc8 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 222 | 0x583fc8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 223 | 0x583fc8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 224 | 0x583fcc | (register, 0x40a8, 8) = int_sext((unique, 0x100014af, 2)) | (register, 0x40a8, 8) | (unique, 0x100014af, 2) | inferred |
| 225 | 0x583fcc | (register, 0x40a8, 8) = int_sext((unique, 0x100014b1, 2)) | (register, 0x40a8, 8) | (unique, 0x100014b1, 2) | inferred |
| 226 | 0x583fcc | (register, 0x40a8, 8) = int_sext((unique, 0x100014b3, 2)) | (register, 0x40a8, 8) | (unique, 0x100014b3, 2) | inferred |
| 227 | 0x583fcc | (unique, 0x100014af, 2) = cast((register, 0x4048, 2)) | (unique, 0x100014af, 2) | (register, 0x4048, 2) | inferred |
| 228 | 0x583fcc | (unique, 0x100014b1, 2) = cast((register, 0x4048, 2)) | (unique, 0x100014b1, 2) | (register, 0x4048, 2) | inferred |
| 229 | 0x583fcc | (unique, 0x100014b3, 2) = cast((register, 0x4048, 2)) | (unique, 0x100014b3, 2) | (register, 0x4048, 2) | inferred |
| 230 | 0x583fd0 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x100005a7, 8) | exact |
| 231 | 0x583fd0 | (register, 0x4048, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4048, 8) | (unique, 0x4c900, 2) | inferred |
| 232 | 0x583fd0 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 233 | 0x583fd0 | (unique, 0x100005a7, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 234 | 0x583fd4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 235 | 0x583fd8 | if ((register, 0x108, 1)) goto (ram, 0x584018, 1) |  | (ram, 0x584018, 1), (register, 0x108, 1) | inferred |
| 236 | 0x583fdc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 237 | 0x583fec | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x583fec | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 239 | 0x583ff0 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 240 | 0x583ff0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x17e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x17e, 4) | inferred |
| 241 | 0x583ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 242 | 0x583ff0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x17e, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x17e, 4) | inferred |
| 243 | 0x583ff0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x17e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x17e, 4) | inferred |
| 244 | 0x583ff0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x17e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x17e, 4) | inferred |
| 245 | 0x583ff0 | (unique, 0x100005d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 246 | 0x583ff0 | (unique, 0x1000108c, 8) = ptradd((unique, 0x100005d7, 8), (register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0x1000108c, 8) | (unique, 0x100005d7, 8), (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 247 | 0x583ff0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000108c, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000108c, 8), (const, 0x68, 8) | inferred |
| 248 | 0x583ff4 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 249 | 0x583ff4 | (register, 0x4048, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4048, 8) | (unique, 0x4c900, 2) | inferred |
| 250 | 0x583ff4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 251 | 0x583ff4 | (unique, 0x100005ef, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 252 | 0x583ffc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 253 | 0x583ffc | (unique, 0x10000607, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000607, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 254 | 0x583ffc | (unique, 0x1000109c, 8) = ptradd((unique, 0x10000607, 8), (register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0x1000109c, 8) | (unique, 0x10000607, 8), (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 255 | 0x583ffc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000109c, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000109c, 8), (const, 0x74, 8) | inferred |
| 256 | 0x584000 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 257 | 0x584000 | if ((unique, 0x31500, 1)) goto (ram, 0x584018, 1) |  | (ram, 0x584018, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x584004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 259 | 0x584004 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 260 | 0x584010 | (ram, 0x31eaf0, 8)((unique, 0x1000043f, 8), (unique, 0x4a500, 2), (register, 0x4048, 2)) |  | (ram, 0x31eaf0, 8), (unique, 0x1000043f, 8), (unique, 0x4a500, 2), ... | inferred |
| 261 | 0x584010 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x198, 4) | inferred |
| 262 | 0x584010 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x198, 4) | inferred |
| 263 | 0x584010 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x198, 4) | inferred |
| 264 | 0x584010 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x198, 4) | inferred |
| 265 | 0x584010 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x198, 4) | inferred |
| 266 | 0x584010 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x198, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x198, 4) | inferred |
| 267 | 0x584010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 268 | 0x584010 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0x198, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0x198, 4) | inferred |
| 269 | 0x584010 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x198, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x198, 4) | inferred |
| 270 | 0x584010 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x198, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x198, 4) | inferred |
| 271 | 0x584010 | (unique, 0x1000043f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000043f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 272 | 0x584014 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000061f, 8) | exact |
| 273 | 0x584014 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 274 | 0x584014 | (unique, 0x1000061f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x584018 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 276 | 0x584018 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 277 | 0x584018 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 278 | 0x584018 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 279 | 0x584018 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 280 | 0x584018 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 281 | 0x584018 | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 282 | 0x584018 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 283 | 0x584018 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 284 | 0x584018 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 285 | 0x584018 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 286 | 0x584018 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 287 | 0x58401c | (unique, 0x7cb00, 4) = int_sext((unique, 0x100014b5, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100014b5, 2) | inferred |
| 288 | 0x58401c | (unique, 0x100014b5, 2) = cast((unique, 0x22f00, 2)) | (unique, 0x100014b5, 2) | (unique, 0x22f00, 2) | inferred |
| 289 | 0x584024 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x100014b7, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x100014b7, 4) | inferred |
| 290 | 0x584024 | if ((unique, 0x2400, 1)) goto (ram, 0x583fc8, 1) |  | (ram, 0x583fc8, 1), (unique, 0x2400, 1) | inferred |
| 291 | 0x584024 | (unique, 0x100014b7, 4) = cast((register, 0x4040, 4)) | (unique, 0x100014b7, 4) | (register, 0x4040, 4) | inferred |
| 292 | 0x584028 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 293 | 0x584028 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 294 | 0x584028 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 295 | 0x584028 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 296 | 0x584028 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 297 | 0x584028 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 298 | 0x584028 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 299 | 0x584028 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 300 | 0x584028 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 301 | 0x584028 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 302 | 0x584028 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 303 | 0x584028 | (unique, 0x10001469, 1) = copy((ram, 0xcdc594, 1)) | (unique, 0x10001469, 1) | (ram, 0xcdc594, 1) | inferred |
| 304 | 0x584028 | (unique, 0x1000146b, 1) = copy((ram, 0xcdc595, 1)) | (unique, 0x1000146b, 1) | (ram, 0xcdc595, 1) | inferred |
| 305 | 0x584034 | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 306 | 0x584048 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 307 | 0x584050 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad5, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9ad5, 8) | inferred |
| 308 | 0x584058 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 309 | 0x584058 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000062f, 8), (const, 0x60, 8) | inferred |
| 310 | 0x58405c | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 311 | 0x584070 | branch((ram, 0x584130, 1)) |  | (ram, 0x584130, 1) | inferred |
| 312 | 0x584074 | if ((unique, 0x10000393, 1)) goto (ram, 0x584080, 1) |  | (ram, 0x584080, 1), (unique, 0x10000393, 1) | inferred |
| 313 | 0x584074 | (unique, 0x10000384, 1) = int_equal((unique, 0x1000146b, 1), (const, 0x0, 1)) | (unique, 0x10000384, 1) | (unique, 0x1000146b, 1), (const, 0x0, 1) | inferred |
| 314 | 0x584074 | (unique, 0x10000385, 1) = int_equal((unique, 0x10001469, 1), (const, 0x0, 1)) | (unique, 0x10000385, 1) | (unique, 0x10001469, 1), (const, 0x0, 1) | inferred |
| 315 | 0x584074 | (unique, 0x10000393, 1) = bool_and((unique, 0x10000384, 1), (unique, 0x10000385, 1)) | (unique, 0x10000393, 1) | (unique, 0x10000384, 1), (unique, 0x10000385, 1) | inferred |
| 316 | 0x584078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 317 | 0x58407c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 318 | 0x58407c | if ((unique, 0x31500, 1)) goto (ram, 0x5840c0, 1) |  | (ram, 0x5840c0, 1), (unique, 0x31500, 1) | inferred |
| 319 | 0x584080 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 320 | 0x584080 | (unique, 0x10001409, 2) = *((const, 0x1b1, 4)) | (unique, 0x10001409, 2) | (const, 0x1b1, 4), (unique, 0x100014cb, 8) | exact |
| 321 | 0x584080 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001409, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001409, 2), (const, 0x0, 4) | inferred |
| 322 | 0x584080 | (unique, 0x100014cb, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100014cb, 8) | (unique, 0xbc00, 8) | inferred |
| 323 | 0x584084 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002e8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002e8, 1), (const, 0x0, 1) | inferred |
| 324 | 0x584084 | if ((unique, 0x30c00, 1)) goto (ram, 0x5840c0, 1) |  | (ram, 0x5840c0, 1), (unique, 0x30c00, 1) | inferred |
| 325 | 0x584084 | (unique, 0x100002e7, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100002e7, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 326 | 0x584084 | (unique, 0x100002e8, 1) = int_and((unique, 0x100002e7, 1), (const, 0x1, 1)) | (unique, 0x100002e8, 1) | (unique, 0x100002e7, 1), (const, 0x1, 1) | inferred |
| 327 | 0x584088 | (unique, 0x10000657, 8) = ptrsub((register, 0x4000, 8), (const, 0x9620, 8)) | (unique, 0x10000657, 8) | (register, 0x4000, 8), (const, 0x9620, 8) | inferred |
| 328 | 0x584088 | (unique, 0x10001513, 8) = (unique, 0x1000150b, 8) + (register, 0x4048, 8) | (unique, 0x10001513, 8) | (unique, 0x1000150b, 8), (register, 0x4048, 8) | exact |
| 329 | 0x584088 | (unique, 0x1000150b, 8) = cast((unique, 0x10000657, 8)) | (unique, 0x1000150b, 8) | (unique, 0x10000657, 8) | inferred |
| 330 | 0x584088 | (unique, 0x24100, 8) = cast((unique, 0x10001513, 8)) | (unique, 0x24100, 8) | (unique, 0x10001513, 8) | inferred |
| 331 | 0x58408c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 332 | 0x584090 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 333 | 0x584090 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000151b, 8) | exact |
| 334 | 0x584090 | (unique, 0x1000151b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000151b, 8) | (unique, 0xbe00, 8) | inferred |
| 335 | 0x584094 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 336 | 0x584094 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8) | inferred |
| 337 | 0x584098 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 338 | 0x584098 | *((unique, 0x10001523, 8)) = (unique, 0x4bb00, 2) |  | (const, 0x1b1, 4), (unique, 0x10001523, 8), (unique, 0x4bb00, 2) | exact |
| 339 | 0x584098 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa4d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa4d, 4) | inferred |
| 340 | 0x584098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4d, 4) | inferred |
| 341 | 0x584098 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa4d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa4d, 4) | inferred |
| 342 | 0x584098 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa4d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa4d, 4) | inferred |
| 343 | 0x584098 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa4d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa4d, 4) | inferred |
| 344 | 0x584098 | (unique, 0x10001523, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001523, 8) | (unique, 0xbe00, 8) | inferred |
| 345 | 0x58409c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 346 | 0x58409c | if ((unique, 0x31300, 1)) goto (ram, 0x584148, 1) |  | (ram, 0x584148, 1), (unique, 0x31300, 1) | inferred |
| 347 | 0x5840a0 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 348 | 0x5840a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000152b, 8) | exact |
| 349 | 0x5840a0 | (unique, 0x1000152b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000152b, 8) | (unique, 0xbe00, 8) | inferred |
| 350 | 0x5840a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 351 | 0x5840a4 | if ((unique, 0x31300, 1)) goto (ram, 0x5840e0, 1) |  | (ram, 0x5840e0, 1), (unique, 0x31300, 1) | inferred |
| 352 | 0x5840a8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 353 | 0x5840a8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x10001533, 8) | exact |
| 354 | 0x5840a8 | (unique, 0x10001533, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001533, 8) | (unique, 0xbe00, 8) | inferred |
| 355 | 0x5840ac | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 356 | 0x5840ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000153b, 8) | exact |
| 357 | 0x5840ac | (unique, 0x1000153b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000153b, 8) | (unique, 0xc000, 8) | inferred |
| 358 | 0x5840b4 | (unique, 0x10000147, 4) = int2float((unique, 0x1000010b, 4)) | (unique, 0x10000147, 4) | (unique, 0x1000010b, 4) | inferred |
| 359 | 0x5840b4 | (unique, 0x1000010b, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x1000010b, 4) | (register, 0x5040, 2) | inferred |
| 360 | 0x5840b8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 361 | 0x5840b8 | (unique, 0x1000014b, 4) = float_add((unique, 0x10000147, 4), (unique, 0x176400, 4)) | (unique, 0x1000014b, 4) | (unique, 0x10000147, 4), (unique, 0x176400, 4) | inferred |
| 362 | 0x5840bc | branch((ram, 0x5840fc, 1)) |  | (ram, 0x5840fc, 1) | inferred |
| 363 | 0x5840c0 | (unique, 0x10000677, 8) = ptrsub((register, 0x4000, 8), (const, 0x9620, 8)) | (unique, 0x10000677, 8) | (register, 0x4000, 8), (const, 0x9620, 8) | inferred |
| 364 | 0x5840c0 | (unique, 0x100014db, 8) = (unique, 0x100014d3, 8) + (register, 0x4048, 8) | (unique, 0x100014db, 8) | (unique, 0x100014d3, 8), (register, 0x4048, 8) | exact |
| 365 | 0x5840c0 | (unique, 0x100014d3, 8) = cast((unique, 0x10000677, 8)) | (unique, 0x100014d3, 8) | (unique, 0x10000677, 8) | inferred |
| 366 | 0x5840c0 | (unique, 0x24100, 8) = cast((unique, 0x100014db, 8)) | (unique, 0x24100, 8) | (unique, 0x100014db, 8) | inferred |
| 367 | 0x5840c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 368 | 0x5840c8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 369 | 0x5840c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100014e3, 8) | exact |
| 370 | 0x5840c8 | (unique, 0x100014e3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100014e3, 8) | (unique, 0xbe00, 8) | inferred |
| 371 | 0x5840cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 372 | 0x5840cc | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8) | inferred |
| 373 | 0x5840d0 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 374 | 0x5840d0 | *((unique, 0x100014eb, 8)) = (unique, 0x4bb00, 2) |  | (const, 0x1b1, 4), (unique, 0x100014eb, 8), (unique, 0x4bb00, 2) | exact |
| 375 | 0x5840d0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaba, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaba, 4) | inferred |
| 376 | 0x5840d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaba, 4) | inferred |
| 377 | 0x5840d0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xaba, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xaba, 4) | inferred |
| 378 | 0x5840d0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaba, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaba, 4) | inferred |
| 379 | 0x5840d0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaba, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaba, 4) | inferred |
| 380 | 0x5840d0 | (unique, 0x100014eb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100014eb, 8) | (unique, 0xbe00, 8) | inferred |
| 381 | 0x5840d4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 382 | 0x5840d4 | if ((unique, 0x31300, 1)) goto (ram, 0x584148, 1) |  | (ram, 0x584148, 1), (unique, 0x31300, 1) | inferred |
| 383 | 0x5840d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 384 | 0x5840d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100014f3, 8) | exact |
| 385 | 0x5840d8 | (unique, 0x100014f3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100014f3, 8) | (unique, 0xbe00, 8) | inferred |
| 386 | 0x5840dc | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 387 | 0x5840dc | if ((unique, 0x31500, 1)) goto (ram, 0x5840e8, 1) |  | (ram, 0x5840e8, 1), (unique, 0x31500, 1) | inferred |
| 388 | 0x5840e0 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 389 | 0x5840e0 | *((unique, 0x10001553, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10001553, 8), (const, 0xffff, 2) | exact |
| 390 | 0x5840e0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaa6, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaa6, 4) | inferred |
| 391 | 0x5840e0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 392 | 0x5840e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa6, 4) | inferred |
| 393 | 0x5840e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 394 | 0x5840e0 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xaa6, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xaa6, 4) | inferred |
| 395 | 0x5840e0 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 396 | 0x5840e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa6, 4) | inferred |
| 397 | 0x5840e0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 398 | 0x5840e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa6, 4) | inferred |
| 399 | 0x5840e0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 400 | 0x5840e0 | (unique, 0x10001553, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001553, 8) | (unique, 0xbe00, 8) | inferred |
| 401 | 0x5840e4 | branch((ram, 0x584148, 1)) |  | (ram, 0x584148, 1) | inferred |
| 402 | 0x5840e8 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 403 | 0x5840e8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0x100014fb, 8) | exact |
| 404 | 0x5840e8 | (unique, 0x100014fb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100014fb, 8) | (unique, 0xbe00, 8) | inferred |
| 405 | 0x5840ec | (unique, 0xc000, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 406 | 0x5840ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10001503, 8) | exact |
| 407 | 0x5840ec | (unique, 0x10001503, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001503, 8) | (unique, 0xc000, 8) | inferred |
| 408 | 0x5840f4 | (unique, 0x10000153, 4) = int2float((unique, 0x10000117, 4)) | (unique, 0x10000153, 4) | (unique, 0x10000117, 4) | inferred |
| 409 | 0x5840f4 | (unique, 0x10000117, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000117, 4) | (register, 0x5040, 2) | inferred |
| 410 | 0x5840f8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 411 | 0x5840f8 | (unique, 0x10000157, 4) = float_add((unique, 0x10000153, 4), (unique, 0x176400, 4)) | (unique, 0x10000157, 4) | (unique, 0x10000153, 4), (unique, 0x176400, 4) | inferred |
| 412 | 0x5840fc | (register, 0x4080, 4) = trunc((unique, 0x100002e9, 4)) | (register, 0x4080, 4) | (unique, 0x100002e9, 4) | inferred |
| 413 | 0x5840fc | (unique, 0x4bb00, 2) = phi((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x4bb00, 2) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 414 | 0x5840fc | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 415 | 0x5840fc | (unique, 0x100002e9, 4) = phi((unique, 0x1000014b, 4), (unique, 0x10000157, 4)) | (unique, 0x100002e9, 4) | (unique, 0x1000014b, 4), (unique, 0x10000157, 4) | inferred |
| 416 | 0x5840fc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 417 | 0x5840fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 418 | 0x5840fc | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 419 | 0x5840fc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 420 | 0x5840fc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 421 | 0x584100 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 422 | 0x584104 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 423 | 0x584104 | *((unique, 0x10001543, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10001543, 8), (unique, 0x74a00, 2) | exact |
| 424 | 0x584104 | (unique, 0x74a00, 2) = subpiece((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 425 | 0x584104 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xa7d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xa7d, 4) | inferred |
| 426 | 0x584104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7d, 4) | inferred |
| 427 | 0x584104 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xa7d, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xa7d, 4) | inferred |
| 428 | 0x584104 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa7d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa7d, 4) | inferred |
| 429 | 0x584104 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa7d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa7d, 4) | inferred |
| 430 | 0x584104 | (unique, 0x10001543, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001543, 8) | (unique, 0xbe00, 8) | inferred |
| 431 | 0x584108 | (unique, 0x2800, 1) = int_slessequal((register, 0x4070, 4), (register, 0x4080, 4)) | (unique, 0x2800, 1) | (register, 0x4070, 4), (register, 0x4080, 4) | inferred |
| 432 | 0x584108 | if ((unique, 0x2800, 1)) goto (ram, 0x584148, 1) |  | (ram, 0x584148, 1), (unique, 0x2800, 1) | inferred |
| 433 | 0x58410c | (register, 0x4088, 2) = copy((const, 0xffff, 2)) | (register, 0x4088, 2) | (const, 0xffff, 2) | inferred |
| 434 | 0x584110 | (unique, 0x31500, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 435 | 0x584110 | if ((unique, 0x31500, 1)) goto (ram, 0x584128, 1) |  | (ram, 0x584128, 1), (unique, 0x31500, 1) | inferred |
| 436 | 0x584110 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 437 | 0x584114 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 438 | 0x584118 | if ((register, 0x108, 1)) goto (ram, 0x584128, 1) |  | (ram, 0x584128, 1), (register, 0x108, 1) | inferred |
| 439 | 0x58411c | (unique, 0x6c000, 1) = int_notequal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 440 | 0x58411c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 441 | 0x58411c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4080, 4), (register, 0x4070, 4)) | (unique, 0x6bf00, 4) | (register, 0x4080, 4), (register, 0x4070, 4) | inferred |
| 442 | 0x58411c | (unique, 0x6bf00, 2) = copy((const, 0x0, 2)) | (unique, 0x6bf00, 2) | (const, 0x0, 2) | inferred |
| 443 | 0x58411c | (unique, 0x6bf00, 2) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 444 | 0x58411c | (unique, 0x6bf00, 2) = phi((unique, 0x6bf00, 2), (unique, 0x6bf00, 2)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | inferred |
| 445 | 0x584120 | (unique, 0x100003da, 2) = int_mult((unique, 0x6bf00, 2), (unique, 0x4bb00, 2)) | (unique, 0x100003da, 2) | (unique, 0x6bf00, 2), (unique, 0x4bb00, 2) | inferred |
| 446 | 0x584120 | (unique, 0x100003d2, 2) = (unique, 0x74a00, 2) - (unique, 0x100003da, 2) | (unique, 0x100003d2, 2) | (unique, 0x74a00, 2), (unique, 0x100003da, 2) | exact |
| 447 | 0x584124 | (unique, 0x23d00, 2) = (unique, 0x100003d2, 2) + (unique, 0x4a500, 2) | (unique, 0x23d00, 2) | (unique, 0x100003d2, 2), (unique, 0x4a500, 2) | exact |
| 448 | 0x584128 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 449 | 0x584128 | *((unique, 0x1000154b, 8)) = (register, 0x4088, 2) |  | (const, 0x1b1, 4), (unique, 0x1000154b, 8), (register, 0x4088, 2) | exact |
| 450 | 0x584128 | (register, 0x4088, 2) = phi((register, 0x4088, 2), (register, 0x4088, 2), (unique, 0x23d00, 2)) | (register, 0x4088, 2) | (register, 0x4088, 2), (register, 0x4088, 2), (unique, 0x23d00, 2) | inferred |
| 451 | 0x584128 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xaa2, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xaa2, 4) | inferred |
| 452 | 0x584128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa2, 4) | inferred |
| 453 | 0x584128 | (ram, 0xcdc560, 4) = indirect((ram, 0xcdc560, 4), (const, 0xaa2, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (const, 0xaa2, 4) | inferred |
| 454 | 0x584128 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa2, 4) | inferred |
| 455 | 0x584128 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa2, 4) | inferred |
| 456 | 0x584128 | (unique, 0x1000154b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000154b, 8) | (unique, 0xbe00, 8) | inferred |
| 457 | 0x58412c | branch((ram, 0x584148, 1)) |  | (ram, 0x584148, 1) | inferred |
| 458 | 0x584130 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 459 | 0x584130 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100014bb, 8) | exact |
| 460 | 0x584130 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 461 | 0x584130 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 462 | 0x584130 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 463 | 0x584130 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 464 | 0x584130 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 465 | 0x584130 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 466 | 0x584130 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 467 | 0x584130 | (unique, 0x100014bb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100014bb, 8) | (unique, 0xbe00, 8) | inferred |
| 468 | 0x584134 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 469 | 0x584134 | if ((unique, 0x31500, 1)) goto (ram, 0x584148, 1) |  | (ram, 0x584148, 1), (unique, 0x31500, 1) | inferred |
| 470 | 0x584138 | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 471 | 0x584138 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100014c3, 8) | exact |
| 472 | 0x584138 | (unique, 0x100014c3, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100014c3, 8) | (unique, 0xbe00, 8) | inferred |
| 473 | 0x58413c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 474 | 0x58413c | if ((unique, 0x31500, 1)) goto (ram, 0x584148, 1) |  | (ram, 0x584148, 1), (unique, 0x31500, 1) | inferred |
| 475 | 0x584140 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 476 | 0x584144 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 477 | 0x584144 | if ((unique, 0x31500, 1)) goto (ram, 0x584074, 1) |  | (ram, 0x584074, 1), (unique, 0x31500, 1) | inferred |
| 478 | 0x584148 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8) | exact |
| 479 | 0x584148 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 480 | 0x584148 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 481 | 0x584148 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0xcdc560, 4), (ram, 0... | inferred |
| 482 | 0x584148 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 483 | 0x584148 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 484 | 0x58414c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 485 | 0x584150 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 486 | 0x584154 | if ((register, 0x108, 1)) goto (ram, 0x584130, 1) |  | (ram, 0x584130, 1), (register, 0x108, 1) | inferred |
| 487 | 0x58415c | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 488 | 0x58415c | if ((unique, 0x31500, 1)) goto (ram, 0x5841a0, 1) |  | (ram, 0x5841a0, 1), (unique, 0x31500, 1) | inferred |
| 489 | 0x584164 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 490 | 0x584168 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9608, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9608, 8) | inferred |
| 491 | 0x584170 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 492 | 0x584170 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 493 | 0x584170 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (unique, 0x22f00, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (unique, 0x22f00, 2) | inferred |
| 494 | 0x584170 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 495 | 0x584170 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 496 | 0x584170 | (ram, 0xcdc560, 4) = phi((ram, 0xcdc560, 4), (ram, 0xcdc560, 4)) | (ram, 0xcdc560, 4) | (ram, 0xcdc560, 4), (ram, 0xcdc560, 4) | inferred |
| 497 | 0x584170 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 498 | 0x584170 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 499 | 0x584174 | (register, 0x4058, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4058, 8) | (register, 0x4058, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 167 | **Edges:** 270

```mermaid
flowchart TD
    BB0["Block 0\n0x583e18\n0x583e54"]
    BB1["Block 1\n0x583e58\n0x583e64"]
    BB2["Block 2\n0x583e68\n0x583e84"]
    BB3["Block 3\n0x583e88\n0x583ea8"]
    BB4["Block 4\n0x583eac\n0x583eb4"]
    BB5["Block 5\n0x583eb8\n0x583edc"]
    BB6["Block 6\n0x583ee8\n0x583ef0"]
    BB7["Block 7\n0x583ee0\n0x583ee4"]
    BB8["Block 8\n0x583ef4\n0x583ef8"]
    BB9["Block 9\n0x5849e8\n0x584a10"]
    BB10["Block 10\n0x584a10\n0x584a10"]
    BB11["Block 11\n0x584a10\n0x584a28"]
    BB12["Block 12\n0x583efc\n0x583f54"]
    BB13["Block 13\n0x583f58\n0x583f5c"]
    BB14["Block 14\n0x583f60\n0x583f64"]
    BB15["Block 15\n0x583f68\n0x583f6c"]
    BB16["Block 16\n0x583f70\n0x583f7c"]
    BB17["Block 17\n0x583f80\n0x583f98"]
    BB18["Block 18\n0x583f9c\n0x583fa8"]
    BB19["Block 19\n0x583fac\n0x583fb0"]
    BB20["Block 20\n0x583fb4\n0x583fc4"]
    BB21["Block 21\n0x583fc8\n0x583fd8"]
    BB22["Block 22\n0x583fdc\n0x584000"]
    BB23["Block 23\n0x584004\n0x584014"]
    BB24["Block 24\n0x584018\n0x584024"]
    BB25["Block 25\n0x584028\n0x584070"]
    BB26["Block 26\n0x584130\n0x584134"]
    BB27["Block 27\n0x584138\n0x58413c"]
    BB28["Block 28\n0x584140\n0x584144"]
    BB29["Block 29\n0x584074\n0x584074"]
    BB30["Block 30\n0x584078\n0x58407c"]
    BB31["Block 31\n0x584080\n0x584084"]
    BB32["Block 32\n0x5840c0\n0x5840d4"]
    BB33["Block 33\n0x5840d8\n0x5840dc"]
    BB34["Block 34\n0x5840e8\n0x5840f8"]
    BB35["Block 35\n0x584088\n0x58409c"]
    BB36["Block 36\n0x5840a0\n0x5840a4"]
    BB37["Block 37\n0x5840a8\n0x5840bc"]
    BB38["Block 38\n0x5840fc\n0x584108"]
    BB39["Block 39\n0x58410c\n0x584110"]
    BB40["Block 40\n0x584114\n0x584118"]
    BB41["Block 41\n0x58411c\n0x58411c"]
    BB42["Block 42\n0x58411c\n0x58411c"]
    BB43["Block 43\n0x58411c\n0x584124"]
    BB44["Block 44\n0x584128\n0x58412c"]
    BB45["Block 45\n0x5840e0\n0x5840e4"]
    BB46["Block 46\n0x584148\n0x584154"]
    BB47["Block 47\n0x584158\n0x58415c"]
    BB48["Block 48\n0x584160\n0x58416c"]
    BB49["Block 49\n0x584170\n0x584180"]
    BB50["Block 50\n0x584184\n0x58418c"]
    BB51["Block 51\n0x584190\n0x58419c"]
    BB52["Block 52\n0x5841a0\n0x5841a4"]
    BB53["Block 53\n0x5841a8\n0x5841ac"]
    BB54["Block 54\n0x5841b0\n0x5841b4"]
    BB55["Block 55\n0x5841b8\n0x5841c0"]
    BB56["Block 56\n0x5841c4\n0x5841c8"]
    BB57["Block 57\n0x5841cc\n0x5841d4"]
    BB58["Block 58\n0x5841d8\n0x5841e0"]
    BB59["Block 59\n0x5841e4\n0x5841e8"]
    BB60["Block 60\n0x5841ec\n0x5841f8"]
    BB61["Block 61\n0x5841fc\n0x584200"]
    BB62["Block 62\n0x584204\n0x584218"]
    BB63["Block 63\n0x584218\n0x584218"]
    BB64["Block 64\n0x584218\n0x584228"]
    BB65["Block 65\n0x584264\n0x584268"]
    BB66["Block 66\n0x58422c\n0x58422c"]
    BB67["Block 67\n0x584230\n0x584234"]
    BB68["Block 68\n0x584238\n0x584254"]
    BB69["Block 69\n0x584258\n0x584260"]
    BB70["Block 70\n0x58426c\n0x584274"]
    BB71["Block 71\n0x584278\n0x58427c"]
    BB72["Block 72\n0x584280\n0x584284"]
    BB73["Block 73\n0x584288\n0x58428c"]
    BB74["Block 74\n0x5842d8\n0x5842d8"]
    BB75["Block 75\n0x584290\n0x5842d4"]
    BB76["Block 76\n0x5842dc\n0x5842e4"]
    BB77["Block 77\n0x5842e8\n0x5842f0"]
    BB78["Block 78\n0x5842f4\n0x5842f8"]
    BB79["Block 79\n0x584360\n0x584368"]
    BB80["Block 80\n0x5842fc\n0x584310"]
    BB81["Block 81\n0x584314\n0x584324"]
    BB82["Block 82\n0x584328\n0x584330"]
    BB83["Block 83\n0x584334\n0x584348"]
    BB84["Block 84\n0x58434c\n0x584358"]
    BB85["Block 85\n0x58436c\n0x584374"]
    BB86["Block 86\n0x584378\n0x584380"]
    BB87["Block 87\n0x584384\n0x584388"]
    BB88["Block 88\n0x58438c\n0x584394"]
    BB89["Block 89\n0x584398\n0x5843a0"]
    BB90["Block 90\n0x5843a4\n0x5843bc"]
    BB91["Block 91\n0x5843c0\n0x5843c4"]
    BB92["Block 92\n0x5843c8\n0x5843d4"]
    BB93["Block 93\n0x5843d8\n0x5843e4"]
    BB94["Block 94\n0x5843e8\n0x5843f0"]
    BB95["Block 95\n0x5843f4\n0x5843f8"]
    BB96["Block 96\n0x5843fc\n0x584410"]
    BB97["Block 97\n0x584414\n0x584420"]
    BB98["Block 98\n0x584424\n0x584430"]
    BB99["Block 99\n0x584434\n0x58443c"]
    BB100["Block 100\n0x584440\n0x584450"]
    BB101["Block 101\n0x584450\n0x584450"]
    BB102["Block 102\n0x584454\n0x584470"]
    BB103["Block 103\n0x584474\n0x584474"]
    BB104["Block 104\n0x584478\n0x584480"]
    BB105["Block 105\n0x584484\n0x584488"]
    BB106["Block 106\n0x58448c\n0x5844a4"]
    BB107["Block 107\n0x5844b8\n0x5844c8"]
    BB108["Block 108\n0x5844cc\n0x5844d0"]
    BB109["Block 109\n0x5844d4\n0x5844d8"]
    BB110["Block 110\n0x5844dc\n0x5844ec"]
    BB111["Block 111\n0x5844a8\n0x5844b0"]
    BB112["Block 112\n0x5844f0\n0x5844fc"]
    BB113["Block 113\n0x584500\n0x584504"]
    BB114["Block 114\n0x584538\n0x584540"]
    BB115["Block 115\n0x584508\n0x584524"]
    BB116["Block 116\n0x584544\n0x584554"]
    BB117["Block 117\n0x584558\n0x584558"]
    BB118["Block 118\n0x58455c\n0x58457c"]
    BB119["Block 119\n0x584580\n0x584590"]
    BB120["Block 120\n0x584594\n0x5845a0"]
    BB121["Block 121\n0x5845a4\n0x5845a4"]
    BB122["Block 122\n0x5845a8\n0x5845b4"]
    BB123["Block 123\n0x5845cc\n0x5845fc"]
    BB124["Block 124\n0x584600\n0x584618"]
    BB125["Block 125\n0x58461c\n0x584620"]
    BB126["Block 126\n0x584624\n0x584628"]
    BB127["Block 127\n0x58462c\n0x584654"]
    BB128["Block 128\n0x584658\n0x584658"]
    BB129["Block 129\n0x58465c\n0x584704"]
    BB130["Block 130\n0x584714\n0x584720"]
    BB131["Block 131\n0x584708\n0x584710"]
    BB132["Block 132\n0x584724\n0x584754"]
    BB133["Block 133\n0x5845b8\n0x5845c4"]
    BB134["Block 134\n0x584758\n0x584764"]
    BB135["Block 135\n0x584768\n0x58476c"]
    BB136["Block 136\n0x584770\n0x584794"]
    BB137["Block 137\n0x584798\n0x5847a8"]
    BB138["Block 138\n0x5847ac\n0x5847b4"]
    BB139["Block 139\n0x5847b8\n0x5847d8"]
    BB140["Block 140\n0x5847dc\n0x5847e0"]
    BB141["Block 141\n0x5847e4\n0x5847f4"]
    BB142["Block 142\n0x58481c\n0x58483c"]
    BB143["Block 143\n0x584840\n0x584850"]
    BB144["Block 144\n0x5847f8\n0x584818"]
    BB145["Block 145\n0x584854\n0x584880"]
    BB146["Block 146\n0x584884\n0x58488c"]
    BB147["Block 147\n0x584890\n0x584898"]
    BB148["Block 148\n0x58489c\n0x5848a0"]
    BB149["Block 149\n0x5848a4\n0x5848a8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB46
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB45
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB26
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB49
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB53
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB70
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB66
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB65
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB59
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB72
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB85
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB81
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB104
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB104
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB104
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB92
    BB94 -->|"branch false"| BB99
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB99
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB96
    BB99 -->|"branch false"| BB104
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB101
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB86
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB116
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB115
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB115
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB110
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB107
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB134
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB134
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB133
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB129
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB128
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB132
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB134
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB122
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB119
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB145
    BB141 -->|"branch false"| BB144
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB148
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB147
    BB145 -->|"branch false"| BB148
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x583e18 | 0x583e54 | 0 | 2 |
| 1 | 0x583e58 | 0x583e64 | 1 | 1 |
| 2 | 0x583e68 | 0x583e84 | 2 | 2 |
| 3 | 0x583e88 | 0x583ea8 | 2 | 2 |
| 4 | 0x583eac | 0x583eb4 | 1 | 2 |
| 5 | 0x583eb8 | 0x583edc | 2 | 2 |
| 6 | 0x583ee8 | 0x583ef0 | 1 | 1 |
| 7 | 0x583ee0 | 0x583ee4 | 1 | 1 |
| 8 | 0x583ef4 | 0x583ef8 | 2 | 1 |
| 9 | 0x5849e8 | 0x584a10 | 1 | 2 |
| 10 | 0x584a10 | 0x584a10 | 1 | 1 |
| 11 | 0x584a10 | 0x584a28 | 2 | 1 |
| 12 | 0x583efc | 0x583f54 | 2 | 1 |
| 13 | 0x583f58 | 0x583f5c | 2 | 2 |
| 14 | 0x583f60 | 0x583f64 | 1 | 2 |
| 15 | 0x583f68 | 0x583f6c | 1 | 2 |
| 16 | 0x583f70 | 0x583f7c | 1 | 2 |
| 17 | 0x583f80 | 0x583f98 | 1 | 1 |
| 18 | 0x583f9c | 0x583fa8 | 5 | 2 |
| 19 | 0x583fac | 0x583fb0 | 1 | 2 |
| 20 | 0x583fb4 | 0x583fc4 | 1 | 1 |
| 21 | 0x583fc8 | 0x583fd8 | 2 | 2 |
| 22 | 0x583fdc | 0x584000 | 1 | 2 |
| 23 | 0x584004 | 0x584014 | 1 | 1 |
| 24 | 0x584018 | 0x584024 | 3 | 2 |
| 25 | 0x584028 | 0x584070 | 2 | 1 |
| 26 | 0x584130 | 0x584134 | 2 | 2 |
| 27 | 0x584138 | 0x58413c | 1 | 2 |
| 28 | 0x584140 | 0x584144 | 1 | 2 |
| 29 | 0x584074 | 0x584074 | 1 | 2 |
| 30 | 0x584078 | 0x58407c | 1 | 2 |
| 31 | 0x584080 | 0x584084 | 2 | 2 |
| 32 | 0x5840c0 | 0x5840d4 | 2 | 2 |
| 33 | 0x5840d8 | 0x5840dc | 1 | 2 |
| 34 | 0x5840e8 | 0x5840f8 | 1 | 1 |
| 35 | 0x584088 | 0x58409c | 1 | 2 |
| 36 | 0x5840a0 | 0x5840a4 | 1 | 2 |
| 37 | 0x5840a8 | 0x5840bc | 1 | 1 |
| 38 | 0x5840fc | 0x584108 | 2 | 2 |
| 39 | 0x58410c | 0x584110 | 1 | 2 |
| 40 | 0x584114 | 0x584118 | 1 | 2 |
| 41 | 0x58411c | 0x58411c | 1 | 2 |
| 42 | 0x58411c | 0x58411c | 1 | 1 |
| 43 | 0x58411c | 0x584124 | 2 | 1 |
| 44 | 0x584128 | 0x58412c | 3 | 1 |
| 45 | 0x5840e0 | 0x5840e4 | 2 | 1 |
| 46 | 0x584148 | 0x584154 | 8 | 2 |
| 47 | 0x584158 | 0x58415c | 1 | 2 |
| 48 | 0x584160 | 0x58416c | 1 | 1 |
| 49 | 0x584170 | 0x584180 | 2 | 2 |
| 50 | 0x584184 | 0x58418c | 1 | 1 |
| 51 | 0x584190 | 0x58419c | 2 | 2 |
| 52 | 0x5841a0 | 0x5841a4 | 2 | 1 |
| 53 | 0x5841a8 | 0x5841ac | 2 | 2 |
| 54 | 0x5841b0 | 0x5841b4 | 1 | 2 |
| 55 | 0x5841b8 | 0x5841c0 | 1 | 2 |
| 56 | 0x5841c4 | 0x5841c8 | 1 | 1 |
| 57 | 0x5841cc | 0x5841d4 | 4 | 2 |
| 58 | 0x5841d8 | 0x5841e0 | 1 | 1 |
| 59 | 0x5841e4 | 0x5841e8 | 2 | 2 |
| 60 | 0x5841ec | 0x5841f8 | 1 | 2 |
| 61 | 0x5841fc | 0x584200 | 1 | 2 |
| 62 | 0x584204 | 0x584218 | 1 | 2 |
| 63 | 0x584218 | 0x584218 | 1 | 1 |
| 64 | 0x584218 | 0x584228 | 2 | 1 |
| 65 | 0x584264 | 0x584268 | 1 | 1 |
| 66 | 0x58422c | 0x58422c | 3 | 2 |
| 67 | 0x584230 | 0x584234 | 1 | 2 |
| 68 | 0x584238 | 0x584254 | 1 | 2 |
| 69 | 0x584258 | 0x584260 | 1 | 1 |
| 70 | 0x58426c | 0x584274 | 5 | 2 |
| 71 | 0x584278 | 0x58427c | 1 | 1 |
| 72 | 0x584280 | 0x584284 | 2 | 2 |
| 73 | 0x584288 | 0x58428c | 1 | 2 |
| 74 | 0x5842d8 | 0x5842d8 | 1 | 1 |
| 75 | 0x584290 | 0x5842d4 | 1 | 1 |
| 76 | 0x5842dc | 0x5842e4 | 2 | 1 |
| 77 | 0x5842e8 | 0x5842f0 | 2 | 2 |
| 78 | 0x5842f4 | 0x5842f8 | 1 | 2 |
| 79 | 0x584360 | 0x584368 | 1 | 1 |
| 80 | 0x5842fc | 0x584310 | 1 | 1 |
| 81 | 0x584314 | 0x584324 | 2 | 2 |
| 82 | 0x584328 | 0x584330 | 1 | 2 |
| 83 | 0x584334 | 0x584348 | 1 | 1 |
| 84 | 0x58434c | 0x584358 | 3 | 2 |
| 85 | 0x58436c | 0x584374 | 2 | 1 |
| 86 | 0x584378 | 0x584380 | 2 | 2 |
| 87 | 0x584384 | 0x584388 | 1 | 2 |
| 88 | 0x58438c | 0x584394 | 1 | 2 |
| 89 | 0x584398 | 0x5843a0 | 2 | 2 |
| 90 | 0x5843a4 | 0x5843bc | 1 | 2 |
| 91 | 0x5843c0 | 0x5843c4 | 1 | 1 |
| 92 | 0x5843c8 | 0x5843d4 | 2 | 2 |
| 93 | 0x5843d8 | 0x5843e4 | 1 | 2 |
| 94 | 0x5843e8 | 0x5843f0 | 3 | 2 |
| 95 | 0x5843f4 | 0x5843f8 | 1 | 1 |
| 96 | 0x5843fc | 0x584410 | 2 | 2 |
| 97 | 0x584414 | 0x584420 | 1 | 2 |
| 98 | 0x584424 | 0x584430 | 2 | 2 |
| 99 | 0x584434 | 0x58443c | 3 | 2 |
| 100 | 0x584440 | 0x584450 | 1 | 1 |
| 101 | 0x584450 | 0x584450 | 2 | 2 |
| 102 | 0x584454 | 0x584470 | 1 | 1 |
| 103 | 0x584474 | 0x584474 | 1 | 1 |
| 104 | 0x584478 | 0x584480 | 5 | 2 |
| 105 | 0x584484 | 0x584488 | 1 | 2 |
| 106 | 0x58448c | 0x5844a4 | 1 | 1 |
| 107 | 0x5844b8 | 0x5844c8 | 2 | 2 |
| 108 | 0x5844cc | 0x5844d0 | 1 | 2 |
| 109 | 0x5844d4 | 0x5844d8 | 1 | 1 |
| 110 | 0x5844dc | 0x5844ec | 2 | 2 |
| 111 | 0x5844a8 | 0x5844b0 | 1 | 2 |
| 112 | 0x5844f0 | 0x5844fc | 1 | 2 |
| 113 | 0x584500 | 0x584504 | 1 | 2 |
| 114 | 0x584538 | 0x584540 | 2 | 1 |
| 115 | 0x584508 | 0x584524 | 3 | 1 |
| 116 | 0x584544 | 0x584554 | 3 | 2 |
| 117 | 0x584558 | 0x584558 | 1 | 2 |
| 118 | 0x58455c | 0x58457c | 1 | 1 |
| 119 | 0x584580 | 0x584590 | 2 | 2 |
| 120 | 0x584594 | 0x5845a0 | 1 | 2 |
| 121 | 0x5845a4 | 0x5845a4 | 1 | 1 |
| 122 | 0x5845a8 | 0x5845b4 | 2 | 2 |
| 123 | 0x5845cc | 0x5845fc | 1 | 2 |
| 124 | 0x584600 | 0x584618 | 1 | 1 |
| 125 | 0x58461c | 0x584620 | 2 | 2 |
| 126 | 0x584624 | 0x584628 | 1 | 2 |
| 127 | 0x58462c | 0x584654 | 1 | 2 |
| 128 | 0x584658 | 0x584658 | 2 | 1 |
| 129 | 0x58465c | 0x584704 | 3 | 2 |
| 130 | 0x584714 | 0x584720 | 1 | 1 |
| 131 | 0x584708 | 0x584710 | 1 | 1 |
| 132 | 0x584724 | 0x584754 | 2 | 1 |
| 133 | 0x5845b8 | 0x5845c4 | 1 | 2 |
| 134 | 0x584758 | 0x584764 | 4 | 2 |
| 135 | 0x584768 | 0x58476c | 1 | 2 |
| 136 | 0x584770 | 0x584794 | 1 | 1 |
| 137 | 0x584798 | 0x5847a8 | 2 | 2 |
| 138 | 0x5847ac | 0x5847b4 | 1 | 2 |
| 139 | 0x5847b8 | 0x5847d8 | 1 | 2 |
| 140 | 0x5847dc | 0x5847e0 | 1 | 2 |
| 141 | 0x5847e4 | 0x5847f4 | 2 | 2 |
| 142 | 0x58481c | 0x58483c | 1 | 2 |
| 143 | 0x584840 | 0x584850 | 1 | 1 |
| 144 | 0x5847f8 | 0x584818 | 1 | 1 |
| 145 | 0x584854 | 0x584880 | 1 | 2 |
| 146 | 0x584884 | 0x58488c | 1 | 1 |
| 147 | 0x584890 | 0x584898 | 2 | 1 |
| 148 | 0x58489c | 0x5848a0 | 3 | 2 |
| 149 | 0x5848a4 | 0x5848a8 | 1 | 2 |
| 150 | 0x5848ac | 0x5848d0 | 1 | 2 |
| 151 | 0x5848d4 | 0x5848d4 | 2 | 1 |
| 152 | 0x5848d8 | 0x5848e0 | 3 | 1 |
| 153 | 0x5848e4 | 0x5848f8 | 2 | 2 |
| 154 | 0x584908 | 0x584914 | 1 | 1 |
| 155 | 0x5848fc | 0x584904 | 1 | 1 |
| 156 | 0x584918 | 0x584930 | 2 | 1 |
| 157 | 0x584934 | 0x584940 | 3 | 2 |
| 158 | 0x584944 | 0x584978 | 4 | 1 |
| 159 | 0x58497c | 0x584980 | 2 | 2 |
| 160 | 0x584984 | 0x584994 | 1 | 2 |
| 161 | 0x584998 | 0x584998 | 1 | 2 |
| 162 | 0x58499c | 0x5849a0 | 1 | 2 |
| 163 | 0x5849a4 | 0x5849a8 | 2 | 2 |
| 164 | 0x5849ac | 0x5849b0 | 2 | 1 |
| 165 | 0x5849b4 | 0x5849bc | 4 | 2 |
| 166 | 0x5849c0 | 0x5849e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 164 | **Edges:** 267

```mermaid
flowchart TD
    BB0["Block 0\n0x583e18\n0x583e57"]
    BB1["Block 1\n0x583e58\n0x583e67"]
    BB2["Block 2\n0x583e68\n0x583e87"]
    BB3["Block 3\n0x583e88\n0x583eab"]
    BB4["Block 4\n0x583eac\n0x583eb7"]
    BB5["Block 5\n0x583eb8\n0x583edf"]
    BB6["Block 6\n0x583ee0\n0x583ee7"]
    BB7["Block 7\n0x583ee8\n0x583ef3"]
    BB8["Block 8\n0x583ef4\n0x583efb"]
    BB9["Block 9\n0x583efc\n0x583f57"]
    BB10["Block 10\n0x583f58\n0x583f5f"]
    BB11["Block 11\n0x583f60\n0x583f67"]
    BB12["Block 12\n0x583f68\n0x583f6f"]
    BB13["Block 13\n0x583f70\n0x583f7f"]
    BB14["Block 14\n0x583f80\n0x583f9b"]
    BB15["Block 15\n0x583f9c\n0x583fab"]
    BB16["Block 16\n0x583fac\n0x583fb3"]
    BB17["Block 17\n0x583fb4\n0x583fc7"]
    BB18["Block 18\n0x583fc8\n0x583fdb"]
    BB19["Block 19\n0x583fdc\n0x584003"]
    BB20["Block 20\n0x584004\n0x584017"]
    BB21["Block 21\n0x584018\n0x584027"]
    BB22["Block 22\n0x584028\n0x584073"]
    BB23["Block 23\n0x584074\n0x584077"]
    BB24["Block 24\n0x584078\n0x58407f"]
    BB25["Block 25\n0x584080\n0x584087"]
    BB26["Block 26\n0x584088\n0x58409f"]
    BB27["Block 27\n0x5840a0\n0x5840a7"]
    BB28["Block 28\n0x5840a8\n0x5840bf"]
    BB29["Block 29\n0x5840c0\n0x5840d7"]
    BB30["Block 30\n0x5840d8\n0x5840df"]
    BB31["Block 31\n0x5840e0\n0x5840e7"]
    BB32["Block 32\n0x5840e8\n0x5840fb"]
    BB33["Block 33\n0x5840fc\n0x58410b"]
    BB34["Block 34\n0x58410c\n0x584113"]
    BB35["Block 35\n0x584114\n0x58411b"]
    BB36["Block 36\n0x58411c\n0x584127"]
    BB37["Block 37\n0x584128\n0x58412f"]
    BB38["Block 38\n0x584130\n0x584137"]
    BB39["Block 39\n0x584138\n0x58413f"]
    BB40["Block 40\n0x584140\n0x584147"]
    BB41["Block 41\n0x584148\n0x584157"]
    BB42["Block 42\n0x584158\n0x58415f"]
    BB43["Block 43\n0x584160\n0x58416f"]
    BB44["Block 44\n0x584170\n0x584183"]
    BB45["Block 45\n0x584184\n0x58418f"]
    BB46["Block 46\n0x584190\n0x58419f"]
    BB47["Block 47\n0x5841a0\n0x5841a7"]
    BB48["Block 48\n0x5841a8\n0x5841af"]
    BB49["Block 49\n0x5841b0\n0x5841b7"]
    BB50["Block 50\n0x5841b8\n0x5841c3"]
    BB51["Block 51\n0x5841c4\n0x5841cb"]
    BB52["Block 52\n0x5841cc\n0x5841d7"]
    BB53["Block 53\n0x5841d8\n0x5841e3"]
    BB54["Block 54\n0x5841e4\n0x5841eb"]
    BB55["Block 55\n0x5841ec\n0x5841fb"]
    BB56["Block 56\n0x5841fc\n0x584203"]
    BB57["Block 57\n0x584204\n0x58422b"]
    BB58["Block 58\n0x58422c\n0x58422f"]
    BB59["Block 59\n0x584230\n0x584237"]
    BB60["Block 60\n0x584238\n0x584257"]
    BB61["Block 61\n0x584258\n0x584263"]
    BB62["Block 62\n0x584264\n0x58426b"]
    BB63["Block 63\n0x58426c\n0x584277"]
    BB64["Block 64\n0x584278\n0x58427f"]
    BB65["Block 65\n0x584280\n0x584287"]
    BB66["Block 66\n0x584288\n0x58428f"]
    BB67["Block 67\n0x584290\n0x5842d7"]
    BB68["Block 68\n0x5842d8\n0x5842db"]
    BB69["Block 69\n0x5842dc\n0x5842e7"]
    BB70["Block 70\n0x5842e8\n0x5842f3"]
    BB71["Block 71\n0x5842f4\n0x5842fb"]
    BB72["Block 72\n0x5842fc\n0x584313"]
    BB73["Block 73\n0x584314\n0x584327"]
    BB74["Block 74\n0x584328\n0x584333"]
    BB75["Block 75\n0x584334\n0x58434b"]
    BB76["Block 76\n0x58434c\n0x58435b"]
    BB77["Block 77\n0x58435c\n0x58435f"]
    BB78["Block 78\n0x584360\n0x58436b"]
    BB79["Block 79\n0x58436c\n0x584377"]
    BB80["Block 80\n0x584378\n0x584383"]
    BB81["Block 81\n0x584384\n0x58438b"]
    BB82["Block 82\n0x58438c\n0x584397"]
    BB83["Block 83\n0x584398\n0x5843a3"]
    BB84["Block 84\n0x5843a4\n0x5843bf"]
    BB85["Block 85\n0x5843c0\n0x5843c7"]
    BB86["Block 86\n0x5843c8\n0x5843d7"]
    BB87["Block 87\n0x5843d8\n0x5843e7"]
    BB88["Block 88\n0x5843e8\n0x5843f3"]
    BB89["Block 89\n0x5843f4\n0x5843fb"]
    BB90["Block 90\n0x5843fc\n0x584413"]
    BB91["Block 91\n0x584414\n0x584423"]
    BB92["Block 92\n0x584424\n0x584433"]
    BB93["Block 93\n0x584434\n0x58443f"]
    BB94["Block 94\n0x584440\n0x584453"]
    BB95["Block 95\n0x584454\n0x584473"]
    BB96["Block 96\n0x584474\n0x584477"]
    BB97["Block 97\n0x584478\n0x584483"]
    BB98["Block 98\n0x584484\n0x58448b"]
    BB99["Block 99\n0x58448c\n0x5844a7"]
    BB100["Block 100\n0x5844a8\n0x5844b3"]
    BB101["Block 101\n0x5844b4\n0x5844b7"]
    BB102["Block 102\n0x5844b8\n0x5844cb"]
    BB103["Block 103\n0x5844cc\n0x5844d3"]
    BB104["Block 104\n0x5844d4\n0x5844db"]
    BB105["Block 105\n0x5844dc\n0x5844ef"]
    BB106["Block 106\n0x5844f0\n0x5844ff"]
    BB107["Block 107\n0x584500\n0x584507"]
    BB108["Block 108\n0x584508\n0x584527"]
    BB109["Block 109\n0x584528\n0x584537"]
    BB110["Block 110\n0x584538\n0x584543"]
    BB111["Block 111\n0x584544\n0x584557"]
    BB112["Block 112\n0x584558\n0x58455b"]
    BB113["Block 113\n0x58455c\n0x58457f"]
    BB114["Block 114\n0x584580\n0x584593"]
    BB115["Block 115\n0x584594\n0x5845a3"]
    BB116["Block 116\n0x5845a4\n0x5845a7"]
    BB117["Block 117\n0x5845a8\n0x5845b7"]
    BB118["Block 118\n0x5845b8\n0x5845c7"]
    BB119["Block 119\n0x5845c8\n0x5845cb"]
    BB120["Block 120\n0x5845cc\n0x5845ff"]
    BB121["Block 121\n0x584600\n0x58461b"]
    BB122["Block 122\n0x58461c\n0x584623"]
    BB123["Block 123\n0x584624\n0x58462b"]
    BB124["Block 124\n0x58462c\n0x584657"]
    BB125["Block 125\n0x584658\n0x58465b"]
    BB126["Block 126\n0x58465c\n0x584707"]
    BB127["Block 127\n0x584708\n0x584713"]
    BB128["Block 128\n0x584714\n0x584723"]
    BB129["Block 129\n0x584724\n0x584757"]
    BB130["Block 130\n0x584758\n0x584767"]
    BB131["Block 131\n0x584768\n0x58476f"]
    BB132["Block 132\n0x584770\n0x584797"]
    BB133["Block 133\n0x584798\n0x5847ab"]
    BB134["Block 134\n0x5847ac\n0x5847b7"]
    BB135["Block 135\n0x5847b8\n0x5847db"]
    BB136["Block 136\n0x5847dc\n0x5847e3"]
    BB137["Block 137\n0x5847e4\n0x5847f7"]
    BB138["Block 138\n0x5847f8\n0x58481b"]
    BB139["Block 139\n0x58481c\n0x58483f"]
    BB140["Block 140\n0x584840\n0x584853"]
    BB141["Block 141\n0x584854\n0x584883"]
    BB142["Block 142\n0x584884\n0x58488f"]
    BB143["Block 143\n0x584890\n0x58489b"]
    BB144["Block 144\n0x58489c\n0x5848a3"]
    BB145["Block 145\n0x5848a4\n0x5848ab"]
    BB146["Block 146\n0x5848ac\n0x5848d3"]
    BB147["Block 147\n0x5848d4\n0x5848d7"]
    BB148["Block 148\n0x5848d8\n0x5848e3"]
    BB149["Block 149\n0x5848e4\n0x5848fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB38
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"CONDITIONAL JUMP"| BB41
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB23
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB38
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB44
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB48
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB63
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB63
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"CONDITIONAL JUMP"| BB59
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB54
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB65
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB78
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB73
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB97
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB97
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB97
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB88
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB86
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB90
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB80
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB102
    BB100 -->|"CONDITIONAL JUMP"| BB108
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB110
    BB102 -->|"CONDITIONAL JUMP"| BB111
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB109
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB100
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB105
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB110
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB111
    BB109 -->|"CONDITIONAL JUMP"| BB108
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB102
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB130
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB130
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB120
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB117
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"UNCONDITIONAL JUMP"| BB130
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB126
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB126
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"UNCONDITIONAL JUMP"| BB129
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB114
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB141
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB149
    BB139 -->|"CONDITIONAL JUMP"| BB144
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB143
    BB141 -->|"CONDITIONAL JUMP"| BB144
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB148
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB147
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB148
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 14 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x583e18 | 0x583e57 | 16 |
| 1 | 0x583e58 | 0x583e67 | 4 |
| 2 | 0x583e68 | 0x583e87 | 8 |
| 3 | 0x583e88 | 0x583eab | 9 |
| 4 | 0x583eac | 0x583eb7 | 3 |
| 5 | 0x583eb8 | 0x583edf | 10 |
| 6 | 0x583ee0 | 0x583ee7 | 2 |
| 7 | 0x583ee8 | 0x583ef3 | 3 |
| 8 | 0x583ef4 | 0x583efb | 2 |
| 9 | 0x583efc | 0x583f57 | 23 |
| 10 | 0x583f58 | 0x583f5f | 2 |
| 11 | 0x583f60 | 0x583f67 | 2 |
| 12 | 0x583f68 | 0x583f6f | 2 |
| 13 | 0x583f70 | 0x583f7f | 4 |
| 14 | 0x583f80 | 0x583f9b | 7 |
| 15 | 0x583f9c | 0x583fab | 4 |
| 16 | 0x583fac | 0x583fb3 | 2 |
| 17 | 0x583fb4 | 0x583fc7 | 5 |
| 18 | 0x583fc8 | 0x583fdb | 5 |
| 19 | 0x583fdc | 0x584003 | 10 |
| 20 | 0x584004 | 0x584017 | 5 |
| 21 | 0x584018 | 0x584027 | 4 |
| 22 | 0x584028 | 0x584073 | 19 |
| 23 | 0x584074 | 0x584077 | 1 |
| 24 | 0x584078 | 0x58407f | 2 |
| 25 | 0x584080 | 0x584087 | 2 |
| 26 | 0x584088 | 0x58409f | 6 |
| 27 | 0x5840a0 | 0x5840a7 | 2 |
| 28 | 0x5840a8 | 0x5840bf | 6 |
| 29 | 0x5840c0 | 0x5840d7 | 6 |
| 30 | 0x5840d8 | 0x5840df | 2 |
| 31 | 0x5840e0 | 0x5840e7 | 2 |
| 32 | 0x5840e8 | 0x5840fb | 5 |
| 33 | 0x5840fc | 0x58410b | 4 |
| 34 | 0x58410c | 0x584113 | 2 |
| 35 | 0x584114 | 0x58411b | 2 |
| 36 | 0x58411c | 0x584127 | 3 |
| 37 | 0x584128 | 0x58412f | 2 |
| 38 | 0x584130 | 0x584137 | 2 |
| 39 | 0x584138 | 0x58413f | 2 |
| 40 | 0x584140 | 0x584147 | 2 |
| 41 | 0x584148 | 0x584157 | 4 |
| 42 | 0x584158 | 0x58415f | 2 |
| 43 | 0x584160 | 0x58416f | 4 |
| 44 | 0x584170 | 0x584183 | 5 |
| 45 | 0x584184 | 0x58418f | 3 |
| 46 | 0x584190 | 0x58419f | 4 |
| 47 | 0x5841a0 | 0x5841a7 | 2 |
| 48 | 0x5841a8 | 0x5841af | 2 |
| 49 | 0x5841b0 | 0x5841b7 | 2 |
| 50 | 0x5841b8 | 0x5841c3 | 3 |
| 51 | 0x5841c4 | 0x5841cb | 2 |
| 52 | 0x5841cc | 0x5841d7 | 3 |
| 53 | 0x5841d8 | 0x5841e3 | 3 |
| 54 | 0x5841e4 | 0x5841eb | 2 |
| 55 | 0x5841ec | 0x5841fb | 4 |
| 56 | 0x5841fc | 0x584203 | 2 |
| 57 | 0x584204 | 0x58422b | 10 |
| 58 | 0x58422c | 0x58422f | 1 |
| 59 | 0x584230 | 0x584237 | 2 |
| 60 | 0x584238 | 0x584257 | 8 |
| 61 | 0x584258 | 0x584263 | 3 |
| 62 | 0x584264 | 0x58426b | 2 |
| 63 | 0x58426c | 0x584277 | 3 |
| 64 | 0x584278 | 0x58427f | 2 |
| 65 | 0x584280 | 0x584287 | 2 |
| 66 | 0x584288 | 0x58428f | 2 |
| 67 | 0x584290 | 0x5842d7 | 18 |
| 68 | 0x5842d8 | 0x5842db | 1 |
| 69 | 0x5842dc | 0x5842e7 | 3 |
| 70 | 0x5842e8 | 0x5842f3 | 3 |
| 71 | 0x5842f4 | 0x5842fb | 2 |
| 72 | 0x5842fc | 0x584313 | 6 |
| 73 | 0x584314 | 0x584327 | 5 |
| 74 | 0x584328 | 0x584333 | 3 |
| 75 | 0x584334 | 0x58434b | 6 |
| 76 | 0x58434c | 0x58435b | 4 |
| 77 | 0x58435c | 0x58435f | 1 |
| 78 | 0x584360 | 0x58436b | 3 |
| 79 | 0x58436c | 0x584377 | 3 |
| 80 | 0x584378 | 0x584383 | 3 |
| 81 | 0x584384 | 0x58438b | 2 |
| 82 | 0x58438c | 0x584397 | 3 |
| 83 | 0x584398 | 0x5843a3 | 3 |
| 84 | 0x5843a4 | 0x5843bf | 7 |
| 85 | 0x5843c0 | 0x5843c7 | 2 |
| 86 | 0x5843c8 | 0x5843d7 | 4 |
| 87 | 0x5843d8 | 0x5843e7 | 4 |
| 88 | 0x5843e8 | 0x5843f3 | 3 |
| 89 | 0x5843f4 | 0x5843fb | 2 |
| 90 | 0x5843fc | 0x584413 | 6 |
| 91 | 0x584414 | 0x584423 | 4 |
| 92 | 0x584424 | 0x584433 | 4 |
| 93 | 0x584434 | 0x58443f | 3 |
| 94 | 0x584440 | 0x584453 | 5 |
| 95 | 0x584454 | 0x584473 | 8 |
| 96 | 0x584474 | 0x584477 | 1 |
| 97 | 0x584478 | 0x584483 | 3 |
| 98 | 0x584484 | 0x58448b | 2 |
| 99 | 0x58448c | 0x5844a7 | 7 |
| 100 | 0x5844a8 | 0x5844b3 | 3 |
| 101 | 0x5844b4 | 0x5844b7 | 1 |
| 102 | 0x5844b8 | 0x5844cb | 5 |
| 103 | 0x5844cc | 0x5844d3 | 2 |
| 104 | 0x5844d4 | 0x5844db | 2 |
| 105 | 0x5844dc | 0x5844ef | 5 |
| 106 | 0x5844f0 | 0x5844ff | 4 |
| 107 | 0x584500 | 0x584507 | 2 |
| 108 | 0x584508 | 0x584527 | 8 |
| 109 | 0x584528 | 0x584537 | 4 |
| 110 | 0x584538 | 0x584543 | 3 |
| 111 | 0x584544 | 0x584557 | 5 |
| 112 | 0x584558 | 0x58455b | 1 |
| 113 | 0x58455c | 0x58457f | 9 |
| 114 | 0x584580 | 0x584593 | 5 |
| 115 | 0x584594 | 0x5845a3 | 4 |
| 116 | 0x5845a4 | 0x5845a7 | 1 |
| 117 | 0x5845a8 | 0x5845b7 | 4 |
| 118 | 0x5845b8 | 0x5845c7 | 4 |
| 119 | 0x5845c8 | 0x5845cb | 1 |
| 120 | 0x5845cc | 0x5845ff | 13 |
| 121 | 0x584600 | 0x58461b | 7 |
| 122 | 0x58461c | 0x584623 | 2 |
| 123 | 0x584624 | 0x58462b | 2 |
| 124 | 0x58462c | 0x584657 | 11 |
| 125 | 0x584658 | 0x58465b | 1 |
| 126 | 0x58465c | 0x584707 | 43 |
| 127 | 0x584708 | 0x584713 | 3 |
| 128 | 0x584714 | 0x584723 | 4 |
| 129 | 0x584724 | 0x584757 | 13 |
| 130 | 0x584758 | 0x584767 | 4 |
| 131 | 0x584768 | 0x58476f | 2 |
| 132 | 0x584770 | 0x584797 | 10 |
| 133 | 0x584798 | 0x5847ab | 5 |
| 134 | 0x5847ac | 0x5847b7 | 3 |
| 135 | 0x5847b8 | 0x5847db | 9 |
| 136 | 0x5847dc | 0x5847e3 | 2 |
| 137 | 0x5847e4 | 0x5847f7 | 5 |
| 138 | 0x5847f8 | 0x58481b | 9 |
| 139 | 0x58481c | 0x58483f | 9 |
| 140 | 0x584840 | 0x584853 | 5 |
| 141 | 0x584854 | 0x584883 | 12 |
| 142 | 0x584884 | 0x58488f | 3 |
| 143 | 0x584890 | 0x58489b | 3 |
| 144 | 0x58489c | 0x5848a3 | 2 |
| 145 | 0x5848a4 | 0x5848ab | 2 |
| 146 | 0x5848ac | 0x5848d3 | 10 |
| 147 | 0x5848d4 | 0x5848d7 | 1 |
| 148 | 0x5848d8 | 0x5848e3 | 3 |
| 149 | 0x5848e4 | 0x5848fb | 6 |
| 150 | 0x5848fc | 0x584907 | 3 |
| 151 | 0x584908 | 0x584917 | 4 |
| 152 | 0x584918 | 0x584933 | 7 |
| 153 | 0x584934 | 0x584943 | 4 |
| 154 | 0x584944 | 0x58497b | 14 |
| 155 | 0x58497c | 0x584983 | 2 |
| 156 | 0x584984 | 0x584997 | 5 |
| 157 | 0x584998 | 0x58499b | 1 |
| 158 | 0x58499c | 0x5849a3 | 2 |
| 159 | 0x5849a4 | 0x5849ab | 2 |
| 160 | 0x5849ac | 0x5849b3 | 2 |
| 161 | 0x5849b4 | 0x5849bf | 3 |
| 162 | 0x5849c0 | 0x5849e7 | 10 |
| 163 | 0x5849e8 | 0x584a2b | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 4 | 9 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 19 | 25 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 29 | 38 |
| 38 | 39 |
| 39 | 40 |
| 29 | 45 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 47 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 53 | 57 |
| 57 | 58 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 65 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 73 | 76 |
| 72 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 81 | 84 |
| 78 | 85 |
| 85 | 86 |
| 86 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 90 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 96 | 98 |
| 94 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 101 | 103 |
| 86 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 110 | 114 |
| 108 | 115 |
| 107 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 122 | 123 |
| 123 | 124 |
| 123 | 125 |
| 125 | 126 |
| 126 | 127 |
| 126 | 128 |
| 125 | 129 |
| 129 | 130 |
| 129 | 131 |
| 129 | 132 |
| 122 | 133 |
| 119 | 134 |
| 134 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 139 | 141 |
| 141 | 142 |
| 142 | 143 |
| 141 | 144 |
| 140 | 145 |
| 145 | 146 |
| 139 | 147 |
| 139 | 148 |
| 148 | 149 |
| 149 | 150 |
| 149 | 151 |
| 148 | 152 |
| 139 | 153 |
| 153 | 154 |
| 153 | 155 |
| 153 | 156 |
| 137 | 157 |
| 105 | 158 |
| 158 | 159 |
| 159 | 160 |
| 160 | 161 |
| 161 | 162 |
| 161 | 163 |
| 161 | 164 |
| 159 | 165 |
| 165 | 166 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c400, 8) |
| call_arg | callee: (ram, 0x31a3e0, 8) |
| call_arg | callee: (ram, 0x32a9e0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31eaf0, 8) |
| global_write | addr: (unique, 0x10001523, 8) |
| global_write | addr: (unique, 0x100014eb, 8) |
| global_write | addr: (unique, 0x10001553, 8) |
| global_write | addr: (unique, 0x10001543, 8) |
| global_write | addr: (unique, 0x1000154b, 8) |
| global_write | addr: (unique, 0x100006a7, 8) |
| call_arg | callee: (ram, 0x583ad0, 8) |
| call_arg | callee: (ram, 0x5832b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100015b3, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x322100, 8) |
| call_arg | callee: (ram, 0x32b5c0, 8) |
| global_write | addr: (unique, 0x100015e3, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    GetChannelPlayTimes_callee["GetChannelPlayTimes"]
    Service -->|"call"| GetChannelPlayTimes_callee
    GetVirtualChannelSoundLengths_callee["GetVirtualChannelSoundLengths"]
    Service -->|"call"| GetVirtualChannelSoundLengths_callee
    GetVirtualChannelSoundLoopStartTimes_callee["GetVirtualChannelSoundLoopStartTimes"]
    Service -->|"call"| GetVirtualChannelSoundLoopStartTimes_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    SoundHasFinished_callee["SoundHasFinished"]
    Service -->|"call"| SoundHasFinished_callee
    SetPosition_callee["SetPosition"]
    Service -->|"call"| SetPosition_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    Service -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    Service -->|"call"| GetDistanceAttenuation_callee
    GetDirectionalMikeAttenuation_callee["GetDirectionalMikeAttenuation"]
    Service -->|"call"| GetDirectionalMikeAttenuation_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    GetDopplerRelativeFrequency_callee["GetDopplerRelativeFrequency"]
    Service -->|"call"| GetDopplerRelativeFrequency_callee
    GetIsSlowMotionActive_callee["GetIsSlowMotionActive"]
    Service -->|"call"| GetIsSlowMotionActive_callee
    PlaySound_callee["PlaySound"]
    Service -->|"call"| PlaySound_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    Service -->|"call"| GetPositionRelativeToCamera_callee
    SetChannelPosition_callee["SetChannelPosition"]
    Service -->|"call"| SetChannelPosition_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    Service -->|"call"| SetChannelFrequencyScalingFactor_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    SetChannelVolume_callee["SetChannelVolume"]
    Service -->|"call"| SetChannelVolume_callee
    GetDopplerRelativeFrequency_callee["GetDopplerRelativeFrequency"]
    Service -->|"call"| GetDopplerRelativeFrequency_callee
    GetIsSlowMotionActive_callee["GetIsSlowMotionActive"]
    Service -->|"call"| GetIsSlowMotionActive_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    Service -->|"call"| SetChannelFrequencyScalingFactor_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    Service -->|"call"| GetPositionRelativeToCamera_callee
    SetChannelPosition_callee["SetChannelPosition"]
    Service -->|"call"| SetChannelPosition_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAESoundManager` | `0x320760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetChannelPlayTimes` | `CAEAudioHardware` | `0x31c400` | `0x583f1c` | No | Yes | GetChannelPlayTimes |
| `GetVirtualChannelSoundLengths` | `CAEAudioHardware` | `0x31a3e0` | `0x583f30` | No | Yes | GetVirtualChannelSoundLengths |
| `GetVirtualChannelSoundLoopStartTimes` | `CAEAudioHardware` | `0x32a9e0` | `0x583f40` | No | Yes | GetVirtualChannelSoundLoopStartTimes |
| `StopSound` | `CAEAudioHardware` | `0x31eaf0` | `0x584010` | No | Yes | StopSound |
| `SoundHasFinished` | `CAESound` | `0x583ad0` | `0x5841c8` | No | No |  |
| `SetPosition` | `CAESound` | `0x5832b0` | `0x584224` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x584248` | Yes | No |  |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x584298` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x5842c0` | No | Yes | GetDistanceAttenuation |
| `GetDirectionalMikeAttenuation` | `CAEAudioEnvironment` | `0x32b5c0` | `0x5842cc` | No | Yes | GetDirectionalMikeAttenuation |
| `StopSound` | `CAEAudioHardware` | `0x31eaf0` | `0x584520` | No | Yes | StopSound |
| `GetDopplerRelativeFrequency` | `CAEAudioEnvironment` | `0x326ae0` | `0x584610` | No | Yes | GetDopplerRelativeFrequency |
| `GetIsSlowMotionActive` | `CTimer` | `0x32d680` | `0x584624` | No | Yes | GetIsSlowMotionActive |
| `PlaySound` | `CAEAudioHardware` | `0x31a240` | `0x5846e0` | No | Yes | PlaySound |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x5846f8` | No | Yes | SetChannelVolume |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x58470c` | No | Yes | GetPositionRelativeToCamera |
| `SetChannelPosition` | `CAEAudioHardware` | `0x31b850` | `0x584738` | No | Yes | SetChannelPosition |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x58474c` | No | Yes | SetChannelFrequencyScalingFactor |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x584808` | No | Yes | SetChannelVolume |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x58482c` | No | Yes | SetChannelVolume |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x58486c` | No | Yes | SetChannelVolume |
| `GetDopplerRelativeFrequency` | `CAEAudioEnvironment` | `0x326ae0` | `0x584890` | No | Yes | GetDopplerRelativeFrequency |
| `GetIsSlowMotionActive` | `CTimer` | `0x32d680` | `0x5848a4` | No | Yes | GetIsSlowMotionActive |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x5848e8` | No | Yes | SetChannelFrequencyScalingFactor |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x584900` | No | Yes | GetPositionRelativeToCamera |
| `SetChannelPosition` | `CAEAudioHardware` | `0x31b850` | `0x58492c` | No | Yes | SetChannelPosition |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x58494c` | No | Yes | Service |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941460` | — | — | DATA | No | Yes |
| `0x32076c` | CAESoundManager::Service | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876d90` | — | — | INDIRECTION | No | Yes |
| `0x8c9288` | — | — | DATA | No | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

