# Function: `ProcessGenericJet`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessGenericJet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59493c` |
| **Signature** | `void ProcessGenericJet(CAEVehicleAudioEntity * this, Bool8 bEngineOn, cVehicleParams * vp, float fEngineSpeed, float fAccelRatio, float fBrakeRatio, float fStalledVolume, float fStalledFrequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 297 |
| **Body Range** | `0x59493c` .. `0x594ddf` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:7856
DWARF DIE: 91c8fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessGenericJet(CAEVehicleAudioEntity * this, Bool8 bEngineOn, cVehicleParams * vp, float fEngineSpeed, float fAccelRatio, float fBrakeRatio, float fStalledVolume, float fStalledFrequency)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59493c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessGenericJet(CAEVehicleAudioEntity * this, Bool8 bEngineOn, cVehicleParams * vp, float fEngineSpeed, float fAccelRatio, float fBrakeRatio, float fStalledVolume, float fStalledFrequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
 * TYPE: /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   | /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   2   Int16   2   m_SoundID   ""
   8   CAEAudioEntity *   8   m_pAudioEntity   ""
   16   CEntity *   8   m_pPhysicalEntity   ""
   24   tAudioEvent   4   m_AudioEvent   ""
   28   float   4   m_ClientVariable   ""
   32   float   4   m_EmittedVolume   ""
   36   float   4   m_RollOffFactor   ""
   40   float   4   m_RelativeFrequency   ""
   44   float   4   m_FrequencyVariance   ""
   48   CVector   12   m_Position   ""
   60   CVector   12   m_PositionLastFrame   ""
   72   UInt32   4   m_FramePositionLastUpdated   ""
   76   UInt32   4   m_TimePositionUpdated   ""
   80   UInt32   4   m_TimeLastPositionUpdated   ""
   84   float   4   m_fDistanceFromCamera   ""
   88   float   4   m_fDistanceFromCameraLastFrame   ""
   92   float   4   m_Doppler   ""
   96   UInt8   1   m_FrameDelay   ""
   98   UInt16   2   m_Environment   ""
   100   Bool16   2   m_bCurrentlyInUse   ""
   102   Bool16   2   m_bAudioHardwareAware   ""
   104   Int16   2   m_nPlayTime   ""
   106   Bool16   2   m_bPhysicallyPlaying   ""
   108   float   4   m_ListenerVolume   ""
   112   float   4   m_RelativePlaybackFrequency   ""
   116   Bool16   2   m_bRequestedStopped   ""
   120   float   4   m_fHeadroom   ""
   124   Int16   2   m_nLength   ""
}
Length: 128 Alignment: 8
 * TYPE: CAESound * * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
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
/* AEVehicleAudioEntity.cpp:7856
   DWARF DIE: 91c8fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessGenericJet(CAEVehicleAudioEntity * this, Bool8 bEngineOn,
   cVehicleParams * vp, float fEngineSpeed, float fAccelRatio, float fBrakeRatio, float
   fStalledVolume, float fStalledFrequency) */

void __thiscall
CAEVehicleAudioEntity::ProcessGenericJet
          (CAEVehicleAudioEntity *this,Bool8 bEngineOn,cVehicleParams *vp,float fEngineSpeed,
          float fAccelRatio,float fBrakeRatio,float fStalledVolume,float fStalledFrequency)

{
  CAESound **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  short sVar4;
  uint32 uVar5;
  Bool8 BVar6;
  CAESound *pCVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  long lVar10;
  Int16 IVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1[16] auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  CVector local_170;
  CMatrix CStack_160;
  CAESound CStack_110;
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: float fDistantMaxVol@[???]
                       Unresolved local var: float fThrustMaxVol@[???]
                       Unresolved local var: float fRearMaxVol@[???]
                       Unresolved local var: float fFrontMaxVol@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xy_normalised@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float RearLinearVolume@[???]
                       Unresolved local var: float fClimb@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: float RearVolume@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fFadeOutRadius@[???]
                       Unresolved local var: float fFadedOutRadius@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_160.m_pRwMat = (RwMatrix *)0x0;
  CStack_160.m_owner = 0;
  BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if (BVar6 == '\0') goto LAB_00594dac;
  fVar14 = 8.0;
  fVar24 = 0.0;
  sVar4 = (vp->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((int)sVar4 - 0x207U < 2) {
    fVar12 = -100.0;
joined_r0x00594a00:
    if (bEngineOn != '\0') {
LAB_00594a04:
      CMatrix::operator=(&CStack_160,&TheCamera.m_cameraMatrix);
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
      pCVar2 = &(pCVar8->super_CPlaceable).m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      pCVar3 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_170.super_RwV3d.x =
           (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
      local_170.super_RwV3d.y =
           (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
      local_170.super_RwV3d.z =
           (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
      CVector::Normalise(&local_170);
      fVar19 = 0.1;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar9 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (fAccelRatio <= 0.0) {
        fVar19 = 0.0;
      }
      fVar26 = pCVar9->xy;
      fVar23 = pCVar9->yy;
      fVar22 = pCVar9->zy;
      auVar15._4_4_ = 0;
      auVar15._0_4_ = fEngineSpeed;
      uVar20 = 0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar16 = pCVar9->xx;
      fVar21 = pCVar9->yx;
      fVar17 = pCVar9->zx;
      fVar25 = (fVar23 * local_170.super_RwV3d.y + local_170.super_RwV3d.x * fVar26 +
               local_170.super_RwV3d.z * fVar22) * 0.5 + 0.5;
      fVar18 = fVar19 + -0.05;
      if (fBrakeRatio <= 0.0) {
        fVar18 = fVar19;
      }
      fVar19 = CAEAudioUtility::AudioLog10
                         ((float)(float16)ZEXT416((uint)(fEngineSpeed +
                                                        fEngineSpeed * fVar25 * -0.67)));
      fVar25 = CAEAudioUtility::AudioLog10
                         ((float)(float16)ZEXT416((uint)((fVar25 * 0.5 + 0.5) * fEngineSpeed)));
      if (fAccelRatio <= 0.0) {
        fVar24 = this->m_CurrentDummyEngineVolume + -1.0;
      }
      auVar15._8_8_ = uVar20;
      this->m_CurrentDummyEngineVolume = fVar24;
      fVar13 = CAEAudioUtility::AudioLog10((float)(float16)auVar15);
      fVar16 = (fVar18 + (fVar23 * 0.0 + fVar26 * 0.0 + fVar22) * -0.15 + 1.0 +
                         ABS(fVar17 + fVar21 * 0.0 + fVar16 * 0.0) * 0.1) * fStalledFrequency;
      fVar18 = this->m_CurrentRotorFrequency;
      if (this->m_CurrentRotorFrequency < 0.0) {
        this->m_CurrentRotorFrequency = fVar16;
        fVar18 = fVar16;
      }
      if (fVar18 <= fVar16) {
        fVar16 = (float)NEON_fminnm(fVar16,fVar18 + 0.0053333323);
      }
      else if (fVar16 <= fVar18 + -0.0053333323) {
        fVar16 = fVar18 + -0.0053333323;
      }
      this->m_CurrentRotorFrequency = fVar16;
      PlayAircraftSound(this,2,0x13,10,fVar14 + fVar19 * 20.0,fVar16);
      PlayAircraftSound(this,4,0x13,0xb,fVar14 + fVar25 * 20.0,fVar16);
      PlayAircraftSound(this,5,0x13,0x1a,fVar24 + fVar13 * 20.0 + fStalledVolume,1.0);
                    /* Begin: inline void PlayAircraftSound(CAEVehicleAudioEntity * this, Int16
                       SoundType, Int16 SlotID, Int16 SoundID, float Volume, float Frequency)
                       Unresolved local var: CAESound LocalSound@[???] */
      CStack_110.m_pPhysicalEntity = (CEntity *)0x0;
      pCVar7 = this->m_EngineSounds[7].SoundPtr;
      if (pCVar7 == (CAESound *)0x0) {
        CAESound::Initialise
                  (&CStack_110,0x13,0xe,&this->super_CAEAudioEntity,
                   (CVector)ZEXT812(0x3f80000000000000),0.0,1.0,1.0,1.0,'\0',0,0.0,0);
        CStack_110.m_RollOffFactor = 50.0;
        CStack_110.m_RelativeFrequency = 1.0;
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
        CStack_110.m_Environment = 4;
        CStack_110.m_EmittedVolume = fVar12;
        pCVar7 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_110);
        this->m_EngineSounds[7].SoundPtr = pCVar7;
      }
      else {
        pCVar7->m_EmittedVolume = fVar12;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
        (this->m_EngineSounds[7].SoundPtr)->m_RelativeFrequency = 1.0;
      }
      CAESound::~CAESound(&CStack_110);
      goto LAB_00594dac;
    }
  }
  else {
    if (sVar4 == 0x250) {
      fVar12 = -12.0;
      goto joined_r0x00594a00;
    }
    if (sVar4 == 0x241) {
      fVar14 = 20.0;
      fVar24 = 6.0;
      fVar12 = -8.0;
      if (bEngineOn == '\0') goto LAB_00594c74;
      goto LAB_00594a04;
    }
  }
LAB_00594c74:
  lVar10 = 0;
  do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
    while (pCVar7 = this->m_EngineSounds[lVar10].SoundPtr, pCVar7 != (CAESound *)0x0) {
      IVar11 = pCVar7->m_nLength;
      ppCVar1 = &this->m_EngineSounds[lVar10].SoundPtr;
      CAESound::SetIndividualEnvironment(pCVar7,4,0);
      CAESound::StopSound(*ppCVar1);
      *ppCVar1 = (CAESound *)0x0;
      if (lVar10 != 4) goto LAB_00594d24;
LAB_00594cd0:
      sVar4 = this->m_ACPlayPositionThisFrame;
      this->m_ACPlayPositionWhenStopped = sVar4;
      uVar5 = CTimer::m_snTimeInMilliseconds;
      this->m_ACPlayPositionThisFrame = -1;
      this->m_ACPlayPositionLastFrame = -1;
      this->m_TimeACStopped = uVar5;
      if (IVar11 < 1) {
        IVar11 = 0;
      }
      else {
        fVar14 = (float)NEON_fminnm((float)(int)sVar4 / (float)(int)IVar11,0x3f800000);
        IVar11 = 0;
        if (0.0 <= fVar14) {
          IVar11 = (Int16)(int)(fVar14 * 100.0);
        }
      }
      this->m_ACPlayPercentWhenStopped = IVar11;
      lVar10 = 5;
    }
    IVar11 = -1;
    if (lVar10 == 4) goto LAB_00594cd0;
LAB_00594d24:
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0xc);
LAB_00594dac:
  CMatrix::~CMatrix(&CStack_160);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59496c` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x594970` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5949a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000022a, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 3 | `0x5949a0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5949a0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5949a0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5949a0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5949a0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5949a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5949a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5949a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5949a0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5949a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5949a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5949a0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5949a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x5949a8` | **CBRANCH** | `` | `(ram, 0x594dac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5949ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5949ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5949b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 20 | `0x5949b4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x5949b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x5949b8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5949b8` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5949b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5949c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x207, 4)` | Integer subtraction |
| 26 | `0x5949c0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5949c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 28 | `0x5949c8` | **CBRANCH** | `` | `(ram, 0x5949f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5949cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x250, 4)` | Integer equality comparison (==) |
| 30 | `0x5949d0` | **CBRANCH** | `` | `(ram, 0x594c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5949d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x241, 2)` | Integer equality comparison (==) |
| 32 | `0x5949d8` | **CBRANCH** | `` | `(ram, 0x594c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5949dc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 34 | `0x5949e0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 35 | `0x5949e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1000000, 4)` | Direct copy/assignment of a value |
| 36 | `0x5949ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x5949ec` | **CBRANCH** | `` | `(ram, 0x594a04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5949f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 39 | `0x594a00` | **INT_NOTEQUAL** | `(unique, 0x10000225, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x594a00` | **CBRANCH** | `` | `(ram, 0x594c74, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 41 | `0x594a00` | **MULTIEQUAL** | `(unique, 0x10000221, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x594a04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x594a04` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x594a04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000221, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x594a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x594a20` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000024a, 8)` | Direct function call |
| 47 | `0x594a20` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x594a20` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x594a20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x594a20` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x594a20` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x594a20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x594a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x594a20` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x594a20` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x594a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x594a24` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x594a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x594a2c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x594a2c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x594a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x594a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x594a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x594a34` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x594a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x594a38` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x594a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x594a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x594a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x594a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x594a44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005db, 8), (unique, 0x100005e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x594a44` | **COPY** | `(unique, 0x100005db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x594a44` | **COPY** | `(unique, 0x100005e3, 8)` | `(unique, 0x10000611, 8)` | Direct copy/assignment of a value |
| 74 | `0x594a44` | **CAST** | `(unique, 0x10000611, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x594a48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x594a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x594a50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x594a50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cb, 8), (unique, 0x100005d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x594a50` | **COPY** | `(unique, 0x100005cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x594a50` | **COPY** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000619, 8)` | Direct copy/assignment of a value |
| 81 | `0x594a50` | **CAST** | `(unique, 0x10000619, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x594a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000547, 8)` | Load value from memory address |
| 83 | `0x594a54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 84 | `0x594a54` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x594a54` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x594a54` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x594a54` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x594a54` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x594a54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x594a58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x594a58` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x594a58` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x594a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x594a5c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 95 | `0x594a5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x594a5c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x594a5c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x594a5c` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x594a5c` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x594a5c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000055f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x594a5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000567, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x594a60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x594a60` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x594a60` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x594a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x594a64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 107 | `0x594a68` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 108 | `0x594a6c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 109 | `0x594a78` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x594a78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5000, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x594a78` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x5020, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x594a78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5040, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x594a78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x594a78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x594a78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x594a78` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x594a78` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x594a78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x594a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x594a80` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 121 | `0x594a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x594a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x594aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x594aa4` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x594aa4` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x594aa4` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x594aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000587, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x594ab0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 129 | `0x594ab0` | **CBRANCH** | `` | `(ram, 0x594ab4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x594ab0` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x594ab4` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x594ab4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x594ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x594abc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 135 | `0x594abc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 136 | `0x594abc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x594abc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x594ac4` | **COPY** | `(register, 0x5128, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x594ac4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 140 | `0x594ac4` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x594ac4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 142 | `0x594acc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (stack, 0xfffffffffffffe94, 4)` | Floating-point multiplication |
| 143 | `0x594ad0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffe90, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 144 | `0x594ad0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x594ad4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 146 | `0x594ad4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x594ad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 148 | `0x594adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xfffffffffffffe98, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 149 | `0x594adc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x594ae8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 151 | `0x594ae8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 152 | `0x594ae8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x594ae8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x594aec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 155 | `0x594aec` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 156 | `0x594af0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 157 | `0x594af0` | **CBRANCH** | `` | `(ram, 0x594af4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x594af0` | **COPY** | `(unique, 0x100005ff, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 159 | `0x594af0` | **COPY** | `(unique, 0x10000603, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 160 | `0x594af4` | **MULTIEQUAL** | `(unique, 0x100001d2, 4)` | `(unique, 0x100005ff, 4), (unique, 0x10000603, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x594af8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0xbf2b851f, 4)` | Floating-point multiplication |
| 162 | `0x594afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 163 | `0x594afc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x594afc` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000621, 4)` | Zero-extend integer to a larger bit-width |
| 165 | `0x594afc` | **CAST** | `(unique, 0x10000621, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 166 | `0x594b04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 167 | `0x594b04` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000625, 16)` | P-code operation |
| 168 | `0x594b04` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x594b04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x594b04` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x594b04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x594b04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x594b04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x594b04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x594b04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x594b04` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x594b04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x594b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x594b04` | **CAST** | `(unique, 0x10000625, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 180 | `0x594b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 181 | `0x594b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 182 | `0x594b14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 183 | `0x594b14` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000635, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x594b14` | **CAST** | `(unique, 0x10000635, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 185 | `0x594b18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 186 | `0x594b18` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000639, 16)` | P-code operation |
| 187 | `0x594b18` | **INDIRECT** | `(register, 0x5128, 8)` | `(register, 0x5128, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x594b18` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x594b18` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x594b18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x594b18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x594b18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x594b18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x594b18` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x594b18` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x594b18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x594b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x594b18` | **CAST** | `(unique, 0x10000639, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 199 | `0x594b20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 200 | `0x594b24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 201 | `0x594b24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x594b2c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point addition |
| 203 | `0x594b38` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 204 | `0x594b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 205 | `0x594b3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x594b40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 207 | `0x594b48` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 208 | `0x594b4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 209 | `0x594b4c` | **CBRANCH** | `` | `(ram, 0x594b5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 210 | `0x594b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x594b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x594b58` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 213 | `0x594b5c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 214 | `0x594b5c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x594b5c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5128, 8)` | Direct copy/assignment of a value |
| 216 | `0x594b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 217 | `0x594b64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x594b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x594b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x594b68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 221 | `0x594b68` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x10000649, 16)` | P-code operation |
| 222 | `0x594b68` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x594b68` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x594b68` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x594b68` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x594b68` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x594b68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x594b68` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x594b68` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x594b68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x594b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x594b68` | **CAST** | `(unique, 0x10000649, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 233 | `0x594b7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x594b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x594b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 236 | `0x594b80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 237 | `0x594b88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 238 | `0x594b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 239 | `0x594b8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x594b94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001d2, 4), (register, 0x5000, 4)` | Floating-point addition |
| 241 | `0x594b9c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 242 | `0x594ba0` | **CBRANCH** | `` | `(ram, 0x594bac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 243 | `0x594ba0` | **COPY** | `(unique, 0x100005eb, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 244 | `0x594ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 245 | `0x594ba8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x594ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x594ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x594ba8` | **COPY** | `(unique, 0x100005ef, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 249 | `0x594bac` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100005eb, 4), (unique, 0x100005ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x594bac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x594bac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x594bb4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 253 | `0x594bb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 254 | `0x594bb8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 255 | `0x594bbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 256 | `0x594bbc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x594bc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 258 | `0x594bc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 259 | `0x594bc4` | **CBRANCH** | `` | `(ram, 0x594bdc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 260 | `0x594bd0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 261 | `0x594bd4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 262 | `0x594bd4` | **CBRANCH** | `` | `(ram, 0x594bd8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x594bd4` | **COPY** | `(unique, 0x100005f7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 264 | `0x594bd4` | **COPY** | `(unique, 0x100005fb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 265 | `0x594be4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 266 | `0x594be8` | **CALLOTHER** | `(unique, 0x10000659, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 267 | `0x594be8` | **COPY** | `(unique, 0x100005f3, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 268 | `0x594be8` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| 269 | `0x594bec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100005f3, 4), (unique, 0x100005f7, 4), (unique, 0x100005fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x594c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 271 | `0x594c04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x594c04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x594c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x594c08` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 275 | `0x594c08` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x594c08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x594c08` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x594c08` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x594c08` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x594c08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x594c08` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x594c08` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x594c08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x594c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x594c28` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 286 | `0x594c28` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x594c28` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x594c28` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x594c28` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x594c28` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x594c28` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x594c28` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x594c28` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x594c28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x594c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x594c2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 297 | `0x594c44` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x5, 2), (const, 0...` | Direct function call |
| 298 | `0x594c44` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x594c44` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x594c44` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x594c44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x594c44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x594c44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x594c44` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x594c44` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x594c44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x594c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x594c48` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 309 | `0x594c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x594c4c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x594c4c` | **PTRADD** | `(unique, 0x100004ed, 8)` | `(unique, 0x1000037a, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x594c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x594c50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 314 | `0x594c50` | **CBRANCH** | `` | `(ram, 0x594d3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x594c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 316 | `0x594c54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x594c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x594c54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x594c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x594c58` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x594c58` | **PTRADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x594c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x594c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 324 | `0x594c60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x594c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x594c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x594c64` | **BRANCH** | `` | `(ram, 0x594da4, 1)` | Unconditional jump to target address |
| 328 | `0x594c68` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 329 | `0x594c84` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 330 | `0x594c90` | **BRANCH** | `` | `(ram, 0x594c9c, 1)` | Unconditional jump to target address |
| 331 | `0x594c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 332 | `0x594c94` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000060b, 2), (unique, 0x1000060d, 2), (unique, 0x1000060f...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x594c94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x594c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x594c94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x594c98` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 337 | `0x594c9c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x594c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x594c9c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x594c9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x594ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x594ca0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x594ca0` | **PTRADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x100003da, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x594ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x594ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 354 | `0x594ca4` | **CBRANCH** | `` | `(ram, 0x594d18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 355 | `0x594ca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 356 | `0x594ca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x594cb4` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x594cb4` | **PTRADD** | `(unique, 0x1000051d, 8)` | `(unique, 0x100003fa, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x594cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x594cb8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 361 | `0x594cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x594cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x594cb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x594cb8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x594cb8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x594cb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x594cb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x594cb8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x594cb8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x594cb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x594cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x594cbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 373 | `0x594cc0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 374 | `0x594cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x594cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x594cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x594cc0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x594cc0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x594cc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x594cc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x594cc0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x594cc0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x594cc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x594cc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x594cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 386 | `0x594cc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x594cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x594cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 389 | `0x594ccc` | **CBRANCH** | `` | `(ram, 0x594d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x594cd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 391 | `0x594cd0` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x594cd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x594cd0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x594cd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x594cd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x594cd4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 405 | `0x594cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 406 | `0x594cdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x594cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x594cdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x594cdc` | **COPY** | `(unique, 0x100005c7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 410 | `0x594ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 411 | `0x594ce4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x594ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x594ce4` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x594ce4` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x594ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8), (const, 0xffff, 2)` | Store value to memory address |
| 416 | `0x594ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005c7, 4)` | Store value to memory address |
| 417 | `0x594ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x594ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x594ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x594cec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 421 | `0x594cec` | **CBRANCH** | `` | `(ram, 0x594d34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x594cf0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 423 | `0x594cf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 424 | `0x594cf8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 425 | `0x594cfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 426 | `0x594d00` | **CALLOTHER** | `(unique, 0x10000671, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 427 | `0x594d00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| 428 | `0x594d04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 429 | `0x594d08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 430 | `0x594d08` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x594d0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 432 | `0x594d10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x594d10` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 434 | `0x594d10` | **COPY** | `(unique, 0x1000060d, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 435 | `0x594d10` | **COPY** | `(unique, 0x1000060f, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 436 | `0x594d18` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 437 | `0x594d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 438 | `0x594d20` | **CBRANCH** | `` | `(ram, 0x594cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 439 | `0x594d24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 440 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x594d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x594d24` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x594d24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x594d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 452 | `0x594d2c` | **CBRANCH** | `` | `(ram, 0x594c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x594d34` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 454 | `0x594d38` | **BRANCH** | `` | `(ram, 0x594c94, 1)` | Unconditional jump to target address |
| 455 | `0x594d38` | **COPY** | `(unique, 0x1000060b, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 456 | `0x594d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x594d78` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0...` | Direct function call |
| 458 | `0x594d78` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f80000000000000, 8)` | Zero-extend integer to a larger bit-width |
| 459 | `0x594d78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x594d78` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x594d78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x594d78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x594d78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x594d78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x594d78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x594d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x594d78` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 468 | `0x594d78` | **CAST** | `(unique, 0x10000665, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 469 | `0x594d84` | **PIECE** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff14, 4)` | Concatenate two values into a larger one |
| 470 | `0x594d84` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 471 | `0x594d84` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 472 | `0x594d8c` | **COPY** | `(stack, 0xffffffffffffff52, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 473 | `0x594d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x594d9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000232, 8), (unique, 0x23700, 8)` | Direct function call |
| 475 | `0x594d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x594d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x594d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x594d9c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x594d9c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x594d9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x594d9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000607, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x594d9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x594d9c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x594d9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x594d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x594d9c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x594d9c` | **COPY** | `(unique, 0x10000607, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 488 | `0x594da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 489 | `0x594da0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x594da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x594da0` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x594da0` | **PTRADD** | `(unique, 0x1000052d, 8)` | `(unique, 0x1000043a, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x594da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x594da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x594da4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x594da4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x594da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x594da8` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 507 | `0x594da8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x594da8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x594da8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x594da8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x594da8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x594da8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x594da8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x594da8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x594da8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x594da8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x594da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x594dac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x594dac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x594dac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x594dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x594db0` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 531 | `0x594db0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x594db0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x594db0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x594db0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 8)` | `(stack, 0xfffffffffffffee0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x594db0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x594db0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x594db0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x594db0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 8)` | `(stack, 0xffffffffffffff14, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x594db0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x594db0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x594db0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x594ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 543 | `0x594ddc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 544 | `0x594ddc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bEngineOn | (register, 0x4008, 1) | ? | — | 157 | 1202 | 1045 |
| fEngineSpeed | (register, 0x5000, 4) | ? | — | 762 | 5026 | 4264 |
| vp | (register, 0x4010, 8) | ? | — | 4911 | 4934 | 23 |
| fBrakeRatio | (register, 0x5040, 4) | ? | — | 742 | 742 | 0 |
| fAccelRatio | (register, 0x5020, 4) | ? | — | 644 | 849 | 205 |
| fStalledFrequency | (register, 0x5080, 4) | ? | — | 940 | 940 | 0 |
| fStalledVolume | (register, 0x5060, 4) | ? | — | 1045 | 1045 | 0 |
| local_170 | (register, 0x5000, 4) | ? | — | 555 | 4249 | 3694 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4247 | 4247 | 0 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4247 | 4266 | 19 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 706 | 4250 | 3544 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4250 | 4251 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4251 | 4252 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4252 | 4253 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4253 | 4254 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4254 | 4255 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4255 | 4263 | 8 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4259 | 4266 | 7 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4259 | 4260 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4260 | 4265 | 5 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4265 | 4266 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4262 | 4266 | 4 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4256 | 4257 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4257 | 4263 | 6 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4258 | 4263 | 5 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4258 | 4262 | 4 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4261 | 4262 | 1 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | ? | — | 4261 | 4261 | 0 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1402 | 4993 | 3591 |
| pCVar3 | (unique, 0x100005cb, 8) | ? | — | 1402 | 5034 | 3632 |
| pCVar3 | (unique, 0x100005d3, 8) | ? | — | 1402 | 5035 | 3633 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 225 | 253 | 28 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 99 | 1827 | 1728 |
| uVar5 | (unique, 0x100005c7, 4) | ? | — | 249 | 5033 | 4784 |
| BVar6 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 53 | 4307 | 4254 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4307 | 4326 | 19 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4308 | 4309 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4309 | 4310 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4310 | 4311 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4311 | 4312 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4312 | 4313 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4313 | 4314 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4314 | 4315 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4315 | 4323 | 8 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4319 | 4326 | 7 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4319 | 4320 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4320 | 4325 | 5 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4325 | 4326 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4322 | 4326 | 4 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4316 | 4317 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4317 | 4323 | 6 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4318 | 4323 | 5 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4318 | 4322 | 4 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4321 | 4322 | 1 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | ? | — | 4321 | 4321 | 0 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4347 | 4347 | 0 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4347 | 4366 | 19 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 1063 | 4363 | 3300 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4359 | 4366 | 7 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4359 | 4360 | 1 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4360 | 4365 | 5 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4365 | 4366 | 1 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4362 | 4366 | 4 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4356 | 4357 | 1 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4357 | 4363 | 6 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4358 | 4363 | 5 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4358 | 4362 | 4 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4361 | 4362 | 1 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | ? | — | 4361 | 4361 | 0 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 206 | 5004 | 4798 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1404 | 4930 | 3526 |
| pCVar2 | (unique, 0x100005db, 8) | ? | — | 1404 | 5036 | 3632 |
| pCVar2 | (unique, 0x100005e3, 8) | ? | — | 1404 | 5037 | 3633 |
| IVar11 | (unique, 0x4a500, 2) | ? | — | 191 | 3937 | 3746 |
| IVar11 | (unique, 0x1000060b, 2) | ? | — | 4825 | 5046 | 221 |
| IVar11 | (unique, 0x1000060d, 2) | ? | — | 4825 | 5047 | 222 |
| IVar11 | (unique, 0x1000060f, 2) | ? | — | 4825 | 5048 | 223 |
| IVar11 | (register, 0x4040, 2) | ? | — | 300 | 4825 | 4525 |
| IVar11 | (register, 0x40b8, 2) | ? | — | 228 | 3937 | 3709 |
| IVar11 | (register, 0x40b8, 2) | ? | — | 3937 | 3940 | 3 |
| fVar12 | (unique, 0x10000221, 4) | ? | — | 4012 | 4834 | 822 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1069 | 5045 | 3976 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4012 | 4056 | 44 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1195 | 4834 | 3639 |
| fVar12 | (register, 0x5000, 4) | ? | — | 4052 | 4834 | 782 |
| auVar15 | (register, 0x5000, 16) | ? | — | 2070 | 5055 | 2985 |
| fVar13 | (register, 0x5000, 4) | ? | — | 878 | 976 | 98 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1168 | 1170 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 187 | 4962 | 4775 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 1065 | 4950 | 3885 |
| this | (register, 0x4000, 8) | ? | — | 1031 | 5057 | 4026 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 451 | 4923 | 4472 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 633 | 4942 | 4309 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 469 | 4925 | 4456 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 308 | 1946 | 1638 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 217 | 5003 | 4786 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 170 | 1946 | 1776 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 301 | 1946 | 1645 |
| fVar19 | (register, 0x5000, 4) | ? | — | 767 | 980 | 213 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 714 | 5044 | 4330 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 580 | 3798 | 3218 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 3798 | 3799 | 1 |
| uVar20 | (register, 0x5128, 8) | ? | — | 3193 | 5024 | 1831 |
| uVar20 | (register, 0x5128, 8) | ? | — | 3192 | 3193 | 1 |
| uVar20 | (register, 0x5128, 8) | ? | — | 693 | 3192 | 2499 |
| fVar21 | (register, 0x5140, 4) | ? | — | 727 | 817 | 90 |
| fVar22 | (register, 0x5160, 4) | ? | — | 672 | 800 | 128 |
| fVar14 | (register, 0x5000, 4) | ? | — | 271 | 5059 | 4788 |
| fVar14 | (register, 0x5020, 4) | ? | — | 979 | 3738 | 2759 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2346 | 3738 | 1392 |
| fVar14 | (register, 0x5020, 4) | ? | — | 3737 | 3738 | 1 |
| fVar16 | (unique, 0x100005f3, 4) | ? | — | 3908 | 5040 | 1132 |
| fVar16 | (unique, 0x100005f7, 4) | ? | — | 3908 | 5041 | 1133 |
| fVar16 | (unique, 0x100005fb, 4) | ? | — | 3908 | 5042 | 1134 |
| fVar16 | (register, 0x5040, 4) | ? | — | 940 | 5041 | 4101 |
| fVar16 | (register, 0x5060, 4) | ? | — | 709 | 822 | 113 |
| fVar16 | (register, 0x5140, 4) | ? | — | 1029 | 3908 | 2879 |
| fVar16 | (register, 0x5140, 4) | ? | — | 5040 | 5056 | 16 |
| fVar17 | (register, 0x5060, 4) | ? | — | 733 | 824 | 91 |
| fVar18 | (unique, 0x100001d2, 4) | ? | — | 929 | 3992 | 3063 |
| fVar18 | (unique, 0x100005eb, 4) | ? | — | 3876 | 5038 | 1162 |
| fVar18 | (unique, 0x100005ef, 4) | ? | — | 3876 | 5039 | 1163 |
| fVar18 | (unique, 0x100005ff, 4) | ? | — | 3992 | 5043 | 1051 |
| fVar18 | (unique, 0x10000603, 4) | ? | — | 3992 | 5044 | 1052 |
| fVar18 | (register, 0x5060, 4) | ? | — | 991 | 3892 | 2901 |
| fVar23 | (register, 0x5180, 4) | ? | — | 666 | 787 | 121 |
| fVar24 | (register, 0x5180, 4) | ? | — | 876 | 3848 | 2972 |
| fVar24 | (register, 0x5180, 4) | ? | — | 3743 | 3848 | 105 |
| fVar24 | (register, 0x5180, 4) | ? | — | 3436 | 3743 | 307 |
| fVar24 | (register, 0x5180, 4) | ? | — | 3742 | 3743 | 1 |
| fVar24 | (register, 0x5180, 4) | ? | — | 862 | 3848 | 2986 |
| fVar25 | (register, 0x5000, 4) | ? | — | 783 | 978 | 195 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 739 | 775 | 36 |
| fVar26 | (register, 0x51e0, 4) | ? | — | 658 | 792 | 134 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bEngineOn | typedef Bool8 uchar | 1 |
| fEngineSpeed | float | 1 |
| vp | cVehicleParams * | 1 |
| fBrakeRatio | float | 1 |
| fAccelRatio | float | 1 |
| fStalledFrequency | float | 1 |
| fStalledVolume | float | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x594c9c | INDIRECT@0x594cb8, MULTIEQUAL@0x594d24, MULTIEQUAL@0x594cd0 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x594cd0 | MULTIEQUAL@0x594c9c |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x594d24 | MULTIEQUAL@0x594c9c, MULTIEQUAL@0x594dac |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x594da4 | INDIRECT@0x594da8 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x594dac | INDIRECT@0x594db0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x594a50 | PTRSUB@0x594a5c, PTRSUB@0x594a5c, PTRSUB@0x594a60 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x594c9c | INDIRECT@0x594cb8, MULTIEQUAL@0x594d24, MULTIEQUAL@0x594cd0 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x594cd0 | MULTIEQUAL@0x594c9c |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x594d24 | MULTIEQUAL@0x594c9c, MULTIEQUAL@0x594dac |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x594da4 | INDIRECT@0x594da8 |
| CStack_160 | (stack, 0xfffffffffffffee0, 8) | 0x594dac | INDIRECT@0x594db0 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | 0x594c9c | INDIRECT@0x594cb8, MULTIEQUAL@0x594d24, MULTIEQUAL@0x594cd0 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | 0x594cd0 | MULTIEQUAL@0x594c9c |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | 0x594d24 | MULTIEQUAL@0x594c9c, MULTIEQUAL@0x594dac |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | 0x594da4 | INDIRECT@0x594da8 |
| CStack_110 | (stack, 0xffffffffffffff00, 8) | 0x594dac | INDIRECT@0x594db0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x594a44 | PTRSUB@0x594a54, PTRSUB@0x594a54, PTRSUB@0x594a58 |
| IVar11 | (register, 0x4040, 2) | 0x594c94 | STORE@0x594c94 |
| IVar11 | (register, 0x40b8, 2) | 0x594cd0 | INT_SEXT@0x594cd4 |
| fVar12 | (unique, 0x10000221, 4) | 0x594a00 | MULTIEQUAL@0x594a04 |
| fVar12 | (register, 0x5000, 4) | 0x594a04 | COPY@0x594d9c, STORE@0x594c54 |
| lVar10 | (register, 0x40b0, 8) | 0x594c9c | PTRADD@0x594ca0, PTRADD@0x594cb4, INT_NOTEQUAL@0x594cc8, INT_EQUAL@0x594d1c, INT_ADD@0x... |
| fVar19 | (register, 0x50a0, 4) | 0x594ab4 | FLOAT_ADD@0x594ad8, COPY@0x594af0 |
| fVar14 | (register, 0x5020, 4) | 0x594a04 | FLOAT_ADD@0x594bbc, FLOAT_ADD@0x594bc0 |
| fVar16 | (register, 0x5140, 4) | 0x594bec | STORE@0x594c04, CALL@0x594c08, CALL@0x594c28 |
| fVar18 | (unique, 0x100001d2, 4) | 0x594af4 | FLOAT_ADD@0x594b94 |
| fVar18 | (register, 0x5060, 4) | 0x594bac | FLOAT_LESSEQUAL@0x594bb4, FLOAT_ADD@0x594be4, FLOAT_ADD@0x594bd0 |
| fVar24 | (register, 0x5180, 4) | 0x594b5c | STORE@0x594b64, FLOAT_ADD@0x594bb8 |
| fVar24 | (register, 0x5180, 4) | 0x594a04 | MULTIEQUAL@0x594b5c |

### SSA Def-Use Graph

Nodes: 135 | Edges: 343

## Decompiler AST

Nodes: 1130 | Edges: 1129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59493c | — |
| block_1 | BlockNode | B1 | 0x5949ac | — |
| block_2 | BlockNode | B2 | 0x5949f4 | — |
| block_3 | BlockNode | B3 | 0x5949cc | — |
| block_4 | BlockNode | B4 | 0x594c68 | — |
| block_5 | BlockNode | B5 | 0x594a00 | — |
| block_6 | BlockNode | B6 | 0x5949d4 | — |
| block_7 | BlockNode | B7 | 0x5949dc | — |
| block_8 | BlockNode | B8 | 0x594a04 | — |
| block_9 | BlockNode | B9 | 0x594a44 | — |
| block_10 | BlockNode | B10 | 0x594a44 | — |
| block_11 | BlockNode | B11 | 0x594a50 | — |
| block_12 | BlockNode | B12 | 0x594a50 | — |
| block_13 | BlockNode | B13 | 0x594ab0 | — |
| block_14 | BlockNode | B14 | 0x594ab4 | — |
| block_15 | BlockNode | B15 | 0x594af0 | — |
| block_16 | BlockNode | B16 | 0x594af4 | — |
| block_17 | BlockNode | B17 | 0x594b50 | — |
| block_18 | BlockNode | B18 | 0x594b5c | — |
| block_19 | BlockNode | B19 | 0x594ba4 | — |
| block_20 | BlockNode | B20 | 0x594bac | — |
| block_21 | BlockNode | B21 | 0x594bdc | — |
| block_22 | BlockNode | B22 | 0x594bc8 | — |
| block_23 | BlockNode | B23 | 0x594bd4 | — |
| block_24 | BlockNode | B24 | 0x594bec | — |
| block_25 | BlockNode | B25 | 0x594d3c | — |
| block_26 | BlockNode | B26 | 0x594c54 | — |
| block_27 | BlockNode | B27 | 0x594da4 | — |
| block_28 | BlockNode | B28 | 0x594c74 | — |
| block_29 | BlockNode | B29 | 0x594c9c | — |
| block_30 | BlockNode | B30 | 0x594ca8 | — |
| block_31 | BlockNode | B31 | 0x594d18 | — |
| block_32 | BlockNode | B32 | 0x594d24 | — |
| block_33 | BlockNode | B33 | 0x594dac | — |
| block_34 | BlockNode | B34 | 0x594cd0 | — |
| block_35 | BlockNode | B35 | 0x594d34 | — |
| block_36 | BlockNode | B36 | 0x594cf0 | — |
| block_37 | BlockNode | B37 | 0x594d10 | — |
| block_38 | BlockNode | B38 | 0x594c94 | — |
| stmt_0 | StmtNode | assignment | 0x59496c | 0 |
| expr_1 | ExprNode | (stack, 0xfffffffffffffee0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x594970 | 1 |
| expr_3 | ExprNode | (stack, 0xfffffffffffffee8, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5949a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000022a, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x5949a0 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x50, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5949a0 | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x50, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5949a0 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5949a0 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x50, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5949a0 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x50, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5949a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff00, 8) (stack, 0xffffffffffffff00, 8), (const, 0x50, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5949a0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x50, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5949a0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x50, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5949a0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff52, 2), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5949a0 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x50, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5949a0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5949a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000022a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5949a8 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5949a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x594dac, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5949ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5949ac | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5949b0 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x41000000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5949b4 | 20 |
| expr_41 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | load | 0x5949b8 | 21 |
| expr_43 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5949b8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5949b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5949b8 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000045d, 8), (const, 0x32, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5949c0 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x207, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5949c0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x5949c4 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x5949c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x5949f4, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5949cc | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x250, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x5949d0 | 30 |
| expr_61 | ExprNode | None (ram, 0x594c68, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5949d4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x241, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x5949d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x594c74, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5949dc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x41a00000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5949e0 | 34 |
| expr_69 | ExprNode | (register, 0x5180, 4) (const, 0x40c00000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5949e4 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0xc1000000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5949ec | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5949ec | 37 |
| expr_75 | ExprNode | None (ram, 0x594a04, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5949f8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x594a00 | 39 |
| expr_79 | ExprNode | (unique, 0x10000225, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x594a00 | 40 |
| expr_81 | ExprNode | None (ram, 0x594c74, 1), (unique, 0x10000225, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x594a00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000221, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x594a04 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x594a04 | 43 |
| expr_87 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x594a04 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000221, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x594a18 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x594a20 | 46 |
| expr_93 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x594a20 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x1c1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x594a20 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x1c1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x594a20 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x1c1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x594a20 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x1c1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x594a20 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff52, 2), (const, 0x1c1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x594a20 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x594a20 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x594a20 | 54 |
| expr_109 | ExprNode | (unique, 0x10000242, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x594a20 | 55 |
| expr_111 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x970, 8) | — | — |
| stmt_112 | StmtNode | load | 0x594a24 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x594a24 | 57 |
| expr_115 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x594a24 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027a, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x594a2c | 59 |
| expr_119 | ExprNode | (unique, 0x1000023a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x594a2c | 60 |
| expr_121 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x594a2c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x594a30 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_126 | StmtNode | load | 0x594a34 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x594a34 | 64 |
| expr_129 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x594a34 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x594a38 | 66 |
| expr_133 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x594a38 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x594a3c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x594a40 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x594a44 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x594a44 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005db, 8), (unique, 0x100005e3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x594a44 | 72 |
| expr_145 | ExprNode | (unique, 0x100005db, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x594a44 | 73 |
| expr_147 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x10000611, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x594a44 | 74 |
| expr_149 | ExprNode | (unique, 0x10000611, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x594a48 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x594a4c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x594a50 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x594a50 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005cb, 8), (unique, 0x100005d3, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x594a50 | 79 |
| expr_159 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x594a50 | 80 |
| expr_161 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x10000619, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x594a50 | 81 |
| expr_163 | ExprNode | (unique, 0x10000619, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x594a54 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000547, 8) | — | — |
| stmt_166 | StmtNode | load | 0x594a54 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x594a54 | 84 |
| expr_169 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x594a54 | 85 |
| expr_171 | ExprNode | (unique, 0x100002da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x594a54 | 86 |
| expr_173 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x594a54 | 87 |
| expr_175 | ExprNode | (unique, 0x10000495, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x594a54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000547, 8) (unique, 0x1000048d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x594a54 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000495, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x594a58 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x594a58 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x594a58 | 92 |
| expr_185 | ExprNode | (unique, 0x100004a5, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x594a58 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a5, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x594a5c | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000597, 8) | — | — |
| stmt_190 | StmtNode | load | 0x594a5c | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x594a5c | 96 |
| expr_193 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x594a5c | 97 |
| expr_195 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x594a5c | 98 |
| expr_197 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x100004b5, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x594a5c | 99 |
| expr_199 | ExprNode | (unique, 0x10000567, 8) (unique, 0x100004bd, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x594a5c | 100 |
| expr_201 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000055f, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x594a5c | 101 |
| expr_203 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000567, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x594a60 | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x594a60 | 103 |
| expr_207 | ExprNode | (unique, 0x100004cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x594a60 | 104 |
| expr_209 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100004cd, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x594a60 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000577, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x594a64 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x594a68 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x594a6c | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_218 | StmtNode | call | 0x594a78 | 109 |
| expr_219 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x594a78 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffe90, 4) (register, 0x5000, 4), (const, 0x241, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x594a78 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffe94, 4) (register, 0x5020, 4), (const, 0x241, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x594a78 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffe98, 4) (register, 0x5040, 4), (const, 0x241, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x594a78 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x241, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x594a78 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x241, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x594a78 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x241, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x594a78 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x241, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x594a78 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff52, 2), (const, 0x241, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x594a78 | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x241, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x594a78 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x241, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x594a80 | 120 |
| expr_241 | ExprNode | (register, 0x50a0, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_242 | StmtNode | load | 0x594a94 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x594a94 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | load | 0x594aa4 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x594aa4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000312, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x594aa4 | 125 |
| expr_251 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x594aa4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000587, 8) (unique, 0x100004dd, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x594aa4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000587, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x594ab0 | 128 |
| expr_257 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x594ab0 | 129 |
| expr_259 | ExprNode | None (ram, 0x594ab4, 1), (unique, 0x4100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x594ab0 | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | load | 0x594ab4 | 131 |
| expr_263 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x594ab4 | 132 |
| expr_265 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x594ab4 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | load | 0x594abc | 134 |
| expr_269 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_270 | StmtNode | load | 0x594abc | 135 |
| expr_271 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x594abc | 136 |
| expr_273 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x594abc | 137 |
| expr_275 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x594ac4 | 138 |
| expr_277 | ExprNode | (register, 0x5128, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x594ac4 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x594ac4 | 140 |
| expr_281 | ExprNode | (register, 0x5004, 4) (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x594ac4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x594acc | 142 |
| expr_285 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (stack, 0xfffffffffffffe94, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x594ad0 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffe90, 4), (register, 0x51e0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x594ad0 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | load | 0x594ad4 | 145 |
| expr_291 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x594ad4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x594ad8 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0xbd4ccccd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x594adc | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (stack, 0xfffffffffffffe98, 4), (register, 0x5160, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x594adc | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | load | 0x594ae8 | 150 |
| expr_301 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_302 | StmtNode | load | 0x594ae8 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x594ae8 | 152 |
| expr_305 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x594ae8 | 153 |
| expr_307 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x594aec | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x594aec | 155 |
| expr_311 | ExprNode | (register, 0x51a0, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x594af0 | 156 |
| expr_313 | ExprNode | (unique, 0x4100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x594af0 | 157 |
| expr_315 | ExprNode | None (ram, 0x594af4, 1), (unique, 0x4100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x594af0 | 158 |
| expr_317 | ExprNode | (unique, 0x100005ff, 4) (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x594af0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000603, 4) (register, 0x50a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x594af4 | 160 |
| expr_321 | ExprNode | (unique, 0x100001d2, 4) (unique, 0x100005ff, 4), (unique, 0x10000603, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x594af8 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (const, 0xbf2b851f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x594afc | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x594afc | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x594afc | 164 |
| expr_329 | ExprNode | (register, 0x5000, 16) (unique, 0x10000621, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x594afc | 165 |
| expr_331 | ExprNode | (unique, 0x10000621, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | call | 0x594b04 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x594b04 | 167 |
| expr_335 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000625, 16) | — | — |
| stmt_336 | StmtNode | assignment | 0x594b04 | 168 |
| expr_337 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x2ff, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x594b04 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x2ff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x594b04 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x2ff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x594b04 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x2ff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x594b04 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x2ff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x594b04 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x2ff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x594b04 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x2ff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x594b04 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x2ff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x594b04 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff52, 2), (const, 0x2ff, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x594b04 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2ff, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x594b04 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ff, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x594b04 | 179 |
| expr_359 | ExprNode | (unique, 0x10000625, 16) (register, 0x5000, 16) | — | — |
| stmt_360 | StmtNode | assignment | 0x594b10 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x594b10 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x594b14 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x594b14 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 16) (unique, 0x10000635, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x594b14 | 184 |
| expr_369 | ExprNode | (unique, 0x10000635, 4) (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | call | 0x594b18 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x594b18 | 186 |
| expr_373 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000639, 16) | — | — |
| stmt_374 | StmtNode | assignment | 0x594b18 | 187 |
| expr_375 | ExprNode | (register, 0x5128, 8) (register, 0x5128, 8), (const, 0x30f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x594b18 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x30f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x594b18 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x30f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x594b18 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x30f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x594b18 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x30f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x594b18 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x30f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x594b18 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x30f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x594b18 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x30f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x594b18 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff52, 2), (const, 0x30f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x594b18 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x30f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x594b18 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x594b18 | 198 |
| expr_397 | ExprNode | (unique, 0x10000639, 16) (register, 0x5000, 16) | — | — |
| stmt_398 | StmtNode | assignment | 0x594b20 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x594b24 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x51e0, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x594b24 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x594b2c | 202 |
| expr_405 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x594b38 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x594b3c | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x594b3c | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x594b40 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x594b48 | 207 |
| expr_415 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x594b4c | 208 |
| expr_417 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x594b4c | 209 |
| expr_419 | ExprNode | None (ram, 0x594b5c, 1), (unique, 0x2800, 1) | — | — |
| stmt_420 | StmtNode | load | 0x594b50 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x594b50 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2f4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x594b58 | 212 |
| expr_425 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x594b5c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x594b5c | 214 |
| expr_429 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x594b5c | 215 |
| expr_431 | ExprNode | (register, 0x5008, 8) (register, 0x5128, 8) | — | — |
| stmt_432 | StmtNode | store | 0x594b64 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x594b64 | 217 |
| expr_435 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x36c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x594b64 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x594b64 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2f4, 8) | — | — |
| stmt_440 | StmtNode | call | 0x594b68 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x594b68 | 221 |
| expr_443 | ExprNode | (VARIABLE, 0x10, 4) (unique, 0x10000649, 16) | — | — |
| stmt_444 | StmtNode | assignment | 0x594b68 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x36e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x594b68 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x36e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x594b68 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x36e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x594b68 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffee0, 8) (stack, 0xfffffffffffffee0, 8), (const, 0x36e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x594b68 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x36e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x594b68 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x36e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x594b68 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff14, 8) (stack, 0xffffffffffffff14, 8), (const, 0x36e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x594b68 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff52, 2) (stack, 0xffffffffffffff52, 2), (const, 0x36e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59496c | (stack, 0xfffffffffffffee0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffee0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x594970 | (stack, 0xfffffffffffffee8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee8, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5949a0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000022a, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000022a, 8), (const, 0x8a, 2), (con... | inferred |
| 3 | 0x5949a0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x50, 4) | inferred |
| 4 | 0x5949a0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x50, 4) | inferred |
| 5 | 0x5949a0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x50, 4) | inferred |
| 6 | 0x5949a0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x50, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x50, 4) | inferred |
| 7 | 0x5949a0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x50, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x50, 4) | inferred |
| 8 | 0x5949a0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x50, 4) | inferred |
| 9 | 0x5949a0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x50, 4) | inferred |
| 10 | 0x5949a0 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x50, 4) | inferred |
| 11 | 0x5949a0 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x50, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x50, 4) | inferred |
| 12 | 0x5949a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x50, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x50, 4) | inferred |
| 13 | 0x5949a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 14 | 0x5949a0 | (unique, 0x1000022a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000022a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 15 | 0x5949a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x5949a8 | if ((unique, 0x31500, 1)) goto (ram, 0x594dac, 1) |  | (ram, 0x594dac, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x5949ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5949ac | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 19 | 0x5949b0 | (register, 0x5020, 4) = copy((const, 0x41000000, 4)) | (register, 0x5020, 4) | (const, 0x41000000, 4) | inferred |
| 20 | 0x5949b4 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x5949b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x5949b8 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5949b8 | (unique, 0x1000045d, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5949b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045d, 8), (const, 0x32, 8) | inferred |
| 25 | 0x5949c0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x207, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x207, 4) | exact |
| 26 | 0x5949c0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 27 | 0x5949c4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 28 | 0x5949c8 | if ((register, 0x105, 1)) goto (ram, 0x5949f4, 1) |  | (ram, 0x5949f4, 1), (register, 0x105, 1) | inferred |
| 29 | 0x5949cc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x250, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x250, 4) | inferred |
| 30 | 0x5949d0 | if ((register, 0x108, 1)) goto (ram, 0x594c68, 1) |  | (ram, 0x594c68, 1), (register, 0x108, 1) | inferred |
| 31 | 0x5949d4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x241, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x241, 2) | inferred |
| 32 | 0x5949d8 | if ((register, 0x108, 1)) goto (ram, 0x594c74, 1) |  | (ram, 0x594c74, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5949dc | (register, 0x5020, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5020, 4) | (const, 0x41a00000, 4) | inferred |
| 34 | 0x5949e0 | (register, 0x5180, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5180, 4) | (const, 0x40c00000, 4) | inferred |
| 35 | 0x5949e4 | (register, 0x5000, 4) = copy((const, 0xc1000000, 4)) | (register, 0x5000, 4) | (const, 0xc1000000, 4) | inferred |
| 36 | 0x5949ec | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 37 | 0x5949ec | if ((unique, 0x31300, 1)) goto (ram, 0x594a04, 1) |  | (ram, 0x594a04, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x5949f8 | (register, 0x5000, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5000, 4) | (const, 0xc2c80000, 4) | inferred |
| 39 | 0x594a00 | (unique, 0x10000225, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x10000225, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 40 | 0x594a00 | if ((unique, 0x10000225, 1)) goto (ram, 0x594c74, 1) |  | (ram, 0x594c74, 1), (unique, 0x10000225, 1) | inferred |
| 41 | 0x594a00 | (unique, 0x10000221, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000221, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x594a04 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x594a04 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 44 | 0x594a04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x10000221, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000221, 4) | inferred |
| 45 | 0x594a18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 46 | 0x594a20 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x1000024a, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x1000024a, 8) | inferred |
| 47 | 0x594a20 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x1c1, 4) | inferred |
| 48 | 0x594a20 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x1c1, 4) | inferred |
| 49 | 0x594a20 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1c1, 4) | inferred |
| 50 | 0x594a20 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x1c1, 4) | inferred |
| 51 | 0x594a20 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x1c1, 4) | inferred |
| 52 | 0x594a20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c1, 4) | inferred |
| 53 | 0x594a20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 54 | 0x594a20 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 55 | 0x594a20 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x970, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x970, 8) | inferred |
| 56 | 0x594a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x594a24 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x594a24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027a, 8), (const, 0x8, 8) | inferred |
| 59 | 0x594a2c | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 60 | 0x594a2c | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 61 | 0x594a2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 62 | 0x594a30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 63 | 0x594a34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x594a34 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x594a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x18, 8) | inferred |
| 66 | 0x594a38 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x594a38 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x594a3c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x594a40 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x594a44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x594a44 | (unique, 0x3b500, 8) = phi((unique, 0x100005db, 8), (unique, 0x100005e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005db, 8), (unique, 0x100005e3, 8) | inferred |
| 72 | 0x594a44 | (unique, 0x100005db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005db, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x594a44 | (unique, 0x100005e3, 8) = copy((unique, 0x10000611, 8)) | (unique, 0x100005e3, 8) | (unique, 0x10000611, 8) | inferred |
| 74 | 0x594a44 | (unique, 0x10000611, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000611, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x594a48 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 76 | 0x594a4c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x594a50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x594a50 | (unique, 0x3b500, 8) = phi((unique, 0x100005cb, 8), (unique, 0x100005d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cb, 8), (unique, 0x100005d3, 8) | inferred |
| 79 | 0x594a50 | (unique, 0x100005cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cb, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x594a50 | (unique, 0x100005d3, 8) = copy((unique, 0x10000619, 8)) | (unique, 0x100005d3, 8) | (unique, 0x10000619, 8) | inferred |
| 81 | 0x594a50 | (unique, 0x10000619, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000619, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x594a54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000547, 8) | exact |
| 83 | 0x594a54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 84 | 0x594a54 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x594a54 | (unique, 0x100002da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x594a54 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 87 | 0x594a54 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 88 | 0x594a54 | (unique, 0x10000547, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x594a54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000495, 8), (const, 0x4, 8) | inferred |
| 90 | 0x594a58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x594a58 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x594a58 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 93 | 0x594a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a5, 8), (const, 0x8, 8) | inferred |
| 94 | 0x594a5c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000597, 8) | exact |
| 95 | 0x594a5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x594a5c | (unique, 0x100004b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x594a5c | (unique, 0x100004bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x594a5c | (unique, 0x1000055f, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x1000055f, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 99 | 0x594a5c | (unique, 0x10000567, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 100 | 0x594a5c | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000055f, 8), (const, 0x0, 8) | inferred |
| 101 | 0x594a5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000567, 8), (const, 0x4, 8) | inferred |
| 102 | 0x594a60 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x594a60 | (unique, 0x100004cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x594a60 | (unique, 0x10000577, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 105 | 0x594a60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000577, 8), (const, 0x8, 8) | inferred |
| 106 | 0x594a64 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 107 | 0x594a68 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 108 | 0x594a6c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 109 | 0x594a78 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x594a78 | (stack, 0xfffffffffffffe90, 4) = indirect((register, 0x5000, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe90, 4) | (register, 0x5000, 4), (const, 0x241, 4) | inferred |
| 111 | 0x594a78 | (stack, 0xfffffffffffffe94, 4) = indirect((register, 0x5020, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe94, 4) | (register, 0x5020, 4), (const, 0x241, 4) | inferred |
| 112 | 0x594a78 | (stack, 0xfffffffffffffe98, 4) = indirect((register, 0x5040, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffe98, 4) | (register, 0x5040, 4), (const, 0x241, 4) | inferred |
| 113 | 0x594a78 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x241, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x241, 4) | inferred |
| 114 | 0x594a78 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x241, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x241, 4) | inferred |
| 115 | 0x594a78 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x241, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x241, 4) | inferred |
| 116 | 0x594a78 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x241, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x241, 4) | inferred |
| 117 | 0x594a78 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x241, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x241, 4) | inferred |
| 118 | 0x594a78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x241, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x241, 4) | inferred |
| 119 | 0x594a78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 120 | 0x594a80 | (register, 0x50a0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50a0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 121 | 0x594a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x594a94 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 123 | 0x594aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x594aa4 | (unique, 0x10000312, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x594aa4 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 126 | 0x594aa4 | (unique, 0x10000587, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x100004dd, 8), (const, 0x0, 8) | inferred |
| 127 | 0x594aa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000587, 8), (const, 0x18, 8) | inferred |
| 128 | 0x594ab0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 129 | 0x594ab0 | if ((unique, 0x4100, 1)) goto (ram, 0x594ab4, 1) |  | (ram, 0x594ab4, 1), (unique, 0x4100, 1) | inferred |
| 130 | 0x594ab0 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x594ab4 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x594ab4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 133 | 0x594ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 134 | 0x594abc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 135 | 0x594abc | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 136 | 0x594abc | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 137 | 0x594abc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 138 | 0x594ac4 | (register, 0x5128, 8) = copy((const, 0x0, 8)) | (register, 0x5128, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x594ac4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x594ac4 | (register, 0x5004, 4) = copy((const, 0x0, 4)) | (register, 0x5004, 4) | (const, 0x0, 4) | inferred |
| 141 | 0x594ac4 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 142 | 0x594acc | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (stack, 0xfffffffffffffe94, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 143 | 0x594ad0 | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffe90, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffe90, 4), (register, 0x51e0, 4) | inferred |
| 144 | 0x594ad0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x594ad4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 146 | 0x594ad4 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x594ad8 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xbd4ccccd, 4) | inferred |
| 148 | 0x594adc | (unique, 0x176400, 4) = float_mult((stack, 0xfffffffffffffe98, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xfffffffffffffe98, 4), (register, 0x5160, 4) | inferred |
| 149 | 0x594adc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x594ae8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 151 | 0x594ae8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 152 | 0x594ae8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 153 | 0x594ae8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 154 | 0x594aec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 155 | 0x594aec | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 156 | 0x594af0 | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 157 | 0x594af0 | if ((unique, 0x4100, 1)) goto (ram, 0x594af4, 1) |  | (ram, 0x594af4, 1), (unique, 0x4100, 1) | inferred |
| 158 | 0x594af0 | (unique, 0x100005ff, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005ff, 4) | (register, 0x5000, 4) | inferred |
| 159 | 0x594af0 | (unique, 0x10000603, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000603, 4) | (register, 0x50a0, 4) | inferred |
| 160 | 0x594af4 | (unique, 0x100001d2, 4) = phi((unique, 0x100005ff, 4), (unique, 0x10000603, 4)) | (unique, 0x100001d2, 4) | (unique, 0x100005ff, 4), (unique, 0x10000603, 4) | inferred |
| 161 | 0x594af8 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (const, 0xbf2b851f, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0xbf2b851f, 4) | inferred |
| 162 | 0x594afc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x594afc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x594afc | (register, 0x5000, 16) = int_zext((unique, 0x10000621, 4)) | (register, 0x5000, 16) | (unique, 0x10000621, 4) | inferred |
| 165 | 0x594afc | (unique, 0x10000621, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000621, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x594b04 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x10, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | inferred |
| 167 | 0x594b04 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000625, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000625, 16) | inferred |
| 168 | 0x594b04 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x2ff, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x2ff, 4) | inferred |
| 169 | 0x594b04 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x2ff, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x2ff, 4) | inferred |
| 170 | 0x594b04 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x2ff, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x2ff, 4) | inferred |
| 171 | 0x594b04 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x2ff, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x2ff, 4) | inferred |
| 172 | 0x594b04 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x2ff, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x2ff, 4) | inferred |
| 173 | 0x594b04 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x2ff, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x2ff, 4) | inferred |
| 174 | 0x594b04 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x2ff, 4) | inferred |
| 175 | 0x594b04 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x2ff, 4) | inferred |
| 176 | 0x594b04 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x2ff, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x2ff, 4) | inferred |
| 177 | 0x594b04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2ff, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2ff, 4) | inferred |
| 178 | 0x594b04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ff, 4) | inferred |
| 179 | 0x594b04 | (unique, 0x10000625, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000625, 16) | (register, 0x5000, 16) | inferred |
| 180 | 0x594b10 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x3f000000, 4) | inferred |
| 181 | 0x594b10 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 182 | 0x594b14 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x594b14 | (register, 0x5000, 16) = int_zext((unique, 0x10000635, 4)) | (register, 0x5000, 16) | (unique, 0x10000635, 4) | inferred |
| 184 | 0x594b14 | (unique, 0x10000635, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000635, 4) | (register, 0x5000, 4) | inferred |
| 185 | 0x594b18 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x10, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | inferred |
| 186 | 0x594b18 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000639, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000639, 16) | inferred |
| 187 | 0x594b18 | (register, 0x5128, 8) = indirect((register, 0x5128, 8), (const, 0x30f, 4)) | (register, 0x5128, 8) | (register, 0x5128, 8), (const, 0x30f, 4) | inferred |
| 188 | 0x594b18 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x30f, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x30f, 4) | inferred |
| 189 | 0x594b18 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x30f, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x30f, 4) | inferred |
| 190 | 0x594b18 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x30f, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x30f, 4) | inferred |
| 191 | 0x594b18 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x30f, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x30f, 4) | inferred |
| 192 | 0x594b18 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x30f, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x30f, 4) | inferred |
| 193 | 0x594b18 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x30f, 4) | inferred |
| 194 | 0x594b18 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x30f, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x30f, 4) | inferred |
| 195 | 0x594b18 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x30f, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x30f, 4) | inferred |
| 196 | 0x594b18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30f, 4) | inferred |
| 197 | 0x594b18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30f, 4) | inferred |
| 198 | 0x594b18 | (unique, 0x10000639, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000639, 16) | (register, 0x5000, 16) | inferred |
| 199 | 0x594b20 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 200 | 0x594b24 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 201 | 0x594b24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x594b2c | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 203 | 0x594b38 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 204 | 0x594b3c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 205 | 0x594b3c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x594b40 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x594b48 | (register, 0x51c0, 4) = float_abs((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x594b4c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 209 | 0x594b4c | if ((unique, 0x2800, 1)) goto (ram, 0x594b5c, 1) |  | (ram, 0x594b5c, 1), (unique, 0x2800, 1) | inferred |
| 210 | 0x594b50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x594b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 212 | 0x594b58 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 213 | 0x594b5c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 214 | 0x594b5c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 215 | 0x594b5c | (register, 0x5008, 8) = copy((register, 0x5128, 8)) | (register, 0x5008, 8) | (register, 0x5128, 8) | inferred |
| 216 | 0x594b64 | *((unique, 0xc000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | exact |
| 217 | 0x594b64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36c, 4) | inferred |
| 218 | 0x594b64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36c, 4) | inferred |
| 219 | 0x594b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 220 | 0x594b68 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x10, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x10, 4) | inferred |
| 221 | 0x594b68 | (VARIABLE, 0x10, 4) = float2float((unique, 0x10000649, 16)) | (VARIABLE, 0x10, 4) | (unique, 0x10000649, 16) | inferred |
| 222 | 0x594b68 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x36e, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x36e, 4) | inferred |
| 223 | 0x594b68 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x36e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x36e, 4) | inferred |
| 224 | 0x594b68 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x36e, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x36e, 4) | inferred |
| 225 | 0x594b68 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x36e, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x36e, 4) | inferred |
| 226 | 0x594b68 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x36e, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x36e, 4) | inferred |
| 227 | 0x594b68 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x36e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x36e, 4) | inferred |
| 228 | 0x594b68 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x36e, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x36e, 4) | inferred |
| 229 | 0x594b68 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x36e, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x36e, 4) | inferred |
| 230 | 0x594b68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x36e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x36e, 4) | inferred |
| 231 | 0x594b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36e, 4) | inferred |
| 232 | 0x594b68 | (unique, 0x10000649, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000649, 16) | (register, 0x5000, 16) | inferred |
| 233 | 0x594b7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x594b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 235 | 0x594b80 | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0xbe19999a, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0xbe19999a, 4) | inferred |
| 236 | 0x594b80 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 237 | 0x594b88 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 238 | 0x594b8c | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (const, 0x3dcccccd, 4) | inferred |
| 239 | 0x594b8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x594b94 | (register, 0x5000, 4) = float_add((unique, 0x100001d2, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100001d2, 4), (register, 0x5000, 4) | inferred |
| 241 | 0x594b9c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 242 | 0x594ba0 | if ((register, 0x100, 1)) goto (ram, 0x594bac, 1) |  | (ram, 0x594bac, 1), (register, 0x100, 1) | inferred |
| 243 | 0x594ba0 | (unique, 0x100005eb, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005eb, 4) | (register, 0x5060, 4) | inferred |
| 244 | 0x594ba8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 245 | 0x594ba8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b7, 4) | inferred |
| 246 | 0x594ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b7, 4) | inferred |
| 247 | 0x594ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 248 | 0x594ba8 | (unique, 0x100005ef, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005ef, 4) | (register, 0x5040, 4) | inferred |
| 249 | 0x594bac | (register, 0x5060, 4) = phi((unique, 0x100005eb, 4), (unique, 0x100005ef, 4)) | (register, 0x5060, 4) | (unique, 0x100005eb, 4), (unique, 0x100005ef, 4) | inferred |
| 250 | 0x594bac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 251 | 0x594bac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 252 | 0x594bb4 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 253 | 0x594bb8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 254 | 0x594bb8 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 255 | 0x594bbc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 256 | 0x594bbc | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x594bc0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 258 | 0x594bc0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 259 | 0x594bc4 | if ((register, 0x100, 1)) goto (ram, 0x594bdc, 1) |  | (ram, 0x594bdc, 1), (register, 0x100, 1) | inferred |
| 260 | 0x594bd0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0xbbaec33c, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0xbbaec33c, 4) | inferred |
| 261 | 0x594bd4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x594bd4 | if ((unique, 0x177b00, 1)) goto (ram, 0x594bd8, 1) |  | (ram, 0x594bd8, 1), (unique, 0x177b00, 1) | inferred |
| 263 | 0x594bd4 | (unique, 0x100005f7, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005f7, 4) | (register, 0x5040, 4) | inferred |
| 264 | 0x594bd4 | (unique, 0x100005fb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005fb, 4) | (register, 0x5020, 4) | inferred |
| 265 | 0x594be4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x3baec33c, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3baec33c, 4) | inferred |
| 266 | 0x594be8 | (unique, 0x10000659, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10000659, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x594be8 | (unique, 0x100005f3, 4) = copy((register, 0x5140, 4)) | (unique, 0x100005f3, 4) | (register, 0x5140, 4) | inferred |
| 268 | 0x594be8 | (register, 0x5140, 4) = cast((unique, 0x10000659, 4)) | (register, 0x5140, 4) | (unique, 0x10000659, 4) | inferred |
| 269 | 0x594bec | (register, 0x5140, 4) = phi((unique, 0x100005f3, 4), (unique, 0x100005f7, 4), (unique, 0x100005fb, 4)) | (register, 0x5140, 4) | (unique, 0x100005f3, 4), (unique, 0x100005f7, 4), (unique, 0x100005... | inferred |
| 270 | 0x594c04 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 271 | 0x594c04 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x405, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x405, 4) | inferred |
| 272 | 0x594c04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x405, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x405, 4) | inferred |
| 273 | 0x594c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 274 | 0x594c08 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0x13, 2), (const, 0xa, 2), (register, 0x5000, 4), (register, 0x5140, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 275 | 0x594c08 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x407, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x407, 4) | inferred |
| 276 | 0x594c08 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x407, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x407, 4) | inferred |
| 277 | 0x594c08 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x407, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x407, 4) | inferred |
| 278 | 0x594c08 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x407, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x407, 4) | inferred |
| 279 | 0x594c08 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x407, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x407, 4) | inferred |
| 280 | 0x594c08 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x407, 4) | inferred |
| 281 | 0x594c08 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x407, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x407, 4) | inferred |
| 282 | 0x594c08 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x407, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x407, 4) | inferred |
| 283 | 0x594c08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x407, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x407, 4) | inferred |
| 284 | 0x594c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x407, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x407, 4) | inferred |
| 285 | 0x594c28 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x13, 2), (const, 0xb, 2), (register, 0x5120, 4), (register, 0x5140, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 286 | 0x594c28 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x414, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x414, 4) | inferred |
| 287 | 0x594c28 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x414, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x414, 4) | inferred |
| 288 | 0x594c28 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x414, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x414, 4) | inferred |
| 289 | 0x594c28 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x414, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x414, 4) | inferred |
| 290 | 0x594c28 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x414, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x414, 4) | inferred |
| 291 | 0x594c28 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x414, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x414, 4) | inferred |
| 292 | 0x594c28 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x414, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x414, 4) | inferred |
| 293 | 0x594c28 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x414, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x414, 4) | inferred |
| 294 | 0x594c28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x414, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x414, 4) | inferred |
| 295 | 0x594c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x414, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x414, 4) | inferred |
| 296 | 0x594c2c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x594c44 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x5, 2), (const, 0x13, 2), (const, 0x1a, 2), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x5, 2), (const,... | inferred |
| 298 | 0x594c44 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x424, 4) | inferred |
| 299 | 0x594c44 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x424, 4) | inferred |
| 300 | 0x594c44 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x424, 4) | inferred |
| 301 | 0x594c44 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x424, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x424, 4) | inferred |
| 302 | 0x594c44 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x424, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x424, 4) | inferred |
| 303 | 0x594c44 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x424, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x424, 4) | inferred |
| 304 | 0x594c44 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x424, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x424, 4) | inferred |
| 305 | 0x594c44 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x424, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x424, 4) | inferred |
| 306 | 0x594c44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x424, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x424, 4) | inferred |
| 307 | 0x594c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x424, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x424, 4) | inferred |
| 308 | 0x594c48 | (stack, 0xffffffffffffff00, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff00, 8) | (const, 0x0, 8) | inferred |
| 309 | 0x594c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x594c4c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 311 | 0x594c4c | (unique, 0x100004ed, 8) = ptradd((unique, 0x1000037a, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100004ed, 8) | (unique, 0x1000037a, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 312 | 0x594c4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ed, 8), (const, 0x8, 8) | inferred |
| 313 | 0x594c50 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x594c50 | if ((unique, 0x31600, 1)) goto (ram, 0x594d3c, 1) |  | (ram, 0x594d3c, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x594c54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 316 | 0x594c54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x42d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x42d, 4) | inferred |
| 317 | 0x594c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42d, 4) | inferred |
| 318 | 0x594c54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 319 | 0x594c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x594c58 | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 321 | 0x594c58 | (unique, 0x100004fd, 8) = ptradd((unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100004fd, 8) | (unique, 0x10000392, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 322 | 0x594c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 323 | 0x594c60 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 324 | 0x594c60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x434, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x434, 4) | inferred |
| 325 | 0x594c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x434, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x434, 4) | inferred |
| 326 | 0x594c60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 327 | 0x594c64 | branch((ram, 0x594da4, 1)) |  | (ram, 0x594da4, 1) | inferred |
| 328 | 0x594c68 | (register, 0x5000, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5000, 4) | (const, 0xc1400000, 4) | inferred |
| 329 | 0x594c84 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 330 | 0x594c90 | branch((ram, 0x594c9c, 1)) |  | (ram, 0x594c9c, 1) | inferred |
| 331 | 0x594c94 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 332 | 0x594c94 | (register, 0x4040, 2) = phi((unique, 0x1000060b, 2), (unique, 0x1000060d, 2), (unique, 0x1000060f, 2)) | (register, 0x4040, 2) | (unique, 0x1000060b, 2), (unique, 0x1000060d, 2), (unique, 0x100006... | inferred |
| 333 | 0x594c94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12c, 4) | inferred |
| 334 | 0x594c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 335 | 0x594c94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 336 | 0x594c98 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 337 | 0x594c9c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x594c9c | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (st... | inferred |
| 339 | 0x594c9c | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (st... | inferred |
| 340 | 0x594c9c | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (st... | inferred |
| 341 | 0x594c9c | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8), (st... | inferred |
| 342 | 0x594c9c | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (st... | inferred |
| 343 | 0x594c9c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (st... | inferred |
| 344 | 0x594c9c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 345 | 0x594c9c | (stack, 0xffffffffffffff14, 8) = phi((stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8), (st... | inferred |
| 346 | 0x594c9c | (stack, 0xffffffffffffff52, 2) = phi((stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2), (st... | inferred |
| 347 | 0x594c9c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 348 | 0x594c9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 349 | 0x594ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x594ca0 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 351 | 0x594ca0 | (unique, 0x1000050d, 8) = ptradd((unique, 0x100003da, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100003da, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 352 | 0x594ca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050d, 8), (const, 0x8, 8) | inferred |
| 353 | 0x594ca4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x594ca4 | if ((unique, 0x31600, 1)) goto (ram, 0x594d18, 1) |  | (ram, 0x594d18, 1), (unique, 0x31600, 1) | inferred |
| 355 | 0x594ca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 356 | 0x594ca8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 357 | 0x594cb4 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 358 | 0x594cb4 | (unique, 0x1000051d, 8) = ptradd((unique, 0x100003fa, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000051d, 8) | (unique, 0x100003fa, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 359 | 0x594cb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051d, 8), (const, 0x8, 8) | inferred |
| 360 | 0x594cb8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 361 | 0x594cb8 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xcc, 4) | inferred |
| 362 | 0x594cb8 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xcc, 4) | inferred |
| 363 | 0x594cb8 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xcc, 4) | inferred |
| 364 | 0x594cb8 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xcc, 4) | inferred |
| 365 | 0x594cb8 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xcc, 4) | inferred |
| 366 | 0x594cb8 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xcc, 4) | inferred |
| 367 | 0x594cb8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xcc, 4) | inferred |
| 368 | 0x594cb8 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0xcc, 4) | inferred |
| 369 | 0x594cb8 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0xcc, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0xcc, 4) | inferred |
| 370 | 0x594cb8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcc, 4) | inferred |
| 371 | 0x594cb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 372 | 0x594cbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 373 | 0x594cc0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x594cc0 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0xd0, 4) | inferred |
| 375 | 0x594cc0 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0xd0, 4) | inferred |
| 376 | 0x594cc0 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0xd0, 4) | inferred |
| 377 | 0x594cc0 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0xd0, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0xd0, 4) | inferred |
| 378 | 0x594cc0 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0xd0, 4) | inferred |
| 379 | 0x594cc0 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0xd0, 4) | inferred |
| 380 | 0x594cc0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xd0, 4) | inferred |
| 381 | 0x594cc0 | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0xd0, 4) | inferred |
| 382 | 0x594cc0 | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0xd0, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0xd0, 4) | inferred |
| 383 | 0x594cc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd0, 4) | inferred |
| 384 | 0x594cc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 385 | 0x594cc4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 386 | 0x594cc4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd3, 4) | inferred |
| 387 | 0x594cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 388 | 0x594cc8 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 389 | 0x594ccc | if ((register, 0x108, 1)) goto (ram, 0x594d24, 1) |  | (ram, 0x594d24, 1), (register, 0x108, 1) | inferred |
| 390 | 0x594cd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 391 | 0x594cd0 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 392 | 0x594cd0 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 393 | 0x594cd0 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 394 | 0x594cd0 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 395 | 0x594cd0 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 396 | 0x594cd0 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 397 | 0x594cd0 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 398 | 0x594cd0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 399 | 0x594cd0 | (stack, 0xffffffffffffff14, 8) = phi((stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8) | inferred |
| 400 | 0x594cd0 | (stack, 0xffffffffffffff52, 2) = phi((stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2) | inferred |
| 401 | 0x594cd0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 402 | 0x594cd0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 403 | 0x594cd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 404 | 0x594cd4 | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 405 | 0x594cdc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 406 | 0x594cdc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf2, 4) | inferred |
| 407 | 0x594cdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 408 | 0x594cdc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 409 | 0x594cdc | (unique, 0x100005c7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100005c7, 4) | (ram, 0xcdc558, 4) | inferred |
| 410 | 0x594ce4 | *((unique, 0x100005b7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005b7, 8), (const, 0xffff, 2) | exact |
| 411 | 0x594ce4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf7, 4) | inferred |
| 412 | 0x594ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 413 | 0x594ce4 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 414 | 0x594ce4 | (unique, 0x100005bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100005bf, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 415 | 0x594ce4 | *((unique, 0x100005bf, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100005bf, 8), (const, 0xffff, 2) | exact |
| 416 | 0x594ce8 | *((unique, 0xc000, 8)) = (unique, 0x100005c7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005c7, 4) | exact |
| 417 | 0x594ce8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf9, 4) | inferred |
| 418 | 0x594ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 419 | 0x594ce8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 420 | 0x594cec | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 421 | 0x594cec | if ((unique, 0x2400, 1)) goto (ram, 0x594d34, 1) |  | (ram, 0x594d34, 1), (unique, 0x2400, 1) | inferred |
| 422 | 0x594cf0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 423 | 0x594cf4 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 424 | 0x594cf8 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 425 | 0x594cfc | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 426 | 0x594d00 | (unique, 0x10000671, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000671, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 427 | 0x594d00 | (register, 0x5000, 4) = cast((unique, 0x10000671, 4)) | (register, 0x5000, 4) | (unique, 0x10000671, 4) | inferred |
| 428 | 0x594d04 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 429 | 0x594d08 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 430 | 0x594d08 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 431 | 0x594d0c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x594d10 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 433 | 0x594d10 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 434 | 0x594d10 | (unique, 0x1000060d, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000060d, 2) | (unique, 0x3b200, 2) | inferred |
| 435 | 0x594d10 | (unique, 0x1000060f, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000060f, 2) | (register, 0x4040, 2) | inferred |
| 436 | 0x594d18 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 437 | 0x594d1c | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 438 | 0x594d20 | if ((register, 0x108, 1)) goto (ram, 0x594cd0, 1) |  | (ram, 0x594cd0, 1), (register, 0x108, 1) | inferred |
| 439 | 0x594d24 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 440 | 0x594d24 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 441 | 0x594d24 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 442 | 0x594d24 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 443 | 0x594d24 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 444 | 0x594d24 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 445 | 0x594d24 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 446 | 0x594d24 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 447 | 0x594d24 | (stack, 0xffffffffffffff14, 8) = phi((stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (stack, 0xffffffffffffff14, 8) | inferred |
| 448 | 0x594d24 | (stack, 0xffffffffffffff52, 2) = phi((stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2) | inferred |
| 449 | 0x594d24 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 450 | 0x594d24 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 451 | 0x594d28 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 452 | 0x594d2c | if ((register, 0x108, 1)) goto (ram, 0x594c9c, 1) |  | (ram, 0x594c9c, 1), (register, 0x108, 1) | inferred |
| 453 | 0x594d34 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 454 | 0x594d38 | branch((ram, 0x594c94, 1)) |  | (ram, 0x594c94, 1) | inferred |
| 455 | 0x594d38 | (unique, 0x1000060b, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000060b, 2) | (register, 0x4040, 2) | inferred |
| 456 | 0x594d40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 457 | 0x594d78 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x13, 2), (const, 0xe, 2), (unique, 0x1000065d, 8), (unique, 0x10000665, 12), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const,... | inferred |
| 458 | 0x594d78 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f80000000000000, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3f80000000000000, 8) | inferred |
| 459 | 0x594d78 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x478, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x478, 4) | inferred |
| 460 | 0x594d78 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x478, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x478, 4) | inferred |
| 461 | 0x594d78 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x478, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x478, 4) | inferred |
| 462 | 0x594d78 | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x478, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x478, 4) | inferred |
| 463 | 0x594d78 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x478, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x478, 4) | inferred |
| 464 | 0x594d78 | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x478, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x478, 4) | inferred |
| 465 | 0x594d78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x478, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x478, 4) | inferred |
| 466 | 0x594d78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x478, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x478, 4) | inferred |
| 467 | 0x594d78 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000065d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 468 | 0x594d78 | (unique, 0x10000665, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000665, 12) | (VARIABLE, 0x0, 12) | inferred |
| 469 | 0x594d84 | (stack, 0xffffffffffffff14, 8) = piece((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 470 | 0x594d84 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x42480000, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x42480000, 4) | inferred |
| 471 | 0x594d84 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x3f800000, 4) | inferred |
| 472 | 0x594d8c | (stack, 0xffffffffffffff52, 2) = copy((const, 0x4, 2)) | (stack, 0xffffffffffffff52, 2) | (const, 0x4, 2) | inferred |
| 473 | 0x594d98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 474 | 0x594d9c | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000232, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000232, 8), (unique, 0x23700, 8) | inferred |
| 475 | 0x594d9c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x490, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x490, 4) | inferred |
| 476 | 0x594d9c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x490, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x490, 4) | inferred |
| 477 | 0x594d9c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x490, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x490, 4) | inferred |
| 478 | 0x594d9c | (stack, 0xfffffffffffffee0, 8) = indirect((stack, 0xfffffffffffffee0, 8), (const, 0x490, 4)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (const, 0x490, 4) | inferred |
| 479 | 0x594d9c | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x490, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x490, 4) | inferred |
| 480 | 0x594d9c | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x490, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x490, 4) | inferred |
| 481 | 0x594d9c | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000607, 4), (const, 0x490, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000607, 4), (const, 0x490, 4) | inferred |
| 482 | 0x594d9c | (stack, 0xffffffffffffff14, 8) = indirect((stack, 0xffffffffffffff14, 8), (const, 0x490, 4)) | (stack, 0xffffffffffffff14, 8) | (stack, 0xffffffffffffff14, 8), (const, 0x490, 4) | inferred |
| 483 | 0x594d9c | (stack, 0xffffffffffffff52, 2) = indirect((stack, 0xffffffffffffff52, 2), (const, 0x490, 4)) | (stack, 0xffffffffffffff52, 2) | (stack, 0xffffffffffffff52, 2), (const, 0x490, 4) | inferred |
| 484 | 0x594d9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x490, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x490, 4) | inferred |
| 485 | 0x594d9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x490, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x490, 4) | inferred |
| 486 | 0x594d9c | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 487 | 0x594d9c | (unique, 0x10000607, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000607, 4) | (register, 0x5000, 4) | inferred |
| 488 | 0x594da0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 489 | 0x594da0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x492, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x492, 4) | inferred |
| 490 | 0x594da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x492, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x492, 4) | inferred |
| 491 | 0x594da0 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 492 | 0x594da0 | (unique, 0x1000052d, 8) = ptradd((unique, 0x1000043a, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000052d, 8) | (unique, 0x1000043a, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 493 | 0x594da0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052d, 8), (const, 0x8, 8) | inferred |
| 494 | 0x594da4 | (stack, 0xfffffffffffffe90, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 495 | 0x594da4 | (stack, 0xfffffffffffffe94, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 496 | 0x594da4 | (stack, 0xfffffffffffffe98, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 497 | 0x594da4 | (stack, 0xfffffffffffffee0, 8) = phi((stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8)) | (stack, 0xfffffffffffffee0, 8) | (stack, 0xfffffffffffffee0, 8), (stack, 0xfffffffffffffee0, 8) | inferred |
| 498 | 0x594da4 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 499 | 0x594da4 | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined8 | local | 0 | 0 | 0 |
| -174 | local_ae | undefined2 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x59493c\n0x5949a8"]
    BB1["Block 1\n0x5949ac\n0x5949c8"]
    BB2["Block 2\n0x5949f4\n0x594a00"]
    BB3["Block 3\n0x5949cc\n0x5949d0"]
    BB4["Block 4\n0x594c68\n0x594c70"]
    BB5["Block 5\n0x594a00\n0x594a00"]
    BB6["Block 6\n0x5949d4\n0x5949d8"]
    BB7["Block 7\n0x5949dc\n0x5949ec"]
    BB8["Block 8\n0x594a04\n0x594a44"]
    BB9["Block 9\n0x594a44\n0x594a44"]
    BB10["Block 10\n0x594a44\n0x594a50"]
    BB11["Block 11\n0x594a50\n0x594a50"]
    BB12["Block 12\n0x594a50\n0x594ab0"]
    BB13["Block 13\n0x594ab0\n0x594ab0"]
    BB14["Block 14\n0x594ab4\n0x594af0"]
    BB15["Block 15\n0x594af0\n0x594af0"]
    BB16["Block 16\n0x594af4\n0x594b4c"]
    BB17["Block 17\n0x594b50\n0x594b58"]
    BB18["Block 18\n0x594b5c\n0x594ba0"]
    BB19["Block 19\n0x594ba4\n0x594ba8"]
    BB20["Block 20\n0x594bac\n0x594bc4"]
    BB21["Block 21\n0x594bdc\n0x594be8"]
    BB22["Block 22\n0x594bc8\n0x594bd4"]
    BB23["Block 23\n0x594bd4\n0x594bd4"]
    BB24["Block 24\n0x594bec\n0x594c50"]
    BB25["Block 25\n0x594d3c\n0x594da0"]
    BB26["Block 26\n0x594c54\n0x594c64"]
    BB27["Block 27\n0x594da4\n0x594da8"]
    BB28["Block 28\n0x594c74\n0x594c90"]
    BB29["Block 29\n0x594c9c\n0x594ca4"]
    BB30["Block 30\n0x594ca8\n0x594ccc"]
    BB31["Block 31\n0x594d18\n0x594d20"]
    BB32["Block 32\n0x594d24\n0x594d2c"]
    BB33["Block 33\n0x594dac\n0x594ddc"]
    BB34["Block 34\n0x594cd0\n0x594cec"]
    BB35["Block 35\n0x594d34\n0x594d38"]
    BB36["Block 36\n0x594cf0\n0x594d10"]
    BB37["Block 37\n0x594d10\n0x594d10"]
    BB38["Block 38\n0x594c94\n0x594c98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB29
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59493c | 0x5949a8 | 0 | 2 |
| 1 | 0x5949ac | 0x5949c8 | 1 | 2 |
| 2 | 0x5949f4 | 0x594a00 | 1 | 1 |
| 3 | 0x5949cc | 0x5949d0 | 1 | 2 |
| 4 | 0x594c68 | 0x594c70 | 1 | 1 |
| 5 | 0x594a00 | 0x594a00 | 2 | 2 |
| 6 | 0x5949d4 | 0x5949d8 | 1 | 2 |
| 7 | 0x5949dc | 0x5949ec | 1 | 2 |
| 8 | 0x594a04 | 0x594a44 | 2 | 2 |
| 9 | 0x594a44 | 0x594a44 | 1 | 1 |
| 10 | 0x594a44 | 0x594a50 | 2 | 2 |
| 11 | 0x594a50 | 0x594a50 | 1 | 1 |
| 12 | 0x594a50 | 0x594ab0 | 2 | 2 |
| 13 | 0x594ab0 | 0x594ab0 | 1 | 1 |
| 14 | 0x594ab4 | 0x594af0 | 2 | 2 |
| 15 | 0x594af0 | 0x594af0 | 1 | 1 |
| 16 | 0x594af4 | 0x594b4c | 2 | 2 |
| 17 | 0x594b50 | 0x594b58 | 1 | 1 |
| 18 | 0x594b5c | 0x594ba0 | 2 | 2 |
| 19 | 0x594ba4 | 0x594ba8 | 1 | 1 |
| 20 | 0x594bac | 0x594bc4 | 2 | 2 |
| 21 | 0x594bdc | 0x594be8 | 1 | 1 |
| 22 | 0x594bc8 | 0x594bd4 | 1 | 2 |
| 23 | 0x594bd4 | 0x594bd4 | 1 | 1 |
| 24 | 0x594bec | 0x594c50 | 3 | 2 |
| 25 | 0x594d3c | 0x594da0 | 1 | 1 |
| 26 | 0x594c54 | 0x594c64 | 1 | 1 |
| 27 | 0x594da4 | 0x594da8 | 2 | 1 |
| 28 | 0x594c74 | 0x594c90 | 3 | 1 |
| 29 | 0x594c9c | 0x594ca4 | 3 | 2 |
| 30 | 0x594ca8 | 0x594ccc | 1 | 2 |
| 31 | 0x594d18 | 0x594d20 | 1 | 2 |
| 32 | 0x594d24 | 0x594d2c | 2 | 2 |
| 33 | 0x594dac | 0x594ddc | 3 | 0 |
| 34 | 0x594cd0 | 0x594cec | 2 | 2 |
| 35 | 0x594d34 | 0x594d38 | 1 | 1 |
| 36 | 0x594cf0 | 0x594d10 | 1 | 2 |
| 37 | 0x594d10 | 0x594d10 | 1 | 1 |
| 38 | 0x594c94 | 0x594c98 | 3 | 1 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x59493c\n0x5949ab"]
    BB1["Block 1\n0x5949ac\n0x5949cb"]
    BB2["Block 2\n0x5949cc\n0x5949d3"]
    BB3["Block 3\n0x5949d4\n0x5949db"]
    BB4["Block 4\n0x5949dc\n0x5949ef"]
    BB5["Block 5\n0x5949f0\n0x5949f3"]
    BB6["Block 6\n0x5949f4\n0x594a03"]
    BB7["Block 7\n0x594a04\n0x594b4f"]
    BB8["Block 8\n0x594b50\n0x594b5b"]
    BB9["Block 9\n0x594b5c\n0x594ba3"]
    BB10["Block 10\n0x594ba4\n0x594bab"]
    BB11["Block 11\n0x594bac\n0x594bc7"]
    BB12["Block 12\n0x594bc8\n0x594bdb"]
    BB13["Block 13\n0x594bdc\n0x594beb"]
    BB14["Block 14\n0x594bec\n0x594c53"]
    BB15["Block 15\n0x594c54\n0x594c67"]
    BB16["Block 16\n0x594c68\n0x594c73"]
    BB17["Block 17\n0x594c74\n0x594c93"]
    BB18["Block 18\n0x594c94\n0x594c9b"]
    BB19["Block 19\n0x594c9c\n0x594ca7"]
    BB20["Block 20\n0x594ca8\n0x594ccf"]
    BB21["Block 21\n0x594cd0\n0x594cef"]
    BB22["Block 22\n0x594cf0\n0x594d17"]
    BB23["Block 23\n0x594d18\n0x594d23"]
    BB24["Block 24\n0x594d24\n0x594d2f"]
    BB25["Block 25\n0x594d30\n0x594d33"]
    BB26["Block 26\n0x594d34\n0x594d3b"]
    BB27["Block 27\n0x594d3c\n0x594da3"]
    BB28["Block 28\n0x594da4\n0x594dab"]
    BB29["Block 29\n0x594dac\n0x594ddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB28
    BB16 -->|"CONDITIONAL JUMP"| BB7
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB18
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"UNCONDITIONAL JUMP"| BB18
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59493c | 0x5949ab | 28 |
| 1 | 0x5949ac | 0x5949cb | 8 |
| 2 | 0x5949cc | 0x5949d3 | 2 |
| 3 | 0x5949d4 | 0x5949db | 2 |
| 4 | 0x5949dc | 0x5949ef | 5 |
| 5 | 0x5949f0 | 0x5949f3 | 1 |
| 6 | 0x5949f4 | 0x594a03 | 4 |
| 7 | 0x594a04 | 0x594b4f | 83 |
| 8 | 0x594b50 | 0x594b5b | 3 |
| 9 | 0x594b5c | 0x594ba3 | 18 |
| 10 | 0x594ba4 | 0x594bab | 2 |
| 11 | 0x594bac | 0x594bc7 | 7 |
| 12 | 0x594bc8 | 0x594bdb | 5 |
| 13 | 0x594bdc | 0x594beb | 4 |
| 14 | 0x594bec | 0x594c53 | 26 |
| 15 | 0x594c54 | 0x594c67 | 5 |
| 16 | 0x594c68 | 0x594c73 | 3 |
| 17 | 0x594c74 | 0x594c93 | 8 |
| 18 | 0x594c94 | 0x594c9b | 2 |
| 19 | 0x594c9c | 0x594ca7 | 3 |
| 20 | 0x594ca8 | 0x594ccf | 10 |
| 21 | 0x594cd0 | 0x594cef | 8 |
| 22 | 0x594cf0 | 0x594d17 | 10 |
| 23 | 0x594d18 | 0x594d23 | 3 |
| 24 | 0x594d24 | 0x594d2f | 3 |
| 25 | 0x594d30 | 0x594d33 | 1 |
| 26 | 0x594d34 | 0x594d3b | 2 |
| 27 | 0x594d3c | 0x594da3 | 26 |
| 28 | 0x594da4 | 0x594dab | 2 |
| 29 | 0x594dac | 0x594ddf | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 6 | 7 |
| 1 | 8 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 1 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 29 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 34 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bEngineOn | typedef Bool8 uchar |
| parameter | fEngineSpeed | float |
| parameter | vp | cVehicleParams * |
| parameter | fBrakeRatio | float |
| parameter | fAccelRatio | float |
| parameter | fStalledFrequency | float |
| parameter | fStalledVolume | float |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100005b7, 8) |
| global_write | addr: (unique, 0x100005bf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessGenericJet["ProcessGenericJet"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessGenericJet
    ProcessPlayerJet_caller["ProcessPlayerJet"]
    ProcessPlayerJet_caller --> ProcessGenericJet
    ProcessDummyJet_caller["ProcessDummyJet"]
    ProcessDummyJet_caller --> ProcessGenericJet
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessGenericJet -->|"call"| IsSoundBankLoaded_callee
    operator__callee["operator="]
    ProcessGenericJet -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessGenericJet -->|"call"| Normalise_callee
    AudioLog10_callee["AudioLog10"]
    ProcessGenericJet -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessGenericJet -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessGenericJet -->|"call"| AudioLog10_callee
    None_callee[""]
    ProcessGenericJet -->|"call"| None_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessGenericJet -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessGenericJet -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessGenericJet -->|"call"| PlayAircraftSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessGenericJet -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessGenericJet -->|"call"| StopSound_callee
    None_callee[""]
    ProcessGenericJet -->|"call"| None_callee
    Initialise_callee["Initialise"]
    ProcessGenericJet -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    ProcessGenericJet -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    ProcessGenericJet -->|"call"| _CAESound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessGenericJet -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |
| `ProcessPlayerJet` | `CAEVehicleAudioEntity` | `0x591fe4` |
| `ProcessDummyJet` | `CAEVehicleAudioEntity` | `0x5929b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5949a0` | No | Yes | IsSoundBankLoaded |
| `operator=` | `CMatrix` | `0x323730` | `0x594a20` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x594a78` | No | Yes | Normalise |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594b04` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594b18` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x594b68` | No | Yes | AudioLog10 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x594be8` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x594c08` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x594c28` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x594c44` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x594cb8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x594cc0` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x594d00` | No | No |  |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x594d78` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x594d9c` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x594da8` | No | Yes | ~CAESound |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x594db0` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772e8` | — | — | INDIRECTION | No | Yes |
| `0x8ca970` | — | — | DATA | No | Yes |
| `0x58f4a8` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592308` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592a98` | CAEVehicleAudioEntity::ProcessDummyJet | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
