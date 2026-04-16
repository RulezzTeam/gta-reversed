# Function: `ProcessDummyProp`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyProp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x592ec4` |
| **Signature** | `void ProcessDummyProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 428 |
| **Body Range** | `0x592ec4` .. `0x593573` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:6662
DWARF DIE: 91b4b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x592ec4
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined8 | undefined8
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: Int32 * | Int32
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: cVehicleParams * | cVehicleParams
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
 * TYPE: CAESound * * | CAESound
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
/* AEVehicleAudioEntity.cpp:6662
   DWARF DIE: 91b4b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyProp(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyProp(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  short sVar5;
  char cVar6;
  float fVar7;
  uint32 uVar8;
  Bool8 BVar9;
  Int32 IVar10;
  CAESound *this_00;
  CVehicle *pCVar11;
  CEntity *pCVar12;
  Int32 *pIVar13;
  CMatrix *pCVar14;
  Int32 *pIVar15;
  int iVar16;
  Int32 *pIVar17;
  int iVar18;
  Int32 *pIVar19;
  long lVar20;
  Int16 IVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1[16] auVar25 [16];
  undefined8 uVar29;
  undefined1[16] auVar26 [16];
  undefined1[16] auVar27 [16];
  undefined1[16] auVar28 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  CVector local_f0;
  CMatrix CStack_e0;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fMaxDrive@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNormFreq@[???]
                       Unresolved local var: float fSpinNormVol@[???]
                       Unresolved local var: float DistantLinearVolume@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xy_normalised@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float RearLinearVolume@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float DistantVolume@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float fClimb@[???]
                       Unresolved local var: float fStalledVolume@[???]
                       Unresolved local var: float fStalledFreqFactor@[???]
                       Unresolved local var: Bool8 bEngineShagged@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float RearVolume@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: CPlane * pPlane@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???]
                       Unresolved local var: Bool8 bRecording@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_e0.m_pRwMat = (RwMatrix *)0x0;
  CStack_e0.m_owner = 0;
  BVar9 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if ((BVar9 == '\0') ||
     (BVar9 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28),
     BVar9 == '\0')) goto LAB_00593540;
  pCVar11 = vp->pVehicle;
  cVar6 = (pCVar11->AutoPilot).RecordingNumber;
  if ((cVar6 < '\0') && ((SUB84(pCVar11->m_nVehicleFlags,0) >> 4 & 1) == 0)) {
    lVar20 = 0;
    do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
      while (this_00 = this->m_EngineSounds[lVar20].SoundPtr, this_00 != (CAESound *)0x0) {
        IVar21 = this_00->m_nLength;
        ppCVar1 = &this->m_EngineSounds[lVar20].SoundPtr;
        CAESound::SetIndividualEnvironment(this_00,4,0);
        CAESound::StopSound(*ppCVar1);
        *ppCVar1 = (CAESound *)0x0;
        if (lVar20 != 4) goto LAB_00592ffc;
LAB_00592fa8:
        sVar5 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar5;
        uVar8 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar8;
        if (IVar21 < 1) {
          IVar21 = 0;
        }
        else {
          fVar22 = (float)NEON_fminnm((float)(int)sVar5 / (float)(int)IVar21,0x3f800000);
          IVar21 = 0;
          if (0.0 <= fVar22) {
            IVar21 = (Int16)(int)(fVar22 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar21;
        lVar20 = 5;
      }
      IVar21 = -1;
      if (lVar20 == 4) goto LAB_00592fa8;
LAB_00592ffc:
      lVar20 = lVar20 + 1;
    } while (lVar20 != 0xc);
    goto LAB_00593540;
  }
  iVar16 = (int)(pCVar11->m_fGasPedal * 255.0);
  vp->ThisAccel = (Int16)iVar16;
  iVar18 = (int)(pCVar11->m_fBrakePedal * 255.0);
  if (iVar16 <= iVar18) {
    iVar16 = iVar18;
  }
  vp->ThisBrake = (Int16)iVar18;
  if (cVar6 < '\0') {
    fVar22 = *(float *)((long)&pCVar11[1].pHandling + 4) / 0.34;
  }
  else {
    fVar22 = (float)NEON_fminnm((float)iVar16 / 255.0,0x3f800000);
    if (fVar22 <= 0.0) {
      fVar22 = 0.0;
    }
    fVar22 = fVar22 * 0.3 + 0.7;
  }
  fVar22 = (float)NEON_fminnm(fVar22,0x3f800000);
  if (fVar22 <= 0.0) {
    fVar22 = 0.0;
  }
  auVar25._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar22,3,fPlaneVol);
  auVar25._4_12_ = extraout_var;
  uVar29 = extraout_var._4_8_;
  auVar26._0_8_ = auVar25._0_8_;
  CMatrix::operator=(&CStack_e0,&TheCamera.m_cameraMatrix);
  pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pCVar12->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar12->super_CPlaceable).m_transform;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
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
  fVar22 = 0.1;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar14 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (vp->ThisAccel < 1) {
    fVar22 = 0.0;
  }
  fVar7 = fVar22 + -0.05;
  if (vp->ThisBrake < 1) {
    fVar7 = fVar22;
  }
  fVar41 = pCVar14->xy;
  fVar37 = pCVar14->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar22 = pCVar14->xx;
  fVar36 = pCVar14->yx;
  fVar39 = pCVar14->zy;
  fVar40 = pCVar14->zx;
  fVar38 = (fVar37 * local_f0.super_RwV3d.y + local_f0.super_RwV3d.x * fVar41 +
           local_f0.super_RwV3d.z * fVar39) * 0.5 + 0.5;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar23 = CAEAudioUtility::AudioLog10
                     ((float)(float16)ZEXT416((uint)(auVar25._0_4_ + auVar25._0_4_ * fVar38 * -0.67)
                                             ));
  fVar38 = CAEAudioUtility::AudioLog10
                     ((float)(float16)ZEXT416((uint)(auVar25._0_4_ * (fVar38 * 0.5 + 0.5))));
  auVar26._8_8_ = uVar29;
  fVar24 = CAEAudioUtility::AudioLog10((float)(float16)auVar26);
  pCVar12 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar14 = (pCVar12->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar12->super_CPlaceable).m_transform;
  if (pCVar14 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar14->tx;
  }
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar33 = *(undefined8 *)&(pCVar3->m_translate).super_RwV3d.y;
  uVar34 = (pCVar4->m_translate).super_RwV3d.y;
  uVar35 = (pCVar4->m_translate).super_RwV3d.z;
  fVar30 = (pCVar3->m_translate).super_RwV3d.x - (pCVar4->m_translate).super_RwV3d.x;
  fVar31 = (float)uVar33 - (float)uVar34;
  fVar32 = (float)((ulong)uVar33 >> 0x20) - (float)uVar35;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar30 = SQRT(fVar31 * fVar31 + fVar30 * fVar30 + fVar32 * fVar32);
  if (128.0 <= fVar30) {
    auVar27._8_8_ = uVar29;
    auVar27._0_8_ = auVar26._0_8_;
    fVar30 = CAEAudioUtility::AudioLog10((float)(float16)auVar27);
    fVar30 = fVar30 * 20.0 + 8.0;
  }
  else if (48.0 <= fVar30) {
    fVar30 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)((fVar30 + -48.0) / 80.0)));
    auVar28._8_8_ = uVar29;
    auVar28._0_8_ = auVar26._0_8_;
    fVar31 = CAEAudioUtility::AudioLog10((float)(float16)auVar28);
    fVar30 = fVar31 * 20.0 + fVar30 * 20.0 + 8.0;
  }
  else {
    fVar30 = -100.0;
  }
  if (this->m_nStallCounter != 0) {
    this->m_nStalledCount = 0xf;
  }
  fVar31 = vp->pVehicle->m_nHealth;
  if (250.0 <= fVar31) {
    if (fVar31 < 390.0) {
      fVar32 = 0.85;
      fVar31 = -12.0;
      goto LAB_0059336c;
    }
    if (fVar31 < 460.0) {
      fVar32 = 0.9;
      fVar31 = -9.0;
      goto LAB_0059336c;
    }
    fVar32 = 1.0;
    if (fVar31 < 650.0) {
      fVar32 = 0.95;
      fVar31 = -6.0;
      goto LAB_0059336c;
    }
LAB_0059344c:
    fVar31 = 0.0;
  }
  else {
    fVar32 = 0.8;
    fVar31 = -18.0;
LAB_0059336c:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->m_nSwapStalledTime < CTimer::m_snTimeInMilliseconds) {
      if (this->m_bSilentStalled == '\0') {
        this->m_bSilentStalled = '\x01';
        BVar9 = CAEAudioUtility::ResolveProbability(0.95);
        pIVar13 = &AE_MIN_STALL_LONG_SILENT_TIME;
        pIVar15 = &AE_MIN_STALL_SHORT_SILENT_TIME;
        pIVar17 = &AE_MAX_STALL_LONG_SILENT_TIME;
        pIVar19 = &AE_MAX_STALL_SHORT_SILENT_TIME;
      }
      else {
        this->m_bSilentStalled = '\0';
        BVar9 = CAEAudioUtility::ResolveProbability(0.85);
        pIVar13 = &AE_MAX_STALL_SHORT_SILENT_TIME;
        pIVar15 = &AE_MIN_STALL_SHORT_PLAYING_TIME;
        pIVar17 = &AE_MAX_STALL_LONG_PLAYING_TIME;
        pIVar19 = &AE_MIN_STALL_SHORT_SILENT_TIME;
      }
      uVar8 = CTimer::m_snTimeInMilliseconds;
      if (BVar9 == '\0') {
        pIVar19 = pIVar17;
        pIVar15 = pIVar13;
      }
      IVar10 = CAEAudioUtility::GetRandomNumberInRange(*pIVar15,*pIVar19);
      this->m_nSwapStalledTime = IVar10 + uVar8;
    }
    sVar5 = 0;
    if (0 < this->m_nStalledCount) {
      sVar5 = this->m_nStalledCount + -1;
    }
    this->m_nStalledCount = sVar5;
    if (this->m_bSilentStalled == '\0') goto LAB_0059344c;
  }
  fVar32 = (fVar7 + (fVar37 * 0.0 + fVar41 * 0.0 + fVar39) * -0.15 + 1.0 +
                    ABS(fVar40 + fVar36 * 0.0 + fVar22 * 0.0) * 0.1) * fVar32;
  fVar22 = this->m_CurrentRotorFrequency;
  if (this->m_CurrentRotorFrequency < 0.0) {
    this->m_CurrentRotorFrequency = fVar32;
    fVar22 = fVar32;
  }
  if (fVar22 <= fVar32) {
    fVar32 = (float)NEON_fminnm(fVar32,fVar22 + 0.0053333323);
  }
  else if (fVar32 <= fVar22 + -0.0053333323) {
    fVar32 = fVar22 + -0.0053333323;
  }
  this->m_CurrentRotorFrequency = fVar32;
  PlayAircraftSound(this,2,0x28,0,fVar23 * 20.0 + 8.0 + fVar31,fVar32);
  PlayAircraftSound(this,4,0x28,1,fVar38 * 20.0 + 8.0 + fVar31,fVar32);
  PlayAircraftSound(this,3,0x13,0x11,fVar24 * 20.0 + 8.0 + fVar31,1.0);
  PlayAircraftSound(this,1,0x13,0x10,fVar30 + fVar31,1.0);
LAB_00593540:
  CMatrix::~CMatrix(&CStack_e0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x592ef4` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x592ef8` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x592f10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000283, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 3 | `0x592f10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x592f10` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x592f10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x592f10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x592f10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x592f10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x592f10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x592f10` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x592f18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x592f18` | **CBRANCH** | `` | `(ram, 0x593540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x592f20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x592f20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x592f2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000028b, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 16 | `0x592f2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x592f2c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x592f2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x592f2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x592f2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x592f2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x592f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x592f2c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x592f34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x592f34` | **CBRANCH** | `` | `(ram, 0x593540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x592f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x592f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x592f3c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x592f3c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x592f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bb, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x592f40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 32 | `0x592f40` | **CBRANCH** | `` | `(ram, 0x593014, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x592f44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x592f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x592f48` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x592f48` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 37 | `0x592f48` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x592f48` | **CBRANCH** | `` | `(ram, 0x593014, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x592f48` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x592f5c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x592f68` | **BRANCH** | `` | `(ram, 0x592f74, 1)` | Unconditional jump to target address |
| 42 | `0x592f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 43 | `0x592f6c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100007d8, 2), (unique, 0x100007da, 2), (unique, 0x100007dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x592f6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x592f6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x592f6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x592f70` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 48 | `0x592f74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x592f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x592f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x592f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x592f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x592f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x592f74` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x592f74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x592f78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x592f78` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x592f78` | **PTRADD** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000303, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x592f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x592f7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x592f7c` | **CBRANCH** | `` | `(ram, 0x592ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x592f80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x592f80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x592f8c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x592f8c` | **PTRADD** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000323, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x592f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x592f90` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 68 | `0x592f90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x592f90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x592f90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x592f90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x592f90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x592f90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x592f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x592f94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x592f98` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x592f98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x592f98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x592f98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x592f98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x592f98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x592f98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x592f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x592f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x592f9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x592f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x592fa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 88 | `0x592fa4` | **CBRANCH** | `` | `(ram, 0x592ffc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x592fa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x592fa8` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x592fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x592fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x592fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x592fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x592fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x592fa8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x592fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x592fa8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x592fac` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x592fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 101 | `0x592fb4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x592fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x592fb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x592fb4` | **COPY** | `(unique, 0x10000748, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 105 | `0x592fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0xffff, 2)` | Store value to memory address |
| 106 | `0x592fbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x592fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x592fbc` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x592fbc` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x592fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0xffff, 2)` | Store value to memory address |
| 111 | `0x592fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000748, 4)` | Store value to memory address |
| 112 | `0x592fc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x592fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x592fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x592fc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 116 | `0x592fc4` | **CBRANCH** | `` | `(ram, 0x59300c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x592fc8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x592fcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 119 | `0x592fd0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 120 | `0x592fd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 121 | `0x592fd8` | **CALLOTHER** | `(unique, 0x100007de, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x592fd8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| 123 | `0x592fdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 124 | `0x592fe0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 125 | `0x592fe0` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x592fe4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 127 | `0x592fe8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x592fe8` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 129 | `0x592fe8` | **COPY** | `(unique, 0x100007da, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 130 | `0x592fe8` | **COPY** | `(unique, 0x100007dc, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 131 | `0x592ff0` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 132 | `0x592ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 133 | `0x592ff8` | **CBRANCH** | `` | `(ram, 0x592fa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x592ffc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x592ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x592ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x592ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x592ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x592ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x592ffc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x592ffc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x593000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 143 | `0x593004` | **CBRANCH** | `` | `(ram, 0x592f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x59300c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 145 | `0x593010` | **BRANCH** | `` | `(ram, 0x592f6c, 1)` | Unconditional jump to target address |
| 146 | `0x593010` | **COPY** | `(unique, 0x100007d8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 147 | `0x593018` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x593018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x593024` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 150 | `0x593028` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 151 | `0x59302c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 152 | `0x59302c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x59302c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x59302c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x59302c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x593030` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x593030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x593034` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 159 | `0x593038` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 160 | `0x593040` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Signed integer less-than-or-equal (<=) |
| 161 | `0x593040` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 162 | `0x593040` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000750, 4), (unique, 0x10000754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x593040` | **COPY** | `(unique, 0x10000750, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 164 | `0x593040` | **COPY** | `(unique, 0x10000754, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 165 | `0x593044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 166 | `0x593044` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x593044` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x593044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x593044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x593048` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 171 | `0x593048` | **CBRANCH** | `` | `(ram, 0x593078, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x59304c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 173 | `0x593058` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 174 | `0x593064` | **CALLOTHER** | `(unique, 0x100007f2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x593064` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| 176 | `0x59306c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 177 | `0x59306c` | **CBRANCH** | `` | `(ram, 0x593070, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x59306c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x593070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 180 | `0x593070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 181 | `0x593070` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x593074` | **BRANCH** | `` | `(ram, 0x593088, 1)` | Unconditional jump to target address |
| 183 | `0x593078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x593078` | **PTRADD** | `(unique, 0x10000373, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x593078` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x593078` | **INT_ADD** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x4, 8)` | Integer addition |
| 187 | `0x593078` | **CAST** | `(unique, 0x100007e2, 8)` | `(unique, 0x1000037b, 8)` | Type cast without changing bit representation |
| 188 | `0x593078` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007ea, 8)` | Type cast without changing bit representation |
| 189 | `0x593084` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 190 | `0x593088` | **CALLOTHER** | `(unique, 0x100007f6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x593088` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x593088` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| 193 | `0x593094` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 194 | `0x593094` | **CBRANCH** | `` | `(ram, 0x593098, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x593094` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 196 | `0x593098` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5930a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3, 2), (unique, ...` | Direct function call |
| 198 | `0x5930a0` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5930a0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 200 | `0x5930a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5930a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5930a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5930a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5930a0` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0x9852c0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5930a0` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 206 | `0x5930ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5930b0` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x5930b0` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x5930b8` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100002a3, 8)` | Direct function call |
| 210 | `0x5930b8` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5008, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5930b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5930b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5930b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5930b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5930b8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5930b8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5930bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x5930bc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5930bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5930c4` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5930c4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5930c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5930c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5930cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x5930cc` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5930cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5930d0` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5930d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5930d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x5930d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5930dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x5930dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000798, 8), (unique, 0x100007a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5930dc` | **COPY** | `(unique, 0x10000798, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 234 | `0x5930dc` | **COPY** | `(unique, 0x100007a0, 8)` | `(unique, 0x100007fa, 8)` | Direct copy/assignment of a value |
| 235 | `0x5930dc` | **CAST** | `(unique, 0x100007fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 236 | `0x5930e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5930e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x5930e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x5930e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000788, 8), (unique, 0x10000790, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5930e8` | **COPY** | `(unique, 0x10000788, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 241 | `0x5930e8` | **COPY** | `(unique, 0x10000790, 8)` | `(unique, 0x10000802, 8)` | Direct copy/assignment of a value |
| 242 | `0x5930e8` | **CAST** | `(unique, 0x10000802, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 243 | `0x5930ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000658, 8)` | Load value from memory address |
| 244 | `0x5930ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 245 | `0x5930ec` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5930ec` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5930ec` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100003f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5930ec` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5930ec` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5930ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5930f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x5930f0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5930f0` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5930f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5930f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 256 | `0x5930f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x5930f4` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5930f4` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5930f4` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5930f4` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x100005de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5930f4` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000670, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5930f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000678, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5930f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x5930f8` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5930f8` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5930f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000688, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5930fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 268 | `0x593100` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 269 | `0x593104` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 270 | `0x593110` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 271 | `0x593110` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x593110` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x593110` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x593110` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x593110` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x593110` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x593110` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x593110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x593118` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 280 | `0x593118` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x59311c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 282 | `0x593130` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x593130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x593138` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 285 | `0x593138` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x593140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x593140` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x593140` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x593140` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x593140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000698, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x593148` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 292 | `0x593148` | **CBRANCH** | `` | `(ram, 0x59314c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 293 | `0x593148` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x59314c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x593150` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xbd4ccccd, 4)` | Floating-point addition |
| 296 | `0x593154` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 297 | `0x593154` | **CBRANCH** | `` | `(ram, 0x593158, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x593154` | **COPY** | `(unique, 0x100007bc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 299 | `0x593154` | **COPY** | `(unique, 0x100007c0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 300 | `0x593158` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 301 | `0x593158` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 302 | `0x593158` | **MULTIEQUAL** | `(unique, 0x10000230, 4)` | `(unique, 0x100007bc, 4), (unique, 0x100007c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x593158` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x593158` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x593160` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000463, 8)` | Load value from memory address |
| 306 | `0x593160` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 307 | `0x593160` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x593160` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x593168` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x593168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x59316c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point multiplication |
| 312 | `0x593170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 313 | `0x593170` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 314 | `0x593174` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 315 | `0x593178` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 316 | `0x593178` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 317 | `0x59317c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 318 | `0x59317c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x593184` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x593184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x593188` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 322 | `0x593188` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 323 | `0x59318c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0xbf2b851f, 4)` | Floating-point multiplication |
| 324 | `0x593190` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 325 | `0x593190` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x593190` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000080a, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x593190` | **CAST** | `(unique, 0x1000080a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 328 | `0x593194` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 329 | `0x593198` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 330 | `0x593198` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000080e, 16)` | P-code operation |
| 331 | `0x593198` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x593198` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x593198` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x593198` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x593198` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x593198` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x593198` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x593198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x593198` | **CAST** | `(unique, 0x1000080e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 340 | `0x5931a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 341 | `0x5931a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 342 | `0x5931a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 343 | `0x5931a4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000081e, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x5931a4` | **CAST** | `(unique, 0x1000081e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 345 | `0x5931a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 346 | `0x5931a8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000822, 16)` | P-code operation |
| 347 | `0x5931a8` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5931a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5931a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5931a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5931a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5931a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5931a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5931a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5931a8` | **CAST** | `(unique, 0x10000822, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 356 | `0x5931b0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 357 | `0x5931b0` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5168, 8)` | Direct copy/assignment of a value |
| 358 | `0x5931b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 359 | `0x5931b4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000832, 16)` | P-code operation |
| 360 | `0x5931b4` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5931b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5931b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5931b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5931b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5931b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5931b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5931b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5931b4` | **CAST** | `(unique, 0x10000832, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 369 | `0x5931b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x5931b8` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5931b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5931c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x5931c0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5931c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000493, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5931c4` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5931c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5931c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5931cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 379 | `0x5931d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5931d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5931d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000778, 8), (unique, 0x10000780, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5931d4` | **COPY** | `(unique, 0x10000778, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 383 | `0x5931d4` | **COPY** | `(unique, 0x10000780, 8)` | `(unique, 0x10000842, 8)` | Direct copy/assignment of a value |
| 384 | `0x5931d4` | **CAST** | `(unique, 0x10000842, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 385 | `0x5931d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 386 | `0x5931dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x5931dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000768, 8), (unique, 0x10000770, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5931dc` | **COPY** | `(unique, 0x10000768, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 389 | `0x5931dc` | **COPY** | `(unique, 0x10000770, 8)` | `(unique, 0x1000084a, 8)` | Direct copy/assignment of a value |
| 390 | `0x5931dc` | **CAST** | `(unique, 0x1000084a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 391 | `0x5931e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a8, 8)` | Load value from memory address |
| 392 | `0x5931e0` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5931e0` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5931e0` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5931e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 396 | `0x5931e4` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5931e4` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5931e4` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100006b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5931e8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000852, 8)` | Load value from memory address |
| 400 | `0x5931e8` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5931e8` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5931e8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5931e8` | **CAST** | `(unique, 0x10000852, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 404 | `0x5931ec` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5931ec` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5931ec` | **PTRSUB** | `(unique, 0x10000720, 8)` | `(unique, 0x10000718, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5931ec` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5931ec` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5931ec` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5931ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000720, 8)` | Load value from memory address |
| 411 | `0x5931ec` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 412 | `0x5931f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 413 | `0x5931fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x1000085a, 4)` | Floating-point subtraction |
| 414 | `0x5931fc` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (unique, 0x10000866, 4)` | Floating-point subtraction |
| 415 | `0x5931fc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x5931fc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000740, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 417 | `0x5931fc` | **INT_RIGHT** | `(unique, 0x10000740, 8)` | `(unique, 0x1000085e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 418 | `0x5931fc` | **CAST** | `(unique, 0x1000085a, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 419 | `0x5931fc` | **CAST** | `(unique, 0x1000085e, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 420 | `0x5931fc` | **CAST** | `(unique, 0x10000866, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 421 | `0x593204` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 422 | `0x593204` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 423 | `0x593208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 424 | `0x593208` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 425 | `0x593210` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 426 | `0x593214` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 427 | `0x593218` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 428 | `0x59321c` | **CBRANCH** | `` | `(ram, 0x593248, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 429 | `0x59322c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42400000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 430 | `0x593230` | **CBRANCH** | `` | `(ram, 0x593268, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 431 | `0x593238` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 432 | `0x593244` | **BRANCH** | `` | `(ram, 0x5932a4, 1)` | Unconditional jump to target address |
| 433 | `0x593248` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 434 | `0x593248` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5168, 8)` | Direct copy/assignment of a value |
| 435 | `0x593248` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 436 | `0x59324c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 437 | `0x59324c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000086a, 16)` | P-code operation |
| 438 | `0x59324c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x59324c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x59324c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x59324c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x59324c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x59324c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x59324c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x59324c` | **CAST** | `(unique, 0x1000086a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 446 | `0x593258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 447 | `0x593258` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 448 | `0x593264` | **BRANCH** | `` | `(ram, 0x5932a4, 1)` | Unconditional jump to target address |
| 449 | `0x593278` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 450 | `0x59327c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 451 | `0x59327c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000087a, 4)` | Zero-extend integer to a larger bit-width |
| 452 | `0x59327c` | **CAST** | `(unique, 0x1000087a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 453 | `0x593280` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 454 | `0x593280` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000087e, 16)` | P-code operation |
| 455 | `0x593280` | **INDIRECT** | `(register, 0x5168, 8)` | `(register, 0x5168, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x593280` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x593280` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x593280` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x593280` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x593280` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x593280` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x593280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x593280` | **CAST** | `(unique, 0x1000087e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 464 | `0x593288` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 465 | `0x593288` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5168, 8)` | Direct copy/assignment of a value |
| 466 | `0x593288` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 467 | `0x59328c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 468 | `0x59328c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000088e, 16)` | P-code operation |
| 469 | `0x59328c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x59328c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x59328c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x59328c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x59328c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x59328c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x59328c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x59328c` | **CAST** | `(unique, 0x1000088e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 477 | `0x593294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 478 | `0x593298` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 479 | `0x593298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 480 | `0x5932a0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 481 | `0x5932a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 482 | `0x5932a4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5932a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5932a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5932a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5932a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5932a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5932a4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5932a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5932a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5932ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 492 | `0x5932ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 493 | `0x5932b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x51a0, 4)` | Floating-point addition |
| 494 | `0x5932b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 495 | `0x5932b4` | **CBRANCH** | `` | `(ram, 0x5932c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 496 | `0x5932bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2)` | Store value to memory address |
| 497 | `0x5932bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5932bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5932bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5932c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x5932c0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5932c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x5932c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5932cc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point addition |
| 505 | `0x5932d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x5932d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5932d4` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 508 | `0x5932d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 509 | `0x5932dc` | **CBRANCH** | `` | `(ram, 0x5932f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 510 | `0x5932e4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 511 | `0x5932f0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 512 | `0x5932f4` | **BRANCH** | `` | `(ram, 0x59336c, 1)` | Unconditional jump to target address |
| 513 | `0x593300` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| 514 | `0x593304` | **CBRANCH** | `` | `(ram, 0x593320, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 515 | `0x59330c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 516 | `0x593318` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 517 | `0x59331c` | **BRANCH** | `` | `(ram, 0x59336c, 1)` | Unconditional jump to target address |
| 518 | `0x59332c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43e60000, 4)` | Floating-point less-than |
| 519 | `0x593330` | **CBRANCH** | `` | `(ram, 0x593348, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 520 | `0x593338` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 521 | `0x593340` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 522 | `0x593344` | **BRANCH** | `` | `(ram, 0x59336c, 1)` | Unconditional jump to target address |
| 523 | `0x593354` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 524 | `0x593358` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| 525 | `0x59335c` | **CBRANCH** | `` | `(ram, 0x59344c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 526 | `0x593364` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 527 | `0x593368` | **COPY** | `(register, 0x5180, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 528 | `0x59336c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x59336c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x593374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x593374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x593380` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 533 | `0x593380` | **CBRANCH** | `` | `(ram, 0x59342c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 534 | `0x593384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 535 | `0x593384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x593390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 537 | `0x593390` | **CBRANCH** | `` | `(ram, 0x5933cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 538 | `0x59339c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 539 | `0x59339c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x59339c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x59339c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5933a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f59999a, 4)` | Direct function call |
| 543 | `0x5933a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5933a0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5933a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5933a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5933a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5933a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5933a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5933b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5933b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5bc, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5933bc` | **INT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 553 | `0x5933c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5933c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5933c8` | **BRANCH** | `` | `(ram, 0x593404, 1)` | Unconditional jump to target address |
| 556 | `0x5933d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 557 | `0x5933d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5933d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5933d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5933dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f733333, 4)` | Direct function call |
| 561 | `0x5933dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5933dc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5933dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5933dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5933dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5933dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5933dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5933f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5cc, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x5933f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c4, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5933fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5d0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x593400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x593404` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 573 | `0x593404` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x593404` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x593404` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x593404` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x593404` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x593404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x593404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x593404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x593404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x593404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x593404` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x593404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x593404` | **COPY** | `(unique, 0x1000074c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 586 | `0x593404` | **COPY** | `(unique, 0x10000758, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 587 | `0x593404` | **COPY** | `(unique, 0x100007c8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 588 | `0x593408` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000758, 8), (unique, 0x10000760, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x593408` | **MULTIEQUAL** | `(unique, 0x10000240, 8)` | `(unique, 0x100007c8, 8), (unique, 0x100007d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x593408` | **COPY** | `(unique, 0x10000760, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 591 | `0x593408` | **COPY** | `(unique, 0x100007d0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 592 | `0x59340c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 593 | `0x593410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 594 | `0x593418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 595 | `0x593418` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x593418` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x593418` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x593418` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x593418` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x593418` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x593418` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x59341c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x1000074c, 4)` | Integer addition |
| 603 | `0x593428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 604 | `0x593428` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x593428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x593428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x59342c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 608 | `0x59342c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x59342c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x59342c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x59342c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x59342c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x59342c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x59342c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x59342c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x593430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x593430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x593438` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer addition |
| 619 | `0x593440` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 620 | `0x593440` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 621 | `0x593440` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 622 | `0x593440` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100007c4, 2), (unique, 0x100007c6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x593440` | **COPY** | `(unique, 0x100007c4, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 624 | `0x593440` | **COPY** | `(unique, 0x100007c6, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 625 | `0x593444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 626 | `0x593444` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x593444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x593444` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x593448` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 630 | `0x593448` | **CBRANCH** | `` | `(ram, 0x593450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 631 | `0x59344c` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 632 | `0x59344c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x59344c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x59344c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x59344c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x59344c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x59344c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x59344c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x59344c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x593450` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x593450` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x593450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x593450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x593450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x593450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x593450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x593450` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x593450` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x59345c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 650 | `0x59345c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x593460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 652 | `0x593460` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 653 | `0x593468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 654 | `0x593468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 655 | `0x59346c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 656 | `0x593470` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000230, 4), (register, 0x5000, 4)` | Floating-point addition |
| 657 | `0x593474` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 658 | `0x593478` | **CBRANCH** | `` | `(ram, 0x593484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 659 | `0x593478` | **COPY** | `(unique, 0x100007a8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 660 | `0x593480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 661 | `0x593480` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x593480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x593480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x593480` | **COPY** | `(unique, 0x100007ac, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 665 | `0x593484` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100007a8, 4), (unique, 0x100007ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x593484` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x593484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x59348c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 669 | `0x593490` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 670 | `0x593490` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 671 | `0x593498` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 672 | `0x593498` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 673 | `0x59349c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 674 | `0x59349c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 675 | `0x5934a0` | **CBRANCH** | `` | `(ram, 0x5934b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 676 | `0x5934ac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 677 | `0x5934b0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 678 | `0x5934b0` | **CBRANCH** | `` | `(ram, 0x5934b4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 679 | `0x5934b0` | **COPY** | `(unique, 0x100007b4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 680 | `0x5934b0` | **COPY** | `(unique, 0x100007b8, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 681 | `0x5934c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 682 | `0x5934c4` | **CALLOTHER** | `(unique, 0x1000089e, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 683 | `0x5934c4` | **COPY** | `(unique, 0x100007b0, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 684 | `0x5934c4` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000089e, 4)` | Type cast without changing bit representation |
| 685 | `0x5934c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point addition |
| 686 | `0x5934c8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100007b0, 4), (unique, 0x100007b4, 4), (unique, 0x100007b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5934e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 688 | `0x5934e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5934e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5934e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5934e4` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 692 | `0x5934e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5934e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5934e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5934e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5934e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5934e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5934e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5934e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 700 | `0x593500` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 701 | `0x593500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x593500` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x593500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x593500` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x593500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x593500` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x593500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x593508` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point addition |
| 709 | `0x593520` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 710 | `0x593520` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x593520` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x593520` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x593520` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x593520` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x593520` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x593520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x593524` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5180, 4)` | Floating-point addition |
| 718 | `0x59353c` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (const, 0...` | Direct function call |
| 719 | `0x59353c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x59353c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x59353c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x59353c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x59353c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x59353c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x59353c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x593540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x593540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x593540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x593540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x593540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x593540` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x593540` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x593540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x593544` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 735 | `0x593544` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x593544` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x593544` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x593544` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x593544` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x593544` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x593544` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x593570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 743 | `0x593570` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 744 | `0x593570` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_f0 | (register, 0x5000, 4) | ? | — | 632 | 5905 | 5273 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5901 | 5901 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5901 | 5922 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5902 | 5930 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5919 | 5930 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5919 | 5920 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5920 | 5929 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5929 | 5930 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5922 | 5930 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 798 | 5906 | 5108 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5906 | 5907 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5907 | 5908 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5908 | 5927 | 19 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5909 | 5927 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5910 | 5911 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5911 | 5927 | 16 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5912 | 5927 | 15 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5913 | 5924 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5912 | 5924 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5914 | 5924 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5914 | 5923 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5923 | 5926 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5925 | 5926 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5915 | 5926 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5915 | 5916 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5916 | 5917 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5917 | 5918 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5918 | 5922 | 4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5921 | 5922 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5921 | 5921 | 0 |
| extraout_var | (register, 0x5004, 12) | ? | — | 2884 | 6927 | 4043 |
| uVar29 | (register, 0x5008, 8) | ? | — | 2884 | 4879 | 1995 |
| uVar29 | (register, 0x5168, 8) | ? | — | 4885 | 6941 | 2056 |
| uVar29 | (register, 0x5168, 8) | ? | — | 4883 | 6939 | 2056 |
| uVar29 | (register, 0x5168, 8) | ? | — | 4882 | 6928 | 2046 |
| uVar29 | (register, 0x5168, 8) | ? | — | 4881 | 4882 | 1 |
| uVar29 | (register, 0x5168, 8) | ? | — | 4880 | 4881 | 1 |
| uVar29 | (register, 0x5168, 8) | ? | — | 4879 | 4880 | 1 |
| auVar27 | (register, 0x5000, 16) | ? | — | 2993 | 6989 | 3996 |
| auVar28 | (register, 0x5000, 16) | ? | — | 2995 | 6992 | 3997 |
| fVar32 | (unique, 0x100007b0, 4) | ? | — | 5743 | 6959 | 1216 |
| fVar32 | (unique, 0x100007b4, 4) | ? | — | 5743 | 6960 | 1217 |
| fVar32 | (unique, 0x100007b8, 4) | ? | — | 5743 | 6961 | 1218 |
| fVar32 | (register, 0x5020, 4) | ? | — | 1323 | 6960 | 5637 |
| fVar32 | (register, 0x5044, 4) | ? | — | 940 | 951 | 11 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1412 | 5743 | 4331 |
| fVar32 | (register, 0x5100, 4) | ? | — | 6959 | 6993 | 34 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1323 | 5622 | 4299 |
| fVar32 | (register, 0x5100, 4) | ? | — | 5621 | 5622 | 1 |
| fVar32 | (register, 0x5100, 4) | ? | — | 5620 | 5622 | 2 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1093 | 5620 | 4527 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1552 | 5620 | 4068 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1598 | 5620 | 4022 |
| fVar32 | (register, 0x5100, 4) | ? | — | 1649 | 5620 | 3971 |
| fVar32 | (register, 0x5100, 4) | ? | — | 4516 | 5621 | 1105 |
| uVar33 | (register, 0x5060, 8) | ? | — | 922 | 6987 | 6065 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1717 | 1728 | 11 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1684 | 1701 | 17 |
| fVar30 | (register, 0x5020, 4) | ? | — | 932 | 955 | 23 |
| fVar30 | (register, 0x5020, 4) | ? | — | 967 | 5580 | 4613 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 1450 | 4346 | 2896 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 1014 | 4346 | 3332 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 1708 | 4346 | 2638 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 1729 | 4346 | 2617 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1692 | 1696 | 4 |
| fVar31 | (register, 0x5000, 4) | ? | — | 1067 | 5672 | 4605 |
| fVar31 | (register, 0x5040, 4) | ? | — | 939 | 950 | 11 |
| fVar31 | (register, 0x5180, 4) | ? | — | 1398 | 5646 | 4248 |
| fVar31 | (register, 0x5180, 4) | ? | — | 5645 | 5646 | 1 |
| fVar31 | (register, 0x5180, 4) | ? | — | 4989 | 5645 | 656 |
| fVar31 | (register, 0x5180, 4) | ? | — | 5645 | 5650 | 5 |
| fVar31 | (register, 0x5180, 4) | ? | — | 5645 | 5649 | 4 |
| fVar31 | (register, 0x5180, 4) | ? | — | 5645 | 5648 | 3 |
| fVar31 | (register, 0x5180, 4) | ? | — | 4986 | 5646 | 660 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 776 | 800 | 24 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 762 | 829 | 67 |
| uVar34 | (register, 0x5080, 4) | ? | — | 6936 | 6986 | 50 |
| uVar35 | (register, 0x5084, 4) | ? | — | 6937 | 6988 | 51 |
| fVar40 | (register, 0x51c0, 4) | ? | — | 815 | 1039 | 224 |
| fVar41 | (register, 0x51e0, 4) | ? | — | 756 | 1037 | 281 |
| fVar38 | (register, 0x5000, 4) | ? | — | 846 | 1359 | 513 |
| fVar38 | (register, 0x5120, 4) | ? | — | 821 | 838 | 17 |
| fVar39 | (register, 0x5140, 4) | ? | — | 788 | 1061 | 273 |
| pIVar13 | (unique, 0x23700, 8) | ? | — | 1165 | 2656 | 1491 |
| pIVar13 | (unique, 0x23700, 8) | ? | — | 1497 | 2656 | 1159 |
| pIVar13 | (register, 0x4040, 8) | ? | — | 2656 | 6967 | 4311 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 546 | 6820 | 6274 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 707 | 6839 | 6132 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 859 | 6847 | 5988 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 83 | 6806 | 6723 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 528 | 6818 | 6290 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 855 | 6844 | 5989 |
| pIVar17 | (unique, 0x23700, 8) | ? | — | 1186 | 2742 | 1556 |
| pIVar17 | (unique, 0x23700, 8) | ? | — | 1518 | 2742 | 1224 |
| pIVar17 | (register, 0x4050, 8) | ? | — | 2742 | 6948 | 4206 |
| iVar18 | (register, 0x4058, 4) | ? | — | 401 | 6946 | 6545 |
| pIVar15 | (unique, 0x23700, 8) | ? | — | 1172 | 2698 | 1526 |
| pIVar15 | (unique, 0x23700, 8) | ? | — | 1504 | 2698 | 1194 |
| pIVar15 | (unique, 0x10000240, 8) | ? | — | 1209 | 5810 | 4601 |
| pIVar15 | (unique, 0x100007c8, 8) | ? | — | 5810 | 6966 | 1156 |
| pIVar15 | (unique, 0x100007d0, 8) | ? | — | 5810 | 6967 | 1157 |
| pIVar15 | (register, 0x4048, 8) | ? | — | 2698 | 6966 | 4268 |
| iVar16 | (unique, 0x3b200, 4) | ? | — | 427 | 2044 | 1617 |
| iVar16 | (unique, 0x10000750, 4) | ? | — | 2044 | 6945 | 4901 |
| iVar16 | (unique, 0x10000754, 4) | ? | — | 2044 | 6946 | 4902 |
| iVar16 | (register, 0x4050, 4) | ? | — | 385 | 6945 | 6560 |
| IVar21 | (unique, 0x4a500, 2) | ? | — | 130 | 5406 | 5276 |
| IVar21 | (unique, 0x100007d8, 2) | ? | — | 6625 | 6968 | 343 |
| IVar21 | (unique, 0x100007da, 2) | ? | — | 6625 | 6969 | 344 |
| IVar21 | (unique, 0x100007dc, 2) | ? | — | 6625 | 6970 | 345 |
| IVar21 | (register, 0x4040, 2) | ? | — | 239 | 6625 | 6386 |
| IVar21 | (register, 0x40b8, 2) | ? | — | 167 | 5406 | 5239 |
| IVar21 | (register, 0x40b8, 2) | ? | — | 5406 | 5409 | 3 |
| fVar22 | (unique, 0x100007a8, 4) | ? | — | 5708 | 6957 | 1249 |
| fVar22 | (unique, 0x100007ac, 4) | ? | — | 5708 | 6958 | 1250 |
| fVar22 | (register, 0x5000, 4) | ? | — | 210 | 6971 | 6761 |
| fVar22 | (register, 0x5000, 4) | ? | — | 473 | 5469 | 4996 |
| fVar22 | (register, 0x5000, 4) | ? | — | 471 | 5469 | 4998 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1750 | 5469 | 3719 |
| fVar22 | (register, 0x5000, 4) | ? | — | 470 | 6637 | 6167 |
| fVar22 | (register, 0x5000, 4) | ? | — | 463 | 6974 | 6511 |
| fVar22 | (register, 0x5000, 4) | ? | — | 6637 | 6638 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 504 | 5793 | 5289 |
| fVar22 | (register, 0x5000, 4) | ? | — | 486 | 6975 | 6489 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5792 | 5793 | 1 |
| fVar22 | (register, 0x5000, 4) | ? | — | 770 | 805 | 35 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1380 | 5728 | 4348 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 735 | 6963 | 6228 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 660 | 5513 | 4853 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 5513 | 5514 | 1 |
| pIVar19 | (unique, 0x23700, 8) | ? | — | 1193 | 2782 | 1589 |
| pIVar19 | (unique, 0x23700, 8) | ? | — | 1525 | 2782 | 1257 |
| pIVar19 | (unique, 0x3b500, 8) | ? | — | 1212 | 2045 | 833 |
| pIVar19 | (unique, 0x10000758, 8) | ? | — | 2045 | 6947 | 4902 |
| pIVar19 | (unique, 0x10000760, 8) | ? | — | 2045 | 6948 | 4903 |
| pIVar19 | (register, 0x4058, 8) | ? | — | 2782 | 6947 | 4165 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 247 | 2796 | 2549 |
| lVar20 | (register, 0x40b0, 8) | ? | — | 156 | 6874 | 6718 |
| lVar20 | (register, 0x40b0, 8) | ? | — | 109 | 2796 | 2687 |
| lVar20 | (register, 0x40b0, 8) | ? | — | 240 | 2796 | 2556 |
| fVar24 | (register, 0x5000, 4) | ? | — | 853 | 1369 | 516 |
| auVar26 | (register, 0x5000, 16) | ? | — | 2991 | 6982 | 3991 |
| auVar25 | (register, 0x5000, 16) | ? | — | 2882 | 2915 | 33 |
| fVar23 | (register, 0x5000, 4) | ? | — | 835 | 1367 | 532 |
| this | (register, 0x4000, 8) | ? | — | 1414 | 6925 | 5511 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2053 | 6888 | 4835 |
| pCVar2 | (unique, 0x10000788, 8) | ? | — | 2053 | 6953 | 4900 |
| pCVar2 | (unique, 0x10000790, 8) | ? | — | 2053 | 6954 | 4901 |
| vp | (register, 0x4008, 8) | ? | — | 6782 | 6854 | 72 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2054 | 6825 | 4771 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2052 | 6849 | 4797 |
| pCVar3 | (unique, 0x10000778, 8) | ? | — | 2052 | 6951 | 4899 |
| pCVar3 | (unique, 0x10000780, 8) | ? | — | 2052 | 6952 | 4900 |
| pCVar3 | (unique, 0x10000798, 8) | ? | — | 2054 | 6955 | 4901 |
| pCVar3 | (unique, 0x100007a0, 8) | ? | — | 2054 | 6956 | 4902 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 53 | 5991 | 5938 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5991 | 6012 | 21 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5992 | 6020 | 28 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6009 | 6020 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6009 | 6010 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6010 | 6019 | 9 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6019 | 6020 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6012 | 6020 | 8 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5993 | 5994 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5994 | 5995 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5995 | 5996 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5996 | 5997 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5997 | 5998 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5998 | 6017 | 19 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 5999 | 6017 | 18 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6000 | 6001 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6001 | 6017 | 16 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6002 | 6017 | 15 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6003 | 6014 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6002 | 6014 | 12 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6004 | 6014 | 10 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6004 | 6013 | 9 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6013 | 6016 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6015 | 6016 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6005 | 6016 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6005 | 6006 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6006 | 6007 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6007 | 6008 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6008 | 6012 | 4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6011 | 6012 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | ? | — | 6011 | 6011 | 0 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 145 | 6875 | 6730 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 85 | 424 | 339 |
| fVar7 | (unique, 0x10000230, 4) | ? | — | 1318 | 5781 | 4463 |
| fVar7 | (unique, 0x100007bc, 4) | ? | — | 5781 | 6962 | 1181 |
| fVar7 | (unique, 0x100007c0, 4) | ? | — | 5781 | 6963 | 1182 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 6877 | 6953 | 76 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 2051 | 6932 | 4881 |
| pCVar4 | (unique, 0x10000768, 8) | ? | — | 2051 | 6949 | 4898 |
| pCVar4 | (unique, 0x10000770, 8) | ? | — | 2051 | 6950 | 4899 |
| sVar5 | (unique, 0x3b200, 2) | ? | — | 1268 | 5797 | 4529 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 164 | 192 | 28 |
| sVar5 | (unique, 0x100007c4, 2) | ? | — | 5797 | 6964 | 1167 |
| sVar5 | (unique, 0x100007c6, 2) | ? | — | 5797 | 6965 | 1168 |
| IVar10 | (register, 0x4000, 4) | ? | — | 1218 | 1222 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 126 | 6794 | 6668 |
| uVar8 | (unique, 0x10000748, 4) | ? | — | 188 | 6943 | 6755 |
| uVar8 | (unique, 0x1000074c, 4) | ? | — | 1222 | 6944 | 5722 |
| BVar9 | (register, 0x4000, 1) | ? | — | 64 | 67 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 77 | 80 | 3 |
| BVar9 | (register, 0x4000, 1) | ? | — | 1178 | 5794 | 4616 |
| BVar9 | (register, 0x4000, 1) | ? | — | 1157 | 5794 | 4637 |
| BVar9 | (register, 0x4000, 1) | ? | — | 1489 | 5794 | 4305 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592f74 | INDIRECT@0x592f90, MULTIEQUAL@0x592ffc, MULTIEQUAL@0x592fa8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592fa8 | MULTIEQUAL@0x592f74 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x592ffc | MULTIEQUAL@0x592f74, MULTIEQUAL@0x593540 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x5932a4 | INDIRECT@0x5933dc, INDIRECT@0x5933a0, MULTIEQUAL@0x59342c, MULTIEQUAL@0x59344c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x593404 | INDIRECT@0x593418 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x59342c | MULTIEQUAL@0x59344c, MULTIEQUAL@0x593450 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x59344c | MULTIEQUAL@0x593450 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x593450 | INDIRECT@0x5934e4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x593540 | INDIRECT@0x593544 |
| fVar32 | (register, 0x5100, 4) | 0x5934c8 | STORE@0x5934e0, CALL@0x5934e4, CALL@0x593500 |
| fVar32 | (register, 0x5100, 4) | 0x593450 | FLOAT_MULT@0x593474 |
| fVar32 | (register, 0x5100, 4) | 0x59344c | MULTIEQUAL@0x593450 |
| fVar32 | (register, 0x5100, 4) | 0x59336c | MULTIEQUAL@0x59344c, MULTIEQUAL@0x593450 |
| fVar30 | (register, 0x50c0, 4) | 0x5932a4 | FLOAT_ADD@0x593524 |
| fVar31 | (register, 0x5180, 4) | 0x593450 | FLOAT_ADD@0x5934c8, FLOAT_ADD@0x5934e8, FLOAT_ADD@0x593508, FLOAT_ADD@0x593524 |
| fVar31 | (register, 0x5180, 4) | 0x59336c | MULTIEQUAL@0x593450 |
| pIVar13 | (register, 0x4040, 8) | 0x593404 | COPY@0x593408 |
| pIVar17 | (register, 0x4050, 8) | 0x593404 | COPY@0x593408 |
| pIVar15 | (unique, 0x10000240, 8) | 0x593408 | LOAD@0x59340c |
| pIVar15 | (register, 0x4048, 8) | 0x593404 | COPY@0x593404 |
| iVar16 | (unique, 0x3b200, 4) | 0x593040 | INT2FLOAT@0x59304c |
| IVar21 | (register, 0x4040, 2) | 0x592f6c | STORE@0x592f6c |
| IVar21 | (register, 0x40b8, 2) | 0x592fa8 | INT_SEXT@0x592fac |
| fVar22 | (register, 0x5000, 4) | 0x593088 | CALLOTHER@0x593088 |
| fVar22 | (register, 0x5000, 4) | 0x593070 | FLOAT_MULT@0x593070 |
| fVar22 | (register, 0x5000, 4) | 0x593098 | CALL@0x5930a0 |
| fVar22 | (register, 0x5040, 4) | 0x593484 | FLOAT_LESSEQUAL@0x59348c, FLOAT_ADD@0x5934c0, FLOAT_ADD@0x5934ac |
| fVar22 | (register, 0x50a0, 4) | 0x59314c | FLOAT_ADD@0x593150, COPY@0x593154 |
| pIVar19 | (unique, 0x3b500, 8) | 0x593408 | LOAD@0x593410 |
| pIVar19 | (register, 0x4058, 8) | 0x593404 | COPY@0x593404 |
| lVar20 | (register, 0x40b0, 8) | 0x592f74 | PTRADD@0x592f78, PTRADD@0x592f8c, INT_NOTEQUAL@0x592fa0, INT_EQUAL@0x592ff4, INT_ADD@0x... |
| pCVar2 | (unique, 0x3b500, 8) | 0x5930e8 | PTRSUB@0x5930f4, PTRSUB@0x5930f4, PTRSUB@0x5930f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5930dc | PTRSUB@0x5930ec, PTRSUB@0x5930ec, PTRSUB@0x5930f0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5931d4 | PTRSUB@0x5931e0, PTRSUB@0x5931e8 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592f74 | INDIRECT@0x592f90, MULTIEQUAL@0x592ffc, MULTIEQUAL@0x592fa8 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592fa8 | MULTIEQUAL@0x592f74 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x592ffc | MULTIEQUAL@0x592f74, MULTIEQUAL@0x593540 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x5932a4 | INDIRECT@0x5933dc, INDIRECT@0x5933a0, MULTIEQUAL@0x59342c, MULTIEQUAL@0x59344c |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x593404 | INDIRECT@0x593418 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x59342c | MULTIEQUAL@0x59344c, MULTIEQUAL@0x593450 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x59344c | MULTIEQUAL@0x593450 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x593450 | INDIRECT@0x5934e4 |
| CStack_e0 | (stack, 0xffffffffffffff60, 8) | 0x593540 | INDIRECT@0x593544 |
| fVar7 | (unique, 0x10000230, 4) | 0x593158 | FLOAT_ADD@0x593470 |
| pCVar4 | (unique, 0x3b500, 8) | 0x5931dc | PTRSUB@0x5931e4, PTRSUB@0x5931ec, PTRSUB@0x5931ec |
| sVar5 | (unique, 0x3b200, 2) | 0x593440 | STORE@0x593444 |
| BVar9 | (register, 0x4000, 1) | 0x593404 | INT_EQUAL@0x5933bc |

### SSA Def-Use Graph

Nodes: 208 | Edges: 538

## Decompiler AST

Nodes: 1560 | Edges: 1559

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x592ec4 | — |
| block_1 | BlockNode | B1 | 0x592f1c | — |
| block_2 | BlockNode | B2 | 0x592f38 | — |
| block_3 | BlockNode | B3 | 0x592f44 | — |
| block_4 | BlockNode | B4 | 0x592f4c | — |
| block_5 | BlockNode | B5 | 0x592f74 | — |
| block_6 | BlockNode | B6 | 0x592f80 | — |
| block_7 | BlockNode | B7 | 0x592ff0 | — |
| block_8 | BlockNode | B8 | 0x592ffc | — |
| block_9 | BlockNode | B9 | 0x592fa8 | — |
| block_10 | BlockNode | B10 | 0x59300c | — |
| block_11 | BlockNode | B11 | 0x592fc8 | — |
| block_12 | BlockNode | B12 | 0x592fe8 | — |
| block_13 | BlockNode | B13 | 0x592f6c | — |
| block_14 | BlockNode | B14 | 0x593014 | — |
| block_15 | BlockNode | B15 | 0x593040 | — |
| block_16 | BlockNode | B16 | 0x593040 | — |
| block_17 | BlockNode | B17 | 0x593078 | — |
| block_18 | BlockNode | B18 | 0x59304c | — |
| block_19 | BlockNode | B19 | 0x59306c | — |
| block_20 | BlockNode | B20 | 0x593070 | — |
| block_21 | BlockNode | B21 | 0x593088 | — |
| block_22 | BlockNode | B22 | 0x593094 | — |
| block_23 | BlockNode | B23 | 0x593098 | — |
| block_24 | BlockNode | B24 | 0x5930dc | — |
| block_25 | BlockNode | B25 | 0x5930dc | — |
| block_26 | BlockNode | B26 | 0x5930e8 | — |
| block_27 | BlockNode | B27 | 0x5930e8 | — |
| block_28 | BlockNode | B28 | 0x593148 | — |
| block_29 | BlockNode | B29 | 0x59314c | — |
| block_30 | BlockNode | B30 | 0x593154 | — |
| block_31 | BlockNode | B31 | 0x593158 | — |
| block_32 | BlockNode | B32 | 0x5931d4 | — |
| block_33 | BlockNode | B33 | 0x5931d4 | — |
| block_34 | BlockNode | B34 | 0x5931dc | — |
| block_35 | BlockNode | B35 | 0x5931dc | — |
| block_36 | BlockNode | B36 | 0x593248 | — |
| block_37 | BlockNode | B37 | 0x593220 | — |
| block_38 | BlockNode | B38 | 0x593268 | — |
| block_39 | BlockNode | B39 | 0x593234 | — |
| block_40 | BlockNode | B40 | 0x5932a4 | — |
| block_41 | BlockNode | B41 | 0x5932b8 | — |
| block_42 | BlockNode | B42 | 0x5932c0 | — |
| block_43 | BlockNode | B43 | 0x5932f8 | — |
| block_44 | BlockNode | B44 | 0x593308 | — |
| block_45 | BlockNode | B45 | 0x593320 | — |
| block_46 | BlockNode | B46 | 0x593334 | — |
| block_47 | BlockNode | B47 | 0x593348 | — |
| block_48 | BlockNode | B48 | 0x593360 | — |
| block_49 | BlockNode | B49 | 0x5932e0 | — |
| block_50 | BlockNode | B50 | 0x59336c | — |
| block_51 | BlockNode | B51 | 0x593384 | — |
| block_52 | BlockNode | B52 | 0x5933cc | — |
| block_53 | BlockNode | B53 | 0x593394 | — |
| block_54 | BlockNode | B54 | 0x593404 | — |
| block_55 | BlockNode | B55 | 0x593404 | — |
| block_56 | BlockNode | B56 | 0x593408 | — |
| block_57 | BlockNode | B57 | 0x59342c | — |
| block_58 | BlockNode | B58 | 0x593440 | — |
| block_59 | BlockNode | B59 | 0x593440 | — |
| block_60 | BlockNode | B60 | 0x59344c | — |
| block_61 | BlockNode | B61 | 0x593450 | — |
| block_62 | BlockNode | B62 | 0x59347c | — |
| block_63 | BlockNode | B63 | 0x593484 | — |
| block_64 | BlockNode | B64 | 0x5934b8 | — |
| block_65 | BlockNode | B65 | 0x5934a4 | — |
| block_66 | BlockNode | B66 | 0x5934b0 | — |
| block_67 | BlockNode | B67 | 0x5934c8 | — |
| block_68 | BlockNode | B68 | 0x593540 | — |
| stmt_0 | StmtNode | assignment | 0x592ef4 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x592ef8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x592f10 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000283, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x592f10 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x40, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x592f10 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x592f10 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x592f10 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x40, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x592f10 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x592f10 | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x592f10 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x592f10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000283, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x592f18 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x592f18 | 12 |
| expr_25 | ExprNode | None (ram, 0x593540, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x592f20 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x592f20 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_30 | StmtNode | call | 0x592f2c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000028b, 8), (unique, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x592f2c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x592f2c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x592f2c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x592f2c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x592f2c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x592f2c | 21 |
| expr_43 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x592f2c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x592f2c | 23 |
| expr_47 | ExprNode | (unique, 0x1000028b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x592f34 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x592f34 | 25 |
| expr_51 | ExprNode | None (ram, 0x593540, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x592f38 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x592f38 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x592f3c | 28 |
| expr_57 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x592f3c | 29 |
| expr_59 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x592f3c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bb, 8), (const, 0xa0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x592f40 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x592f40 | 32 |
| expr_65 | ExprNode | None (ram, 0x593014, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x592f44 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x592f44 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x592f48 | 35 |
| expr_71 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x592f48 | 36 |
| expr_73 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x592f48 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x592f48 | 38 |
| expr_77 | ExprNode | None (ram, 0x593014, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x592f48 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x592f5c | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x592f68 | 41 |
| expr_83 | ExprNode | None (ram, 0x592f74, 1) | — | — |
| stmt_84 | StmtNode | store | 0x592f6c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x592f6c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 2) (unique, 0x100007d8, 2), (unique, 0x100007da, 2), (uniq... | — | — |
| stmt_88 | StmtNode | assignment | 0x592f6c | 44 |
| expr_89 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xef, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x592f6c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x592f6c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x592f70 | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x592f74 | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x592f74 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x592f74 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x592f74 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x592f74 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x592f74 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x592f74 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x592f74 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_112 | StmtNode | load | 0x592f78 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x592f78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x592f78 | 58 |
| expr_117 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x10000303, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x592f78 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056e, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x592f7c | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x592f7c | 61 |
| expr_123 | ExprNode | None (ram, 0x592ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x592f80 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x592f80 | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x592f8c | 64 |
| expr_129 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x592f8c | 65 |
| expr_131 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000323, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x592f8c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000057e, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | call | 0x592f90 | 67 |
| expr_135 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x592f90 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x592f90 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x8f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x592f90 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x8f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x592f90 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x8f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x592f90 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x592f90 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x592f90 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | load | 0x592f94 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | call | 0x592f98 | 76 |
| expr_153 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x592f98 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x93, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x592f98 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x93, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x592f98 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x592f98 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x93, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x592f98 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x93, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x592f98 | 82 |
| expr_165 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x93, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x592f98 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_168 | StmtNode | store | 0x592f9c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x592f9c | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x96, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x592f9c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x592fa0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x592fa4 | 88 |
| expr_177 | ExprNode | None (ram, 0x592ffc, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x592fa8 | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x592fa8 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x592fa8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x592fa8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x592fa8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x592fa8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x592fa8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x592fa8 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x592fa8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x592fa8 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x592fac | 99 |
| expr_199 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40b8, 2) | — | — |
| stmt_200 | StmtNode | store | 0x592fb4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x592fb4 | 101 |
| expr_203 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x592fb4 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x592fb4 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x592fb4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000748, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | store | 0x592fbc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0xffff, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x592fbc | 106 |
| expr_213 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xba, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x592fbc | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x592fbc | 108 |
| expr_217 | ExprNode | (unique, 0x10000700, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x592fbc | 109 |
| expr_219 | ExprNode | (unique, 0x10000708, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_220 | StmtNode | store | 0x592fbc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0xffff, 2) | — | — |
| stmt_222 | StmtNode | store | 0x592fc0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000748, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x592fc0 | 112 |
| expr_225 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x592fc0 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x592fc0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x592fc4 | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x592fc4 | 116 |
| expr_233 | ExprNode | None (ram, 0x59300c, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x592fc8 | 117 |
| expr_235 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x592fcc | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x592fd0 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x592fd4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x592fd8 | 121 |
| expr_243 | ExprNode | (unique, 0x100007de, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_244 | StmtNode | assignment | 0x592fd8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (unique, 0x100007de, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x592fdc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x592fe0 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x592fe0 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x592fe4 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x592fe8 | 127 |
| expr_255 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x592fe8 | 128 |
| expr_257 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x592fe8 | 129 |
| expr_259 | ExprNode | (unique, 0x100007da, 2) (unique, 0x3b200, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x592fe8 | 130 |
| expr_261 | ExprNode | (unique, 0x100007dc, 2) (register, 0x4040, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x592ff0 | 131 |
| expr_263 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x592ff4 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x592ff8 | 133 |
| expr_267 | ExprNode | None (ram, 0x592fa8, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x592ffc | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x592ffc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x592ffc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x592ffc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x592ffc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x592ffc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x592ffc | 140 |
| expr_281 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x592ffc | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x593000 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x593004 | 143 |
| expr_287 | ExprNode | None (ram, 0x592f74, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x59300c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x593010 | 145 |
| expr_291 | ExprNode | None (ram, 0x592f6c, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x593010 | 146 |
| expr_293 | ExprNode | (unique, 0x100007d8, 2) (register, 0x4040, 2) | — | — |
| stmt_294 | StmtNode | load | 0x593018 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x593018 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x608, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x593024 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x593028 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | store | 0x59302c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x59302c | 152 |
| expr_305 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x59302c | 153 |
| expr_307 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x185, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x59302c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x185, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x59302c | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_312 | StmtNode | load | 0x593030 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x593030 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x60c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x593034 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x593038 | 159 |
| expr_319 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x593040 | 160 |
| expr_321 | ExprNode | (unique, 0x4100, 1) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x593040 | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x593040 | 162 |
| expr_325 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000750, 4), (unique, 0x10000754, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x593040 | 163 |
| expr_327 | ExprNode | (unique, 0x10000750, 4) (register, 0x4050, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x593040 | 164 |
| expr_329 | ExprNode | (unique, 0x10000754, 4) (register, 0x4058, 4) | — | — |
| stmt_330 | StmtNode | store | 0x593044 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x593044 | 166 |
| expr_333 | ExprNode | (unique, 0x74a00, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x593044 | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x593044 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a5, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x593044 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x593048 | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x593048 | 171 |
| expr_343 | ExprNode | None (ram, 0x593078, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x59304c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (unique, 0x3b200, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x593058 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_348 | StmtNode | call | 0x593064 | 174 |
| expr_349 | ExprNode | (unique, 0x100007f2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_350 | StmtNode | assignment | 0x593064 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (unique, 0x100007f2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x59306c | 176 |
| expr_353 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x59306c | 177 |
| expr_355 | ExprNode | None (ram, 0x593070, 1), (unique, 0x177b00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x59306c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x593070 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x593070 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x593070 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x593074 | 182 |
| expr_365 | ExprNode | None (ram, 0x593088, 1) | — | — |
| stmt_366 | StmtNode | load | 0x593078 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x593078 | 184 |
| expr_369 | ExprNode | (unique, 0x10000373, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_370 | StmtNode | assignment | 0x593078 | 185 |
| expr_371 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x4a8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x593078 | 186 |
| expr_373 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100007e2, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x593078 | 187 |
| expr_375 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x1000037b, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x593078 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007ea, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x593084 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_380 | StmtNode | call | 0x593088 | 190 |
| expr_381 | ExprNode | (unique, 0x100007f6, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_382 | StmtNode | assignment | 0x593088 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x593088 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (unique, 0x100007f6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x593094 | 193 |
| expr_387 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x593094 | 194 |
| expr_389 | ExprNode | None (ram, 0x593098, 1), (unique, 0x177b00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x593094 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x593098 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | call | 0x5930a0 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3,... | — | — |
| stmt_396 | StmtNode | assignment | 0x5930a0 | 198 |
| expr_397 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x1f8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5930a0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5930a0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1f8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5930a0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5930a0 | 202 |
| expr_405 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5930a0 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5930a0 | 204 |
| expr_409 | ExprNode | (unique, 0x1000027b, 8) (const, 0x0, 8), (const, 0x9852c0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5930a0 | 205 |
| expr_411 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_412 | StmtNode | assignment | 0x5930ac | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5930b0 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5930b0 | 208 |
| expr_417 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_418 | StmtNode | call | 0x5930b8 | 209 |
| expr_419 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5930b8 | 210 |
| expr_421 | ExprNode | (register, 0x5168, 8) (register, 0x5008, 8), (const, 0x20e, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5930b8 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x20e, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5930b8 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x20e, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5930b8 | 213 |
| expr_427 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x20e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5930b8 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x592ef4 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x592ef8 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x592f10 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000283, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000283, 8), (const, 0x8a, 2), (con... | inferred |
| 3 | 0x592f10 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x40, 4) | inferred |
| 4 | 0x592f10 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x40, 4) | inferred |
| 5 | 0x592f10 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x40, 4) | inferred |
| 6 | 0x592f10 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x40, 4) | inferred |
| 7 | 0x592f10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x40, 4) | inferred |
| 8 | 0x592f10 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x40, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x40, 4) | inferred |
| 9 | 0x592f10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 10 | 0x592f10 | (unique, 0x10000283, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000283, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 11 | 0x592f18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 12 | 0x592f18 | if ((unique, 0x31500, 1)) goto (ram, 0x593540, 1) |  | (ram, 0x593540, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x592f20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x592f20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 15 | 0x592f2c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000028b, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000028b, 8), (unique, 0x4a500, 2), ... | inferred |
| 16 | 0x592f2c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4d, 4) | inferred |
| 17 | 0x592f2c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x4d, 4) | inferred |
| 18 | 0x592f2c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4d, 4) | inferred |
| 19 | 0x592f2c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x4d, 4) | inferred |
| 20 | 0x592f2c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x592f2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4d, 4) | inferred |
| 22 | 0x592f2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 23 | 0x592f2c | (unique, 0x1000028b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000028b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x592f34 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x592f34 | if ((unique, 0x31500, 1)) goto (ram, 0x593540, 1) |  | (ram, 0x593540, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x592f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x592f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 28 | 0x592f3c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x592f3c | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 30 | 0x592f3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bb, 8), (const, 0xa0, 8) | inferred |
| 31 | 0x592f40 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 32 | 0x592f40 | if ((unique, 0x30c00, 1)) goto (ram, 0x593014, 1) |  | (ram, 0x593014, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x592f44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x592f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 35 | 0x592f48 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x4, 4) | inferred |
| 36 | 0x592f48 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 37 | 0x592f48 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x592f48 | if ((unique, 0x30c00, 1)) goto (ram, 0x593014, 1) |  | (ram, 0x593014, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x592f48 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 40 | 0x592f5c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x592f68 | branch((ram, 0x592f74, 1)) |  | (ram, 0x592f74, 1) | inferred |
| 42 | 0x592f6c | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 43 | 0x592f6c | (register, 0x4040, 2) = phi((unique, 0x100007d8, 2), (unique, 0x100007da, 2), (unique, 0x100007dc, 2)) | (register, 0x4040, 2) | (unique, 0x100007d8, 2), (unique, 0x100007da, 2), (unique, 0x100007... | inferred |
| 44 | 0x592f6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xef, 4) | inferred |
| 45 | 0x592f6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 46 | 0x592f6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 47 | 0x592f70 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 48 | 0x592f74 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x592f74 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 50 | 0x592f74 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 51 | 0x592f74 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 52 | 0x592f74 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 53 | 0x592f74 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 54 | 0x592f74 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 55 | 0x592f74 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 56 | 0x592f78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x592f78 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 58 | 0x592f78 | (unique, 0x1000056e, 8) = ptradd((unique, 0x10000303, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000056e, 8) | (unique, 0x10000303, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 59 | 0x592f78 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056e, 8), (const, 0x8, 8) | inferred |
| 60 | 0x592f7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x592f7c | if ((unique, 0x31600, 1)) goto (ram, 0x592ff0, 1) |  | (ram, 0x592ff0, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x592f80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x592f80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 64 | 0x592f8c | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 65 | 0x592f8c | (unique, 0x1000057e, 8) = ptradd((unique, 0x10000323, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000323, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 66 | 0x592f8c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057e, 8), (const, 0x8, 8) | inferred |
| 67 | 0x592f90 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 68 | 0x592f90 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x8f, 4) | inferred |
| 69 | 0x592f90 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x8f, 4) | inferred |
| 70 | 0x592f90 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8f, 4) | inferred |
| 71 | 0x592f90 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x8f, 4) | inferred |
| 72 | 0x592f90 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8f, 4) | inferred |
| 73 | 0x592f90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 74 | 0x592f90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x592f94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x592f98 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x592f98 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x93, 4) | inferred |
| 78 | 0x592f98 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x93, 4) | inferred |
| 79 | 0x592f98 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x93, 4) | inferred |
| 80 | 0x592f98 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x93, 4) | inferred |
| 81 | 0x592f98 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x93, 4) | inferred |
| 82 | 0x592f98 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x93, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x93, 4) | inferred |
| 83 | 0x592f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 84 | 0x592f9c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 85 | 0x592f9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96, 4) | inferred |
| 86 | 0x592f9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 87 | 0x592fa0 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 88 | 0x592fa4 | if ((register, 0x108, 1)) goto (ram, 0x592ffc, 1) |  | (ram, 0x592ffc, 1), (register, 0x108, 1) | inferred |
| 89 | 0x592fa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x592fa8 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 91 | 0x592fa8 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 92 | 0x592fa8 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 93 | 0x592fa8 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 94 | 0x592fa8 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 95 | 0x592fa8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 96 | 0x592fa8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 97 | 0x592fa8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x592fa8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 99 | 0x592fac | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 100 | 0x592fb4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 101 | 0x592fb4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb5, 4) | inferred |
| 102 | 0x592fb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 103 | 0x592fb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 104 | 0x592fb4 | (unique, 0x10000748, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000748, 4) | (ram, 0xcdc558, 4) | inferred |
| 105 | 0x592fbc | *((unique, 0x10000700, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000700, 8), (const, 0xffff, 2) | exact |
| 106 | 0x592fbc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xba, 4) | inferred |
| 107 | 0x592fbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 108 | 0x592fbc | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 109 | 0x592fbc | (unique, 0x10000708, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000708, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 110 | 0x592fbc | *((unique, 0x10000708, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000708, 8), (const, 0xffff, 2) | exact |
| 111 | 0x592fc0 | *((unique, 0xc000, 8)) = (unique, 0x10000748, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000748, 4) | exact |
| 112 | 0x592fc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbc, 4) | inferred |
| 113 | 0x592fc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbc, 4) | inferred |
| 114 | 0x592fc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 115 | 0x592fc4 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 116 | 0x592fc4 | if ((unique, 0x2400, 1)) goto (ram, 0x59300c, 1) |  | (ram, 0x59300c, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x592fc8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 118 | 0x592fcc | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 119 | 0x592fd0 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 120 | 0x592fd4 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x592fd8 | (unique, 0x100007de, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100007de, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 122 | 0x592fd8 | (register, 0x5000, 4) = cast((unique, 0x100007de, 4)) | (register, 0x5000, 4) | (unique, 0x100007de, 4) | inferred |
| 123 | 0x592fdc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 124 | 0x592fe0 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 125 | 0x592fe0 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 126 | 0x592fe4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x592fe8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 128 | 0x592fe8 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 129 | 0x592fe8 | (unique, 0x100007da, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100007da, 2) | (unique, 0x3b200, 2) | inferred |
| 130 | 0x592fe8 | (unique, 0x100007dc, 2) = copy((register, 0x4040, 2)) | (unique, 0x100007dc, 2) | (register, 0x4040, 2) | inferred |
| 131 | 0x592ff0 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 132 | 0x592ff4 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 133 | 0x592ff8 | if ((register, 0x108, 1)) goto (ram, 0x592fa8, 1) |  | (ram, 0x592fa8, 1), (register, 0x108, 1) | inferred |
| 134 | 0x592ffc | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 135 | 0x592ffc | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 136 | 0x592ffc | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 137 | 0x592ffc | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 138 | 0x592ffc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 139 | 0x592ffc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 140 | 0x592ffc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 141 | 0x592ffc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 142 | 0x593000 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 143 | 0x593004 | if ((register, 0x108, 1)) goto (ram, 0x592f74, 1) |  | (ram, 0x592f74, 1), (register, 0x108, 1) | inferred |
| 144 | 0x59300c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 145 | 0x593010 | branch((ram, 0x592f6c, 1)) |  | (ram, 0x592f6c, 1) | inferred |
| 146 | 0x593010 | (unique, 0x100007d8, 2) = copy((register, 0x4040, 2)) | (unique, 0x100007d8, 2) | (register, 0x4040, 2) | inferred |
| 147 | 0x593018 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x593018 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x608, 8) | inferred |
| 149 | 0x593024 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 150 | 0x593028 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 151 | 0x59302c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 152 | 0x59302c | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 153 | 0x59302c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x185, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x185, 4) | inferred |
| 154 | 0x59302c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 155 | 0x59302c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 156 | 0x593030 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x593030 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x60c, 8) | inferred |
| 158 | 0x593034 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 159 | 0x593038 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 160 | 0x593040 | (unique, 0x4100, 1) = int_slessequal((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x4100, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 161 | 0x593040 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 162 | 0x593040 | (unique, 0x3b200, 4) = phi((unique, 0x10000750, 4), (unique, 0x10000754, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000750, 4), (unique, 0x10000754, 4) | inferred |
| 163 | 0x593040 | (unique, 0x10000750, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000750, 4) | (register, 0x4050, 4) | inferred |
| 164 | 0x593040 | (unique, 0x10000754, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000754, 4) | (register, 0x4058, 4) | inferred |
| 165 | 0x593044 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 166 | 0x593044 | (unique, 0x74a00, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 167 | 0x593044 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | inferred |
| 168 | 0x593044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 169 | 0x593044 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 170 | 0x593048 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 171 | 0x593048 | if ((unique, 0x30c00, 1)) goto (ram, 0x593078, 1) |  | (ram, 0x593078, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x59304c | (register, 0x5020, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5020, 4) | (unique, 0x3b200, 4) | inferred |
| 173 | 0x593058 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 174 | 0x593064 | (unique, 0x100007f2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100007f2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 175 | 0x593064 | (register, 0x5000, 4) = cast((unique, 0x100007f2, 4)) | (register, 0x5000, 4) | (unique, 0x100007f2, 4) | inferred |
| 176 | 0x59306c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 177 | 0x59306c | if ((unique, 0x177b00, 1)) goto (ram, 0x593070, 1) |  | (ram, 0x593070, 1), (unique, 0x177b00, 1) | inferred |
| 178 | 0x59306c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x593070 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 180 | 0x593070 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 181 | 0x593070 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x593074 | branch((ram, 0x593088, 1)) |  | (ram, 0x593088, 1) | inferred |
| 183 | 0x593078 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x593078 | (unique, 0x10000373, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000373, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 185 | 0x593078 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4a8, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x4a8, 8) | inferred |
| 186 | 0x593078 | (unique, 0x100007ea, 8) = (unique, 0x100007e2, 8) + (const, 0x4, 8) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8), (const, 0x4, 8) | exact |
| 187 | 0x593078 | (unique, 0x100007e2, 8) = cast((unique, 0x1000037b, 8)) | (unique, 0x100007e2, 8) | (unique, 0x1000037b, 8) | inferred |
| 188 | 0x593078 | (unique, 0xc000, 8) = cast((unique, 0x100007ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ea, 8) | inferred |
| 189 | 0x593084 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3eae147b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eae147b, 4) | inferred |
| 190 | 0x593088 | (unique, 0x100007f6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100007f6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 191 | 0x593088 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x593088 | (register, 0x5000, 4) = cast((unique, 0x100007f6, 4)) | (register, 0x5000, 4) | (unique, 0x100007f6, 4) | inferred |
| 193 | 0x593094 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 194 | 0x593094 | if ((unique, 0x177b00, 1)) goto (ram, 0x593098, 1) |  | (ram, 0x593098, 1), (unique, 0x177b00, 1) | inferred |
| 195 | 0x593094 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 196 | 0x593098 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x5930a0 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5000, 4), (const, 0x3, 2), (unique, 0x1000027b, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3, 2), (unique... | inferred |
| 198 | 0x5930a0 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x1f8, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x1f8, 4) | inferred |
| 199 | 0x5930a0 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 200 | 0x5930a0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1f8, 4) | inferred |
| 201 | 0x5930a0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1f8, 4) | inferred |
| 202 | 0x5930a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | inferred |
| 203 | 0x5930a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 204 | 0x5930a0 | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0x9852c0, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0x9852c0, 8) | inferred |
| 205 | 0x5930a0 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 206 | 0x5930ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 207 | 0x5930b0 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 208 | 0x5930b0 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 209 | 0x5930b8 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x100002a3, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x100002a3, 8) | inferred |
| 210 | 0x5930b8 | (register, 0x5168, 8) = indirect((register, 0x5008, 8), (const, 0x20e, 4)) | (register, 0x5168, 8) | (register, 0x5008, 8), (const, 0x20e, 4) | inferred |
| 211 | 0x5930b8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x20e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x20e, 4) | inferred |
| 212 | 0x5930b8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x20e, 4) | inferred |
| 213 | 0x5930b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20e, 4) | inferred |
| 214 | 0x5930b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 215 | 0x5930b8 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 216 | 0x5930b8 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x970, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x970, 8) | inferred |
| 217 | 0x5930bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x5930bc | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5930bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039b, 8), (const, 0x8, 8) | inferred |
| 220 | 0x5930c4 | (unique, 0x10000293, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000293, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 221 | 0x5930c4 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5930c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 223 | 0x5930c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 224 | 0x5930cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x5930cc | (unique, 0x100003c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5930cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c3, 8), (const, 0x18, 8) | inferred |
| 227 | 0x5930d0 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5930d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d3, 8), (const, 0x8, 8) | inferred |
| 229 | 0x5930d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5930d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 231 | 0x5930dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x5930dc | (unique, 0x3b500, 8) = phi((unique, 0x10000798, 8), (unique, 0x100007a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000798, 8), (unique, 0x100007a0, 8) | inferred |
| 233 | 0x5930dc | (unique, 0x10000798, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000798, 8) | (unique, 0x23700, 8) | inferred |
| 234 | 0x5930dc | (unique, 0x100007a0, 8) = copy((unique, 0x100007fa, 8)) | (unique, 0x100007a0, 8) | (unique, 0x100007fa, 8) | inferred |
| 235 | 0x5930dc | (unique, 0x100007fa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007fa, 8) | (unique, 0x23700, 8) | inferred |
| 236 | 0x5930e0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 237 | 0x5930e4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5930e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 239 | 0x5930e8 | (unique, 0x3b500, 8) = phi((unique, 0x10000788, 8), (unique, 0x10000790, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000788, 8), (unique, 0x10000790, 8) | inferred |
| 240 | 0x5930e8 | (unique, 0x10000788, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000788, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x5930e8 | (unique, 0x10000790, 8) = copy((unique, 0x10000802, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000802, 8) | inferred |
| 242 | 0x5930e8 | (unique, 0x10000802, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000802, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x5930ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000658, 8) | exact |
| 244 | 0x5930ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 245 | 0x5930ec | (unique, 0x100003f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5930ec | (unique, 0x100003fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5930ec | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100003f3, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100003f3, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5930ec | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5930ec | (unique, 0x10000658, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5930ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005b6, 8), (const, 0x4, 8) | inferred |
| 251 | 0x5930f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x5930f0 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5930f0 | (unique, 0x100005c6, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5930f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c6, 8), (const, 0x8, 8) | inferred |
| 255 | 0x5930f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100006d0, 8) | exact |
| 256 | 0x5930f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x5930f4 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5930f4 | (unique, 0x100005de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5930f4 | (unique, 0x10000670, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5930f4 | (unique, 0x10000678, 8) = ptrsub((unique, 0x100005de, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x100005de, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5930f4 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0x10000670, 8), (const, 0x0, 8) | inferred |
| 262 | 0x5930f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000678, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000678, 8), (const, 0x4, 8) | inferred |
| 263 | 0x5930f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x5930f8 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5930f8 | (unique, 0x10000688, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5930f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000688, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000688, 8), (const, 0x8, 8) | inferred |
| 267 | 0x5930fc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 268 | 0x593100 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 269 | 0x593104 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 270 | 0x593110 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x593110 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x28e, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x28e, 4) | inferred |
| 272 | 0x593110 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x28e, 4) | inferred |
| 273 | 0x593110 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x28e, 4) | inferred |
| 274 | 0x593110 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x28e, 4) | inferred |
| 275 | 0x593110 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x28e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x28e, 4) | inferred |
| 276 | 0x593110 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x28e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x28e, 4) | inferred |
| 277 | 0x593110 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28e, 4) | inferred |
| 278 | 0x593110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28e, 4) | inferred |
| 279 | 0x593118 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 280 | 0x593118 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 281 | 0x59311c | (register, 0x50a0, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x50a0, 4) | (const, 0x3dcccccd, 4) | inferred |
| 282 | 0x593130 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x593130 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 284 | 0x593138 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 285 | 0x593138 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 286 | 0x593140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x593140 | (unique, 0x10000443, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 288 | 0x593140 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 289 | 0x593140 | (unique, 0x10000698, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 290 | 0x593140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000698, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000698, 8), (const, 0x18, 8) | inferred |
| 291 | 0x593148 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 292 | 0x593148 | if ((unique, 0x4100, 1)) goto (ram, 0x59314c, 1) |  | (ram, 0x59314c, 1), (unique, 0x4100, 1) | inferred |
| 293 | 0x593148 | (register, 0x50a0, 4) = copy((const, 0x0, 4)) | (register, 0x50a0, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x59314c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 295 | 0x593150 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (const, 0xbd4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xbd4ccccd, 4) | inferred |
| 296 | 0x593154 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 297 | 0x593154 | if ((unique, 0x4100, 1)) goto (ram, 0x593158, 1) |  | (ram, 0x593158, 1), (unique, 0x4100, 1) | inferred |
| 298 | 0x593154 | (unique, 0x100007bc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100007bc, 4) | (register, 0x5000, 4) | inferred |
| 299 | 0x593154 | (unique, 0x100007c0, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100007c0, 4) | (register, 0x50a0, 4) | inferred |
| 300 | 0x593158 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 301 | 0x593158 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 302 | 0x593158 | (unique, 0x10000230, 4) = phi((unique, 0x100007bc, 4), (unique, 0x100007c0, 4)) | (unique, 0x10000230, 4) | (unique, 0x100007bc, 4), (unique, 0x100007c0, 4) | inferred |
| 303 | 0x593158 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 304 | 0x593158 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 305 | 0x593160 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000463, 8) | exact |
| 306 | 0x593160 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 307 | 0x593160 | (unique, 0x10000463, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 308 | 0x593160 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 309 | 0x593168 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x593168 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 311 | 0x59316c | (register, 0x5060, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff14, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 312 | 0x593170 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff10, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff10, 4), (register, 0x51e0, 4) | inferred |
| 313 | 0x593170 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 314 | 0x593174 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 315 | 0x593178 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 316 | 0x593178 | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 317 | 0x59317c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff18, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff18, 4), (register, 0x5140, 4) | inferred |
| 318 | 0x59317c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x593184 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x593184 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 321 | 0x593188 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 322 | 0x593188 | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 323 | 0x59318c | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0xbf2b851f, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0xbf2b851f, 4) | inferred |
| 324 | 0x593190 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x593190 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x593190 | (register, 0x5000, 16) = int_zext((unique, 0x1000080a, 4)) | (register, 0x5000, 16) | (unique, 0x1000080a, 4) | inferred |
| 327 | 0x593190 | (unique, 0x1000080a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000080a, 4) | (register, 0x5000, 4) | inferred |
| 328 | 0x593194 | (register, 0x5100, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 329 | 0x593198 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 330 | 0x593198 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000080e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000080e, 16) | inferred |
| 331 | 0x593198 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x343, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x343, 4) | inferred |
| 332 | 0x593198 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x343, 4) | inferred |
| 333 | 0x593198 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x343, 4) | inferred |
| 334 | 0x593198 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x343, 4) | inferred |
| 335 | 0x593198 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x343, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x343, 4) | inferred |
| 336 | 0x593198 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x343, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x343, 4) | inferred |
| 337 | 0x593198 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x343, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x343, 4) | inferred |
| 338 | 0x593198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x343, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x343, 4) | inferred |
| 339 | 0x593198 | (unique, 0x1000080e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000080e, 16) | (register, 0x5000, 16) | inferred |
| 340 | 0x5931a0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x3f000000, 4) | inferred |
| 341 | 0x5931a0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 342 | 0x5931a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x5931a4 | (register, 0x5000, 16) = int_zext((unique, 0x1000081e, 4)) | (register, 0x5000, 16) | (unique, 0x1000081e, 4) | inferred |
| 344 | 0x5931a4 | (unique, 0x1000081e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000081e, 4) | (register, 0x5000, 4) | inferred |
| 345 | 0x5931a8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 346 | 0x5931a8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000822, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000822, 16) | inferred |
| 347 | 0x5931a8 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x34e, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x34e, 4) | inferred |
| 348 | 0x5931a8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x34e, 4) | inferred |
| 349 | 0x5931a8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x34e, 4) | inferred |
| 350 | 0x5931a8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x34e, 4) | inferred |
| 351 | 0x5931a8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x34e, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x34e, 4) | inferred |
| 352 | 0x5931a8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x34e, 4) | inferred |
| 353 | 0x5931a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34e, 4) | inferred |
| 354 | 0x5931a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34e, 4) | inferred |
| 355 | 0x5931a8 | (unique, 0x10000822, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000822, 16) | (register, 0x5000, 16) | inferred |
| 356 | 0x5931b0 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 357 | 0x5931b0 | (register, 0x5008, 8) = copy((register, 0x5168, 8)) | (register, 0x5008, 8) | (register, 0x5168, 8) | inferred |
| 358 | 0x5931b4 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 359 | 0x5931b4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000832, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000832, 16) | inferred |
| 360 | 0x5931b4 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x355, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x355, 4) | inferred |
| 361 | 0x5931b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x355, 4) | inferred |
| 362 | 0x5931b4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x355, 4) | inferred |
| 363 | 0x5931b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x355, 4) | inferred |
| 364 | 0x5931b4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x355, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x355, 4) | inferred |
| 365 | 0x5931b4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x355, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x355, 4) | inferred |
| 366 | 0x5931b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x355, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x355, 4) | inferred |
| 367 | 0x5931b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x355, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x355, 4) | inferred |
| 368 | 0x5931b4 | (unique, 0x10000832, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000832, 16) | (register, 0x5000, 16) | inferred |
| 369 | 0x5931b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x5931b8 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x5931b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000483, 8), (const, 0x8, 8) | inferred |
| 372 | 0x5931c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x5931c0 | (unique, 0x10000493, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5931c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000493, 8), (const, 0x18, 8) | inferred |
| 375 | 0x5931c4 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5931c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a3, 8), (const, 0x8, 8) | inferred |
| 377 | 0x5931c8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 378 | 0x5931cc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 379 | 0x5931d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 380 | 0x5931d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 381 | 0x5931d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000778, 8), (unique, 0x10000780, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000778, 8), (unique, 0x10000780, 8) | inferred |
| 382 | 0x5931d4 | (unique, 0x10000778, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000778, 8) | (unique, 0x23700, 8) | inferred |
| 383 | 0x5931d4 | (unique, 0x10000780, 8) = copy((unique, 0x10000842, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000842, 8) | inferred |
| 384 | 0x5931d4 | (unique, 0x10000842, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000842, 8) | (unique, 0x23700, 8) | inferred |
| 385 | 0x5931d8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 386 | 0x5931dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 387 | 0x5931dc | (unique, 0x3b500, 8) = phi((unique, 0x10000768, 8), (unique, 0x10000770, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000768, 8), (unique, 0x10000770, 8) | inferred |
| 388 | 0x5931dc | (unique, 0x10000768, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000768, 8) | (unique, 0x23700, 8) | inferred |
| 389 | 0x5931dc | (unique, 0x10000770, 8) = copy((unique, 0x1000084a, 8)) | (unique, 0x10000770, 8) | (unique, 0x1000084a, 8) | inferred |
| 390 | 0x5931dc | (unique, 0x1000084a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000084a, 8) | (unique, 0x23700, 8) | inferred |
| 391 | 0x5931e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006a8, 8) | exact |
| 392 | 0x5931e0 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5931e0 | (unique, 0x10000626, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5931e0 | (unique, 0x100006a8, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x100006a8, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5931e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006f0, 8) | exact |
| 396 | 0x5931e4 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5931e4 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0x1000062e, 8), (const, 0x0, 8) | inferred |
| 398 | 0x5931e4 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100006b0, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5931e8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000852, 8) | exact |
| 400 | 0x5931e8 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 401 | 0x5931e8 | (unique, 0x10000636, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 402 | 0x5931e8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000636, 8), (const, 0x4, 8) | inferred |
| 403 | 0x5931e8 | (unique, 0x10000852, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000852, 8) | (unique, 0xcb00, 8) | inferred |
| 404 | 0x5931ec | (unique, 0x10000710, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5931ec | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x0, 8) | inferred |
| 406 | 0x5931ec | (unique, 0x10000720, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x4, 8)) | (unique, 0x10000720, 8) | (unique, 0x10000718, 8), (const, 0x4, 8) | inferred |
| 407 | 0x5931ec | (unique, 0x10000728, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 408 | 0x5931ec | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 409 | 0x5931ec | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x8, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000730, 8), (const, 0x8, 8) | inferred |
| 410 | 0x5931ec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000720, 8) | exact |
| 411 | 0x5931ec | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000738, 8) | exact |
| 412 | 0x5931f4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 413 | 0x5931fc | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x1000085a, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x1000085a, 4) | inferred |
| 414 | 0x5931fc | (register, 0x5044, 4) = float_sub((register, 0x5064, 4), (unique, 0x10000866, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (unique, 0x10000866, 4) | inferred |
| 415 | 0x5931fc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 416 | 0x5931fc | (register, 0x5064, 4) = subpiece((unique, 0x10000740, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000740, 8), (const, 0x0, 4) | inferred |
| 417 | 0x5931fc | (unique, 0x10000740, 8) = int_right((unique, 0x1000085e, 8), (const, 0x20, 4)) | (unique, 0x10000740, 8) | (unique, 0x1000085e, 8), (const, 0x20, 4) | inferred |
| 418 | 0x5931fc | (unique, 0x1000085a, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000085a, 4) | (register, 0x5080, 4) | inferred |
| 419 | 0x5931fc | (unique, 0x1000085e, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000085e, 8) | (register, 0x5060, 8) | inferred |
| 420 | 0x5931fc | (unique, 0x10000866, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000866, 4) | (register, 0x5084, 4) | inferred |
| 421 | 0x593204 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 422 | 0x593204 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 423 | 0x593208 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 424 | 0x593208 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 425 | 0x593210 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 426 | 0x593214 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 427 | 0x593218 | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5020, 4) | inferred |
| 428 | 0x59321c | if ((register, 0x100, 1)) goto (ram, 0x593248, 1) |  | (ram, 0x593248, 1), (register, 0x100, 1) | inferred |
| 429 | 0x59322c | (register, 0x100, 1) = float_lessequal((const, 0x42400000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42400000, 4), (register, 0x5020, 4) | inferred |
| 430 | 0x593230 | if ((register, 0x100, 1)) goto (ram, 0x593268, 1) |  | (ram, 0x593268, 1), (register, 0x100, 1) | inferred |
| 431 | 0x593238 | (register, 0x50c0, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x50c0, 4) | (const, 0xc2c80000, 4) | inferred |
| 432 | 0x593244 | branch((ram, 0x5932a4, 1)) |  | (ram, 0x5932a4, 1) | inferred |
| 433 | 0x593248 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 434 | 0x593248 | (register, 0x5008, 8) = copy((register, 0x5168, 8)) | (register, 0x5008, 8) | (register, 0x5168, 8) | inferred |
| 435 | 0x593248 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 436 | 0x59324c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 437 | 0x59324c | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000086a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000086a, 16) | inferred |
| 438 | 0x59324c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6b5, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6b5, 4) | inferred |
| 439 | 0x59324c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x6b5, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x6b5, 4) | inferred |
| 440 | 0x59324c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x6b5, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x6b5, 4) | inferred |
| 441 | 0x59324c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x6b5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x6b5, 4) | inferred |
| 442 | 0x59324c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6b5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6b5, 4) | inferred |
| 443 | 0x59324c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6b5, 4) | inferred |
| 444 | 0x59324c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b5, 4) | inferred |
| 445 | 0x59324c | (unique, 0x1000086a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000086a, 16) | (register, 0x5000, 16) | inferred |
| 446 | 0x593258 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 447 | 0x593258 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 448 | 0x593264 | branch((ram, 0x5932a4, 1)) |  | (ram, 0x5932a4, 1) | inferred |
| 449 | 0x593278 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2400000, 4) | inferred |
| 450 | 0x59327c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 451 | 0x59327c | (register, 0x5000, 16) = int_zext((unique, 0x1000087a, 4)) | (register, 0x5000, 16) | (unique, 0x1000087a, 4) | inferred |
| 452 | 0x59327c | (unique, 0x1000087a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000087a, 4) | (register, 0x5000, 4) | inferred |
| 453 | 0x593280 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 454 | 0x593280 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000087e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000087e, 16) | inferred |
| 455 | 0x593280 | (register, 0x5168, 8) = indirect((register, 0x5168, 8), (const, 0x694, 4)) | (register, 0x5168, 8) | (register, 0x5168, 8), (const, 0x694, 4) | inferred |
| 456 | 0x593280 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x694, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x694, 4) | inferred |
| 457 | 0x593280 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x694, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x694, 4) | inferred |
| 458 | 0x593280 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x694, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x694, 4) | inferred |
| 459 | 0x593280 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x694, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x694, 4) | inferred |
| 460 | 0x593280 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x694, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x694, 4) | inferred |
| 461 | 0x593280 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x694, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x694, 4) | inferred |
| 462 | 0x593280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x694, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x694, 4) | inferred |
| 463 | 0x593280 | (unique, 0x1000087e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000087e, 16) | (register, 0x5000, 16) | inferred |
| 464 | 0x593288 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 465 | 0x593288 | (register, 0x5008, 8) = copy((register, 0x5168, 8)) | (register, 0x5008, 8) | (register, 0x5168, 8) | inferred |
| 466 | 0x593288 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 467 | 0x59328c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 468 | 0x59328c | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000088e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000088e, 16) | inferred |
| 469 | 0x59328c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x69c, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x69c, 4) | inferred |
| 470 | 0x59328c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x69c, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x69c, 4) | inferred |
| 471 | 0x59328c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x69c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x69c, 4) | inferred |
| 472 | 0x59328c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x69c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x69c, 4) | inferred |
| 473 | 0x59328c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x69c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x69c, 4) | inferred |
| 474 | 0x59328c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x69c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x69c, 4) | inferred |
| 475 | 0x59328c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69c, 4) | inferred |
| 476 | 0x59328c | (unique, 0x1000088e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000088e, 16) | (register, 0x5000, 16) | inferred |
| 477 | 0x593294 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 478 | 0x593298 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 479 | 0x593298 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 480 | 0x5932a0 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 481 | 0x5932a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 482 | 0x5932a4 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 483 | 0x5932a4 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 484 | 0x5932a4 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 485 | 0x5932a4 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 486 | 0x5932a4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 487 | 0x5932a4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 488 | 0x5932a4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 489 | 0x5932a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 490 | 0x5932a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 491 | 0x5932ac | (unique, 0x176400, 4) = float_mult((register, 0x51e0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 492 | 0x5932ac | (register, 0x5040, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 493 | 0x5932b0 | (register, 0x5020, 4) = float_add((register, 0x51c0, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x51a0, 4) | inferred |
| 494 | 0x5932b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 495 | 0x5932b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5932c0, 1) |  | (ram, 0x5932c0, 1), (unique, 0x31500, 1) | inferred |
| 496 | 0x5932bc | *((unique, 0xbe00, 8)) = (const, 0xf, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2) | exact |
| 497 | 0x5932bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x41b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x41b, 4) | inferred |
| 498 | 0x5932bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41b, 4) | inferred |
| 499 | 0x5932bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 69 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x592ec4\n0x592f18"]
    BB1["Block 1\n0x592f1c\n0x592f34"]
    BB2["Block 2\n0x592f38\n0x592f40"]
    BB3["Block 3\n0x592f44\n0x592f48"]
    BB4["Block 4\n0x592f4c\n0x592f68"]
    BB5["Block 5\n0x592f74\n0x592f7c"]
    BB6["Block 6\n0x592f80\n0x592fa4"]
    BB7["Block 7\n0x592ff0\n0x592ff8"]
    BB8["Block 8\n0x592ffc\n0x593004"]
    BB9["Block 9\n0x592fa8\n0x592fc4"]
    BB10["Block 10\n0x59300c\n0x593010"]
    BB11["Block 11\n0x592fc8\n0x592fe8"]
    BB12["Block 12\n0x592fe8\n0x592fe8"]
    BB13["Block 13\n0x592f6c\n0x592f70"]
    BB14["Block 14\n0x593014\n0x593040"]
    BB15["Block 15\n0x593040\n0x593040"]
    BB16["Block 16\n0x593040\n0x593048"]
    BB17["Block 17\n0x593078\n0x593084"]
    BB18["Block 18\n0x59304c\n0x59306c"]
    BB19["Block 19\n0x59306c\n0x59306c"]
    BB20["Block 20\n0x593070\n0x593074"]
    BB21["Block 21\n0x593088\n0x593094"]
    BB22["Block 22\n0x593094\n0x593094"]
    BB23["Block 23\n0x593098\n0x5930dc"]
    BB24["Block 24\n0x5930dc\n0x5930dc"]
    BB25["Block 25\n0x5930dc\n0x5930e8"]
    BB26["Block 26\n0x5930e8\n0x5930e8"]
    BB27["Block 27\n0x5930e8\n0x593148"]
    BB28["Block 28\n0x593148\n0x593148"]
    BB29["Block 29\n0x59314c\n0x593154"]
    BB30["Block 30\n0x593154\n0x593154"]
    BB31["Block 31\n0x593158\n0x5931d4"]
    BB32["Block 32\n0x5931d4\n0x5931d4"]
    BB33["Block 33\n0x5931d4\n0x5931dc"]
    BB34["Block 34\n0x5931dc\n0x5931dc"]
    BB35["Block 35\n0x5931dc\n0x59321c"]
    BB36["Block 36\n0x593248\n0x593264"]
    BB37["Block 37\n0x593220\n0x593230"]
    BB38["Block 38\n0x593268\n0x5932a0"]
    BB39["Block 39\n0x593234\n0x593244"]
    BB40["Block 40\n0x5932a4\n0x5932b4"]
    BB41["Block 41\n0x5932b8\n0x5932bc"]
    BB42["Block 42\n0x5932c0\n0x5932dc"]
    BB43["Block 43\n0x5932f8\n0x593304"]
    BB44["Block 44\n0x593308\n0x59331c"]
    BB45["Block 45\n0x593320\n0x593330"]
    BB46["Block 46\n0x593334\n0x593344"]
    BB47["Block 47\n0x593348\n0x59335c"]
    BB48["Block 48\n0x593360\n0x593368"]
    BB49["Block 49\n0x5932e0\n0x5932f4"]
    BB50["Block 50\n0x59336c\n0x593380"]
    BB51["Block 51\n0x593384\n0x593390"]
    BB52["Block 52\n0x5933cc\n0x593400"]
    BB53["Block 53\n0x593394\n0x5933c8"]
    BB54["Block 54\n0x593404\n0x593404"]
    BB55["Block 55\n0x593404\n0x593408"]
    BB56["Block 56\n0x593408\n0x593428"]
    BB57["Block 57\n0x59342c\n0x593440"]
    BB58["Block 58\n0x593440\n0x593440"]
    BB59["Block 59\n0x593440\n0x593448"]
    BB60["Block 60\n0x59344c\n0x59344c"]
    BB61["Block 61\n0x593450\n0x593478"]
    BB62["Block 62\n0x59347c\n0x593480"]
    BB63["Block 63\n0x593484\n0x5934a0"]
    BB64["Block 64\n0x5934b8\n0x5934c4"]
    BB65["Block 65\n0x5934a4\n0x5934b0"]
    BB66["Block 66\n0x5934b0\n0x5934b0"]
    BB67["Block 67\n0x5934c8\n0x59353c"]
    BB68["Block 68\n0x593540\n0x593570"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB68
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB68
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB68
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB5
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB50
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB50
    BB47 -->|"branch false"| BB60
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB55
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x592ec4 | 0x592f18 | 0 | 2 |
| 1 | 0x592f1c | 0x592f34 | 1 | 2 |
| 2 | 0x592f38 | 0x592f40 | 1 | 2 |
| 3 | 0x592f44 | 0x592f48 | 1 | 2 |
| 4 | 0x592f4c | 0x592f68 | 1 | 1 |
| 5 | 0x592f74 | 0x592f7c | 3 | 2 |
| 6 | 0x592f80 | 0x592fa4 | 1 | 2 |
| 7 | 0x592ff0 | 0x592ff8 | 1 | 2 |
| 8 | 0x592ffc | 0x593004 | 2 | 2 |
| 9 | 0x592fa8 | 0x592fc4 | 2 | 2 |
| 10 | 0x59300c | 0x593010 | 1 | 1 |
| 11 | 0x592fc8 | 0x592fe8 | 1 | 2 |
| 12 | 0x592fe8 | 0x592fe8 | 1 | 1 |
| 13 | 0x592f6c | 0x592f70 | 3 | 1 |
| 14 | 0x593014 | 0x593040 | 2 | 2 |
| 15 | 0x593040 | 0x593040 | 1 | 1 |
| 16 | 0x593040 | 0x593048 | 2 | 2 |
| 17 | 0x593078 | 0x593084 | 1 | 1 |
| 18 | 0x59304c | 0x59306c | 1 | 2 |
| 19 | 0x59306c | 0x59306c | 1 | 1 |
| 20 | 0x593070 | 0x593074 | 2 | 1 |
| 21 | 0x593088 | 0x593094 | 2 | 2 |
| 22 | 0x593094 | 0x593094 | 1 | 1 |
| 23 | 0x593098 | 0x5930dc | 2 | 2 |
| 24 | 0x5930dc | 0x5930dc | 1 | 1 |
| 25 | 0x5930dc | 0x5930e8 | 2 | 2 |
| 26 | 0x5930e8 | 0x5930e8 | 1 | 1 |
| 27 | 0x5930e8 | 0x593148 | 2 | 2 |
| 28 | 0x593148 | 0x593148 | 1 | 1 |
| 29 | 0x59314c | 0x593154 | 2 | 2 |
| 30 | 0x593154 | 0x593154 | 1 | 1 |
| 31 | 0x593158 | 0x5931d4 | 2 | 2 |
| 32 | 0x5931d4 | 0x5931d4 | 1 | 1 |
| 33 | 0x5931d4 | 0x5931dc | 2 | 2 |
| 34 | 0x5931dc | 0x5931dc | 1 | 1 |
| 35 | 0x5931dc | 0x59321c | 2 | 2 |
| 36 | 0x593248 | 0x593264 | 1 | 1 |
| 37 | 0x593220 | 0x593230 | 1 | 2 |
| 38 | 0x593268 | 0x5932a0 | 1 | 1 |
| 39 | 0x593234 | 0x593244 | 1 | 1 |
| 40 | 0x5932a4 | 0x5932b4 | 3 | 2 |
| 41 | 0x5932b8 | 0x5932bc | 1 | 1 |
| 42 | 0x5932c0 | 0x5932dc | 2 | 2 |
| 43 | 0x5932f8 | 0x593304 | 1 | 2 |
| 44 | 0x593308 | 0x59331c | 1 | 1 |
| 45 | 0x593320 | 0x593330 | 1 | 2 |
| 46 | 0x593334 | 0x593344 | 1 | 1 |
| 47 | 0x593348 | 0x59335c | 1 | 2 |
| 48 | 0x593360 | 0x593368 | 1 | 1 |
| 49 | 0x5932e0 | 0x5932f4 | 1 | 1 |
| 50 | 0x59336c | 0x593380 | 4 | 2 |
| 51 | 0x593384 | 0x593390 | 1 | 2 |
| 52 | 0x5933cc | 0x593400 | 1 | 1 |
| 53 | 0x593394 | 0x5933c8 | 1 | 1 |
| 54 | 0x593404 | 0x593404 | 2 | 2 |
| 55 | 0x593404 | 0x593408 | 1 | 1 |
| 56 | 0x593408 | 0x593428 | 2 | 1 |
| 57 | 0x59342c | 0x593440 | 2 | 2 |
| 58 | 0x593440 | 0x593440 | 1 | 1 |
| 59 | 0x593440 | 0x593448 | 2 | 2 |
| 60 | 0x59344c | 0x59344c | 2 | 1 |
| 61 | 0x593450 | 0x593478 | 2 | 2 |
| 62 | 0x59347c | 0x593480 | 1 | 1 |
| 63 | 0x593484 | 0x5934a0 | 2 | 2 |
| 64 | 0x5934b8 | 0x5934c4 | 1 | 1 |
| 65 | 0x5934a4 | 0x5934b0 | 1 | 2 |
| 66 | 0x5934b0 | 0x5934b0 | 1 | 1 |
| 67 | 0x5934c8 | 0x59353c | 3 | 1 |
| 68 | 0x593540 | 0x593570 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x592ec4\n0x592f1b"]
    BB1["Block 1\n0x592f1c\n0x592f37"]
    BB2["Block 2\n0x592f38\n0x592f43"]
    BB3["Block 3\n0x592f44\n0x592f4b"]
    BB4["Block 4\n0x592f4c\n0x592f6b"]
    BB5["Block 5\n0x592f6c\n0x592f73"]
    BB6["Block 6\n0x592f74\n0x592f7f"]
    BB7["Block 7\n0x592f80\n0x592fa7"]
    BB8["Block 8\n0x592fa8\n0x592fc7"]
    BB9["Block 9\n0x592fc8\n0x592fef"]
    BB10["Block 10\n0x592ff0\n0x592ffb"]
    BB11["Block 11\n0x592ffc\n0x593007"]
    BB12["Block 12\n0x593008\n0x59300b"]
    BB13["Block 13\n0x59300c\n0x593013"]
    BB14["Block 14\n0x593014\n0x59304b"]
    BB15["Block 15\n0x59304c\n0x593077"]
    BB16["Block 16\n0x593078\n0x593087"]
    BB17["Block 17\n0x593088\n0x59321f"]
    BB18["Block 18\n0x593220\n0x593233"]
    BB19["Block 19\n0x593234\n0x593247"]
    BB20["Block 20\n0x593248\n0x593267"]
    BB21["Block 21\n0x593268\n0x5932a3"]
    BB22["Block 22\n0x5932a4\n0x5932b7"]
    BB23["Block 23\n0x5932b8\n0x5932bf"]
    BB24["Block 24\n0x5932c0\n0x5932df"]
    BB25["Block 25\n0x5932e0\n0x5932f7"]
    BB26["Block 26\n0x5932f8\n0x593307"]
    BB27["Block 27\n0x593308\n0x59331f"]
    BB28["Block 28\n0x593320\n0x593333"]
    BB29["Block 29\n0x593334\n0x593347"]
    BB30["Block 30\n0x593348\n0x59335f"]
    BB31["Block 31\n0x593360\n0x59336b"]
    BB32["Block 32\n0x59336c\n0x593383"]
    BB33["Block 33\n0x593384\n0x593393"]
    BB34["Block 34\n0x593394\n0x5933cb"]
    BB35["Block 35\n0x5933cc\n0x593403"]
    BB36["Block 36\n0x593404\n0x59342b"]
    BB37["Block 37\n0x59342c\n0x59344b"]
    BB38["Block 38\n0x59344c\n0x59344f"]
    BB39["Block 39\n0x593450\n0x59347b"]
    BB40["Block 40\n0x59347c\n0x593483"]
    BB41["Block 41\n0x593484\n0x5934a3"]
    BB42["Block 42\n0x5934a4\n0x5934b7"]
    BB43["Block 43\n0x5934b8\n0x5934c7"]
    BB44["Block 44\n0x5934c8\n0x59353f"]
    BB45["Block 45\n0x593540\n0x593573"]
    BB0 -->|"CONDITIONAL JUMP"| BB45
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB45
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB5
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB45
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x592ec4 | 0x592f1b | 22 |
| 1 | 0x592f1c | 0x592f37 | 7 |
| 2 | 0x592f38 | 0x592f43 | 3 |
| 3 | 0x592f44 | 0x592f4b | 2 |
| 4 | 0x592f4c | 0x592f6b | 8 |
| 5 | 0x592f6c | 0x592f73 | 2 |
| 6 | 0x592f74 | 0x592f7f | 3 |
| 7 | 0x592f80 | 0x592fa7 | 10 |
| 8 | 0x592fa8 | 0x592fc7 | 8 |
| 9 | 0x592fc8 | 0x592fef | 10 |
| 10 | 0x592ff0 | 0x592ffb | 3 |
| 11 | 0x592ffc | 0x593007 | 3 |
| 12 | 0x593008 | 0x59300b | 1 |
| 13 | 0x59300c | 0x593013 | 2 |
| 14 | 0x593014 | 0x59304b | 14 |
| 15 | 0x59304c | 0x593077 | 11 |
| 16 | 0x593078 | 0x593087 | 4 |
| 17 | 0x593088 | 0x59321f | 102 |
| 18 | 0x593220 | 0x593233 | 5 |
| 19 | 0x593234 | 0x593247 | 5 |
| 20 | 0x593248 | 0x593267 | 8 |
| 21 | 0x593268 | 0x5932a3 | 15 |
| 22 | 0x5932a4 | 0x5932b7 | 5 |
| 23 | 0x5932b8 | 0x5932bf | 2 |
| 24 | 0x5932c0 | 0x5932df | 8 |
| 25 | 0x5932e0 | 0x5932f7 | 6 |
| 26 | 0x5932f8 | 0x593307 | 4 |
| 27 | 0x593308 | 0x59331f | 6 |
| 28 | 0x593320 | 0x593333 | 5 |
| 29 | 0x593334 | 0x593347 | 5 |
| 30 | 0x593348 | 0x59335f | 6 |
| 31 | 0x593360 | 0x59336b | 3 |
| 32 | 0x59336c | 0x593383 | 6 |
| 33 | 0x593384 | 0x593393 | 4 |
| 34 | 0x593394 | 0x5933cb | 14 |
| 35 | 0x5933cc | 0x593403 | 14 |
| 36 | 0x593404 | 0x59342b | 10 |
| 37 | 0x59342c | 0x59344b | 8 |
| 38 | 0x59344c | 0x59344f | 1 |
| 39 | 0x593450 | 0x59347b | 11 |
| 40 | 0x59347c | 0x593483 | 2 |
| 41 | 0x593484 | 0x5934a3 | 8 |
| 42 | 0x5934a4 | 0x5934b7 | 5 |
| 43 | 0x5934b8 | 0x5934c7 | 4 |
| 44 | 0x5934c8 | 0x59353f | 30 |
| 45 | 0x593540 | 0x593573 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 2 | 14 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 16 | 21 |
| 21 | 22 |
| 21 | 23 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 42 | 49 |
| 42 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 63 | 67 |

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
| global_write | addr: (unique, 0x10000700, 8) |
| global_write | addr: (unique, 0x10000708, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320c90, 8) |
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
| call_arg | callee: (ram, 0x330320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyProp["ProcessDummyProp"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessDummyProp
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyProp -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyProp -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyProp -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyProp -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyProp -->|"call"| None_callee
    None_callee[""]
    ProcessDummyProp -->|"call"| None_callee
    None_callee[""]
    ProcessDummyProp -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyProp -->|"call"| GetPiecewiseLinear_callee
    operator__callee["operator="]
    ProcessDummyProp -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessDummyProp -->|"call"| Normalise_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyProp -->|"call"| AudioLog10_callee
    ResolveProbability_callee["ResolveProbability"]
    ProcessDummyProp -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ProcessDummyProp -->|"call"| ResolveProbability_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessDummyProp -->|"call"| GetRandomNumberInRange_callee
    None_callee[""]
    ProcessDummyProp -->|"call"| None_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyProp -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessDummyProp -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x592f10` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x592f2c` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x592f90` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x592f98` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592fd8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593064` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593088` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x5930a0` | No | Yes | GetPiecewiseLinear |
| `operator=` | `CMatrix` | `0x323730` | `0x5930b8` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x593110` | No | Yes | Normalise |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593198` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5931a8` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5931b4` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x59324c` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593280` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x59328c` | No | Yes | AudioLog10 |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x5933a0` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x5933dc` | No | Yes | ResolveProbability |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x593418` | No | Yes | GetRandomNumberInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5934c4` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5934e4` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593500` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593520` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x59353c` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x593544` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772b8` | — | — | INDIRECTION | No | Yes |
| `0x8ca818` | — | — | DATA | No | Yes |
| `0x58f550` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
