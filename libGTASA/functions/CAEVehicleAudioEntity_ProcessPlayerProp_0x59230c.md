# Function: `ProcessPlayerProp`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerProp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59230c` |
| **Signature** | `void ProcessPlayerProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 427 |
| **Body Range** | `0x59230c` .. `0x5929b7` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:6265
DWARF DIE: 91ac78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59230c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAESound * * | CAESound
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
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: Int32 * | Int32
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: cVehicleParams * | cVehicleParams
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:6265
   DWARF DIE: 91ac78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerProp(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerProp(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  short sVar5;
  uint32 uVar6;
  Bool8 BVar7;
  bool bVar8;
  int16 iVar9;
  Int32 IVar10;
  CAESound *this_00;
  CPad *this_01;
  CEntity *pCVar11;
  Int32 *pIVar12;
  CMatrix *pCVar13;
  Int32 *pIVar14;
  Int32 *pIVar15;
  Int32 *pIVar16;
  CVehicle *pCVar17;
  long lVar18;
  Int16 IVar19;
  float fVar20;
  float fVar21;
  undefined1[16] auVar22 [16];
  undefined8 uVar26;
  undefined1[16] auVar23 [16];
  undefined1[16] auVar24 [16];
  undefined1[16] auVar25 [16];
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
  CVector local_f0;
  CMatrix CStack_e0;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNormFreq@[???]
                       Unresolved local var: float fSpinNormVol@[???]
                       Unresolved local var: float DistantLinearVolume@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xy_normalised@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float RearLinearVolume@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float DistantVolume@[???]
                       Unresolved local var: float fClimb@[???]
                       Unresolved local var: float fStalledVolume@[???]
                       Unresolved local var: float fStalledFreqFactor@[???]
                       Unresolved local var: Bool8 bEngineShagged@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float RearVolume@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_e0.m_pRwMat = (RwMatrix *)0x0;
  CStack_e0.m_owner = 0;
  BVar7 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28);
  if ((BVar7 == '\0') ||
     (BVar7 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13), BVar7 == '\0'))
  goto LAB_00592984;
  pCVar17 = vp->pVehicle;
  if ((*(byte *)&pCVar17->m_nVehicleFlags >> 4 & 1) == 0) {
    lVar18 = 0;
    do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
      while (this_00 = this->m_EngineSounds[lVar18].SoundPtr, this_00 != (CAESound *)0x0) {
        IVar19 = this_00->m_nLength;
        ppCVar1 = &this->m_EngineSounds[lVar18].SoundPtr;
        CAESound::SetIndividualEnvironment(this_00,4,0);
        CAESound::StopSound(*ppCVar1);
        *ppCVar1 = (CAESound *)0x0;
        if (lVar18 != 4) goto LAB_0059244c;
LAB_005923f8:
        sVar5 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar5;
        uVar6 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar6;
        if (IVar19 < 1) {
          IVar19 = 0;
        }
        else {
          fVar20 = (float)NEON_fminnm((float)(int)sVar5 / (float)(int)IVar19,0x3f800000);
          IVar19 = 0;
          if (0.0 <= fVar20) {
            IVar19 = (Int16)(int)(fVar20 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar19;
        lVar18 = 5;
      }
      IVar19 = -1;
      if (lVar18 == 4) goto LAB_005923f8;
LAB_0059244c:
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0xc);
    goto LAB_00592984;
  }
  fVar20 = (float)NEON_fminnm(*(float *)((long)&pCVar17[1].pHandling + 4) / 0.34,0x3f800000);
  if (fVar20 <= 0.0) {
    fVar20 = 0.0;
  }
  auVar22._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar20,3,fPlaneVol);
  auVar22._4_12_ = extraout_var;
  uVar26 = extraout_var._4_8_;
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
  auVar23._0_8_ = auVar22._0_8_;
  if ((((s_pPlayerDriver == (CPlayerPed *)0x0) || (this->m_bPlayerDriverAboutToExit != '\0')) ||
      ((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED)) ||
     (bVar8 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), !bVar8)) {
    iVar9 = 0;
    vp->ThisAccel = 0;
  }
  else {
    this_01 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
    iVar9 = CPad::GetAccelerate(this_01);
    vp->ThisAccel = iVar9;
    iVar9 = CPad::GetBrake(this_01);
  }
  vp->ThisBrake = iVar9;
  CMatrix::operator=(&CStack_e0,&TheCamera.m_cameraMatrix);
  pCVar11 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pCVar11->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar11->super_CPlaceable).m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
  pCVar2 = pCVar4;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_f0.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x
  ;
  local_f0.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y
  ;
  local_f0.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z
  ;
  CVector::Normalise(&local_f0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar35 = 0.1;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar13 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar31 = pCVar13->xy;
  fVar33 = pCVar13->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar20 = pCVar13->xx;
  fVar34 = pCVar13->yx;
  if (vp->ThisAccel < 1) {
    fVar35 = 0.0;
  }
  fVar37 = pCVar13->zy;
  fVar28 = fVar35 + -0.05;
  if (vp->ThisBrake < 1) {
    fVar28 = fVar35;
  }
  fVar29 = pCVar13->zx;
  fVar36 = (fVar33 * local_f0.super_RwV3d.y + local_f0.super_RwV3d.x * fVar31 +
           local_f0.super_RwV3d.z * fVar37) * 0.5 + 0.5;
  fVar35 = CAEAudioUtility::AudioLog10
                     ((float)(float16)ZEXT416((uint)(auVar22._0_4_ + auVar22._0_4_ * fVar36 * -0.67)
                                             ));
  fVar36 = CAEAudioUtility::AudioLog10
                     ((float)(float16)ZEXT416((uint)(auVar22._0_4_ * (fVar36 * 0.5 + 0.5))));
  auVar23._8_8_ = uVar26;
  fVar21 = CAEAudioUtility::AudioLog10((float)(float16)auVar23);
  pCVar11 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pCVar11->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar11->super_CPlaceable).m_transform;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar13->tx;
  }
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar30 = (pCVar3->m_translate).super_RwV3d.y - (pCVar4->m_translate).super_RwV3d.y;
  fVar27 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar32 = (pCVar3->m_translate).super_RwV3d.z - (pCVar4->m_translate).super_RwV3d.z;
  fVar27 = SQRT(fVar30 * fVar30 + fVar27 * fVar27 + fVar32 * fVar32);
  if (128.0 <= fVar27) {
    auVar24._8_8_ = uVar26;
    auVar24._0_8_ = auVar23._0_8_;
    fVar27 = CAEAudioUtility::AudioLog10((float)(float16)auVar24);
    fVar27 = fVar27 * 20.0 + 8.0;
  }
  else if (fVar27 < 48.0) {
    fVar27 = -100.0;
  }
  else {
    fVar27 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)((fVar27 + -48.0) / 80.0)));
    auVar25._8_8_ = uVar26;
    auVar25._0_8_ = auVar23._0_8_;
    fVar30 = CAEAudioUtility::AudioLog10((float)(float16)auVar25);
    fVar27 = fVar30 * 20.0 + fVar27 * 20.0 + 8.0;
  }
  if (this->m_nStallCounter == 0) {
    IVar19 = this->m_nStalledCount;
    if ((0 < IVar19) &&
       (*(char *)&pCVar17[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                  m_ListenerVolume == '\0')) goto LAB_00592768;
LAB_00592720:
    fVar30 = 1.0;
    fVar32 = vp->pVehicle->m_nHealth;
    if (fVar32 < 250.0) {
      fVar30 = 0.8;
      fVar32 = -18.0;
      goto LAB_005927b4;
    }
    if (fVar32 < 390.0) {
      fVar30 = 0.85;
      fVar32 = -12.0;
      goto LAB_005927b4;
    }
    if (fVar32 < 460.0) {
      fVar30 = 0.9;
      fVar32 = -9.0;
      goto LAB_005927b4;
    }
    if (fVar32 < 650.0) {
      fVar30 = 0.95;
      fVar32 = -6.0;
      goto LAB_005927b4;
    }
LAB_00592888:
    fVar32 = 0.0;
  }
  else {
    IVar19 = 0xf;
    this->m_nStalledCount = 0xf;
    if (*(char *)&pCVar17[1].m_VehicleAudioEntity.m_SkidSound.super_CAEAudioEntity.ScratchSound.
                  m_ListenerVolume != '\0') goto LAB_00592720;
LAB_00592768:
    fVar30 = 0.8;
    fVar32 = -12.0;
LAB_005927b4:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->m_nSwapStalledTime < CTimer::m_snTimeInMilliseconds) {
      if (this->m_bSilentStalled == '\0') {
        this->m_bSilentStalled = '\x01';
        BVar7 = CAEAudioUtility::ResolveProbability(0.95);
        pIVar12 = &AE_MIN_STALL_LONG_SILENT_TIME;
        pIVar14 = &AE_MIN_STALL_SHORT_SILENT_TIME;
        pIVar15 = &AE_MAX_STALL_LONG_SILENT_TIME;
        pIVar16 = &AE_MAX_STALL_SHORT_SILENT_TIME;
      }
      else {
        this->m_bSilentStalled = '\0';
        BVar7 = CAEAudioUtility::ResolveProbability(0.85);
        pIVar12 = &AE_MAX_STALL_SHORT_SILENT_TIME;
        pIVar14 = &AE_MIN_STALL_SHORT_PLAYING_TIME;
        pIVar15 = &AE_MAX_STALL_LONG_PLAYING_TIME;
        pIVar16 = &AE_MIN_STALL_SHORT_SILENT_TIME;
      }
      uVar6 = CTimer::m_snTimeInMilliseconds;
      if (BVar7 == '\0') {
        pIVar16 = pIVar15;
        pIVar14 = pIVar12;
      }
      IVar10 = CAEAudioUtility::GetRandomNumberInRange(*pIVar14,*pIVar16);
      IVar19 = this->m_nStalledCount;
      this->m_nSwapStalledTime = IVar10 + uVar6;
    }
    sVar5 = 0;
    if (0 < IVar19) {
      sVar5 = IVar19 + -1;
    }
    this->m_nStalledCount = sVar5;
    if (this->m_bSilentStalled == '\0') goto LAB_00592888;
  }
  fVar30 = (fVar28 + (fVar33 * 0.0 + fVar31 * 0.0 + fVar37) * -0.15 + 1.0 +
                     ABS(fVar29 + fVar34 * 0.0 + fVar20 * 0.0) * 0.1) * fVar30;
  fVar20 = this->m_CurrentRotorFrequency;
  if (this->m_CurrentRotorFrequency < 0.0) {
    this->m_CurrentRotorFrequency = fVar30;
    fVar20 = fVar30;
  }
  if (fVar20 <= fVar30) {
    fVar30 = (float)NEON_fminnm(fVar30,fVar20 + 0.0053333323);
  }
  else if (fVar30 <= fVar20 + -0.0053333323) {
    fVar30 = fVar20 + -0.0053333323;
  }
  this->m_CurrentRotorFrequency = fVar30;
  PlayAircraftSound(this,2,0x28,0,fVar35 * 20.0 + 8.0 + fVar32,fVar30);
  PlayAircraftSound(this,4,0x28,1,fVar36 * 20.0 + 8.0 + fVar32,fVar30);
  PlayAircraftSound(this,3,0x13,0x11,fVar21 * 20.0 + 8.0 + fVar32,1.0);
  PlayAircraftSound(this,1,0x13,0x10,fVar27 + fVar32,1.0);
LAB_00592984:
  CMatrix::~CMatrix(&CStack_e0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59233c` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x592340` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x592344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x592344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59235c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000284, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 5 | `0x59235c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x59235c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x59235c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x59235c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x59235c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x59235c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x59235c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59235c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x59235c` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x592364` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x592364` | **CBRANCH** | `` | `(ram, 0x592984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x592378` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000028c, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 17 | `0x592378` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x592378` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x592378` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x592378` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x592378` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x592378` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x592378` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x592378` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x592378` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x592380` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x592380` | **CBRANCH** | `` | `(ram, 0x592984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x592384` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x592384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x592388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 31 | `0x592388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x592388` | **CAST** | `(unique, 0x100008a5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 33 | `0x59238c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000229, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x59238c` | **CBRANCH** | `` | `(ram, 0x59245c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x59238c` | **INT_RIGHT** | `(unique, 0x10000228, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x59238c` | **INT_AND** | `(unique, 0x10000229, 1)` | `(unique, 0x10000228, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x5923a0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x5923ac` | **BRANCH** | `` | `(ram, 0x5923c4, 1)` | Unconditional jump to target address |
| 39 | `0x5923b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 40 | `0x5923b0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000089f, 2), (unique, 0x100008a1, 2), (unique, 0x100008a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5923b0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5923b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5923b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5923b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5923b4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 46 | `0x5923b8` | **BRANCH** | `` | `(ram, 0x5923c4, 1)` | Unconditional jump to target address |
| 47 | `0x5923bc` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 48 | `0x5923c0` | **BRANCH** | `` | `(ram, 0x5923b0, 1)` | Unconditional jump to target address |
| 49 | `0x5923c0` | **COPY** | `(unique, 0x1000089f, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 50 | `0x5923c4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5923c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5923c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5923c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5923c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5923c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5923c4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5923c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5923c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5923c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5923c8` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5923c8` | **PTRADD** | `(unique, 0x100005ba, 8)` | `(unique, 0x100002f4, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5923c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5923cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x5923cc` | **CBRANCH** | `` | `(ram, 0x592440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5923d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 66 | `0x5923d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5923dc` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5923dc` | **PTRADD** | `(unique, 0x100005ca, 8)` | `(unique, 0x10000314, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x5923dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5923e0` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 71 | `0x5923e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5923e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5923e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5923e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5923e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5923e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5923e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5923e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5923e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 80 | `0x5923e8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 81 | `0x5923e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5923e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5923e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5923e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5923e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5923e8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5923e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5923e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5923ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x5923ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5923ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5923ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5923f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 94 | `0x5923f4` | **CBRANCH** | `` | `(ram, 0x59244c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x5923f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x5923f8` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5923f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5923f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5923f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5923f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5923f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5923f8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5923f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x5923f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x5923f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5923fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x592404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 108 | `0x592404` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x592404` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x592404` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x592404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x592404` | **COPY** | `(unique, 0x10000817, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x59240c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000807, 8), (const, 0xffff, 2)` | Store value to memory address |
| 114 | `0x59240c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x59240c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x59240c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x59240c` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x59240c` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x59240c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 120 | `0x592410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000817, 4)` | Store value to memory address |
| 121 | `0x592410` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x592410` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x592410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x592410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x592414` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 126 | `0x592414` | **CBRANCH** | `` | `(ram, 0x5923bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x592418` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x59241c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 129 | `0x592420` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 130 | `0x592424` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 131 | `0x592428` | **CALLOTHER** | `(unique, 0x100008ad, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x592428` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008ad, 4)` | Type cast without changing bit representation |
| 133 | `0x59242c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 134 | `0x592430` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 135 | `0x592430` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x592434` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 137 | `0x592438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x592438` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 139 | `0x592438` | **COPY** | `(unique, 0x100008a1, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 140 | `0x592438` | **COPY** | `(unique, 0x100008a3, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 141 | `0x592440` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 142 | `0x592444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 143 | `0x592448` | **CBRANCH** | `` | `(ram, 0x5923f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x59244c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 145 | `0x59244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x59244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x59244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x59244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x59244c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x59244c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x59244c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x59244c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x592450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 154 | `0x592454` | **CBRANCH** | `` | `(ram, 0x5923c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x592460` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x592460` | **PTRADD** | `(unique, 0x10000344, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x592460` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x592460` | **INT_ADD** | `(unique, 0x100008b9, 8)` | `(unique, 0x100008b1, 8), (const, 0x4, 8)` | Integer addition |
| 159 | `0x592460` | **CAST** | `(unique, 0x100008b1, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 160 | `0x592460` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008b9, 8)` | Type cast without changing bit representation |
| 161 | `0x592474` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 162 | `0x592478` | **CALLOTHER** | `(unique, 0x100008c1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 163 | `0x592478` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008c1, 4)` | Type cast without changing bit representation |
| 164 | `0x592480` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 165 | `0x592480` | **CBRANCH** | `` | `(ram, 0x592484, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x592480` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x592484` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x592488` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3, 2), (unique, ...` | Direct function call |
| 169 | `0x592488` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x592488` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 171 | `0x592488` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x592488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x592488` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x592488` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x592488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x592488` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(const, 0x0, 8), (const, 0x9852c0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x592488` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 178 | `0x592494` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x592494` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x59249c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 181 | `0x59249c` | **CBRANCH** | `` | `(ram, 0x5924e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5924a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x5924a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5924a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x5924a4` | **CBRANCH** | `` | `(ram, 0x5924dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x5924a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x5924a8` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5924a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5924ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 190 | `0x5924b0` | **CBRANCH** | `` | `(ram, 0x5924dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5924b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100008c5, 8)` | Direct function call |
| 192 | `0x5924b4` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5008, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5924b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5924b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5924b4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5924b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5924b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5924b4` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x5924b8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 200 | `0x5924b8` | **CBRANCH** | `` | `(ram, 0x5924dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5924c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 202 | `0x5924c0` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5924c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5924c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5924c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5924c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5924c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5924c8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x5924c8` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5924c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5924c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5924c8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5924c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5924c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5924cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 216 | `0x5924cc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5924cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5924cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5924cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5924d4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x5924d4` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5924d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5924d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5924d4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5924d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5924d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5924d8` | **BRANCH** | `` | `(ram, 0x5924e4, 1)` | Unconditional jump to target address |
| 228 | `0x5924e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 229 | `0x5924e0` | **MULTIEQUAL** | `(register, 0x5168, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5924e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5924e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5924e0` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 233 | `0x5924e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5924e0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5924e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5924e0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5924e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5924e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5924e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5924e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 241 | `0x5924e4` | **MULTIEQUAL** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (register, 0x5168, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5924e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5924e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x5924e4` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5924e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5924e4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5924e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5924e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5924e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5924e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5924e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5924f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5924f8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100002a4, 8)` | Direct function call |
| 254 | `0x5924f8` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5924f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5924f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5924f8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5924f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5924f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5924f8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5924f8` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5924fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x5924fc` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5924fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x592504` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x592504` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000294, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x592504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x592508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x59250c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x59250c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x59250c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x592510` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x592510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x592514` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x592518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x59251c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x59251c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000085f, 8), (unique, 0x10000867, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x59251c` | **COPY** | `(unique, 0x1000085f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 279 | `0x59251c` | **COPY** | `(unique, 0x10000867, 8)` | `(unique, 0x100008cd, 8)` | Direct copy/assignment of a value |
| 280 | `0x59251c` | **CAST** | `(unique, 0x100008cd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 281 | `0x592520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x592524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x592528` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x592528` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000084f, 8), (unique, 0x10000857, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x592528` | **COPY** | `(unique, 0x1000084f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 286 | `0x592528` | **COPY** | `(unique, 0x10000857, 8)` | `(unique, 0x100008d5, 8)` | Direct copy/assignment of a value |
| 287 | `0x592528` | **CAST** | `(unique, 0x100008d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x59252c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ef, 8)` | Load value from memory address |
| 289 | `0x59252c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 290 | `0x59252c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x59252c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x59252c` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x59252c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x59252c` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x59252c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x592530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x592530` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x592530` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x592530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x592534` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079f, 8)` | Load value from memory address |
| 301 | `0x592534` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 302 | `0x592534` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x592534` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x592534` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x592534` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x592534` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x592534` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000070f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x592538` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 309 | `0x592538` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x592538` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x592538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x59253c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 313 | `0x592540` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 314 | `0x592544` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 315 | `0x592550` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 316 | `0x592550` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x592550` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x592550` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x592550` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x592550` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x592550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x592550` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x592550` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x592550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x592554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x592554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x592560` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 328 | `0x592564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x592564` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x592564` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x592564` | **PTRSUB** | `(unique, 0x1000072f, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x592564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x592570` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 334 | `0x592570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x592574` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 336 | `0x592574` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 337 | `0x592574` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x592574` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x592584` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 340 | `0x592588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 341 | `0x592588` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x59258c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000045c, 8)` | Load value from memory address |
| 343 | `0x59258c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 344 | `0x59258c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x59258c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x592590` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 347 | `0x592590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x592594` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 349 | `0x592598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 350 | `0x592598` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x59259c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 352 | `0x5925a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 353 | `0x5925a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x5925a8` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 355 | `0x5925a8` | **CBRANCH** | `` | `(ram, 0x5925ac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 356 | `0x5925a8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x5925ac` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5925b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 359 | `0x5925b8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x5925b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5925bc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 362 | `0x5925bc` | **CBRANCH** | `` | `(ram, 0x5925c0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5925bc` | **COPY** | `(unique, 0x1000086f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 364 | `0x5925bc` | **COPY** | `(unique, 0x10000873, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 365 | `0x5925c0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000086f, 4), (unique, 0x10000873, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5925c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x5925c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5925cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 369 | `0x5925cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 370 | `0x5925d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 371 | `0x5925d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 372 | `0x5925d8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 373 | `0x5925dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xbf2b851f, 4)` | Floating-point multiplication |
| 374 | `0x5925e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 375 | `0x5925e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 376 | `0x5925e0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100008dd, 4)` | Zero-extend integer to a larger bit-width |
| 377 | `0x5925e0` | **CAST** | `(unique, 0x100008dd, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 378 | `0x5925e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 379 | `0x5925e4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100008e1, 16)` | P-code operation |
| 380 | `0x5925e4` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5925e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5925e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5925e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5925e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5925e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5925e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5925e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5925e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5925e4` | **CAST** | `(unique, 0x100008e1, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 390 | `0x5925ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 391 | `0x5925ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 392 | `0x5925f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 393 | `0x5925f0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100008f1, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x5925f0` | **CAST** | `(unique, 0x100008f1, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 395 | `0x5925fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 396 | `0x5925fc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100008f5, 16)` | P-code operation |
| 397 | `0x5925fc` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5925fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5925fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5925fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5925fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5925fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5925fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5925fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5925fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5925fc` | **CAST** | `(unique, 0x100008f5, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 407 | `0x592604` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 408 | `0x592604` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5168, 8)` | Direct copy/assignment of a value |
| 409 | `0x592608` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 410 | `0x592608` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000905, 16)` | P-code operation |
| 411 | `0x592608` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x592608` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x592608` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x592608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x592608` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x592608` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x592608` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x592608` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x592608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x592608` | **CAST** | `(unique, 0x10000905, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 421 | `0x59260c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x59260c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x59260c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000484, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x592614` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 425 | `0x592614` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x592614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000494, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x592618` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x592618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x59261c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x592620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 431 | `0x592624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x592628` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x592628` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000083f, 8), (unique, 0x10000847, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x592628` | **COPY** | `(unique, 0x1000083f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 435 | `0x592628` | **COPY** | `(unique, 0x10000847, 8)` | `(unique, 0x10000915, 8)` | Direct copy/assignment of a value |
| 436 | `0x592628` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 437 | `0x59262c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 438 | `0x592630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x592630` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000082f, 8), (unique, 0x10000837, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x592630` | **COPY** | `(unique, 0x1000082f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 441 | `0x592630` | **COPY** | `(unique, 0x10000837, 8)` | `(unique, 0x1000091d, 8)` | Direct copy/assignment of a value |
| 442 | `0x592630` | **CAST** | `(unique, 0x1000091d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 443 | `0x592634` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073f, 8)` | Load value from memory address |
| 444 | `0x592634` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 445 | `0x592634` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x592634` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x592634` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x592634` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x592634` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x592634` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000682, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x592638` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 452 | `0x592638` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 453 | `0x592638` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x592638` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x592638` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x592638` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(unique, 0x1000069a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x592638` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x1000074f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x592638` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000757, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x59263c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x59263c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x59263c` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x59263c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x592640` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x592640` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x592640` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x592640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000076f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x592648` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 468 | `0x59264c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 469 | `0x592650` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 470 | `0x592658` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 471 | `0x59265c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 472 | `0x59265c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 473 | `0x592660` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 474 | `0x592660` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x592664` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 476 | `0x592668` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 477 | `0x592670` | **CBRANCH** | `` | `(ram, 0x592690, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 478 | `0x59267c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x42400000, 4)` | Floating-point less-than |
| 479 | `0x592680` | **CBRANCH** | `` | `(ram, 0x5926a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 480 | `0x592688` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 481 | `0x59268c` | **BRANCH** | `` | `(ram, 0x59269c, 1)` | Unconditional jump to target address |
| 482 | `0x592690` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 483 | `0x592690` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5168, 8)` | Direct copy/assignment of a value |
| 484 | `0x592690` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 485 | `0x592694` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 486 | `0x592694` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000925, 16)` | P-code operation |
| 487 | `0x592694` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x592694` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x592694` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x592694` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x592694` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x592694` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x592694` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x592694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x592694` | **CAST** | `(unique, 0x10000925, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 496 | `0x592698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 497 | `0x592698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 498 | `0x5926b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 499 | `0x5926b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 500 | `0x5926b8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000935, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x5926b8` | **CAST** | `(unique, 0x10000935, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 502 | `0x5926bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 503 | `0x5926bc` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000939, 16)` | P-code operation |
| 504 | `0x5926bc` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5926bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5926bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5926bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5926bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5926bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5926bc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5926bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5926bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5926bc` | **CAST** | `(unique, 0x10000939, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 514 | `0x5926c4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 515 | `0x5926c4` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5168, 8)` | Direct copy/assignment of a value |
| 516 | `0x5926c4` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 517 | `0x5926c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 518 | `0x5926c8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000949, 16)` | P-code operation |
| 519 | `0x5926c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5926c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5926c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5926c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5926c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5926c8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5926c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5926c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5926c8` | **CAST** | `(unique, 0x10000949, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 528 | `0x5926cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 529 | `0x5926d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 530 | `0x5926d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 531 | `0x5926d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 532 | `0x5926dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5926dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5926dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5926dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5926dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5926dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5926dc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5926dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5926dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5926e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 542 | `0x5926e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5926e4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point addition |
| 544 | `0x5926e8` | **FLOAT_ABS** | `(register, 0x5120, 4)` | `(register, 0x51e0, 4)` | Floating-point absolute value |
| 545 | `0x5926ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 546 | `0x5926ec` | **CBRANCH** | `` | `(ram, 0x592708, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 547 | `0x5926f0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xf, 2)` | Direct copy/assignment of a value |
| 548 | `0x5926f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2)` | Store value to memory address |
| 549 | `0x5926f4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5926f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5926f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5926f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5926fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000961, 8)` | Load value from memory address |
| 554 | `0x5926fc` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x5926fc` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x5926fc` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x10000514, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5926fc` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5926fc` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x1000077f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5926fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d7, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5926fc` | **CAST** | `(unique, 0x10000961, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 561 | `0x592700` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 562 | `0x592700` | **CBRANCH** | `` | `(ram, 0x592720, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 563 | `0x592708` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 564 | `0x592708` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x592714` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 566 | `0x592714` | **CBRANCH** | `` | `(ram, 0x592720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 567 | `0x592718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000959, 8)` | Load value from memory address |
| 568 | `0x592718` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x592718` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x592718` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x10000534, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x592718` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x592718` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x1000078f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x592718` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e7, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x592718` | **CAST** | `(unique, 0x10000959, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 575 | `0x59271c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 576 | `0x59271c` | **CBRANCH** | `` | `(ram, 0x592768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 577 | `0x592720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x592720` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 579 | `0x592720` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x592720` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x592720` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x592720` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x592720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x59272c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x59272c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x592730` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 587 | `0x592734` | **CBRANCH** | `` | `(ram, 0x592748, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 588 | `0x59273c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 589 | `0x592740` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 590 | `0x592744` | **BRANCH** | `` | `(ram, 0x5927b4, 1)` | Unconditional jump to target address |
| 591 | `0x592750` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| 592 | `0x592754` | **CBRANCH** | `` | `(ram, 0x592778, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 593 | `0x59275c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 594 | `0x592760` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 595 | `0x592764` | **BRANCH** | `` | `(ram, 0x5927b4, 1)` | Unconditional jump to target address |
| 596 | `0x592768` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4bb00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x592768` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x592768` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x592768` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x59276c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 601 | `0x592770` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 602 | `0x592774` | **BRANCH** | `` | `(ram, 0x5927b4, 1)` | Unconditional jump to target address |
| 603 | `0x592780` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43e60000, 4)` | Floating-point less-than |
| 604 | `0x592784` | **CBRANCH** | `` | `(ram, 0x592798, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 605 | `0x59278c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 606 | `0x592790` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 607 | `0x592794` | **BRANCH** | `` | `(ram, 0x5927b4, 1)` | Unconditional jump to target address |
| 608 | `0x5927a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| 609 | `0x5927a4` | **CBRANCH** | `` | `(ram, 0x592888, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 610 | `0x5927ac` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 611 | `0x5927b0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 612 | `0x5927b4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5927b4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5927b4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5927b4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5927b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5927b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5927bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 619 | `0x5927bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5927c8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 621 | `0x5927c8` | **CBRANCH** | `` | `(ram, 0x592868, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 622 | `0x5927cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 623 | `0x5927cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5927d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 625 | `0x5927d0` | **CBRANCH** | `` | `(ram, 0x59280c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 626 | `0x5927dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 627 | `0x5927dc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5927dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5927dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5927dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5927e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f59999a, 4)` | Direct function call |
| 632 | `0x5927e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5927e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5927e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5927e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5927e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5927e0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5927e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5927e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5927f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5927f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5bc, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5927fc` | **INT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x592800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x592804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c4, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x592808` | **BRANCH** | `` | `(ram, 0x592844, 1)` | Unconditional jump to target address |
| 646 | `0x592810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 647 | `0x592810` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x592810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x592810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x593, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x592810` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x59281c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f733333, 4)` | Direct function call |
| 652 | `0x59281c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x59281c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x59281c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x59281c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x59281c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x59281c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x59281c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x59281c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x592830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5cc, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x592834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x59283c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5d0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x592840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c8, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x592844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 665 | `0x592844` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x592844` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x592844` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x592844` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x592844` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x592844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x592844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x592844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x592844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x592844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x592844` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x592844` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x592844` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x592844` | **COPY** | `(unique, 0x1000081b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 679 | `0x592844` | **COPY** | `(unique, 0x1000081f, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 680 | `0x592844` | **COPY** | `(unique, 0x1000088f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 681 | `0x592848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000081f, 8), (unique, 0x10000827, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x592848` | **MULTIEQUAL** | `(unique, 0x10000236, 8)` | `(unique, 0x1000088f, 8), (unique, 0x10000897, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x592848` | **COPY** | `(unique, 0x10000827, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 684 | `0x592848` | **COPY** | `(unique, 0x10000897, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 685 | `0x59284c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 686 | `0x592850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 687 | `0x592858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 688 | `0x592858` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x592858` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x592858` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x592858` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x592858` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x592858` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x592858` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x592858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x59285c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 697 | `0x59285c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x592860` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x1000081b, 4)` | Integer addition |
| 699 | `0x592864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 700 | `0x592864` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x592864` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x592864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x592864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x592868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 705 | `0x592868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x592868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x592868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x592868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x592868` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x592868` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x592868` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x592868` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x592868` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x592868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x592874` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(register, 0x4040, 2), (const, 0xffff, 2)` | Integer addition |
| 716 | `0x59287c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (register, 0x4040, 2)` | Signed integer less-than (<) |
| 717 | `0x59287c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 718 | `0x59287c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 719 | `0x59287c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000088b, 2), (unique, 0x1000088d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x59287c` | **COPY** | `(unique, 0x1000088b, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 721 | `0x59287c` | **COPY** | `(unique, 0x1000088d, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 722 | `0x592880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 723 | `0x592880` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x592880` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x592880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x592880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x592884` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 728 | `0x592884` | **CBRANCH** | `` | `(ram, 0x59288c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 729 | `0x592888` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 730 | `0x592888` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x592888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x592888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x592888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x592888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x592888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x592888` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x592888` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x592888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x59288c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x59288c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x59288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x59288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x59288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x59288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x59288c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x59288c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x59288c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x59288c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x592898` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 750 | `0x592898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x59289c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 752 | `0x59289c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 753 | `0x5928a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 754 | `0x5928a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 755 | `0x5928a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 756 | `0x5928b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 757 | `0x5928b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 758 | `0x5928b8` | **CBRANCH** | `` | `(ram, 0x5928c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 759 | `0x5928b8` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 760 | `0x5928c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 761 | `0x5928c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5928c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5928c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5928c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5928c0` | **COPY** | `(unique, 0x1000087b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 766 | `0x5928c4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000877, 4), (unique, 0x1000087b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x5928c4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x5928c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x5928c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x5928cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 771 | `0x5928d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 772 | `0x5928d0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 773 | `0x5928d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 774 | `0x5928d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 775 | `0x5928dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 776 | `0x5928dc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 777 | `0x5928e0` | **CBRANCH** | `` | `(ram, 0x5928f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 778 | `0x5928ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 779 | `0x5928f0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 780 | `0x5928f0` | **CBRANCH** | `` | `(ram, 0x5928f4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 781 | `0x5928f0` | **COPY** | `(unique, 0x10000883, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 782 | `0x5928f0` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 783 | `0x592900` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 784 | `0x592904` | **CALLOTHER** | `(unique, 0x10000969, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 785 | `0x592904` | **COPY** | `(unique, 0x1000087f, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 786 | `0x592904` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| 787 | `0x592908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 788 | `0x592908` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000087f, 4), (unique, 0x10000883, 4), (unique, 0x10000887...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x592920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 790 | `0x592920` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x592920` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x592920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x592920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x592924` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 795 | `0x592924` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x592924` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x592924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x592924` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x592924` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x592924` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x592924` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x592924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x592928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 804 | `0x592940` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 805 | `0x592940` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x592940` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x592940` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x592940` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x592940` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x592940` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x592940` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x592940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x592948` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point addition |
| 814 | `0x592960` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 815 | `0x592960` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x592960` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x592960` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x592960` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x592960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x592960` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x592960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x592960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x592974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 824 | `0x592980` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0...` | Direct function call |
| 825 | `0x592980` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x592980` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x592980` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x592980` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x592980` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x592980` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x592980` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x592980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x592984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x592984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x592984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x592984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x592984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x592984` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x592984` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x592984` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x592984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x592988` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 843 | `0x592988` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x592988` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x592988` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x592988` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x592988` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x592988` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x592988` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x592988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5929b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 852 | `0x5929b4` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 853 | `0x5929b4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 854 | `0x5929b4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar7 | (register, 0x4000, 1) | ? | — | 67 | 70 | 3 |
| BVar7 | (register, 0x4000, 1) | ? | — | 78 | 81 | 3 |
| BVar7 | (register, 0x4000, 1) | ? | — | 1116 | 6404 | 5288 |
| BVar7 | (register, 0x4000, 1) | ? | — | 1095 | 6404 | 5309 |
| BVar7 | (register, 0x4000, 1) | ? | — | 1436 | 6404 | 4968 |
| bVar8 | (register, 0x4000, 1) | ? | — | 442 | 445 | 3 |
| sVar5 | (unique, 0x3b200, 2) | ? | — | 1203 | 6407 | 5204 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 158 | 186 | 28 |
| sVar5 | (unique, 0x1000088b, 2) | ? | — | 6407 | 7969 | 1562 |
| sVar5 | (unique, 0x1000088d, 2) | ? | — | 6407 | 7970 | 1563 |
| uVar6 | (unique, 0x10000817, 4) | ? | — | 182 | 7950 | 7768 |
| uVar6 | (unique, 0x1000081b, 4) | ? | — | 1163 | 7951 | 6788 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2049 | 7804 | 5755 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2047 | 7831 | 5784 |
| pCVar3 | (unique, 0x1000083f, 8) | ? | — | 2047 | 7956 | 5909 |
| pCVar3 | (unique, 0x10000847, 8) | ? | — | 2047 | 7957 | 5910 |
| pCVar3 | (unique, 0x1000085f, 8) | ? | — | 2049 | 7960 | 5911 |
| pCVar3 | (unique, 0x10000867, 8) | ? | — | 2049 | 7961 | 5912 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 7869 | 7958 | 89 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2046 | 7895 | 5849 |
| pCVar4 | (unique, 0x1000082f, 8) | ? | — | 2046 | 7954 | 5908 |
| pCVar4 | (unique, 0x10000837, 8) | ? | — | 2046 | 7955 | 5909 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 139 | 7866 | 7727 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2048 | 7880 | 5832 |
| pCVar2 | (unique, 0x1000084f, 8) | ? | — | 2048 | 7958 | 5910 |
| pCVar2 | (unique, 0x10000857, 8) | ? | — | 2048 | 7959 | 5911 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 53 | 6709 | 6656 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6709 | 6734 | 25 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6710 | 6746 | 36 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6731 | 6746 | 15 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6731 | 6732 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6732 | 6745 | 13 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6745 | 6746 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6734 | 6746 | 12 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6711 | 6743 | 32 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6712 | 6743 | 31 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6713 | 6714 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6714 | 6715 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6715 | 6741 | 26 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6741 | 6743 | 2 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6716 | 6741 | 25 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6716 | 6717 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6717 | 6718 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6718 | 6719 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6719 | 6720 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6720 | 6739 | 19 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6721 | 6739 | 18 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6722 | 6723 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6723 | 6739 | 16 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6724 | 6739 | 15 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6725 | 6736 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6724 | 6736 | 12 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6726 | 6736 | 10 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6726 | 6735 | 9 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6735 | 6738 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6737 | 6738 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6727 | 6738 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6727 | 6728 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6728 | 6729 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6729 | 6730 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6730 | 6734 | 4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6733 | 6734 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6733 | 6733 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1355 | 7942 | 6587 |
| auVar22 | (register, 0x5000, 16) | ? | — | 3062 | 3083 | 21 |
| fVar21 | (register, 0x5000, 4) | ? | — | 833 | 1310 | 477 |
| IVar19 | (unique, 0x4a500, 2) | ? | — | 124 | 6097 | 5973 |
| IVar19 | (unique, 0x4a500, 2) | ? | — | 1158 | 7558 | 6400 |
| IVar19 | (unique, 0x4bb00, 2) | ? | — | 1620 | 7570 | 5950 |
| IVar19 | (unique, 0x1000089f, 2) | ? | — | 7510 | 7973 | 463 |
| IVar19 | (unique, 0x100008a1, 2) | ? | — | 7510 | 7974 | 464 |
| IVar19 | (unique, 0x100008a3, 2) | ? | — | 7510 | 7975 | 465 |
| IVar19 | (register, 0x4040, 2) | ? | — | 233 | 7510 | 7277 |
| IVar19 | (register, 0x4040, 2) | ? | — | 1181 | 7558 | 6377 |
| IVar19 | (register, 0x4040, 2) | ? | — | 7558 | 7571 | 13 |
| IVar19 | (register, 0x4040, 2) | ? | — | 7570 | 7571 | 1 |
| IVar19 | (register, 0x4040, 2) | ? | — | 7569 | 7571 | 2 |
| IVar19 | (register, 0x4040, 2) | ? | — | 7569 | 7572 | 3 |
| IVar19 | (register, 0x40b8, 2) | ? | — | 161 | 6097 | 5936 |
| IVar19 | (register, 0x40b8, 2) | ? | — | 6097 | 6100 | 3 |
| fVar20 | (unique, 0x10000877, 4) | ? | — | 6333 | 7964 | 1631 |
| fVar20 | (unique, 0x1000087b, 4) | ? | — | 6333 | 7965 | 1632 |
| fVar20 | (register, 0x5000, 4) | ? | — | 204 | 7977 | 7773 |
| fVar20 | (register, 0x5000, 4) | ? | — | 411 | 6403 | 5992 |
| fVar20 | (register, 0x5000, 4) | ? | — | 400 | 7980 | 7580 |
| fVar20 | (register, 0x5000, 4) | ? | — | 6402 | 6403 | 1 |
| fVar20 | (register, 0x5020, 4) | ? | — | 686 | 712 | 26 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1321 | 6353 | 5032 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 84 | 7840 | 7756 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 242 | 2976 | 2734 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 150 | 7865 | 7715 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 103 | 2976 | 2873 |
| lVar18 | (register, 0x40b0, 8) | ? | — | 234 | 2976 | 2742 |
| pIVar15 | (unique, 0x23700, 8) | ? | — | 1124 | 2917 | 1793 |
| pIVar15 | (unique, 0x23700, 8) | ? | — | 1465 | 2917 | 1452 |
| pIVar15 | (register, 0x4050, 8) | ? | — | 2917 | 7953 | 5036 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 1131 | 2957 | 1826 |
| pIVar16 | (unique, 0x23700, 8) | ? | — | 1472 | 2957 | 1485 |
| pIVar16 | (unique, 0x3b500, 8) | ? | — | 1150 | 2040 | 890 |
| pIVar16 | (unique, 0x1000081f, 8) | ? | — | 2040 | 7952 | 5912 |
| pIVar16 | (unique, 0x10000827, 8) | ? | — | 2040 | 7953 | 5913 |
| pIVar16 | (register, 0x4058, 8) | ? | — | 2957 | 7952 | 4995 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 634 | 7818 | 7184 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 503 | 7799 | 7296 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 839 | 7826 | 6987 |
| pIVar14 | (unique, 0x23700, 8) | ? | — | 1110 | 2873 | 1763 |
| pIVar14 | (unique, 0x23700, 8) | ? | — | 1451 | 2873 | 1422 |
| pIVar14 | (unique, 0x10000236, 8) | ? | — | 1147 | 6442 | 5295 |
| pIVar14 | (unique, 0x1000088f, 8) | ? | — | 6442 | 7971 | 1529 |
| pIVar14 | (unique, 0x10000897, 8) | ? | — | 6442 | 7972 | 1530 |
| pIVar14 | (register, 0x4048, 8) | ? | — | 2873 | 7971 | 5098 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 485 | 7797 | 7312 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 835 | 7823 | 6988 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1103 | 2812 | 1709 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 1444 | 2812 | 1368 |
| pIVar12 | (register, 0x4040, 8) | ? | — | 2812 | 7972 | 5160 |
| this_00 | (register, 0x4000, 8) | ? | — | 120 | 7771 | 7651 |
| this_01 | (register, 0x4000, 8) | ? | — | 451 | 460 | 9 |
| iVar9 | (register, 0x4000, 2) | ? | — | 464 | 7522 | 7058 |
| iVar9 | (register, 0x4000, 2) | ? | — | 460 | 7522 | 7062 |
| iVar9 | (register, 0x4000, 2) | ? | — | 7521 | 7522 | 1 |
| iVar9 | (register, 0x4000, 2) | ? | — | 454 | 457 | 3 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1156 | 1163 | 7 |
| fVar36 | (register, 0x5000, 4) | ? | — | 826 | 1300 | 474 |
| fVar36 | (register, 0x5100, 4) | ? | — | 791 | 808 | 17 |
| fVar37 | (register, 0x5140, 4) | ? | — | 753 | 1015 | 262 |
| fVar34 | (register, 0x50c0, 4) | ? | — | 692 | 707 | 15 |
| fVar35 | (register, 0x5000, 4) | ? | — | 805 | 1308 | 503 |
| fVar35 | (register, 0x5040, 4) | ? | — | 747 | 7963 | 7216 |
| fVar35 | (register, 0x5040, 4) | ? | — | 6181 | 6182 | 1 |
| fVar35 | (register, 0x50e0, 4) | ? | — | 628 | 6181 | 5553 |
| fVar32 | (register, 0x5000, 4) | ? | — | 1486 | 6295 | 4809 |
| fVar32 | (register, 0x5060, 4) | ? | — | 947 | 954 | 7 |
| fVar32 | (register, 0x5180, 4) | ? | — | 1339 | 6270 | 4931 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6269 | 6270 | 1 |
| fVar32 | (register, 0x5180, 4) | ? | — | 5590 | 6269 | 679 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6268 | 6269 | 1 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6269 | 6274 | 5 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6269 | 6273 | 4 |
| fVar32 | (register, 0x5180, 4) | ? | — | 6269 | 6272 | 3 |
| fVar32 | (register, 0x5180, 4) | ? | — | 5583 | 6270 | 687 |
| fVar33 | (register, 0x5080, 4) | ? | — | 652 | 700 | 48 |
| fVar30 | (unique, 0x1000087f, 4) | ? | — | 6364 | 7966 | 1602 |
| fVar30 | (unique, 0x10000883, 4) | ? | — | 6364 | 7967 | 1603 |
| fVar30 | (unique, 0x10000887, 4) | ? | — | 6364 | 7968 | 1604 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1677 | 1678 | 1 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1264 | 7967 | 6703 |
| fVar30 | (register, 0x5040, 4) | ? | — | 926 | 936 | 10 |
| fVar30 | (register, 0x5100, 4) | ? | — | 1353 | 6364 | 5011 |
| fVar30 | (register, 0x5100, 4) | ? | — | 7966 | 7997 | 31 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1264 | 6252 | 4988 |
| fVar30 | (register, 0x5140, 4) | ? | — | 6251 | 6252 | 1 |
| fVar30 | (register, 0x5140, 4) | ? | — | 6251 | 6253 | 2 |
| fVar30 | (register, 0x5140, 4) | ? | — | 6250 | 6251 | 1 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1046 | 6253 | 5207 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1507 | 6253 | 4746 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1541 | 6253 | 4712 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1575 | 6253 | 4678 |
| fVar30 | (register, 0x5140, 4) | ? | — | 1609 | 6253 | 4644 |
| fVar31 | (register, 0x5060, 4) | ? | — | 646 | 705 | 59 |
| fVar28 | (unique, 0x1000086f, 4) | ? | — | 6188 | 7962 | 1774 |
| fVar28 | (unique, 0x10000873, 4) | ? | — | 6188 | 7963 | 1775 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1259 | 6188 | 4929 |
| fVar29 | (register, 0x5040, 4) | ? | — | 776 | 792 | 16 |
| uVar26 | (register, 0x5008, 8) | ? | — | 3064 | 5481 | 2417 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5460 | 7948 | 2488 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5458 | 7946 | 2488 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5457 | 7945 | 2488 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5456 | 5457 | 1 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5455 | 5456 | 1 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5454 | 5455 | 1 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5454 | 5479 | 25 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5453 | 5479 | 26 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5452 | 5453 | 1 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5451 | 5452 | 1 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5450 | 5481 | 31 |
| uVar26 | (register, 0x5168, 8) | ? | — | 5479 | 5481 | 2 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1697 | 1698 | 1 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1400 | 6427 | 5027 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1688 | 6427 | 4739 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1000 | 6427 | 5427 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1699 | 6427 | 4728 |
| fVar27 | (register, 0x5000, 4) | ? | — | 1669 | 1683 | 14 |
| fVar27 | (register, 0x5020, 4) | ? | — | 931 | 952 | 21 |
| fVar27 | (register, 0x5020, 4) | ? | — | 956 | 6226 | 5270 |
| auVar25 | (register, 0x5000, 16) | ? | — | 3165 | 7994 | 4829 |
| extraout_var | (register, 0x5004, 12) | ? | — | 3064 | 7944 | 4880 |
| vp | (register, 0x4008, 8) | ? | — | 7761 | 7843 | 82 |
| auVar23 | (register, 0x5000, 16) | ? | — | 3161 | 7988 | 4827 |
| auVar24 | (register, 0x5000, 16) | ? | — | 3163 | 7991 | 4828 |
| local_f0 | (register, 0x5000, 4) | ? | — | 589 | 6603 | 6014 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6595 | 6595 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6595 | 6620 | 25 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6596 | 6632 | 36 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6617 | 6632 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6617 | 6618 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6618 | 6631 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6631 | 6632 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6620 | 6632 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 683 | 6604 | 5921 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6604 | 6605 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6605 | 6606 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6606 | 6625 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6607 | 6625 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6608 | 6609 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6609 | 6625 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6610 | 6625 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6611 | 6622 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6610 | 6622 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6612 | 6622 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6612 | 6621 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6621 | 6624 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6623 | 6624 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6613 | 6624 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6613 | 6614 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6614 | 6615 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6615 | 6616 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6616 | 6620 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6619 | 6620 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 6619 | 6619 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar7 | (register, 0x4000, 1) | 0x592844 | INT_EQUAL@0x5927fc |
| sVar5 | (unique, 0x3b200, 2) | 0x59287c | STORE@0x592880 |
| pCVar3 | (unique, 0x3b500, 8) | 0x59251c | PTRSUB@0x59252c, PTRSUB@0x59252c, PTRSUB@0x592530 |
| pCVar3 | (unique, 0x3b500, 8) | 0x592628 | PTRSUB@0x592634, PTRSUB@0x592634, PTRSUB@0x59263c |
| pCVar4 | (unique, 0x3b500, 8) | 0x592630 | PTRSUB@0x592638, PTRSUB@0x592638, PTRSUB@0x592640 |
| pCVar2 | (unique, 0x3b500, 8) | 0x592528 | PTRSUB@0x592534, PTRSUB@0x592534, PTRSUB@0x592538 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x5923c4 | INDIRECT@0x5923e0, MULTIEQUAL@0x59244c, MULTIEQUAL@0x5923f8 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x5923f8 | MULTIEQUAL@0x5923c4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x59244c | MULTIEQUAL@0x5923c4, MULTIEQUAL@0x592984 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x5924e0 | MULTIEQUAL@0x5924e4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x5924e4 | INDIRECT@0x5924f8 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x5926dc | INDIRECT@0x59281c, INDIRECT@0x5927e0, MULTIEQUAL@0x592868, MULTIEQUAL@0x592888 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592844 | INDIRECT@0x592858 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592868 | MULTIEQUAL@0x592888, MULTIEQUAL@0x59288c |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592888 | MULTIEQUAL@0x59288c |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x59288c | INDIRECT@0x592924 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592984 | INDIRECT@0x592988 |
| IVar19 | (register, 0x4040, 2) | 0x5923b0 | STORE@0x5923b0 |
| IVar19 | (register, 0x4040, 2) | 0x592868 | INT_ADD@0x592874, INT_SLESS@0x59287c |
| IVar19 | (register, 0x4040, 2) | 0x5927b4 | MULTIEQUAL@0x592868 |
| IVar19 | (register, 0x4040, 2) | 0x592768 | MULTIEQUAL@0x5927b4 |
| IVar19 | (register, 0x4040, 2) | 0x592720 | MULTIEQUAL@0x5927b4, MULTIEQUAL@0x5927b4, MULTIEQUAL@0x5927b4, MULTIEQUAL@0x5927b4 |
| IVar19 | (register, 0x40b8, 2) | 0x5923f8 | INT_SEXT@0x5923fc |
| fVar20 | (register, 0x5000, 4) | 0x592484 | CALL@0x592488 |
| fVar20 | (register, 0x5040, 4) | 0x5928c4 | FLOAT_LESSEQUAL@0x5928cc, FLOAT_ADD@0x592900, FLOAT_ADD@0x5928ec |
| lVar18 | (register, 0x40b0, 8) | 0x5923c4 | PTRADD@0x5923c8, PTRADD@0x5923dc, INT_NOTEQUAL@0x5923f0, INT_EQUAL@0x592444, INT_ADD@0x... |
| pIVar15 | (register, 0x4050, 8) | 0x592844 | COPY@0x592848 |
| pIVar16 | (unique, 0x3b500, 8) | 0x592848 | LOAD@0x592850 |
| pIVar16 | (register, 0x4058, 8) | 0x592844 | COPY@0x592844 |
| pIVar14 | (unique, 0x10000236, 8) | 0x592848 | LOAD@0x59284c |
| pIVar14 | (register, 0x4048, 8) | 0x592844 | COPY@0x592844 |
| pIVar12 | (register, 0x4040, 8) | 0x592844 | COPY@0x592848 |
| iVar9 | (register, 0x4000, 2) | 0x5924e4 | STORE@0x5924e4 |
| fVar35 | (register, 0x5040, 4) | 0x5925ac | FLOAT_ADD@0x5925b4, COPY@0x5925bc |
| fVar32 | (register, 0x5180, 4) | 0x59288c | FLOAT_ADD@0x592908, FLOAT_ADD@0x592928, FLOAT_ADD@0x592948, FLOAT_ADD@0x592974 |
| fVar32 | (register, 0x5180, 4) | 0x5927b4 | MULTIEQUAL@0x59288c |
| fVar30 | (register, 0x5100, 4) | 0x592908 | STORE@0x592920, CALL@0x592924, CALL@0x592940 |
| fVar30 | (register, 0x5140, 4) | 0x59288c | FLOAT_MULT@0x5928b4 |
| fVar30 | (register, 0x5140, 4) | 0x592888 | MULTIEQUAL@0x59288c |
| fVar30 | (register, 0x5140, 4) | 0x5927b4 | MULTIEQUAL@0x592888, MULTIEQUAL@0x59288c |
| fVar28 | (register, 0x5040, 4) | 0x5925c0 | FLOAT_ADD@0x5928b0 |
| uVar26 | (register, 0x5168, 8) | 0x5924e4 | INDIRECT@0x5924f8 |
| uVar26 | (register, 0x5168, 8) | 0x5924e0 | MULTIEQUAL@0x5924e4 |
| fVar27 | (register, 0x5000, 4) | 0x5926dc | FLOAT_ADD@0x592974 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5923c4 | INDIRECT@0x5923e0, MULTIEQUAL@0x59244c, MULTIEQUAL@0x5923f8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5923f8 | MULTIEQUAL@0x5923c4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x59244c | MULTIEQUAL@0x5923c4, MULTIEQUAL@0x592984 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5926dc | INDIRECT@0x59281c, INDIRECT@0x5927e0, MULTIEQUAL@0x592868, MULTIEQUAL@0x592888 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592844 | INDIRECT@0x592858 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592868 | MULTIEQUAL@0x592888, MULTIEQUAL@0x59288c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592888 | MULTIEQUAL@0x59288c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x59288c | INDIRECT@0x592924 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592984 | INDIRECT@0x592988 |

### SSA Def-Use Graph

Nodes: 220 | Edges: 575

## Decompiler AST

Nodes: 1781 | Edges: 1780

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59230c | — |
| block_1 | BlockNode | B1 | 0x592368 | — |
| block_2 | BlockNode | B2 | 0x592384 | — |
| block_3 | BlockNode | B3 | 0x592390 | — |
| block_4 | BlockNode | B4 | 0x5923c4 | — |
| block_5 | BlockNode | B5 | 0x5923d0 | — |
| block_6 | BlockNode | B6 | 0x592440 | — |
| block_7 | BlockNode | B7 | 0x59244c | — |
| block_8 | BlockNode | B8 | 0x5923f8 | — |
| block_9 | BlockNode | B9 | 0x5923bc | — |
| block_10 | BlockNode | B10 | 0x592418 | — |
| block_11 | BlockNode | B11 | 0x592438 | — |
| block_12 | BlockNode | B12 | 0x5923b0 | — |
| block_13 | BlockNode | B13 | 0x59245c | — |
| block_14 | BlockNode | B14 | 0x592480 | — |
| block_15 | BlockNode | B15 | 0x592484 | — |
| block_16 | BlockNode | B16 | 0x5924a0 | — |
| block_17 | BlockNode | B17 | 0x5924a8 | — |
| block_18 | BlockNode | B18 | 0x5924b4 | — |
| block_19 | BlockNode | B19 | 0x5924e0 | — |
| block_20 | BlockNode | B20 | 0x5924bc | — |
| block_21 | BlockNode | B21 | 0x5924e4 | — |
| block_22 | BlockNode | B22 | 0x59251c | — |
| block_23 | BlockNode | B23 | 0x59251c | — |
| block_24 | BlockNode | B24 | 0x592528 | — |
| block_25 | BlockNode | B25 | 0x592528 | — |
| block_26 | BlockNode | B26 | 0x5925a8 | — |
| block_27 | BlockNode | B27 | 0x5925ac | — |
| block_28 | BlockNode | B28 | 0x5925bc | — |
| block_29 | BlockNode | B29 | 0x5925c0 | — |
| block_30 | BlockNode | B30 | 0x592628 | — |
| block_31 | BlockNode | B31 | 0x592628 | — |
| block_32 | BlockNode | B32 | 0x592630 | — |
| block_33 | BlockNode | B33 | 0x592630 | — |
| block_34 | BlockNode | B34 | 0x592690 | — |
| block_35 | BlockNode | B35 | 0x592674 | — |
| block_36 | BlockNode | B36 | 0x592684 | — |
| block_37 | BlockNode | B37 | 0x5926a4 | — |
| block_38 | BlockNode | B38 | 0x5926dc | — |
| block_39 | BlockNode | B39 | 0x592708 | — |
| block_40 | BlockNode | B40 | 0x592718 | — |
| block_41 | BlockNode | B41 | 0x5926f0 | — |
| block_42 | BlockNode | B42 | 0x592768 | — |
| block_43 | BlockNode | B43 | 0x592720 | — |
| block_44 | BlockNode | B44 | 0x592738 | — |
| block_45 | BlockNode | B45 | 0x592748 | — |
| block_46 | BlockNode | B46 | 0x592758 | — |
| block_47 | BlockNode | B47 | 0x592778 | — |
| block_48 | BlockNode | B48 | 0x592788 | — |
| block_49 | BlockNode | B49 | 0x592798 | — |
| block_50 | BlockNode | B50 | 0x5927a8 | — |
| block_51 | BlockNode | B51 | 0x5927b4 | — |
| block_52 | BlockNode | B52 | 0x5927cc | — |
| block_53 | BlockNode | B53 | 0x59280c | — |
| block_54 | BlockNode | B54 | 0x5927d4 | — |
| block_55 | BlockNode | B55 | 0x592844 | — |
| block_56 | BlockNode | B56 | 0x592844 | — |
| block_57 | BlockNode | B57 | 0x592848 | — |
| block_58 | BlockNode | B58 | 0x592868 | — |
| block_59 | BlockNode | B59 | 0x59287c | — |
| block_60 | BlockNode | B60 | 0x59287c | — |
| block_61 | BlockNode | B61 | 0x592888 | — |
| block_62 | BlockNode | B62 | 0x59288c | — |
| block_63 | BlockNode | B63 | 0x5928bc | — |
| block_64 | BlockNode | B64 | 0x5928c4 | — |
| block_65 | BlockNode | B65 | 0x5928f8 | — |
| block_66 | BlockNode | B66 | 0x5928e4 | — |
| block_67 | BlockNode | B67 | 0x5928f0 | — |
| block_68 | BlockNode | B68 | 0x592908 | — |
| block_69 | BlockNode | B69 | 0x592984 | — |
| stmt_0 | StmtNode | assignment | 0x59233c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x592340 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x592344 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x592344 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_8 | StmtNode | call | 0x59235c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000284, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x59235c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x43, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x59235c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59235c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x59235c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x59235c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59235c | 10 |
| expr_21 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59235c | 11 |
| expr_23 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59235c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59235c | 13 |
| expr_27 | ExprNode | (unique, 0x10000284, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x592364 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x592364 | 15 |
| expr_31 | ExprNode | None (ram, 0x592984, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x592378 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000028c, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x592378 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x592378 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x592378 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x592378 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x592378 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x592378 | 22 |
| expr_45 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x592378 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x592378 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x592378 | 25 |
| expr_51 | ExprNode | (unique, 0x1000028c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x592380 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x592380 | 27 |
| expr_55 | ExprNode | None (ram, 0x592984, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x592384 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x592384 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x592388 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100008a5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x592388 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x568, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x592388 | 32 |
| expr_65 | ExprNode | (unique, 0x100008a5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59238c | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000229, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x59238c | 34 |
| expr_69 | ExprNode | None (ram, 0x59245c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x59238c | 35 |
| expr_71 | ExprNode | (unique, 0x10000228, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x59238c | 36 |
| expr_73 | ExprNode | (unique, 0x10000229, 1) (unique, 0x10000228, 1), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5923a0 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5923ac | 38 |
| expr_77 | ExprNode | None (ram, 0x5923c4, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5923b0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x5923b0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 2) (unique, 0x1000089f, 2), (unique, 0x100008a1, 2), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x5923b0 | 41 |
| expr_83 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xe9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5923b0 | 42 |
| expr_85 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5923b0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5923b0 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5923b4 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5923b8 | 46 |
| expr_93 | ExprNode | None (ram, 0x5923c4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5923bc | 47 |
| expr_95 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x5923c0 | 48 |
| expr_97 | ExprNode | None (ram, 0x5923b0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5923c0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000089f, 2) (register, 0x4040, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5923c4 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_102 | StmtNode | assignment | 0x5923c4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x5923c4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x5923c4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x5923c4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x5923c4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x5923c4 | 56 |
| expr_113 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5923c4 | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5923c4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | load | 0x5923c8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5923c8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5923c8 | 61 |
| expr_123 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100002f4, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x5923c8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ba, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5923cc | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x5923cc | 64 |
| expr_129 | ExprNode | None (ram, 0x592440, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x5923d0 | 65 |
| expr_131 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5923d0 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5923dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5923dc | 68 |
| expr_137 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x10000314, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x5923dc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ca, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x5923e0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5923e0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x89, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5923e0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5923e0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5923e0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x89, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5923e0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5923e0 | 76 |
| expr_153 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5923e0 | 77 |
| expr_155 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5923e0 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_158 | StmtNode | load | 0x5923e4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | call | 0x5923e8 | 80 |
| expr_161 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5923e8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x8d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5923e8 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x8d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5923e8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x8d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5923e8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5923e8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5923e8 | 86 |
| expr_173 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5923e8 | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5923e8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | store | 0x5923ec | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5923ec | 90 |
| expr_181 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x90, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5923ec | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5923ec | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5923f0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x5923f4 | 94 |
| expr_189 | ExprNode | None (ram, 0x59244c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5923f8 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5923f8 | 96 |
| expr_193 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5923f8 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5923f8 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5923f8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5923f8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5923f8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x5923f8 | 102 |
| expr_205 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5923f8 | 103 |
| expr_207 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5923f8 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5923f8 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5923fc | 106 |
| expr_213 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40b8, 2) | — | — |
| stmt_214 | StmtNode | store | 0x592404 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x592404 | 108 |
| expr_217 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xaf, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x592404 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xaf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x592404 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x592404 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x592404 | 112 |
| expr_225 | ExprNode | (unique, 0x10000817, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | store | 0x59240c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000807, 8), (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x59240c | 114 |
| expr_229 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x59240c | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x59240c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x59240c | 117 |
| expr_235 | ExprNode | (unique, 0x10000807, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x59240c | 118 |
| expr_237 | ExprNode | (unique, 0x1000080f, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_238 | StmtNode | store | 0x59240c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080f, 8), (const, 0xffff, 2) | — | — |
| stmt_240 | StmtNode | store | 0x592410 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000817, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x592410 | 121 |
| expr_243 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x592410 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x592410 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x592410 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x592414 | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x592414 | 126 |
| expr_253 | ExprNode | None (ram, 0x5923bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x592418 | 127 |
| expr_255 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x59241c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x592420 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x592424 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | call | 0x592428 | 131 |
| expr_263 | ExprNode | (unique, 0x100008ad, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_264 | StmtNode | assignment | 0x592428 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (unique, 0x100008ad, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59242c | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x592430 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x592430 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x592434 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x592438 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x592438 | 138 |
| expr_277 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x592438 | 139 |
| expr_279 | ExprNode | (unique, 0x100008a1, 2) (unique, 0x3b200, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x592438 | 140 |
| expr_281 | ExprNode | (unique, 0x100008a3, 2) (register, 0x4040, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x592440 | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x592444 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x592448 | 143 |
| expr_287 | ExprNode | None (ram, 0x5923f8, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x59244c | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x59244c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x59244c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x59244c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x59244c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x59244c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x59244c | 150 |
| expr_301 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x59244c | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x59244c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x592450 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x592454 | 154 |
| expr_309 | ExprNode | None (ram, 0x5923c4, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x592460 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x592460 | 156 |
| expr_313 | ExprNode | (unique, 0x10000344, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_314 | StmtNode | assignment | 0x592460 | 157 |
| expr_315 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x4a8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x592460 | 158 |
| expr_317 | ExprNode | (unique, 0x100008b9, 8) (unique, 0x100008b1, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x592460 | 159 |
| expr_319 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x592460 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b9, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x592474 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_324 | StmtNode | call | 0x592478 | 162 |
| expr_325 | ExprNode | (unique, 0x100008c1, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_326 | StmtNode | assignment | 0x592478 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (unique, 0x100008c1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x592480 | 164 |
| expr_329 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x592480 | 165 |
| expr_331 | ExprNode | None (ram, 0x592484, 1), (unique, 0x177b00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x592480 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x592484 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | call | 0x592488 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3,... | — | — |
| stmt_338 | StmtNode | assignment | 0x592488 | 169 |
| expr_339 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x19b, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x592488 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x592488 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x19b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x592488 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x19b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x592488 | 173 |
| expr_347 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x19b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x592488 | 174 |
| expr_349 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x592488 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x592488 | 176 |
| expr_353 | ExprNode | (unique, 0x1000027c, 8) (const, 0x0, 8), (const, 0x9852c0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x592488 | 177 |
| expr_355 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_356 | StmtNode | assignment | 0x592494 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x592494 | 179 |
| expr_359 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x59249c | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x59249c | 181 |
| expr_363 | ExprNode | None (ram, 0x5924e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | load | 0x5924a0 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5924a0 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5924a4 | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x5924a4 | 185 |
| expr_371 | ExprNode | None (ram, 0x5924dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | load | 0x5924a8 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5924a8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000364, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5924a8 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000364, 8), (const, 0x54c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5924ac | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x5924b0 | 190 |
| expr_381 | ExprNode | None (ram, 0x5924dc, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | call | 0x5924b4 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100008c5, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5924b4 | 192 |
| expr_385 | ExprNode | (register, 0x5168, 8) (register, 0x5008, 8), (const, 0x1ba, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5924b4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5924b4 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5924b4 | 195 |
| expr_391 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1ba, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5924b4 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ba, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5924b4 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ba, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5924b4 | 198 |
| expr_397 | ExprNode | (unique, 0x100008c5, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5924b8 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x5924b8 | 200 |
| expr_401 | ExprNode | None (ram, 0x5924dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | call | 0x5924c0 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5924c0 | 202 |
| expr_405 | ExprNode | (register, 0x5168, 8) (register, 0x5168, 8), (const, 0x1c3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5924c0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1c3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5924c0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5924c0 | 205 |
| expr_411 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1c3, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5924c0 | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5924c0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_416 | StmtNode | call | 0x5924c8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5924c8 | 209 |
| expr_419 | ExprNode | (register, 0x5168, 8) (register, 0x5168, 8), (const, 0x1c6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5924c8 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1c6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5924c8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5924c8 | 212 |
| expr_425 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1c6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5924c8 | 213 |
| expr_427 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5924c8 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59233c | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x592340 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x592344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x592344 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 4 | 0x59235c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000284, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000284, 8), (unique, 0x4a500, 2), ... | inferred |
| 5 | 0x59235c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x43, 4) | inferred |
| 6 | 0x59235c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x43, 4) | inferred |
| 7 | 0x59235c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x43, 4) | inferred |
| 8 | 0x59235c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x43, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x43, 4) | inferred |
| 9 | 0x59235c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x43, 4) | inferred |
| 10 | 0x59235c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x43, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x43, 4) | inferred |
| 11 | 0x59235c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x43, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x43, 4) | inferred |
| 12 | 0x59235c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 13 | 0x59235c | (unique, 0x10000284, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000284, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x592364 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x592364 | if ((unique, 0x31500, 1)) goto (ram, 0x592984, 1) |  | (ram, 0x592984, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x592378 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000028c, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000028c, 8), (const, 0x8a, 2), (con... | inferred |
| 17 | 0x592378 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x592378 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x592378 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x592378 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4e, 4) | inferred |
| 21 | 0x592378 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x592378 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x4e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x592378 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4e, 4) | inferred |
| 24 | 0x592378 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x592378 | (unique, 0x1000028c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000028c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 26 | 0x592380 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x592380 | if ((unique, 0x31500, 1)) goto (ram, 0x592984, 1) |  | (ram, 0x592984, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x592384 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x592384 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 30 | 0x592388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100008a5, 8) | exact |
| 31 | 0x592388 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x568, 8) | inferred |
| 32 | 0x592388 | (unique, 0x100008a5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100008a5, 8) | (unique, 0xbc00, 8) | inferred |
| 33 | 0x59238c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000229, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000229, 1), (const, 0x0, 1) | inferred |
| 34 | 0x59238c | if ((unique, 0x30c00, 1)) goto (ram, 0x59245c, 1) |  | (ram, 0x59245c, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x59238c | (unique, 0x10000228, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000228, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 36 | 0x59238c | (unique, 0x10000229, 1) = int_and((unique, 0x10000228, 1), (const, 0x1, 1)) | (unique, 0x10000229, 1) | (unique, 0x10000228, 1), (const, 0x1, 1) | inferred |
| 37 | 0x5923a0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x5923ac | branch((ram, 0x5923c4, 1)) |  | (ram, 0x5923c4, 1) | inferred |
| 39 | 0x5923b0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 40 | 0x5923b0 | (register, 0x4040, 2) = phi((unique, 0x1000089f, 2), (unique, 0x100008a1, 2), (unique, 0x100008a3, 2)) | (register, 0x4040, 2) | (unique, 0x1000089f, 2), (unique, 0x100008a1, 2), (unique, 0x100008... | inferred |
| 41 | 0x5923b0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe9, 4) | inferred |
| 42 | 0x5923b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe9, 4) | inferred |
| 43 | 0x5923b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 44 | 0x5923b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 45 | 0x5923b4 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 46 | 0x5923b8 | branch((ram, 0x5923c4, 1)) |  | (ram, 0x5923c4, 1) | inferred |
| 47 | 0x5923bc | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 48 | 0x5923c0 | branch((ram, 0x5923b0, 1)) |  | (ram, 0x5923b0, 1) | inferred |
| 49 | 0x5923c0 | (unique, 0x1000089f, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000089f, 2) | (register, 0x4040, 2) | inferred |
| 50 | 0x5923c4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 51 | 0x5923c4 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 52 | 0x5923c4 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 53 | 0x5923c4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 54 | 0x5923c4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 55 | 0x5923c4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 56 | 0x5923c4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 57 | 0x5923c4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 58 | 0x5923c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x5923c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5923c8 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 61 | 0x5923c8 | (unique, 0x100005ba, 8) = ptradd((unique, 0x100002f4, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100002f4, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 62 | 0x5923c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ba, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5923cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5923cc | if ((unique, 0x31600, 1)) goto (ram, 0x592440, 1) |  | (ram, 0x592440, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x5923d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 66 | 0x5923d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 67 | 0x5923dc | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 68 | 0x5923dc | (unique, 0x100005ca, 8) = ptradd((unique, 0x10000314, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100005ca, 8) | (unique, 0x10000314, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 69 | 0x5923dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ca, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5923e0 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 71 | 0x5923e0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x89, 4) | inferred |
| 72 | 0x5923e0 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x89, 4) | inferred |
| 73 | 0x5923e0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x89, 4) | inferred |
| 74 | 0x5923e0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x89, 4) | inferred |
| 75 | 0x5923e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x89, 4) | inferred |
| 76 | 0x5923e0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x89, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x89, 4) | inferred |
| 77 | 0x5923e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x89, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x89, 4) | inferred |
| 78 | 0x5923e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 79 | 0x5923e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 80 | 0x5923e8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x5923e8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x8d, 4) | inferred |
| 82 | 0x5923e8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x8d, 4) | inferred |
| 83 | 0x5923e8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8d, 4) | inferred |
| 84 | 0x5923e8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8d, 4) | inferred |
| 85 | 0x5923e8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8d, 4) | inferred |
| 86 | 0x5923e8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x8d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x8d, 4) | inferred |
| 87 | 0x5923e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8d, 4) | inferred |
| 88 | 0x5923e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 89 | 0x5923ec | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 90 | 0x5923ec | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x90, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x90, 4) | inferred |
| 91 | 0x5923ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x90, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x90, 4) | inferred |
| 92 | 0x5923ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 93 | 0x5923f0 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 94 | 0x5923f4 | if ((register, 0x108, 1)) goto (ram, 0x59244c, 1) |  | (ram, 0x59244c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x5923f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x5923f8 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 97 | 0x5923f8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 98 | 0x5923f8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 99 | 0x5923f8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 100 | 0x5923f8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 101 | 0x5923f8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 102 | 0x5923f8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 103 | 0x5923f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 104 | 0x5923f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x5923f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 106 | 0x5923fc | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 107 | 0x592404 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 108 | 0x592404 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xaf, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xaf, 4) | inferred |
| 109 | 0x592404 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xaf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xaf, 4) | inferred |
| 110 | 0x592404 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 111 | 0x592404 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 112 | 0x592404 | (unique, 0x10000817, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000817, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x59240c | *((unique, 0x10000807, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000807, 8), (const, 0xffff, 2) | exact |
| 114 | 0x59240c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb4, 4) | inferred |
| 115 | 0x59240c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 116 | 0x59240c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 117 | 0x59240c | (unique, 0x10000807, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x10000807, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 118 | 0x59240c | (unique, 0x1000080f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x1000080f, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 119 | 0x59240c | *((unique, 0x1000080f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000080f, 8), (const, 0xffff, 2) | exact |
| 120 | 0x592410 | *((unique, 0xc000, 8)) = (unique, 0x10000817, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000817, 4) | exact |
| 121 | 0x592410 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb6, 4) | inferred |
| 122 | 0x592410 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb6, 4) | inferred |
| 123 | 0x592410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 124 | 0x592410 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 125 | 0x592414 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 126 | 0x592414 | if ((unique, 0x2400, 1)) goto (ram, 0x5923bc, 1) |  | (ram, 0x5923bc, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x592418 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 128 | 0x59241c | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 129 | 0x592420 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 130 | 0x592424 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x592428 | (unique, 0x100008ad, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100008ad, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 132 | 0x592428 | (register, 0x5000, 4) = cast((unique, 0x100008ad, 4)) | (register, 0x5000, 4) | (unique, 0x100008ad, 4) | inferred |
| 133 | 0x59242c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 134 | 0x592430 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 135 | 0x592430 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 136 | 0x592434 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x592438 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 138 | 0x592438 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 139 | 0x592438 | (unique, 0x100008a1, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100008a1, 2) | (unique, 0x3b200, 2) | inferred |
| 140 | 0x592438 | (unique, 0x100008a3, 2) = copy((register, 0x4040, 2)) | (unique, 0x100008a3, 2) | (register, 0x4040, 2) | inferred |
| 141 | 0x592440 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 142 | 0x592444 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 143 | 0x592448 | if ((register, 0x108, 1)) goto (ram, 0x5923f8, 1) |  | (ram, 0x5923f8, 1), (register, 0x108, 1) | inferred |
| 144 | 0x59244c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 145 | 0x59244c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 146 | 0x59244c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 147 | 0x59244c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 148 | 0x59244c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 149 | 0x59244c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 150 | 0x59244c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 151 | 0x59244c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 152 | 0x59244c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x592450 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 154 | 0x592454 | if ((register, 0x108, 1)) goto (ram, 0x5923c4, 1) |  | (ram, 0x5923c4, 1), (register, 0x108, 1) | inferred |
| 155 | 0x592460 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x592460 | (unique, 0x10000344, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000344, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 157 | 0x592460 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x4a8, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x4a8, 8) | inferred |
| 158 | 0x592460 | (unique, 0x100008b9, 8) = (unique, 0x100008b1, 8) + (const, 0x4, 8) | (unique, 0x100008b9, 8) | (unique, 0x100008b1, 8), (const, 0x4, 8) | exact |
| 159 | 0x592460 | (unique, 0x100008b1, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0x100008b1, 8) | (unique, 0x1000034c, 8) | inferred |
| 160 | 0x592460 | (unique, 0xc000, 8) = cast((unique, 0x100008b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b9, 8) | inferred |
| 161 | 0x592474 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3eae147b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eae147b, 4) | inferred |
| 162 | 0x592478 | (unique, 0x100008c1, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100008c1, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 163 | 0x592478 | (register, 0x5000, 4) = cast((unique, 0x100008c1, 4)) | (register, 0x5000, 4) | (unique, 0x100008c1, 4) | inferred |
| 164 | 0x592480 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 165 | 0x592480 | if ((unique, 0x177b00, 1)) goto (ram, 0x592484, 1) |  | (ram, 0x592484, 1), (unique, 0x177b00, 1) | inferred |
| 166 | 0x592480 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x592484 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x592488 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5000, 4), (const, 0x3, 2), (unique, 0x1000027c, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3, 2), (unique... | inferred |
| 169 | 0x592488 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x19b, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x19b, 4) | inferred |
| 170 | 0x592488 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 171 | 0x592488 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x19b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x19b, 4) | inferred |
| 172 | 0x592488 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x19b, 4) | inferred |
| 173 | 0x592488 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x19b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x19b, 4) | inferred |
| 174 | 0x592488 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 175 | 0x592488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 176 | 0x592488 | (unique, 0x1000027c, 8) = ptrsub((const, 0x0, 8), (const, 0x9852c0, 8)) | (unique, 0x1000027c, 8) | (const, 0x0, 8), (const, 0x9852c0, 8) | inferred |
| 177 | 0x592488 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 178 | 0x592494 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 179 | 0x592494 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 180 | 0x59249c | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 181 | 0x59249c | if ((unique, 0x31600, 1)) goto (ram, 0x5924e0, 1) |  | (ram, 0x5924e0, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x5924a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x5924a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 184 | 0x5924a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 185 | 0x5924a4 | if ((unique, 0x31300, 1)) goto (ram, 0x5924dc, 1) |  | (ram, 0x5924dc, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x5924a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x5924a8 | (unique, 0x10000364, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5924a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000364, 8), (const, 0x54c, 8) | inferred |
| 189 | 0x5924ac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 190 | 0x5924b0 | if ((register, 0x108, 1)) goto (ram, 0x5924dc, 1) |  | (ram, 0x5924dc, 1), (register, 0x108, 1) | inferred |
| 191 | 0x5924b4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100008c5, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100008c5, 8) | inferred |
| 192 | 0x5924b4 | (register, 0x5168, 8) = indirect((register, 0x5008, 8), (const, 0x1ba, 4)) | (register, 0x5168, 8) | (register, 0x5008, 8), (const, 0x1ba, 4) | inferred |
| 193 | 0x5924b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1ba, 4) | inferred |
| 194 | 0x5924b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ba, 4) | inferred |
| 195 | 0x5924b4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1ba, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1ba, 4) | inferred |
| 196 | 0x5924b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ba, 4) | inferred |
| 197 | 0x5924b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 198 | 0x5924b4 | (unique, 0x100008c5, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x100008c5, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 199 | 0x5924b8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 200 | 0x5924b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5924dc, 1) |  | (ram, 0x5924dc, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x5924c0 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 202 | 0x5924c0 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x1c3, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x1c3, 4) | inferred |
| 203 | 0x5924c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1c3, 4) | inferred |
| 204 | 0x5924c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c3, 4) | inferred |
| 205 | 0x5924c0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1c3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1c3, 4) | inferred |
| 206 | 0x5924c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | inferred |
| 207 | 0x5924c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 208 | 0x5924c8 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x5924c8 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x1c6, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x1c6, 4) | inferred |
| 210 | 0x5924c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1c6, 4) | inferred |
| 211 | 0x5924c8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1c6, 4) | inferred |
| 212 | 0x5924c8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1c6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1c6, 4) | inferred |
| 213 | 0x5924c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c6, 4) | inferred |
| 214 | 0x5924c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 215 | 0x5924cc | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 216 | 0x5924cc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1c9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1c9, 4) | inferred |
| 217 | 0x5924cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c9, 4) | inferred |
| 218 | 0x5924cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 219 | 0x5924cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 220 | 0x5924d4 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x5924d4 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x1cc, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x1cc, 4) | inferred |
| 222 | 0x5924d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1cc, 4) | inferred |
| 223 | 0x5924d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1cc, 4) | inferred |
| 224 | 0x5924d4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1cc, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1cc, 4) | inferred |
| 225 | 0x5924d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1cc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1cc, 4) | inferred |
| 226 | 0x5924d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 227 | 0x5924d8 | branch((ram, 0x5924e4, 1)) |  | (ram, 0x5924e4, 1) | inferred |
| 228 | 0x5924e0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 229 | 0x5924e0 | (register, 0x5168, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5168, 8)) | (register, 0x5168, 8) | (register, 0x5008, 8), (register, 0x5008, 8), (register, 0x5008, 8)... | inferred |
| 230 | 0x5924e0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 231 | 0x5924e0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 232 | 0x5924e0 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 233 | 0x5924e0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x6a9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x6a9, 4) | inferred |
| 234 | 0x5924e0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 235 | 0x5924e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6a9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6a9, 4) | inferred |
| 236 | 0x5924e0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 237 | 0x5924e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a9, 4) | inferred |
| 238 | 0x5924e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 239 | 0x5924e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 240 | 0x5924e4 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 241 | 0x5924e4 | (register, 0x5168, 8) = phi((register, 0x5168, 8), (register, 0x5168, 8)) | (register, 0x5168, 8) | (register, 0x5168, 8), (register, 0x5168, 8) | inferred |
| 242 | 0x5924e4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 243 | 0x5924e4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 244 | 0x5924e4 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 245 | 0x5924e4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1d0, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1d0, 4) | inferred |
| 246 | 0x5924e4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 247 | 0x5924e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | inferred |
| 248 | 0x5924e4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 249 | 0x5924e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 250 | 0x5924e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 251 | 0x5924e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 252 | 0x5924f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 253 | 0x5924f8 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x100002a4, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100002a4, 8) | inferred |
| 254 | 0x5924f8 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x1e3, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x1e3, 4) | inferred |
| 255 | 0x5924f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e3, 4) | inferred |
| 256 | 0x5924f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e3, 4) | inferred |
| 257 | 0x5924f8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1e3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1e3, 4) | inferred |
| 258 | 0x5924f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e3, 4) | inferred |
| 259 | 0x5924f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 260 | 0x5924f8 | (unique, 0x1000029c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000029c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 261 | 0x5924f8 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x970, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x970, 8) | inferred |
| 262 | 0x5924fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x5924fc | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5924fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039c, 8), (const, 0x8, 8) | inferred |
| 265 | 0x592504 | (unique, 0x10000294, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000294, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 266 | 0x592504 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000294, 8), (const, 0x0, 8) | inferred |
| 267 | 0x592504 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 268 | 0x592508 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 269 | 0x59250c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x59250c | (unique, 0x100003c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x59250c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c4, 8), (const, 0x18, 8) | inferred |
| 272 | 0x592510 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 273 | 0x592510 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d4, 8), (const, 0x8, 8) | inferred |
| 274 | 0x592514 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 275 | 0x592518 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 276 | 0x59251c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x59251c | (unique, 0x3b500, 8) = phi((unique, 0x1000085f, 8), (unique, 0x10000867, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000085f, 8), (unique, 0x10000867, 8) | inferred |
| 278 | 0x59251c | (unique, 0x1000085f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000085f, 8) | (unique, 0x23700, 8) | inferred |
| 279 | 0x59251c | (unique, 0x10000867, 8) = copy((unique, 0x100008cd, 8)) | (unique, 0x10000867, 8) | (unique, 0x100008cd, 8) | inferred |
| 280 | 0x59251c | (unique, 0x100008cd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008cd, 8) | (unique, 0x23700, 8) | inferred |
| 281 | 0x592520 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 282 | 0x592524 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 283 | 0x592528 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x592528 | (unique, 0x3b500, 8) = phi((unique, 0x1000084f, 8), (unique, 0x10000857, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000084f, 8), (unique, 0x10000857, 8) | inferred |
| 285 | 0x592528 | (unique, 0x1000084f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000084f, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x592528 | (unique, 0x10000857, 8) = copy((unique, 0x100008d5, 8)) | (unique, 0x10000857, 8) | (unique, 0x100008d5, 8) | inferred |
| 287 | 0x592528 | (unique, 0x100008d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008d5, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x59252c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006ef, 8) | exact |
| 289 | 0x59252c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 290 | 0x59252c | (unique, 0x100003f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x59252c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 292 | 0x59252c | (unique, 0x10000602, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 293 | 0x59252c | (unique, 0x1000060a, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 294 | 0x59252c | (unique, 0x100006ef, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (unique, 0x10000602, 8), (const, 0x0, 8) | inferred |
| 295 | 0x59252c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 296 | 0x592530 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x592530 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 298 | 0x592530 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 299 | 0x592530 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000061a, 8), (const, 0x8, 8) | inferred |
| 300 | 0x592534 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000079f, 8) | exact |
| 301 | 0x592534 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 302 | 0x592534 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 303 | 0x592534 | (unique, 0x10000632, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 304 | 0x592534 | (unique, 0x10000707, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x10000707, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 305 | 0x592534 | (unique, 0x1000070f, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 306 | 0x592534 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x10000707, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (unique, 0x10000707, 8), (const, 0x0, 8) | inferred |
| 307 | 0x592534 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000070f, 8), (const, 0x4, 8) | inferred |
| 308 | 0x592538 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 309 | 0x592538 | (unique, 0x10000642, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 310 | 0x592538 | (unique, 0x1000071f, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 311 | 0x592538 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071f, 8), (const, 0x8, 8) | inferred |
| 312 | 0x59253c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 313 | 0x592540 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 314 | 0x592544 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 315 | 0x592550 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x592550 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x263, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x263, 4) | inferred |
| 317 | 0x592550 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x263, 4) | inferred |
| 318 | 0x592550 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x263, 4) | inferred |
| 319 | 0x592550 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x263, 4) | inferred |
| 320 | 0x592550 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x263, 4) | inferred |
| 321 | 0x592550 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x263, 4) | inferred |
| 322 | 0x592550 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x263, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x263, 4) | inferred |
| 323 | 0x592550 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x263, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x263, 4) | inferred |
| 324 | 0x592550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x263, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x263, 4) | inferred |
| 325 | 0x592554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x592554 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 327 | 0x592560 | (register, 0x50e0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50e0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 328 | 0x592564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x592564 | (unique, 0x10000434, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 330 | 0x592564 | (unique, 0x10000652, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 331 | 0x592564 | (unique, 0x1000072f, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x1000072f, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 332 | 0x592564 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072f, 8), (const, 0x18, 8) | inferred |
| 333 | 0x592570 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 334 | 0x592570 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 335 | 0x592574 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 336 | 0x592574 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 337 | 0x592574 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 338 | 0x592574 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 339 | 0x592584 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (stack, 0xffffffffffffff14, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 340 | 0x592588 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff10, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff10, 4), (register, 0x5060, 4) | inferred |
| 341 | 0x592588 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x59258c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000045c, 8) | exact |
| 343 | 0x59258c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 344 | 0x59258c | (unique, 0x1000045c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x59258c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 346 | 0x592590 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 347 | 0x592590 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 348 | 0x592594 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 349 | 0x592598 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 350 | 0x592598 | (register, 0x5120, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x59259c | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 352 | 0x5925a0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 353 | 0x5925a0 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x5925a8 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 355 | 0x5925a8 | if ((unique, 0x4100, 1)) goto (ram, 0x5925ac, 1) |  | (ram, 0x5925ac, 1), (unique, 0x4100, 1) | inferred |
| 356 | 0x5925a8 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 357 | 0x5925ac | (register, 0x5040, 4) = phi((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 358 | 0x5925b4 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0xbd4ccccd, 4) | inferred |
| 359 | 0x5925b8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x5925b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 361 | 0x5925bc | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 362 | 0x5925bc | if ((unique, 0x4100, 1)) goto (ram, 0x5925c0, 1) |  | (ram, 0x5925c0, 1), (unique, 0x4100, 1) | inferred |
| 363 | 0x5925bc | (unique, 0x1000086f, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000086f, 4) | (register, 0x5080, 4) | inferred |
| 364 | 0x5925bc | (unique, 0x10000873, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000873, 4) | (register, 0x5040, 4) | inferred |
| 365 | 0x5925c0 | (register, 0x5040, 4) = phi((unique, 0x1000086f, 4), (unique, 0x10000873, 4)) | (register, 0x5040, 4) | (unique, 0x1000086f, 4), (unique, 0x10000873, 4) | inferred |
| 366 | 0x5925c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x5925c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 368 | 0x5925cc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (register, 0x5140, 4) | inferred |
| 369 | 0x5925cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 370 | 0x5925d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 371 | 0x5925d4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 372 | 0x5925d8 | (register, 0x51e0, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x5925dc | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0xbf2b851f, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xbf2b851f, 4) | inferred |
| 374 | 0x5925e0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 375 | 0x5925e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 376 | 0x5925e0 | (register, 0x5000, 16) = int_zext((unique, 0x100008dd, 4)) | (register, 0x5000, 16) | (unique, 0x100008dd, 4) | inferred |
| 377 | 0x5925e0 | (unique, 0x100008dd, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008dd, 4) | (register, 0x5000, 4) | inferred |
| 378 | 0x5925e4 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 379 | 0x5925e4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100008e1, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100008e1, 16) | inferred |
| 380 | 0x5925e4 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x325, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x325, 4) | inferred |
| 381 | 0x5925e4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x325, 4) | inferred |
| 382 | 0x5925e4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x325, 4) | inferred |
| 383 | 0x5925e4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x325, 4) | inferred |
| 384 | 0x5925e4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x325, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x325, 4) | inferred |
| 385 | 0x5925e4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x325, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x325, 4) | inferred |
| 386 | 0x5925e4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x325, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x325, 4) | inferred |
| 387 | 0x5925e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x325, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x325, 4) | inferred |
| 388 | 0x5925e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x325, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x325, 4) | inferred |
| 389 | 0x5925e4 | (unique, 0x100008e1, 16) = cast((register, 0x5000, 16)) | (unique, 0x100008e1, 16) | (register, 0x5000, 16) | inferred |
| 390 | 0x5925ec | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 391 | 0x5925ec | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 392 | 0x5925f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x5925f0 | (register, 0x5000, 16) = int_zext((unique, 0x100008f1, 4)) | (register, 0x5000, 16) | (unique, 0x100008f1, 4) | inferred |
| 394 | 0x5925f0 | (unique, 0x100008f1, 4) = cast((register, 0x5000, 4)) | (unique, 0x100008f1, 4) | (register, 0x5000, 4) | inferred |
| 395 | 0x5925fc | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 396 | 0x5925fc | (VARIABLE, 0x0, 4) = float2float((unique, 0x100008f5, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100008f5, 16) | inferred |
| 397 | 0x5925fc | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x33a, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x33a, 4) | inferred |
| 398 | 0x5925fc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x33a, 4) | inferred |
| 399 | 0x5925fc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x33a, 4) | inferred |
| 400 | 0x5925fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x33a, 4) | inferred |
| 401 | 0x5925fc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x33a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x33a, 4) | inferred |
| 402 | 0x5925fc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x33a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x33a, 4) | inferred |
| 403 | 0x5925fc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x33a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x33a, 4) | inferred |
| 404 | 0x5925fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33a, 4) | inferred |
| 405 | 0x5925fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33a, 4) | inferred |
| 406 | 0x5925fc | (unique, 0x100008f5, 16) = cast((register, 0x5000, 16)) | (unique, 0x100008f5, 16) | (register, 0x5000, 16) | inferred |
| 407 | 0x592604 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 408 | 0x592604 | (register, 0x5008, 8) = copy((register, 0x5168, 8)) | (register, 0x5008, 8) | (register, 0x5168, 8) | inferred |
| 409 | 0x592608 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 410 | 0x592608 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000905, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000905, 16) | inferred |
| 411 | 0x592608 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x341, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x341, 4) | inferred |
| 412 | 0x592608 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x341, 4) | inferred |
| 413 | 0x592608 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x341, 4) | inferred |
| 414 | 0x592608 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x341, 4) | inferred |
| 415 | 0x592608 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x341, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x341, 4) | inferred |
| 416 | 0x592608 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x341, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x341, 4) | inferred |
| 417 | 0x592608 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x341, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x341, 4) | inferred |
| 418 | 0x592608 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x341, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x341, 4) | inferred |
| 419 | 0x592608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x341, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x341, 4) | inferred |
| 420 | 0x592608 | (unique, 0x10000905, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000905, 16) | (register, 0x5000, 16) | inferred |
| 421 | 0x59260c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x59260c | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x59260c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000484, 8), (const, 0x8, 8) | inferred |
| 424 | 0x592614 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 425 | 0x592614 | (unique, 0x10000494, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 426 | 0x592614 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000494, 8), (const, 0x18, 8) | inferred |
| 427 | 0x592618 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 428 | 0x592618 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a4, 8), (const, 0x8, 8) | inferred |
| 429 | 0x59261c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 430 | 0x592620 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 431 | 0x592624 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 432 | 0x592628 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 433 | 0x592628 | (unique, 0x3b500, 8) = phi((unique, 0x1000083f, 8), (unique, 0x10000847, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000083f, 8), (unique, 0x10000847, 8) | inferred |
| 434 | 0x592628 | (unique, 0x1000083f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000083f, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x592628 | (unique, 0x10000847, 8) = copy((unique, 0x10000915, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000915, 8) | inferred |
| 436 | 0x592628 | (unique, 0x10000915, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000915, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x59262c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 438 | 0x592630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 439 | 0x592630 | (unique, 0x3b500, 8) = phi((unique, 0x1000082f, 8), (unique, 0x10000837, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000082f, 8), (unique, 0x10000837, 8) | inferred |
| 440 | 0x592630 | (unique, 0x1000082f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000082f, 8) | (unique, 0x23700, 8) | inferred |
| 441 | 0x592630 | (unique, 0x10000837, 8) = copy((unique, 0x1000091d, 8)) | (unique, 0x10000837, 8) | (unique, 0x1000091d, 8) | inferred |
| 442 | 0x592630 | (unique, 0x1000091d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000091d, 8) | (unique, 0x23700, 8) | inferred |
| 443 | 0x592634 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000073f, 8) | exact |
| 444 | 0x592634 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 445 | 0x592634 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 446 | 0x592634 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 447 | 0x592634 | (unique, 0x1000067a, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 448 | 0x592634 | (unique, 0x10000682, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 449 | 0x592634 | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 450 | 0x592634 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000682, 8), (const, 0x4, 8) | inferred |
| 451 | 0x592638 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100007bf, 8) | exact |
| 452 | 0x592638 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 453 | 0x592638 | (unique, 0x10000692, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 454 | 0x592638 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 455 | 0x592638 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 456 | 0x592638 | (unique, 0x10000757, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (unique, 0x1000069a, 8), (const, 0x0, 8) | inferred |
| 457 | 0x592638 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x1000074f, 8), (const, 0x0, 8) | inferred |
| 458 | 0x592638 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000757, 8), (const, 0x4, 8) | inferred |
| 459 | 0x59263c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x59263c | (unique, 0x100004e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 461 | 0x59263c | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 462 | 0x59263c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006aa, 8), (const, 0x8, 8) | inferred |
| 463 | 0x592640 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x592640 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 465 | 0x592640 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x100006ba, 8), (const, 0x0, 8) | inferred |
| 466 | 0x592640 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076f, 8), (const, 0x8, 8) | inferred |
| 467 | 0x592648 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 468 | 0x59264c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 469 | 0x592650 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 470 | 0x592658 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 471 | 0x59265c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 472 | 0x59265c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 473 | 0x592660 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 474 | 0x592660 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x592664 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 476 | 0x592668 | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5020, 4) | inferred |
| 477 | 0x592670 | if ((register, 0x100, 1)) goto (ram, 0x592690, 1) |  | (ram, 0x592690, 1), (register, 0x100, 1) | inferred |
| 478 | 0x59267c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x42400000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x42400000, 4) | inferred |
| 479 | 0x592680 | if ((register, 0x100, 1)) goto (ram, 0x5926a4, 1) |  | (ram, 0x5926a4, 1), (register, 0x100, 1) | inferred |
| 480 | 0x592688 | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 481 | 0x59268c | branch((ram, 0x59269c, 1)) |  | (ram, 0x59269c, 1) | inferred |
| 482 | 0x592690 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 483 | 0x592690 | (register, 0x5008, 8) = copy((register, 0x5168, 8)) | (register, 0x5008, 8) | (register, 0x5168, 8) | inferred |
| 484 | 0x592690 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 485 | 0x592694 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 486 | 0x592694 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000925, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000925, 16) | inferred |
| 487 | 0x592694 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6a1, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6a1, 4) | inferred |
| 488 | 0x592694 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x6a1, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x6a1, 4) | inferred |
| 489 | 0x592694 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x6a1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x6a1, 4) | inferred |
| 490 | 0x592694 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6a1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6a1, 4) | inferred |
| 491 | 0x592694 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6a1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6a1, 4) | inferred |
| 492 | 0x592694 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x6a1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x6a1, 4) | inferred |
| 493 | 0x592694 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6a1, 4) | inferred |
| 494 | 0x592694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a1, 4) | inferred |
| 495 | 0x592694 | (unique, 0x10000925, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000925, 16) | (register, 0x5000, 16) | inferred |
| 496 | 0x592698 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 497 | 0x592698 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 498 | 0x5926b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2400000, 4) | inferred |
| 499 | 0x5926b8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x59230c\n0x592364"]
    BB1["Block 1\n0x592368\n0x592380"]
    BB2["Block 2\n0x592384\n0x59238c"]
    BB3["Block 3\n0x592390\n0x5923ac"]
    BB4["Block 4\n0x5923c4\n0x5923cc"]
    BB5["Block 5\n0x5923d0\n0x5923f4"]
    BB6["Block 6\n0x592440\n0x592448"]
    BB7["Block 7\n0x59244c\n0x592454"]
    BB8["Block 8\n0x5923f8\n0x592414"]
    BB9["Block 9\n0x5923bc\n0x5923c0"]
    BB10["Block 10\n0x592418\n0x592438"]
    BB11["Block 11\n0x592438\n0x592438"]
    BB12["Block 12\n0x5923b0\n0x5923b8"]
    BB13["Block 13\n0x59245c\n0x592480"]
    BB14["Block 14\n0x592480\n0x592480"]
    BB15["Block 15\n0x592484\n0x59249c"]
    BB16["Block 16\n0x5924a0\n0x5924a4"]
    BB17["Block 17\n0x5924a8\n0x5924b0"]
    BB18["Block 18\n0x5924b4\n0x5924b8"]
    BB19["Block 19\n0x5924e0\n0x5924e0"]
    BB20["Block 20\n0x5924bc\n0x5924d8"]
    BB21["Block 21\n0x5924e4\n0x59251c"]
    BB22["Block 22\n0x59251c\n0x59251c"]
    BB23["Block 23\n0x59251c\n0x592528"]
    BB24["Block 24\n0x592528\n0x592528"]
    BB25["Block 25\n0x592528\n0x5925a8"]
    BB26["Block 26\n0x5925a8\n0x5925a8"]
    BB27["Block 27\n0x5925ac\n0x5925bc"]
    BB28["Block 28\n0x5925bc\n0x5925bc"]
    BB29["Block 29\n0x5925c0\n0x592628"]
    BB30["Block 30\n0x592628\n0x592628"]
    BB31["Block 31\n0x592628\n0x592630"]
    BB32["Block 32\n0x592630\n0x592630"]
    BB33["Block 33\n0x592630\n0x592670"]
    BB34["Block 34\n0x592690\n0x592698"]
    BB35["Block 35\n0x592674\n0x592680"]
    BB36["Block 36\n0x592684\n0x59268c"]
    BB37["Block 37\n0x5926a4\n0x5926d8"]
    BB38["Block 38\n0x5926dc\n0x5926ec"]
    BB39["Block 39\n0x592708\n0x592714"]
    BB40["Block 40\n0x592718\n0x59271c"]
    BB41["Block 41\n0x5926f0\n0x592700"]
    BB42["Block 42\n0x592768\n0x592774"]
    BB43["Block 43\n0x592720\n0x592734"]
    BB44["Block 44\n0x592738\n0x592744"]
    BB45["Block 45\n0x592748\n0x592754"]
    BB46["Block 46\n0x592758\n0x592764"]
    BB47["Block 47\n0x592778\n0x592784"]
    BB48["Block 48\n0x592788\n0x592794"]
    BB49["Block 49\n0x592798\n0x5927a4"]
    BB50["Block 50\n0x5927a8\n0x5927b0"]
    BB51["Block 51\n0x5927b4\n0x5927c8"]
    BB52["Block 52\n0x5927cc\n0x5927d0"]
    BB53["Block 53\n0x59280c\n0x592840"]
    BB54["Block 54\n0x5927d4\n0x592808"]
    BB55["Block 55\n0x592844\n0x592844"]
    BB56["Block 56\n0x592844\n0x592848"]
    BB57["Block 57\n0x592848\n0x592864"]
    BB58["Block 58\n0x592868\n0x59287c"]
    BB59["Block 59\n0x59287c\n0x59287c"]
    BB60["Block 60\n0x59287c\n0x592884"]
    BB61["Block 61\n0x592888\n0x592888"]
    BB62["Block 62\n0x59288c\n0x5928b8"]
    BB63["Block 63\n0x5928bc\n0x5928c0"]
    BB64["Block 64\n0x5928c4\n0x5928e0"]
    BB65["Block 65\n0x5928f8\n0x592904"]
    BB66["Block 66\n0x5928e4\n0x5928f0"]
    BB67["Block 67\n0x5928f0\n0x5928f0"]
    BB68["Block 68\n0x592908\n0x592980"]
    BB69["Block 69\n0x592984\n0x5929b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB69
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB69
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB69
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB4
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB51
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB51
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB51
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB61
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59230c | 0x592364 | 0 | 2 |
| 1 | 0x592368 | 0x592380 | 1 | 2 |
| 2 | 0x592384 | 0x59238c | 1 | 2 |
| 3 | 0x592390 | 0x5923ac | 1 | 1 |
| 4 | 0x5923c4 | 0x5923cc | 3 | 2 |
| 5 | 0x5923d0 | 0x5923f4 | 1 | 2 |
| 6 | 0x592440 | 0x592448 | 1 | 2 |
| 7 | 0x59244c | 0x592454 | 2 | 2 |
| 8 | 0x5923f8 | 0x592414 | 2 | 2 |
| 9 | 0x5923bc | 0x5923c0 | 1 | 1 |
| 10 | 0x592418 | 0x592438 | 1 | 2 |
| 11 | 0x592438 | 0x592438 | 1 | 1 |
| 12 | 0x5923b0 | 0x5923b8 | 3 | 1 |
| 13 | 0x59245c | 0x592480 | 1 | 2 |
| 14 | 0x592480 | 0x592480 | 1 | 1 |
| 15 | 0x592484 | 0x59249c | 2 | 2 |
| 16 | 0x5924a0 | 0x5924a4 | 1 | 2 |
| 17 | 0x5924a8 | 0x5924b0 | 1 | 2 |
| 18 | 0x5924b4 | 0x5924b8 | 1 | 2 |
| 19 | 0x5924e0 | 0x5924e0 | 4 | 1 |
| 20 | 0x5924bc | 0x5924d8 | 1 | 1 |
| 21 | 0x5924e4 | 0x59251c | 2 | 2 |
| 22 | 0x59251c | 0x59251c | 1 | 1 |
| 23 | 0x59251c | 0x592528 | 2 | 2 |
| 24 | 0x592528 | 0x592528 | 1 | 1 |
| 25 | 0x592528 | 0x5925a8 | 2 | 2 |
| 26 | 0x5925a8 | 0x5925a8 | 1 | 1 |
| 27 | 0x5925ac | 0x5925bc | 2 | 2 |
| 28 | 0x5925bc | 0x5925bc | 1 | 1 |
| 29 | 0x5925c0 | 0x592628 | 2 | 2 |
| 30 | 0x592628 | 0x592628 | 1 | 1 |
| 31 | 0x592628 | 0x592630 | 2 | 2 |
| 32 | 0x592630 | 0x592630 | 1 | 1 |
| 33 | 0x592630 | 0x592670 | 2 | 2 |
| 34 | 0x592690 | 0x592698 | 1 | 1 |
| 35 | 0x592674 | 0x592680 | 1 | 2 |
| 36 | 0x592684 | 0x59268c | 1 | 1 |
| 37 | 0x5926a4 | 0x5926d8 | 1 | 1 |
| 38 | 0x5926dc | 0x5926ec | 3 | 2 |
| 39 | 0x592708 | 0x592714 | 1 | 2 |
| 40 | 0x592718 | 0x59271c | 1 | 2 |
| 41 | 0x5926f0 | 0x592700 | 1 | 2 |
| 42 | 0x592768 | 0x592774 | 2 | 1 |
| 43 | 0x592720 | 0x592734 | 3 | 2 |
| 44 | 0x592738 | 0x592744 | 1 | 1 |
| 45 | 0x592748 | 0x592754 | 1 | 2 |
| 46 | 0x592758 | 0x592764 | 1 | 1 |
| 47 | 0x592778 | 0x592784 | 1 | 2 |
| 48 | 0x592788 | 0x592794 | 1 | 1 |
| 49 | 0x592798 | 0x5927a4 | 1 | 2 |
| 50 | 0x5927a8 | 0x5927b0 | 1 | 1 |
| 51 | 0x5927b4 | 0x5927c8 | 5 | 2 |
| 52 | 0x5927cc | 0x5927d0 | 1 | 2 |
| 53 | 0x59280c | 0x592840 | 1 | 1 |
| 54 | 0x5927d4 | 0x592808 | 1 | 1 |
| 55 | 0x592844 | 0x592844 | 2 | 2 |
| 56 | 0x592844 | 0x592848 | 1 | 1 |
| 57 | 0x592848 | 0x592864 | 2 | 1 |
| 58 | 0x592868 | 0x59287c | 2 | 2 |
| 59 | 0x59287c | 0x59287c | 1 | 1 |
| 60 | 0x59287c | 0x592884 | 2 | 2 |
| 61 | 0x592888 | 0x592888 | 2 | 1 |
| 62 | 0x59288c | 0x5928b8 | 2 | 2 |
| 63 | 0x5928bc | 0x5928c0 | 1 | 1 |
| 64 | 0x5928c4 | 0x5928e0 | 2 | 2 |
| 65 | 0x5928f8 | 0x592904 | 1 | 1 |
| 66 | 0x5928e4 | 0x5928f0 | 1 | 2 |
| 67 | 0x5928f0 | 0x5928f0 | 1 | 1 |
| 68 | 0x592908 | 0x592980 | 3 | 1 |
| 69 | 0x592984 | 0x5929b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x59230c\n0x592367"]
    BB1["Block 1\n0x592368\n0x592383"]
    BB2["Block 2\n0x592384\n0x59238f"]
    BB3["Block 3\n0x592390\n0x5923af"]
    BB4["Block 4\n0x5923b0\n0x5923bb"]
    BB5["Block 5\n0x5923bc\n0x5923c3"]
    BB6["Block 6\n0x5923c4\n0x5923cf"]
    BB7["Block 7\n0x5923d0\n0x5923f7"]
    BB8["Block 8\n0x5923f8\n0x592417"]
    BB9["Block 9\n0x592418\n0x59243f"]
    BB10["Block 10\n0x592440\n0x59244b"]
    BB11["Block 11\n0x59244c\n0x592457"]
    BB12["Block 12\n0x592458\n0x59245b"]
    BB13["Block 13\n0x59245c\n0x59249f"]
    BB14["Block 14\n0x5924a0\n0x5924a7"]
    BB15["Block 15\n0x5924a8\n0x5924b3"]
    BB16["Block 16\n0x5924b4\n0x5924bb"]
    BB17["Block 17\n0x5924bc\n0x5924db"]
    BB18["Block 18\n0x5924dc\n0x5924df"]
    BB19["Block 19\n0x5924e0\n0x5924e3"]
    BB20["Block 20\n0x5924e4\n0x592673"]
    BB21["Block 21\n0x592674\n0x592683"]
    BB22["Block 22\n0x592684\n0x59268f"]
    BB23["Block 23\n0x592690\n0x59269b"]
    BB24["Block 24\n0x59269c\n0x5926a3"]
    BB25["Block 25\n0x5926a4\n0x5926db"]
    BB26["Block 26\n0x5926dc\n0x5926ef"]
    BB27["Block 27\n0x5926f0\n0x592703"]
    BB28["Block 28\n0x592704\n0x592707"]
    BB29["Block 29\n0x592708\n0x592717"]
    BB30["Block 30\n0x592718\n0x59271f"]
    BB31["Block 31\n0x592720\n0x592737"]
    BB32["Block 32\n0x592738\n0x592747"]
    BB33["Block 33\n0x592748\n0x592757"]
    BB34["Block 34\n0x592758\n0x592767"]
    BB35["Block 35\n0x592768\n0x592777"]
    BB36["Block 36\n0x592778\n0x592787"]
    BB37["Block 37\n0x592788\n0x592797"]
    BB38["Block 38\n0x592798\n0x5927a7"]
    BB39["Block 39\n0x5927a8\n0x5927b3"]
    BB40["Block 40\n0x5927b4\n0x5927cb"]
    BB41["Block 41\n0x5927cc\n0x5927d3"]
    BB42["Block 42\n0x5927d4\n0x59280b"]
    BB43["Block 43\n0x59280c\n0x592843"]
    BB44["Block 44\n0x592844\n0x592867"]
    BB45["Block 45\n0x592868\n0x592887"]
    BB46["Block 46\n0x592888\n0x59288b"]
    BB47["Block 47\n0x59288c\n0x5928bb"]
    BB48["Block 48\n0x5928bc\n0x5928c3"]
    BB49["Block 49\n0x5928c4\n0x5928e3"]
    BB50["Block 50\n0x5928e4\n0x5928f7"]
    BB51["Block 51\n0x5928f8\n0x592907"]
    BB52["Block 52\n0x592908\n0x592983"]
    BB53["Block 53\n0x592984\n0x5929b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB53
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB53
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"UNCONDITIONAL JUMP"| BB4
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB53
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB35
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB40
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"UNCONDITIONAL JUMP"| BB40
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB52
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59230c | 0x592367 | 23 |
| 1 | 0x592368 | 0x592383 | 7 |
| 2 | 0x592384 | 0x59238f | 3 |
| 3 | 0x592390 | 0x5923af | 8 |
| 4 | 0x5923b0 | 0x5923bb | 3 |
| 5 | 0x5923bc | 0x5923c3 | 2 |
| 6 | 0x5923c4 | 0x5923cf | 3 |
| 7 | 0x5923d0 | 0x5923f7 | 10 |
| 8 | 0x5923f8 | 0x592417 | 8 |
| 9 | 0x592418 | 0x59243f | 10 |
| 10 | 0x592440 | 0x59244b | 3 |
| 11 | 0x59244c | 0x592457 | 3 |
| 12 | 0x592458 | 0x59245b | 1 |
| 13 | 0x59245c | 0x59249f | 17 |
| 14 | 0x5924a0 | 0x5924a7 | 2 |
| 15 | 0x5924a8 | 0x5924b3 | 3 |
| 16 | 0x5924b4 | 0x5924bb | 2 |
| 17 | 0x5924bc | 0x5924db | 8 |
| 18 | 0x5924dc | 0x5924df | 1 |
| 19 | 0x5924e0 | 0x5924e3 | 1 |
| 20 | 0x5924e4 | 0x592673 | 100 |
| 21 | 0x592674 | 0x592683 | 4 |
| 22 | 0x592684 | 0x59268f | 3 |
| 23 | 0x592690 | 0x59269b | 3 |
| 24 | 0x59269c | 0x5926a3 | 2 |
| 25 | 0x5926a4 | 0x5926db | 14 |
| 26 | 0x5926dc | 0x5926ef | 5 |
| 27 | 0x5926f0 | 0x592703 | 5 |
| 28 | 0x592704 | 0x592707 | 1 |
| 29 | 0x592708 | 0x592717 | 4 |
| 30 | 0x592718 | 0x59271f | 2 |
| 31 | 0x592720 | 0x592737 | 6 |
| 32 | 0x592738 | 0x592747 | 4 |
| 33 | 0x592748 | 0x592757 | 4 |
| 34 | 0x592758 | 0x592767 | 4 |
| 35 | 0x592768 | 0x592777 | 4 |
| 36 | 0x592778 | 0x592787 | 4 |
| 37 | 0x592788 | 0x592797 | 4 |
| 38 | 0x592798 | 0x5927a7 | 4 |
| 39 | 0x5927a8 | 0x5927b3 | 3 |
| 40 | 0x5927b4 | 0x5927cb | 6 |
| 41 | 0x5927cc | 0x5927d3 | 2 |
| 42 | 0x5927d4 | 0x59280b | 14 |
| 43 | 0x59280c | 0x592843 | 14 |
| 44 | 0x592844 | 0x592867 | 9 |
| 45 | 0x592868 | 0x592887 | 8 |
| 46 | 0x592888 | 0x59288b | 1 |
| 47 | 0x59288c | 0x5928bb | 12 |
| 48 | 0x5928bc | 0x5928c3 | 2 |
| 49 | 0x5928c4 | 0x5928e3 | 8 |
| 50 | 0x5928e4 | 0x5928f7 | 5 |
| 51 | 0x5928f8 | 0x592907 | 4 |
| 52 | 0x592908 | 0x592983 | 31 |
| 53 | 0x592984 | 0x5929b7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 8 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 18 | 20 |
| 15 | 21 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 38 | 42 |
| 38 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 38 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 64 | 68 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000807, 8) |
| global_write | addr: (unique, 0x1000080f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerProp["ProcessPlayerProp"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessPlayerProp
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerProp -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerProp -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessPlayerProp -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessPlayerProp -->|"call"| StopSound_callee
    None_callee[""]
    ProcessPlayerProp -->|"call"| None_callee
    None_callee[""]
    ProcessPlayerProp -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessPlayerProp -->|"call"| GetPiecewiseLinear_callee
    IsAlive_callee["IsAlive"]
    ProcessPlayerProp -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPlayerProp -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerProp -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerProp -->|"call"| GetBrake_callee
    operator__callee["operator="]
    ProcessPlayerProp -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessPlayerProp -->|"call"| Normalise_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerProp -->|"call"| AudioLog10_callee
    ResolveProbability_callee["ResolveProbability"]
    ProcessPlayerProp -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ProcessPlayerProp -->|"call"| ResolveProbability_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessPlayerProp -->|"call"| GetRandomNumberInRange_callee
    None_callee[""]
    ProcessPlayerProp -->|"call"| None_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessPlayerProp -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessPlayerProp -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59235c` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x592378` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5923e0` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5923e8` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592428` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592478` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x592488` | No | Yes | GetPiecewiseLinear |
| `IsAlive` | `CPed` | `0x326350` | `0x5924b4` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x5924c0` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x5924c8` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x5924d4` | No | Yes | GetBrake |
| `operator=` | `CMatrix` | `0x323730` | `0x5924f8` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x592550` | No | Yes | Normalise |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5925e4` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5925fc` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x592608` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x592694` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5926bc` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5926c8` | No | Yes | AudioLog10 |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x5927e0` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x59281c` | No | Yes | ResolveProbability |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x592858` | No | Yes | GetRandomNumberInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592904` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x592924` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x592940` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x592960` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x592980` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x592988` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772a0` | — | — | INDIRECTION | No | Yes |
| `0x8ca788` | — | — | DATA | No | Yes |
| `0x58f4d0` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
