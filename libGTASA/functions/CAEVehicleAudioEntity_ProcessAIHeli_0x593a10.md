# Function: `ProcessAIHeli`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessAIHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593a10` |
| **Signature** | `void ProcessAIHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 334 |
| **Body Range** | `0x593a10` .. `0x593f47` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:7421
DWARF DIE: 91bce5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAIHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x593a10
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessAIHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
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
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CSimpleTransform * | CSimpleTransform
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
/* AEVehicleAudioEntity.cpp:7421
   DWARF DIE: 91bce5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAIHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)
    */

void __thiscall CAEVehicleAudioEntity::ProcessAIHeli(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  short sVar4;
  uint32 uVar5;
  Bool8 BVar6;
  CAESound *this_00;
  Int16 IVar7;
  Int16 SoundID;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  long lVar10;
  short sVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1[16] auVar15 [16];
  undefined8 uVar21;
  undefined1[16] auVar16 [16];
  undefined1[16] auVar17 [16];
  undefined1[16] auVar18 [16];
  undefined1[16] auVar19 [16];
  undefined1[16] auVar20 [16];
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  CVector local_e0;
  CMatrix CStack_d0;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: CAutomobile * pAutomobile@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNormVol@[???]
                       Unresolved local var: float DistantLinearVolume@[???]
                       Unresolved local var: float fSpinNormFreq@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xy_normalised@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float RearLinearVolume@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float DistantVolume@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float RearVolume@[???]
                       Unresolved local var: float NearVolume@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_d0.m_pRwMat = (RwMatrix *)0x0;
  CStack_d0.m_owner = 0;
  if (((this->m_PlayerEngineBank != 0xc) ||
      (BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0xd,0x12), BVar6 != '\0')) &&
     (BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13), BVar6 != '\0')) {
    fVar12 = (float)NEON_fminnm(*(float *)(vp->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds + 8)
                                / 0.22,0x3f800000);
    if (fVar12 <= 0.0) {
      fVar12 = 0.0;
    }
    auVar15._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar12,5,fHeliVol);
    auVar15._4_12_ = extraout_var;
    uVar21 = extraout_var._4_8_;
    auVar16._0_8_ = auVar15._0_8_;
    fVar12 = CAEAudioUtility::GetPiecewiseLinear(fVar12,5,fHeliFreq);
    CMatrix::operator=(&CStack_d0,&TheCamera.m_cameraMatrix);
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
    local_e0.super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    local_e0.super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
    local_e0.super_RwV3d.z =
         (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
    CVector::Normalise(&local_e0);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar9 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar22 = pCVar9->xz;
    fVar27 = pCVar9->yz;
    fVar24 = pCVar9->zz;
    fVar28 = (pCVar9->yy * local_e0.super_RwV3d.y + local_e0.super_RwV3d.x * pCVar9->xy +
             local_e0.super_RwV3d.z * pCVar9->zy) * 0.5 + 0.5;
    fVar13 = CAEAudioUtility::AudioLog10
                       ((float)(float16)ZEXT416((uint)(auVar15._0_4_ - auVar15._0_4_ * fVar28)));
    fVar28 = CAEAudioUtility::AudioLog10
                       ((float)(float16)ZEXT416((uint)(auVar15._0_4_ * (fVar28 * 0.5 + 0.5))));
    auVar16._8_8_ = uVar21;
    fVar14 = CAEAudioUtility::AudioLog10((float)(float16)auVar16);
    fVar12 = fVar12 + fVar12 * (0.5 - (fVar24 + fVar27 * 0.0 + fVar22 * 0.0) * 0.5) * 0.2;
    if (vp->pVehicle->m_nHealth < 390.0) {
      fVar22 = CAEAudioUtility::GetRandomNumberInRange(-0.1,0.1);
      fVar12 = fVar12 * (fVar22 + 0.75);
    }
    fVar22 = this->m_CurrentRotorFrequency;
    if (this->m_CurrentRotorFrequency < 0.0) {
      this->m_CurrentRotorFrequency = fVar12;
      fVar22 = fVar12;
    }
    if (fVar22 <= fVar12) {
      fVar12 = (float)NEON_fminnm(fVar12,fVar22 + 0.0053333323);
    }
    else if (fVar12 <= fVar22 + -0.0053333323) {
      fVar12 = fVar22 + -0.0053333323;
    }
    pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
    this->m_CurrentRotorFrequency = fVar12;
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
    uVar23 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar25 = (pCVar3->m_translate).super_RwV3d.y;
    uVar26 = (pCVar3->m_translate).super_RwV3d.z;
    fVar24 = (float)uVar23 - (float)uVar25;
    fVar27 = (float)((ulong)uVar23 >> 0x20) - (float)uVar26;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar22 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    fVar22 = SQRT(fVar24 * fVar24 + fVar22 * fVar22 + fVar27 * fVar27);
    if (128.0 <= fVar22) {
      auVar17._8_8_ = uVar21;
      auVar17._0_8_ = auVar16._0_8_;
      fVar22 = CAEAudioUtility::AudioLog10((float)(float16)auVar17);
      fVar22 = fVar22 * 20.0 + 8.0;
    }
    else if (48.0 <= fVar22) {
      fVar22 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)((fVar22 + -48.0) / 80.0)))
      ;
      auVar18._8_8_ = uVar21;
      auVar18._0_8_ = auVar16._0_8_;
      fVar24 = CAEAudioUtility::AudioLog10((float)(float16)auVar18);
      fVar22 = fVar24 * 20.0 + fVar22 * 20.0 + 8.0;
    }
    else {
      fVar22 = -100.0;
    }
    if (0.5 <= CWeather::UnderWaterness) {
      lVar10 = 0;
      do {
        for (; lVar10 == 1; lVar10 = lVar10 + 1) {
LAB_00593dc0:
        }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        this_00 = this->m_EngineSounds[lVar10].SoundPtr;
        if (this_00 == (CAESound *)0x0) {
          sVar11 = -1;
        }
        else {
          sVar11 = this_00->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar10].SoundPtr;
          CAESound::SetIndividualEnvironment(this_00,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar10 == 4) {
          sVar4 = this->m_ACPlayPositionThisFrame;
          this->m_ACPlayPositionWhenStopped = sVar4;
          uVar5 = CTimer::m_snTimeInMilliseconds;
          this->m_ACPlayPositionThisFrame = -1;
          this->m_ACPlayPositionLastFrame = -1;
          this->m_TimeACStopped = uVar5;
          if (sVar11 < 1) {
            IVar7 = 0;
          }
          else {
            fVar12 = (float)NEON_fminnm((float)(int)sVar4 / (float)(int)sVar11,0x3f800000);
            IVar7 = 0;
            if (0.0 <= fVar12) {
              IVar7 = (Int16)(int)(fVar12 * 100.0);
            }
          }
          this->m_ACPlayPercentWhenStopped = IVar7;
          goto LAB_00593dc0;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0xc);
      auVar20._8_8_ = uVar21;
      auVar20._0_8_ = auVar16._0_8_;
      fVar12 = CAEAudioUtility::AudioLog10((float)(float16)auVar20);
      fVar22 = fVar12 * 20.0 + 8.0;
      IVar7 = 0x13;
      SoundID = 3;
    }
    else if (this->m_PlayerEngineBank == 0xc) {
      auVar19._8_8_ = uVar21;
      auVar19._0_8_ = auVar16._0_8_;
      fVar13 = CAEAudioUtility::AudioLog10((float)(float16)auVar19);
      PlayAircraftSound(this,2,0x12,1,fVar13 * 20.0 + 8.0 + 6.0,fVar12);
      fVar22 = fVar22 + 6.0;
      IVar7 = 0x12;
      SoundID = 0;
    }
    else {
      PlayAircraftSound(this,2,0x13,5,fVar13 * 20.0 + 8.0,fVar12);
      PlayAircraftSound(this,4,0x13,0x12,fVar28 * 20.0 + 8.0,fVar12);
      PlayAircraftSound(this,3,0x13,0x17,fVar14 * 20.0 + 2.0,1.0);
      IVar7 = 0x13;
      SoundID = 3;
    }
    PlayAircraftSound(this,1,IVar7,SoundID,fVar22,1.0);
  }
  CMatrix::~CMatrix(&CStack_d0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593a3c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x593a40` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x593a44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x593a44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x593a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xc, 2)` | Integer inequality comparison (!=) |
| 5 | `0x593a50` | **CBRANCH** | `` | `(ram, 0x593a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x593a64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001e0, 8), (const, 0xd, 2), (const,...` | Direct function call |
| 7 | `0x593a64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x593a64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x593a64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x593a64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x593a64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x593a64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x593a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x593a64` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x593a64` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x593a6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x593a6c` | **CBRANCH** | `` | `(ram, 0x593f18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x593a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x593a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x593a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x593a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x593a70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x593a70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x593a70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x593a70` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x593a80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001e8, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 27 | `0x593a80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x593a80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x593a80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x593a80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x593a80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x593a80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x593a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x593a80` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x593a80` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x593a88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x593a88` | **CBRANCH** | `` | `(ram, 0x593f18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x593a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x593a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x593a9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006da, 8)` | Load value from memory address |
| 41 | `0x593a9c` | **PTRADD** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x593a9c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x593a9c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x10000228, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x593a9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000449, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x593a9c` | **CAST** | `(unique, 0x100006da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 46 | `0x593aa0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x593aac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e6147ae, 4)` | Floating-point division |
| 48 | `0x593ab0` | **CALLOTHER** | `(unique, 0x100006e2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x593ab0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| 50 | `0x593ab4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 51 | `0x593ab4` | **CBRANCH** | `` | `(ram, 0x593ab8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x593ab4` | **COPY** | `(unique, 0x100006b8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 53 | `0x593ab4` | **COPY** | `(unique, 0x100006bc, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 54 | `0x593ab8` | **MULTIEQUAL** | `(unique, 0x100000f3, 4)` | `(unique, 0x100006b8, 4), (unique, 0x100006bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x593ac0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000f3, 4), (const, 0x5, 2), (unique...` | Direct function call |
| 56 | `0x593ac0` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x593ac0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 58 | `0x593ac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x593ac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x593ac0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x593ac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x593ac0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x593ac0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0x9852d8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x593ac0` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 65 | `0x593ac8` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x593ac8` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x593ad8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000f3, 4), (const, 0x5, 2), (unique...` | Direct function call |
| 68 | `0x593ad8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5008, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x593ad8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x593ad8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x593ad8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x593ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x593ad8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x593ad8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0x985300, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x593ae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x593af0` | **CALL** | `` | `(ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x10000208, 8)` | Direct function call |
| 77 | `0x593af0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x593af0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x593af0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x593af0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x593af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x593af0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x593af0` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x593af0` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x593af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x593af4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x593af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x593afc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x593afc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x593afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x593b00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x593b04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x593b04` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x593b04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x593b08` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x593b08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x593b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 98 | `0x593b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x593b14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x593b14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006a8, 8), (unique, 0x100006b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x593b14` | **COPY** | `(unique, 0x100006a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 102 | `0x593b14` | **COPY** | `(unique, 0x100006b0, 8)` | `(unique, 0x100006e6, 8)` | Direct copy/assignment of a value |
| 103 | `0x593b14` | **CAST** | `(unique, 0x100006e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x593b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x593b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 106 | `0x593b20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x593b20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000698, 8), (unique, 0x100006a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x593b20` | **COPY** | `(unique, 0x10000698, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 109 | `0x593b20` | **COPY** | `(unique, 0x100006a0, 8)` | `(unique, 0x100006ee, 8)` | Direct copy/assignment of a value |
| 110 | `0x593b20` | **CAST** | `(unique, 0x100006ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x593b24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000584, 8)` | Load value from memory address |
| 112 | `0x593b24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x593b24` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x593b24` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x593b24` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x593b24` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x593b24` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x593b24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000481, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x593b28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x593b28` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x593b28` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x593b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000491, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x593b2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8)` | Load value from memory address |
| 124 | `0x593b2c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x593b2c` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x593b2c` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x593b2c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x593b2c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100004a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x593b2c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x593b2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x593b30` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x593b30` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x593b30` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x593b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x593b34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 136 | `0x593b38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 137 | `0x593b3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 138 | `0x593b48` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 139 | `0x593b48` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x593b48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x593b48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5020, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x593b48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x593b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x593b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x593b48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x593b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x593b48` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x593b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x593b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x593b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x593b5c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x593b5c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x593b5c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x593b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x593b60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 156 | `0x593b60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 157 | `0x593b60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x593b60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x593b64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point multiplication |
| 160 | `0x593b68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 161 | `0x593b68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 162 | `0x593b68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x593b68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x593b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 165 | `0x593b6c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x593b70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x593b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x593b74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x593b74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x593b78` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 171 | `0x593b7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 172 | `0x593b7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x593b80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 174 | `0x593b80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x593b84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 176 | `0x593b84` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 177 | `0x593b88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 178 | `0x593b8c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 179 | `0x593b8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 180 | `0x593b8c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100006f6, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x593b8c` | **CAST** | `(unique, 0x100006f6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 182 | `0x593b90` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 183 | `0x593b90` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 184 | `0x593b94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 185 | `0x593b94` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006fa, 16)` | P-code operation |
| 186 | `0x593b94` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x593b94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x593b94` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x593b94` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x593b94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x593b94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x593b94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x593b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x593b94` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x593b94` | **CAST** | `(unique, 0x100006fa, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 196 | `0x593b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 197 | `0x593b9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 198 | `0x593ba0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 199 | `0x593ba0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000070a, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x593ba0` | **CAST** | `(unique, 0x1000070a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 201 | `0x593ba4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 202 | `0x593ba4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000070e, 16)` | P-code operation |
| 203 | `0x593ba4` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x593ba4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x593ba4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x593ba4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x593ba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x593ba4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x593ba4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x593ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x593ba4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x593ba4` | **CAST** | `(unique, 0x1000070e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 213 | `0x593bac` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 214 | `0x593bac` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 215 | `0x593bb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 216 | `0x593bb0` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000071e, 16)` | P-code operation |
| 217 | `0x593bb0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x593bb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x593bb0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x593bb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x593bb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x593bb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x593bb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x593bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x593bb0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x593bb0` | **CAST** | `(unique, 0x1000071e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 227 | `0x593bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x593bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x593bc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x593bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x593bd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 232 | `0x593bd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 233 | `0x593bd4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x593bd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| 235 | `0x593bdc` | **CBRANCH** | `` | `(ram, 0x593c00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 236 | `0x593bf0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4)` | Direct function call |
| 237 | `0x593bf0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x593bf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x593bf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x593bf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x593bf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x593bf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x593bf0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x593bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x593bf0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x593bf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 247 | `0x593bfc` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 248 | `0x593c00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x593c00` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x593c00` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x593c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x593c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x593c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x593c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x593c00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x593c00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x593c00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x593c00` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x593c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x593c04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 261 | `0x593c08` | **CBRANCH** | `` | `(ram, 0x593c14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x593c08` | **COPY** | `(unique, 0x100006cc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 263 | `0x593c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 264 | `0x593c10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x593c10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x593c10` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x593c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x593c10` | **COPY** | `(unique, 0x100006d0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 269 | `0x593c14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 270 | `0x593c14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006cc, 4), (unique, 0x100006d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x593c14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x593c14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x593c14` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x593c1c` | **CBRANCH** | `` | `(ram, 0x593c34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x593c28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 276 | `0x593c2c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 277 | `0x593c2c` | **CBRANCH** | `` | `(ram, 0x593c30, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x593c2c` | **COPY** | `(unique, 0x100006c4, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 279 | `0x593c2c` | **COPY** | `(unique, 0x100006c8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 280 | `0x593c3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 281 | `0x593c40` | **CALLOTHER** | `(unique, 0x1000072e, 4)` | `(const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 282 | `0x593c40` | **COPY** | `(unique, 0x100006c0, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 283 | `0x593c40` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000072e, 4)` | Type cast without changing bit representation |
| 284 | `0x593c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x593c44` | **MULTIEQUAL** | `(unique, 0x10000138, 4)` | `(unique, 0x100006c0, 4), (unique, 0x100006c4, 4), (unique, 0x100006c8...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x593c44` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x593c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x593c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000138, 4)` | Store value to memory address |
| 289 | `0x593c48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x593c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x593c48` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x593c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x593c50` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x593c50` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x593c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000358, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x593c54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x593c54` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x593c54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x593c58` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x593c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000378, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x593c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x593c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x593c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x593c6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000688, 8), (unique, 0x10000690, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x593c6c` | **COPY** | `(unique, 0x10000688, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 306 | `0x593c6c` | **COPY** | `(unique, 0x10000690, 8)` | `(unique, 0x10000732, 8)` | Direct copy/assignment of a value |
| 307 | `0x593c6c` | **CAST** | `(unique, 0x10000732, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 308 | `0x593c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x593c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x593c78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x593c78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000678, 8), (unique, 0x10000680, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x593c78` | **COPY** | `(unique, 0x10000678, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 313 | `0x593c78` | **COPY** | `(unique, 0x10000680, 8)` | `(unique, 0x1000073a, 8)` | Direct copy/assignment of a value |
| 314 | `0x593c78` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 315 | `0x593c7c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000742, 8)` | Load value from memory address |
| 316 | `0x593c7c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x593c7c` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x593c7c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x593c7c` | **CAST** | `(unique, 0x10000742, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 320 | `0x593c80` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x593c80` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x593c80` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000634, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x593c80` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x593c80` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x10000644, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x593c80` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000064c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x593c80` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 327 | `0x593c80` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 328 | `0x593c84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 329 | `0x593c84` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x593c84` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x593c84` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x593c88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000624, 8)` | Load value from memory address |
| 333 | `0x593c88` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x593c88` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x593c88` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x593c90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000752, 4)` | Floating-point subtraction |
| 337 | `0x593c90` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000756, 4)` | Floating-point subtraction |
| 338 | `0x593c90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x593c90` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000065c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x593c90` | **INT_RIGHT** | `(unique, 0x1000065c, 8)` | `(unique, 0x1000074a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 341 | `0x593c90` | **CAST** | `(unique, 0x1000074a, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 342 | `0x593c90` | **CAST** | `(unique, 0x10000752, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 343 | `0x593c90` | **CAST** | `(unique, 0x10000756, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 344 | `0x593c94` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 345 | `0x593c94` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 346 | `0x593c98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 347 | `0x593ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 348 | `0x593ca0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x593ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 350 | `0x593cac` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 351 | `0x593cb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 352 | `0x593cbc` | **CBRANCH** | `` | `(ram, 0x593ce0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 353 | `0x593ccc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 354 | `0x593cd0` | **CBRANCH** | `` | `(ram, 0x593cfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 355 | `0x593cd8` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 356 | `0x593cdc` | **BRANCH** | `` | `(ram, 0x593d34, 1)` | Unconditional jump to target address |
| 357 | `0x593ce0` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 358 | `0x593ce0` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 359 | `0x593ce0` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 360 | `0x593ce8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 361 | `0x593ce8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000075a, 16)` | P-code operation |
| 362 | `0x593ce8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x593ce8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x593ce8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x593ce8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x593ce8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x593ce8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x593ce8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x593ce8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x593ce8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x593ce8` | **CAST** | `(unique, 0x1000075a, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 372 | `0x593cf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 373 | `0x593cf4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 374 | `0x593cf8` | **BRANCH** | `` | `(ram, 0x593d34, 1)` | Unconditional jump to target address |
| 375 | `0x593d0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 376 | `0x593d10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 377 | `0x593d10` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000076a, 4)` | Zero-extend integer to a larger bit-width |
| 378 | `0x593d10` | **CAST** | `(unique, 0x1000076a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 379 | `0x593d14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 380 | `0x593d14` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000076e, 16)` | P-code operation |
| 381 | `0x593d14` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x593d14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x593d14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x593d14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x593d14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x593d14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x593d14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x593d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x593d14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x593d14` | **CAST** | `(unique, 0x1000076e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 391 | `0x593d1c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 392 | `0x593d1c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 393 | `0x593d1c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 394 | `0x593d20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 395 | `0x593d20` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000077e, 16)` | P-code operation |
| 396 | `0x593d20` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x593d20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x593d20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x593d20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x593d20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x593d20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x593d20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x593d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x593d20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x593d20` | **CAST** | `(unique, 0x1000077e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 406 | `0x593d28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 407 | `0x593d2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 408 | `0x593d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 409 | `0x593d30` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 410 | `0x593d34` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x593d34` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x593d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x593d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x593d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x593d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x593d34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x593d34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x593d34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x593d34` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x593d40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 421 | `0x593d44` | **CBRANCH** | `` | `(ram, 0x593da0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x593d48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 423 | `0x593d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x593d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xc, 2)` | Integer equality comparison (==) |
| 425 | `0x593d50` | **CBRANCH** | `` | `(ram, 0x593e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x593d54` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 427 | `0x593d54` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 428 | `0x593d54` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 429 | `0x593d5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 430 | `0x593d5c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100007a2, 16)` | P-code operation |
| 431 | `0x593d5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x593d5c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x593d5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x593d5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x593d5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x593d5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x593d5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x593d5c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x593d5c` | **CAST** | `(unique, 0x100007a2, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 440 | `0x593d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 441 | `0x593d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 442 | `0x593d68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 443 | `0x593d80` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 444 | `0x593d80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x593d80` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x593d80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x593d80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x593d80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x593d80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x593d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x593d80` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x593d84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 453 | `0x593d90` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 454 | `0x593d98` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 455 | `0x593d9c` | **BRANCH** | `` | `(ram, 0x593f14, 1)` | Unconditional jump to target address |
| 456 | `0x593db4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 457 | `0x593dbc` | **BRANCH** | `` | `(ram, 0x593dc4, 1)` | Unconditional jump to target address |
| 458 | `0x593dc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 459 | `0x593dc0` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (unique, 0x1000054a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x593dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x10000554, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x593dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (unique, 0x10000558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x593dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x1000055c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x593dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (unique, 0x10000560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x593dc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x593dc0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x593dc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x593dc0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x593dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 469 | `0x593dc4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x593dc4` | **MULTIEQUAL** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8), (unique, 0x1000054a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x593dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x593dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x593dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x593dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x593dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x593dc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x1000056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x593dc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x593dc4` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (unique, 0x10000578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x593dc8` | **CBRANCH** | `` | `(ram, 0x593dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x593dd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x593dd0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x593dd0` | **PTRADD** | `(unique, 0x10000529, 8)` | `(unique, 0x100003e8, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x593dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000529, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x593dd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 485 | `0x593dd4` | **CBRANCH** | `` | `(ram, 0x593e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x593dd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 487 | `0x593dd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x593de4` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x593de4` | **PTRADD** | `(unique, 0x10000539, 8)` | `(unique, 0x10000408, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x593de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000539, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x593de8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 492 | `0x593de8` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x593de8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x593de8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x593de8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x593de8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x593de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x593de8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x593de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x593de8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x593dec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 502 | `0x593df0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 503 | `0x593df0` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x593df0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x593df0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x593df0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x593df0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x593df0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x593df0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x593df0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x593df0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x593df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 513 | `0x593df4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x593df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x593df4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x593e00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 517 | `0x593e00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x593e04` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000552, 2)` | Sign-extend integer to a larger bit-width |
| 519 | `0x593e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 520 | `0x593e0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000056c, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x593e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000574, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x593e0c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(unique, 0x10000578, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x593e0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x593e0c` | **COPY** | `(unique, 0x10000674, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 525 | `0x593e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000664, 8), (const, 0xffff, 2)` | Store value to memory address |
| 526 | `0x593e14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x593e14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x593e14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x593e14` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x593e14` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x593e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8), (const, 0xffff, 2)` | Store value to memory address |
| 532 | `0x593e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000674, 4)` | Store value to memory address |
| 533 | `0x593e18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x593e18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x593e18` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x593e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x593e1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 538 | `0x593e1c` | **CBRANCH** | `` | `(ram, 0x593e64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 539 | `0x593e20` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 540 | `0x593e24` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 541 | `0x593e28` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 542 | `0x593e2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 543 | `0x593e30` | **CALLOTHER** | `(unique, 0x1000078e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 544 | `0x593e30` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| 545 | `0x593e34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 546 | `0x593e38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 547 | `0x593e38` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 548 | `0x593e3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 549 | `0x593e40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 550 | `0x593e40` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 551 | `0x593e40` | **COPY** | `(unique, 0x100006d6, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 552 | `0x593e40` | **COPY** | `(unique, 0x100006d8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 553 | `0x593e48` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 554 | `0x593e4c` | **INT_EQUAL** | `(unique, 0x10000549, 1)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 555 | `0x593e50` | **CBRANCH** | `` | `(ram, 0x593e00, 1), (unique, 0x10000549, 1)` | Conditional branch based on boolean condition |
| 556 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x1000054a, 8)` | `(register, 0x5108, 8), (register, 0x5108, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000552, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000554, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000558, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x1000055c, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000560, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000568, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x1000056c, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000574, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x593e50` | **MULTIEQUAL** | `(unique, 0x10000578, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x593e54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 567 | `0x593e58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 568 | `0x593e5c` | **CBRANCH** | `` | `(ram, 0x593dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 569 | `0x593e64` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 570 | `0x593e64` | **COPY** | `(unique, 0x100006d4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 571 | `0x593e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 572 | `0x593e68` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100006d4, 2), (unique, 0x100006d6, 2), (unique, 0x100006d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x593e68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x593e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x593e68` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x593e68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x593e6c` | **BRANCH** | `` | `(ram, 0x593dc0, 1)` | Unconditional jump to target address |
| 578 | `0x593e70` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 579 | `0x593e70` | **COPY** | `(register, 0x5008, 8)` | `(unique, 0x1000054a, 8)` | Direct copy/assignment of a value |
| 580 | `0x593e70` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 581 | `0x593e74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 582 | `0x593e74` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000792, 16)` | P-code operation |
| 583 | `0x593e74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000554, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x593e74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000558, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x593e74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x1000055c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x593e74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000560, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x593e74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000568, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x593e74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x1000056c, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x593e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000574, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x593e74` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(unique, 0x10000578, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x593e74` | **CAST** | `(unique, 0x10000792, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 592 | `0x593e78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 593 | `0x593e78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 594 | `0x593e84` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 595 | `0x593e88` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 596 | `0x593e90` | **BRANCH** | `` | `(ram, 0x593f14, 1)` | Unconditional jump to target address |
| 597 | `0x593e9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 598 | `0x593e9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 599 | `0x593ea0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 600 | `0x593ea0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 601 | `0x593ea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 602 | `0x593ea4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 603 | `0x593ebc` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const, 0...` | Direct function call |
| 604 | `0x593ebc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x593ebc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x593ebc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x593ebc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x593ebc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x593ebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x593ebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x593ebc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x593ed8` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 613 | `0x593ed8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x593ed8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x593ed8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x593ed8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x593ed8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x593ed8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x593ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x593ed8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x593ef8` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 622 | `0x593ef8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x593ef8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x593ef8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x593ef8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x593ef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x593ef8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x593ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x593ef8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x593f00` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 631 | `0x593f04` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 632 | `0x593f14` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (register...` | Direct function call |
| 633 | `0x593f14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x593f14` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x593f14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x593f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x593f14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x593f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x593f14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x593f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x593f14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x593f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x593f14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x593f14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x593f14` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x593f14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x593f14` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x593f14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x593f14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x593f14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x593f14` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x593f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x593f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x593f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x593f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x593f18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x593f18` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x593f18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x593f18` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x593f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x593f1c` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 662 | `0x593f1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x593f1c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x593f1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x593f1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x593f1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x593f1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x593f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x593f1c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x593f44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 671 | `0x593f44` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 672 | `0x593f44` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 673 | `0x593f44` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 1033 | 5790 | 4757 |
| IVar7 | (unique, 0x100006d4, 2) | ? | — | 5590 | 5905 | 315 |
| IVar7 | (unique, 0x100006d6, 2) | ? | — | 5590 | 5906 | 316 |
| IVar7 | (unique, 0x100006d8, 2) | ? | — | 5590 | 5907 | 317 |
| IVar7 | (register, 0x4010, 2) | ? | — | 845 | 4806 | 3961 |
| IVar7 | (register, 0x4010, 2) | ? | — | 4803 | 4806 | 3 |
| IVar7 | (register, 0x4010, 2) | ? | — | 4804 | 4806 | 2 |
| IVar7 | (register, 0x4010, 2) | ? | — | 4805 | 4806 | 1 |
| IVar7 | (register, 0x4040, 2) | ? | — | 1146 | 5590 | 4444 |
| this | (register, 0x4000, 8) | ? | — | 827 | 5885 | 5058 |
| uVar5 | (unique, 0x10000674, 4) | ? | — | 1095 | 5889 | 4794 |
| BVar6 | (register, 0x4000, 1) | ? | — | 77 | 80 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 344 | 5762 | 5418 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 209 | 5745 | 5536 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 588 | 5776 | 5188 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1151 | 2242 | 1091 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1160 | 2242 | 1082 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 1018 | 5831 | 4813 |
| lVar10 | (register, 0x40a0, 8) | ? | — | 1010 | 2242 | 1232 |
| SoundID | (register, 0x4018, 2) | ? | — | 845 | 5594 | 4749 |
| SoundID | (register, 0x4018, 2) | ? | — | 5591 | 5594 | 3 |
| SoundID | (register, 0x4018, 2) | ? | — | 5592 | 5594 | 2 |
| SoundID | (register, 0x4018, 2) | ? | — | 5593 | 5594 | 1 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 191 | 5743 | 5552 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 575 | 5774 | 5199 |
| auVar15 | (register, 0x5000, 16) | ? | — | 2341 | 2360 | 19 |
| fVar13 | (register, 0x5000, 4) | ? | — | 409 | 939 | 530 |
| fVar13 | (register, 0x5000, 4) | ? | — | 806 | 807 | 1 |
| sVar11 | (unique, 0x4a500, 2) | ? | — | 1037 | 5835 | 4798 |
| sVar11 | (unique, 0x10000552, 2) | ? | — | 1074 | 5835 | 4761 |
| sVar11 | (register, 0x40b8, 2) | ? | — | 4756 | 5835 | 1079 |
| fVar12 | (unique, 0x100000f3, 4) | ? | — | 150 | 4597 | 4447 |
| fVar12 | (unique, 0x10000138, 4) | ? | — | 577 | 4677 | 4100 |
| fVar12 | (unique, 0x100006b8, 4) | ? | — | 4597 | 5898 | 1301 |
| fVar12 | (unique, 0x100006bc, 4) | ? | — | 4597 | 5899 | 1302 |
| fVar12 | (unique, 0x100006c0, 4) | ? | — | 4677 | 5900 | 1223 |
| fVar12 | (unique, 0x100006c4, 4) | ? | — | 4677 | 5901 | 1224 |
| fVar12 | (unique, 0x100006c8, 4) | ? | — | 4677 | 5902 | 1225 |
| fVar12 | (register, 0x5000, 4) | ? | — | 138 | 5909 | 5771 |
| fVar12 | (register, 0x5000, 4) | ? | — | 167 | 461 | 294 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1117 | 5928 | 4811 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1181 | 1182 | 1 |
| fVar12 | (register, 0x5120, 4) | ? | — | 532 | 5904 | 5372 |
| fVar12 | (register, 0x5120, 4) | ? | — | 461 | 4657 | 4196 |
| fVar12 | (register, 0x5120, 4) | ? | — | 502 | 4657 | 4155 |
| fVar12 | (register, 0x5180, 4) | ? | — | 5900 | 5917 | 17 |
| auVar17 | (register, 0x5000, 16) | ? | — | 2458 | 5924 | 3466 |
| auVar18 | (register, 0x5000, 16) | ? | — | 2460 | 5927 | 3467 |
| fVar14 | (register, 0x5000, 4) | ? | — | 429 | 943 | 514 |
| auVar16 | (register, 0x5000, 16) | ? | — | 2454 | 5916 | 3462 |
| extraout_var | (register, 0x5004, 12) | ? | — | 2347 | 5866 | 3519 |
| uVar21 | (unique, 0x1000054a, 8) | ? | — | 3715 | 5887 | 2172 |
| uVar21 | (register, 0x5008, 8) | ? | — | 2347 | 3692 | 1345 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3715 | 3716 | 1 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3703 | 5834 | 2131 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3702 | 3703 | 1 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3702 | 5834 | 2132 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3716 | 5882 | 2166 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3701 | 3718 | 17 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3700 | 5880 | 2180 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3699 | 3718 | 19 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3699 | 5878 | 2179 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3698 | 3719 | 21 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3697 | 3719 | 22 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3696 | 5867 | 2171 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3695 | 3696 | 1 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3694 | 3695 | 1 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3693 | 3694 | 1 |
| uVar21 | (register, 0x5108, 8) | ? | — | 3692 | 3693 | 1 |
| auVar19 | (register, 0x5000, 16) | ? | — | 2462 | 5930 | 3468 |
| auVar20 | (register, 0x5000, 16) | ? | — | 2464 | 5929 | 3465 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1243 | 1249 | 6 |
| fVar24 | (register, 0x5040, 4) | ? | — | 669 | 674 | 5 |
| fVar24 | (register, 0x5060, 4) | ? | — | 383 | 399 | 16 |
| uVar25 | (register, 0x5060, 4) | ? | — | 5875 | 5922 | 47 |
| fVar22 | (unique, 0x100006cc, 4) | ? | — | 4822 | 5903 | 1081 |
| fVar22 | (unique, 0x100006d0, 4) | ? | — | 4822 | 5904 | 1082 |
| fVar22 | (register, 0x5000, 4) | ? | — | 491 | 497 | 6 |
| fVar22 | (register, 0x5000, 4) | ? | — | 556 | 4822 | 4266 |
| fVar22 | (register, 0x5000, 4) | ? | — | 679 | 690 | 11 |
| fVar22 | (register, 0x5000, 4) | ? | — | 702 | 4706 | 4004 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1268 | 1275 | 7 |
| fVar22 | (register, 0x5000, 4) | ? | — | 845 | 4714 | 3869 |
| fVar22 | (register, 0x5000, 4) | ? | — | 828 | 4714 | 3886 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1183 | 4714 | 3531 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1235 | 1254 | 19 |
| fVar22 | (register, 0x5020, 4) | ? | — | 363 | 393 | 30 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 828 | 4714 | 3886 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 755 | 4711 | 3956 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1256 | 4711 | 3455 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 1276 | 4711 | 3435 |
| uVar23 | (register, 0x5040, 8) | ? | — | 647 | 5921 | 5274 |
| fVar28 | (register, 0x5000, 4) | ? | — | 421 | 941 | 520 |
| fVar28 | (register, 0x5140, 4) | ? | — | 398 | 413 | 15 |
| uVar26 | (register, 0x5064, 4) | ? | — | 5876 | 5923 | 47 |
| fVar27 | (register, 0x5044, 4) | ? | — | 670 | 675 | 5 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 369 | 388 | 19 |
| local_e0 | (unique, 0x10000554, 4) | ? | — | 4903 | 5836 | 933 |
| local_e0 | (register, 0x5000, 4) | ? | — | 295 | 4893 | 4598 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4888 | 4919 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4888 | 4919 | 31 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4889 | 4919 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4889 | 4916 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 374 | 4894 | 4520 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4894 | 4895 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4895 | 4896 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4896 | 4918 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4897 | 4918 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4898 | 4918 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4898 | 4917 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4899 | 4900 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4900 | 4917 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4904 | 4917 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4907 | 4908 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4908 | 4911 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4914 | 4915 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4901 | 5836 | 935 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4901 | 4902 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4902 | 5836 | 934 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4903 | 4911 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4904 | 4905 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4905 | 4906 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4906 | 4911 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4909 | 4916 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4909 | 4911 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4910 | 4916 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4910 | 4910 | 0 |
| CStack_d0 | (unique, 0x10000560, 8) | ? | — | 4999 | 5839 | 840 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 51 | 5015 | 4964 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4984 | 5015 | 31 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4985 | 5015 | 30 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4985 | 5012 | 27 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4986 | 4987 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4987 | 4988 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4988 | 4989 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4989 | 4990 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4990 | 4991 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4991 | 4992 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4992 | 5014 | 22 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4993 | 5014 | 21 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4994 | 5014 | 20 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4994 | 5013 | 19 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4995 | 4996 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4996 | 5013 | 17 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5000 | 5013 | 13 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5003 | 5004 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5004 | 5007 | 3 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5010 | 5011 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4997 | 5839 | 842 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4997 | 4998 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4998 | 5839 | 841 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 4999 | 5007 | 8 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5000 | 5001 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5001 | 5002 | 1 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5002 | 5007 | 5 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5005 | 5012 | 7 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5005 | 5007 | 2 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5006 | 5012 | 6 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | ? | — | 5006 | 5006 | 0 |
| vp | (register, 0x4008, 8) | ? | — | 5730 | 5763 | 33 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1568 | 5815 | 4247 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1565 | 5871 | 4306 |
| pCVar3 | (unique, 0x10000678, 8) | ? | — | 1565 | 5890 | 4325 |
| pCVar3 | (unique, 0x10000680, 8) | ? | — | 1565 | 5891 | 4326 |
| pCVar3 | (unique, 0x10000698, 8) | ? | — | 1568 | 5894 | 4326 |
| pCVar3 | (unique, 0x100006a0, 8) | ? | — | 1568 | 5895 | 4327 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 1071 | 1099 | 28 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 1052 | 5832 | 4780 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1569 | 5750 | 4181 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1567 | 5781 | 4214 |
| pCVar2 | (unique, 0x10000688, 8) | ? | — | 1567 | 5892 | 4325 |
| pCVar2 | (unique, 0x10000690, 8) | ? | — | 1567 | 5893 | 4326 |
| pCVar2 | (unique, 0x100006a8, 8) | ? | — | 1569 | 5896 | 4327 |
| pCVar2 | (unique, 0x100006b0, 8) | ? | — | 1569 | 5897 | 4328 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar7 | (register, 0x4010, 2) | 0x593f14 | CALL@0x593f14 |
| IVar7 | (register, 0x4040, 2) | 0x593e68 | STORE@0x593e68 |
| lVar10 | (register, 0x40a0, 8) | 0x593dc4 | INT_EQUAL@0x593dc4, PTRADD@0x593dd0, PTRADD@0x593de4, INT_EQUAL@0x593e4c, INT_ADD@0x593... |
| SoundID | (register, 0x4018, 2) | 0x593f14 | CALL@0x593f14 |
| sVar11 | (unique, 0x10000552, 2) | 0x593e50 | INT_SEXT@0x593e04 |
| fVar12 | (unique, 0x100000f3, 4) | 0x593ab8 | CALL@0x593ac0, CALL@0x593ad8 |
| fVar12 | (unique, 0x10000138, 4) | 0x593c44 | STORE@0x593c48, CALL@0x593ebc, CALL@0x593ed8, CALL@0x593d80 |
| fVar12 | (register, 0x5120, 4) | 0x593c00 | STORE@0x593c10, COPY@0x593c10, FLOAT_LESSEQUAL@0x593c14, CALLOTHER@0x593c40, FLOAT_LESS... |
| uVar21 | (unique, 0x1000054a, 8) | 0x593e50 | MULTIEQUAL@0x593dc4, MULTIEQUAL@0x593dc0, COPY@0x593e70 |
| uVar21 | (register, 0x5108, 8) | 0x593dc0 | MULTIEQUAL@0x593dc4 |
| uVar21 | (register, 0x5108, 8) | 0x593dc4 | INDIRECT@0x593de8, MULTIEQUAL@0x593e50, MULTIEQUAL@0x593dc0 |
| uVar21 | (register, 0x5108, 8) | 0x593d34 | MULTIEQUAL@0x593dc4, COPY@0x593d54 |
| uVar21 | (register, 0x5108, 8) | 0x593c00 | COPY@0x593ce0, INDIRECT@0x593ce8, INDIRECT@0x593d14, MULTIEQUAL@0x593d34 |
| fVar22 | (register, 0x5000, 4) | 0x593c14 | FLOAT_LESSEQUAL@0x593c14, FLOAT_ADD@0x593c3c, FLOAT_ADD@0x593c28 |
| fVar22 | (register, 0x5000, 4) | 0x593f14 | CALL@0x593f14 |
| fVar22 | (register, 0x51a0, 4) | 0x593d34 | FLOAT_ADD@0x593d84, MULTIEQUAL@0x593f14 |
| local_e0 | (unique, 0x10000554, 4) | 0x593e50 | MULTIEQUAL@0x593dc4, MULTIEQUAL@0x593dc0, INDIRECT@0x593e74 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593a70 | INDIRECT@0x593a80 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593c00 | INDIRECT@0x593ce8, INDIRECT@0x593d14, MULTIEQUAL@0x593d34 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593d34 | MULTIEQUAL@0x593dc4, INDIRECT@0x593ebc, INDIRECT@0x593d5c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593dc0 | MULTIEQUAL@0x593dc4 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593dc4 | INDIRECT@0x593de8, MULTIEQUAL@0x593e50, MULTIEQUAL@0x593dc0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593f14 | INDIRECT@0x593f14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x593f18 | INDIRECT@0x593f1c |
| CStack_d0 | (unique, 0x10000560, 8) | 0x593e50 | MULTIEQUAL@0x593dc4, MULTIEQUAL@0x593dc0, INDIRECT@0x593e74 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593a70 | INDIRECT@0x593a80 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593c00 | INDIRECT@0x593ce8, INDIRECT@0x593d14, MULTIEQUAL@0x593d34 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593d34 | MULTIEQUAL@0x593dc4, INDIRECT@0x593ebc, INDIRECT@0x593d5c |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593dc0 | MULTIEQUAL@0x593dc4 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593dc4 | INDIRECT@0x593de8, MULTIEQUAL@0x593e50, MULTIEQUAL@0x593dc0 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593f14 | INDIRECT@0x593f14 |
| CStack_d0 | (stack, 0xffffffffffffff70, 8) | 0x593f18 | INDIRECT@0x593f1c |
| pCVar3 | (unique, 0x3b500, 8) | 0x593b20 | PTRSUB@0x593b2c, PTRSUB@0x593b2c, PTRSUB@0x593b30 |
| pCVar3 | (unique, 0x3b500, 8) | 0x593c78 | PTRSUB@0x593c80, PTRSUB@0x593c80, PTRSUB@0x593c88 |
| pCVar2 | (unique, 0x3b500, 8) | 0x593b14 | PTRSUB@0x593b24, PTRSUB@0x593b24, PTRSUB@0x593b28 |
| pCVar2 | (unique, 0x3b500, 8) | 0x593c6c | PTRSUB@0x593c7c, PTRSUB@0x593c84 |

### SSA Def-Use Graph

Nodes: 175 | Edges: 451

## Decompiler AST

Nodes: 1395 | Edges: 1394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x593a10 | — |
| block_1 | BlockNode | B1 | 0x593a54 | — |
| block_2 | BlockNode | B2 | 0x593a70 | — |
| block_3 | BlockNode | B3 | 0x593a8c | — |
| block_4 | BlockNode | B4 | 0x593ab4 | — |
| block_5 | BlockNode | B5 | 0x593ab8 | — |
| block_6 | BlockNode | B6 | 0x593b14 | — |
| block_7 | BlockNode | B7 | 0x593b14 | — |
| block_8 | BlockNode | B8 | 0x593b20 | — |
| block_9 | BlockNode | B9 | 0x593b20 | — |
| block_10 | BlockNode | B10 | 0x593be0 | — |
| block_11 | BlockNode | B11 | 0x593c00 | — |
| block_12 | BlockNode | B12 | 0x593c0c | — |
| block_13 | BlockNode | B13 | 0x593c14 | — |
| block_14 | BlockNode | B14 | 0x593c34 | — |
| block_15 | BlockNode | B15 | 0x593c20 | — |
| block_16 | BlockNode | B16 | 0x593c2c | — |
| block_17 | BlockNode | B17 | 0x593c44 | — |
| block_18 | BlockNode | B18 | 0x593c6c | — |
| block_19 | BlockNode | B19 | 0x593c6c | — |
| block_20 | BlockNode | B20 | 0x593c78 | — |
| block_21 | BlockNode | B21 | 0x593c78 | — |
| block_22 | BlockNode | B22 | 0x593ce0 | — |
| block_23 | BlockNode | B23 | 0x593cc0 | — |
| block_24 | BlockNode | B24 | 0x593cfc | — |
| block_25 | BlockNode | B25 | 0x593cd4 | — |
| block_26 | BlockNode | B26 | 0x593d34 | — |
| block_27 | BlockNode | B27 | 0x593da0 | — |
| block_28 | BlockNode | B28 | 0x593dc4 | — |
| block_29 | BlockNode | B29 | 0x593dcc | — |
| block_30 | BlockNode | B30 | 0x593e48 | — |
| block_31 | BlockNode | B31 | 0x593dd8 | — |
| block_32 | BlockNode | B32 | 0x593e50 | — |
| block_33 | BlockNode | B33 | 0x593e00 | — |
| block_34 | BlockNode | B34 | 0x593e64 | — |
| block_35 | BlockNode | B35 | 0x593e20 | — |
| block_36 | BlockNode | B36 | 0x593e40 | — |
| block_37 | BlockNode | B37 | 0x593e68 | — |
| block_38 | BlockNode | B38 | 0x593dc0 | — |
| block_39 | BlockNode | B39 | 0x593e54 | — |
| block_40 | BlockNode | B40 | 0x593e60 | — |
| block_41 | BlockNode | B41 | 0x593d48 | — |
| block_42 | BlockNode | B42 | 0x593e94 | — |
| block_43 | BlockNode | B43 | 0x593d54 | — |
| block_44 | BlockNode | B44 | 0x593f14 | — |
| block_45 | BlockNode | B45 | 0x593f18 | — |
| stmt_0 | StmtNode | assignment | 0x593a3c | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff70, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x593a40 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x593a44 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x593a44 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x593a4c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xc, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x593a50 | 5 |
| expr_11 | ExprNode | None (ram, 0x593a70, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x593a64 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001e0, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x593a64 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x593a64 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x593a64 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x593a64 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x593a64 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x4d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x593a64 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x593a64 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x593a64 | 14 |
| expr_29 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x593a64 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e0, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x593a6c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x593a6c | 17 |
| expr_35 | ExprNode | None (ram, 0x593f18, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x593a70 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x593a70 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x593a70 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x593a70 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x593a70 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x593a70 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x593a70 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x593a70 | 25 |
| expr_51 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_52 | StmtNode | call | 0x593a80 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001e8, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x593a80 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x593a80 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x593a80 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x593a80 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x593a80 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x593a80 | 32 |
| expr_65 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x593a80 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x593a80 | 34 |
| expr_69 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x593a80 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x593a88 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x593a88 | 37 |
| expr_75 | ExprNode | None (ram, 0x593f18, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x593a8c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x593a8c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | load | 0x593a9c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006da, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x593a9c | 41 |
| expr_83 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_84 | StmtNode | assignment | 0x593a9c | 42 |
| expr_85 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x198, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x593a9c | 43 |
| expr_87 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000228, 8), (const, 0xf8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x593a9c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000449, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x593a9c | 45 |
| expr_91 | ExprNode | (unique, 0x100006da, 8) (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x593aa0 | 46 |
| expr_93 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x593aac | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_96 | StmtNode | call | 0x593ab0 | 48 |
| expr_97 | ExprNode | (unique, 0x100006e2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_98 | StmtNode | assignment | 0x593ab0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (unique, 0x100006e2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x593ab4 | 50 |
| expr_101 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x593ab4 | 51 |
| expr_103 | ExprNode | None (ram, 0x593ab8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x593ab4 | 52 |
| expr_105 | ExprNode | (unique, 0x100006b8, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x593ab4 | 53 |
| expr_107 | ExprNode | (unique, 0x100006bc, 4) (register, 0x5140, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x593ab8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f3, 4) (unique, 0x100006b8, 4), (unique, 0x100006bc, 4) | — | — |
| stmt_110 | StmtNode | call | 0x593ac0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000f3, 4), (const, 0x... | — | — |
| stmt_112 | StmtNode | assignment | 0x593ac0 | 56 |
| expr_113 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x96, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x593ac0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x593ac0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x96, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x593ac0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x593ac0 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x96, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x593ac0 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x96, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x593ac0 | 62 |
| expr_125 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x96, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x593ac0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d0, 8) (const, 0x0, 8), (const, 0x9852d8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x593ac0 | 64 |
| expr_129 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_130 | StmtNode | assignment | 0x593ac8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x593ac8 | 66 |
| expr_133 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 12), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | call | 0x593ad8 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000f3, 4), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x593ad8 | 68 |
| expr_137 | ExprNode | (register, 0x5108, 8) (register, 0x5008, 8), (const, 0xa7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x593ad8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x593ad8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x593ad8 | 71 |
| expr_143 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x593ad8 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x593ad8 | 73 |
| expr_147 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xa7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x593ad8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0x985300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x593ae4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_152 | StmtNode | call | 0x593af0 | 76 |
| expr_153 | ExprNode | None (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x10000208, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x593af0 | 77 |
| expr_155 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0xbd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x593af0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xbd, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x593af0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xbd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x593af0 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x593af0 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x593af0 | 82 |
| expr_165 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xbd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x593af0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000200, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x593af0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x970, 8) | — | — |
| stmt_170 | StmtNode | load | 0x593af4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x593af4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x593af4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x593afc | 88 |
| expr_177 | ExprNode | (unique, 0x100001f0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x593afc | 89 |
| expr_179 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x593afc | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000258, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x593b00 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_184 | StmtNode | load | 0x593b04 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x593b04 | 93 |
| expr_187 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x593b04 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x593b08 | 95 |
| expr_191 | ExprNode | (unique, 0x10000280, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x593b08 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000280, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x593b0c | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x593b10 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x593b14 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x593b14 | 100 |
| expr_201 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006a8, 8), (unique, 0x100006b0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x593b14 | 101 |
| expr_203 | ExprNode | (unique, 0x100006a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x593b14 | 102 |
| expr_205 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x100006e6, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x593b14 | 103 |
| expr_207 | ExprNode | (unique, 0x100006e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x593b18 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x593b1c | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x593b20 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x593b20 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000698, 8), (unique, 0x100006a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x593b20 | 108 |
| expr_217 | ExprNode | (unique, 0x10000698, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x593b20 | 109 |
| expr_219 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x100006ee, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x593b20 | 110 |
| expr_221 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | load | 0x593b24 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000584, 8) | — | — |
| stmt_224 | StmtNode | load | 0x593b24 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x593b24 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x593b24 | 114 |
| expr_229 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x593b24 | 115 |
| expr_231 | ExprNode | (unique, 0x10000479, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x593b24 | 116 |
| expr_233 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x593b24 | 117 |
| expr_235 | ExprNode | (unique, 0x10000584, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x593b24 | 118 |
| expr_237 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000481, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x593b28 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x593b28 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x593b28 | 121 |
| expr_243 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x593b28 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000491, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x593b2c | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005fc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x593b2c | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x593b2c | 125 |
| expr_251 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x593b2c | 126 |
| expr_253 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x593b2c | 127 |
| expr_255 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x593b2c | 128 |
| expr_257 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x100004a9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x593b2c | 129 |
| expr_259 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x593b2c | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005a4, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x593b30 | 131 |
| expr_263 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x593b30 | 132 |
| expr_265 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x593b30 | 133 |
| expr_267 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x593b30 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b4, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x593b34 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x593b38 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x593b3c | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x593b48 | 138 |
| expr_277 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x593b48 | 139 |
| expr_279 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x13d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x593b48 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff20, 4) (register, 0x5000, 4), (const, 0x13d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x593b48 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff24, 4) (register, 0x5020, 4), (const, 0x13d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x593b48 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff28, 4) (register, 0x5040, 4), (const, 0x13d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x593b48 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x13d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x593b48 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x593b48 | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x593b48 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x593b48 | 147 |
| expr_295 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x13d, 4) | — | — |
| stmt_296 | StmtNode | load | 0x593b4c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x593b4c | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | load | 0x593b5c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x593b5c | 151 |
| expr_303 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x593b5c | 152 |
| expr_305 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x593b5c | 153 |
| expr_307 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x593b5c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005c4, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | load | 0x593b60 | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_312 | StmtNode | load | 0x593b60 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x593b60 | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x593b60 | 158 |
| expr_317 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x593b64 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff24, 4) | — | — |
| stmt_320 | StmtNode | load | 0x593b68 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_322 | StmtNode | load | 0x593b68 | 161 |
| expr_323 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x593b68 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x593b68 | 163 |
| expr_327 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x593b6c | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff20, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x593b6c | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | load | 0x593b70 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x593b70 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | load | 0x593b74 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x593b74 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x593b78 | 170 |
| expr_341 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x593b7c | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x593b7c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x593b80 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff28, 4), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x593b80 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x593b84 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x593b84 | 176 |
| expr_353 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x593b88 | 177 |
| expr_355 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x593b8c | 178 |
| expr_357 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x593b8c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x593b8c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 16) (unique, 0x100006f6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x593b8c | 181 |
| expr_363 | ExprNode | (unique, 0x100006f6, 4) (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x593b90 | 182 |
| expr_365 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x593b90 | 183 |
| expr_367 | ExprNode | (register, 0x5120, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_368 | StmtNode | call | 0x593b94 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x593b94 | 185 |
| expr_371 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100006fa, 16) | — | — |
| stmt_372 | StmtNode | assignment | 0x593b94 | 186 |
| expr_373 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x199, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x593b94 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x199, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x593b94 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x199, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x593b94 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x199, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x593b94 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x199, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x593b94 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x199, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x593b94 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x199, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x593b94 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x593b94 | 194 |
| expr_389 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x199, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x593b94 | 195 |
| expr_391 | ExprNode | (unique, 0x100006fa, 16) (register, 0x5000, 16) | — | — |
| stmt_392 | StmtNode | assignment | 0x593b9c | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x593b9c | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x593ba0 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x593ba0 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 16) (unique, 0x1000070a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x593ba0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000070a, 4) (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | call | 0x593ba4 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x593ba4 | 202 |
| expr_405 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000070e, 16) | — | — |
| stmt_406 | StmtNode | assignment | 0x593ba4 | 203 |
| expr_407 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x1a5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x593ba4 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x593ba4 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x593ba4 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x593ba4 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x593ba4 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x593ba4 | 209 |
| expr_419 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x593ba4 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x593ba4 | 211 |
| expr_423 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x1a5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x593ba4 | 212 |
| expr_425 | ExprNode | (unique, 0x1000070e, 16) (register, 0x5000, 16) | — | — |
| stmt_426 | StmtNode | assignment | 0x593bac | 213 |
| expr_427 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x593bac | 214 |
| expr_429 | ExprNode | (register, 0x5008, 8) (register, 0x5108, 8) | — | — |
| stmt_430 | StmtNode | call | 0x593bb0 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x593bb0 | 216 |
| expr_433 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000071e, 16) | — | — |
| stmt_434 | StmtNode | assignment | 0x593bb0 | 217 |
| expr_435 | ExprNode | (register, 0x5108, 8) (register, 0x5108, 8), (const, 0x1ad, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x593bb0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x593bb0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x593bb0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x593bb0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x1ad, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x593bb0 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x593bb0 | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ad, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x593bb0 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ad, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x593bb0 | 225 |
| expr_451 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x1ad, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x593bb0 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x593a3c | (stack, 0xffffffffffffff70, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff70, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x593a40 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x593a44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x593a44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 4 | 0x593a4c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xc, 2) | inferred |
| 5 | 0x593a50 | if ((register, 0x108, 1)) goto (ram, 0x593a70, 1) |  | (ram, 0x593a70, 1), (register, 0x108, 1) | inferred |
| 6 | 0x593a64 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001e0, 8), (const, 0xd, 2), (const, 0x12, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001e0, 8), (const, 0xd, 2), (cons... | inferred |
| 7 | 0x593a64 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4d, 4) | inferred |
| 8 | 0x593a64 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4d, 4) | inferred |
| 9 | 0x593a64 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4d, 4) | inferred |
| 10 | 0x593a64 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4d, 4) | inferred |
| 11 | 0x593a64 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4d, 4) | inferred |
| 12 | 0x593a64 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4d, 4) | inferred |
| 13 | 0x593a64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 14 | 0x593a64 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x4d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x593a64 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 16 | 0x593a6c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x593a6c | if ((unique, 0x31500, 1)) goto (ram, 0x593f18, 1) |  | (ram, 0x593f18, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x593a70 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 19 | 0x593a70 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 20 | 0x593a70 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 21 | 0x593a70 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 22 | 0x593a70 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 23 | 0x593a70 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 24 | 0x593a70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x593a70 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 26 | 0x593a80 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001e8, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001e8, 8), (const, 0x8a, 2), (con... | inferred |
| 27 | 0x593a80 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x58, 4) | inferred |
| 28 | 0x593a80 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x58, 4) | inferred |
| 29 | 0x593a80 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x58, 4) | inferred |
| 30 | 0x593a80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x58, 4) | inferred |
| 31 | 0x593a80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x58, 4) | inferred |
| 32 | 0x593a80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x58, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x58, 4) | inferred |
| 33 | 0x593a80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 34 | 0x593a80 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x58, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x58, 4) | inferred |
| 35 | 0x593a80 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 36 | 0x593a88 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x593a88 | if ((unique, 0x31500, 1)) goto (ram, 0x593f18, 1) |  | (ram, 0x593f18, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x593a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x593a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 40 | 0x593a9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006da, 8) | exact |
| 41 | 0x593a9c | (unique, 0x10000220, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 42 | 0x593a9c | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x198, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x198, 8) | inferred |
| 43 | 0x593a9c | (unique, 0x10000449, 8) = ptrsub((unique, 0x10000228, 8), (const, 0xf8, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000228, 8), (const, 0xf8, 8) | inferred |
| 44 | 0x593a9c | (unique, 0xc000, 8) = ptradd((unique, 0x10000449, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000449, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 45 | 0x593a9c | (unique, 0x100006da, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006da, 8) | (unique, 0xc000, 8) | inferred |
| 46 | 0x593aa0 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x593aac | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3e6147ae, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e6147ae, 4) | inferred |
| 48 | 0x593ab0 | (unique, 0x100006e2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100006e2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 49 | 0x593ab0 | (register, 0x5000, 4) = cast((unique, 0x100006e2, 4)) | (register, 0x5000, 4) | (unique, 0x100006e2, 4) | inferred |
| 50 | 0x593ab4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x593ab4 | if ((unique, 0x177b00, 1)) goto (ram, 0x593ab8, 1) |  | (ram, 0x593ab8, 1), (unique, 0x177b00, 1) | inferred |
| 52 | 0x593ab4 | (unique, 0x100006b8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006b8, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x593ab4 | (unique, 0x100006bc, 4) = copy((register, 0x5140, 4)) | (unique, 0x100006bc, 4) | (register, 0x5140, 4) | inferred |
| 54 | 0x593ab8 | (unique, 0x100000f3, 4) = phi((unique, 0x100006b8, 4), (unique, 0x100006bc, 4)) | (unique, 0x100000f3, 4) | (unique, 0x100006b8, 4), (unique, 0x100006bc, 4) | inferred |
| 55 | 0x593ac0 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000f3, 4), (const, 0x5, 2), (unique, 0x100001d0, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000f3, 4), (const, 0x5, 2), (uniq... | inferred |
| 56 | 0x593ac0 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x96, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x96, 4) | inferred |
| 57 | 0x593ac0 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 58 | 0x593ac0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x96, 4) | inferred |
| 59 | 0x593ac0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x96, 4) | inferred |
| 60 | 0x593ac0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x96, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x96, 4) | inferred |
| 61 | 0x593ac0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x96, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x96, 4) | inferred |
| 62 | 0x593ac0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x96, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x96, 4) | inferred |
| 63 | 0x593ac0 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9852d8, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0x9852d8, 8) | inferred |
| 64 | 0x593ac0 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 65 | 0x593ac8 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 66 | 0x593ac8 | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 67 | 0x593ad8 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000f3, 4), (const, 0x5, 2), (unique, 0x100001d8, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000f3, 4), (const, 0x5, 2), (uniq... | inferred |
| 68 | 0x593ad8 | (register, 0x5108, 8) = indirect((register, 0x5008, 8), (const, 0xa7, 4)) | (register, 0x5108, 8) | (register, 0x5008, 8), (const, 0xa7, 4) | inferred |
| 69 | 0x593ad8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa7, 4) | inferred |
| 70 | 0x593ad8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa7, 4) | inferred |
| 71 | 0x593ad8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa7, 4) | inferred |
| 72 | 0x593ad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 73 | 0x593ad8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xa7, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xa7, 4) | inferred |
| 74 | 0x593ad8 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0x985300, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0x985300, 8) | inferred |
| 75 | 0x593ae4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 76 | 0x593af0 | (ram, 0x323730, 8)((unique, 0x23700, 8), (unique, 0x10000208, 8)) |  | (ram, 0x323730, 8), (unique, 0x23700, 8), (unique, 0x10000208, 8) | inferred |
| 77 | 0x593af0 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0xbd, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0xbd, 4) | inferred |
| 78 | 0x593af0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xbd, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xbd, 4) | inferred |
| 79 | 0x593af0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xbd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xbd, 4) | inferred |
| 80 | 0x593af0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbd, 4) | inferred |
| 81 | 0x593af0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 82 | 0x593af0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xbd, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xbd, 4) | inferred |
| 83 | 0x593af0 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 84 | 0x593af0 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x970, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x970, 8) | inferred |
| 85 | 0x593af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x593af4 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x593af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0x8, 8) | inferred |
| 88 | 0x593afc | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 89 | 0x593afc | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x593afc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 91 | 0x593b00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 92 | 0x593b04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x593b04 | (unique, 0x10000270, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x593b04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x18, 8) | inferred |
| 95 | 0x593b08 | (unique, 0x10000280, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x593b08 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 97 | 0x593b0c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 98 | 0x593b10 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 99 | 0x593b14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x593b14 | (unique, 0x3b500, 8) = phi((unique, 0x100006a8, 8), (unique, 0x100006b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006a8, 8), (unique, 0x100006b0, 8) | inferred |
| 101 | 0x593b14 | (unique, 0x100006a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006a8, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x593b14 | (unique, 0x100006b0, 8) = copy((unique, 0x100006e6, 8)) | (unique, 0x100006b0, 8) | (unique, 0x100006e6, 8) | inferred |
| 103 | 0x593b14 | (unique, 0x100006e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006e6, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x593b18 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 105 | 0x593b1c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 106 | 0x593b20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x593b20 | (unique, 0x3b500, 8) = phi((unique, 0x10000698, 8), (unique, 0x100006a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000698, 8), (unique, 0x100006a0, 8) | inferred |
| 108 | 0x593b20 | (unique, 0x10000698, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000698, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x593b20 | (unique, 0x100006a0, 8) = copy((unique, 0x100006ee, 8)) | (unique, 0x100006a0, 8) | (unique, 0x100006ee, 8) | inferred |
| 110 | 0x593b20 | (unique, 0x100006ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ee, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x593b24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000584, 8) | exact |
| 112 | 0x593b24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x593b24 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x593b24 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x593b24 | (unique, 0x10000479, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x593b24 | (unique, 0x10000481, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 117 | 0x593b24 | (unique, 0x10000584, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 118 | 0x593b24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000481, 8), (const, 0x4, 8) | inferred |
| 119 | 0x593b28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x593b28 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x593b28 | (unique, 0x10000491, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 122 | 0x593b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000491, 8), (const, 0x8, 8) | inferred |
| 123 | 0x593b2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005fc, 8) | exact |
| 124 | 0x593b2c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x593b2c | (unique, 0x100004a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x593b2c | (unique, 0x100004a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x593b2c | (unique, 0x1000059c, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 128 | 0x593b2c | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100004a9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x593b2c | (unique, 0x100005fc, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 130 | 0x593b2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005a4, 8), (const, 0x4, 8) | inferred |
| 131 | 0x593b30 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x593b30 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x593b30 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 134 | 0x593b30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b4, 8), (const, 0x8, 8) | inferred |
| 135 | 0x593b34 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 136 | 0x593b38 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 137 | 0x593b3c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 138 | 0x593b48 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x593b48 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x13d, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x13d, 4) | inferred |
| 140 | 0x593b48 | (stack, 0xffffffffffffff20, 4) = indirect((register, 0x5000, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff20, 4) | (register, 0x5000, 4), (const, 0x13d, 4) | inferred |
| 141 | 0x593b48 | (stack, 0xffffffffffffff24, 4) = indirect((register, 0x5020, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff24, 4) | (register, 0x5020, 4), (const, 0x13d, 4) | inferred |
| 142 | 0x593b48 | (stack, 0xffffffffffffff28, 4) = indirect((register, 0x5040, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff28, 4) | (register, 0x5040, 4), (const, 0x13d, 4) | inferred |
| 143 | 0x593b48 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x13d, 4) | inferred |
| 144 | 0x593b48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13d, 4) | inferred |
| 145 | 0x593b48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13d, 4) | inferred |
| 146 | 0x593b48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 147 | 0x593b48 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x13d, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x13d, 4) | inferred |
| 148 | 0x593b4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x593b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 150 | 0x593b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x593b5c | (unique, 0x100002e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 152 | 0x593b5c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x593b5c | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 154 | 0x593b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c4, 8), (const, 0x18, 8) | inferred |
| 155 | 0x593b60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 156 | 0x593b60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 157 | 0x593b60 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 158 | 0x593b60 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 159 | 0x593b64 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff24, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 160 | 0x593b68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 161 | 0x593b68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 162 | 0x593b68 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 163 | 0x593b68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 164 | 0x593b6c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff20, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff20, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x593b6c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x593b70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x593b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 168 | 0x593b74 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x593b74 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 170 | 0x593b78 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 171 | 0x593b7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 172 | 0x593b7c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x593b80 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff28, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff28, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x593b80 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x593b84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 176 | 0x593b84 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 177 | 0x593b88 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 178 | 0x593b8c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 179 | 0x593b8c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 180 | 0x593b8c | (register, 0x5000, 16) = int_zext((unique, 0x100006f6, 4)) | (register, 0x5000, 16) | (unique, 0x100006f6, 4) | inferred |
| 181 | 0x593b8c | (unique, 0x100006f6, 4) = cast((register, 0x5000, 4)) | (unique, 0x100006f6, 4) | (register, 0x5000, 4) | inferred |
| 182 | 0x593b90 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 183 | 0x593b90 | (register, 0x5120, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 184 | 0x593b94 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 185 | 0x593b94 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006fa, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006fa, 16) | inferred |
| 186 | 0x593b94 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x199, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x199, 4) | inferred |
| 187 | 0x593b94 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x199, 4) | inferred |
| 188 | 0x593b94 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x199, 4) | inferred |
| 189 | 0x593b94 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x199, 4) | inferred |
| 190 | 0x593b94 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x199, 4) | inferred |
| 191 | 0x593b94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x199, 4) | inferred |
| 192 | 0x593b94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x199, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x199, 4) | inferred |
| 193 | 0x593b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 194 | 0x593b94 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x199, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x199, 4) | inferred |
| 195 | 0x593b94 | (unique, 0x100006fa, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006fa, 16) | (register, 0x5000, 16) | inferred |
| 196 | 0x593b9c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x593b9c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 198 | 0x593ba0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x593ba0 | (register, 0x5000, 16) = int_zext((unique, 0x1000070a, 4)) | (register, 0x5000, 16) | (unique, 0x1000070a, 4) | inferred |
| 200 | 0x593ba0 | (unique, 0x1000070a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000070a, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x593ba4 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 202 | 0x593ba4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000070e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000070e, 16) | inferred |
| 203 | 0x593ba4 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x1a5, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x1a5, 4) | inferred |
| 204 | 0x593ba4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a5, 4) | inferred |
| 205 | 0x593ba4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a5, 4) | inferred |
| 206 | 0x593ba4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a5, 4) | inferred |
| 207 | 0x593ba4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1a5, 4) | inferred |
| 208 | 0x593ba4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 209 | 0x593ba4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | inferred |
| 210 | 0x593ba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 211 | 0x593ba4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1a5, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1a5, 4) | inferred |
| 212 | 0x593ba4 | (unique, 0x1000070e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000070e, 16) | (register, 0x5000, 16) | inferred |
| 213 | 0x593bac | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 214 | 0x593bac | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 215 | 0x593bb0 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 216 | 0x593bb0 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000071e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000071e, 16) | inferred |
| 217 | 0x593bb0 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x1ad, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x1ad, 4) | inferred |
| 218 | 0x593bb0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1ad, 4) | inferred |
| 219 | 0x593bb0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1ad, 4) | inferred |
| 220 | 0x593bb0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1ad, 4) | inferred |
| 221 | 0x593bb0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1ad, 4) | inferred |
| 222 | 0x593bb0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ad, 4) | inferred |
| 223 | 0x593bb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ad, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ad, 4) | inferred |
| 224 | 0x593bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ad, 4) | inferred |
| 225 | 0x593bb0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1ad, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1ad, 4) | inferred |
| 226 | 0x593bb0 | (unique, 0x1000071e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000071e, 16) | (register, 0x5000, 16) | inferred |
| 227 | 0x593bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x593bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 229 | 0x593bc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x593bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 231 | 0x593bd0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3e4ccccd, 4) | inferred |
| 232 | 0x593bd4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 233 | 0x593bd4 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x593bd8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x43c30000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x43c30000, 4) | inferred |
| 235 | 0x593bdc | if ((register, 0x100, 1)) goto (ram, 0x593c00, 1) |  | (ram, 0x593c00, 1), (register, 0x100, 1) | inferred |
| 236 | 0x593bf0 | (register, 0x5000, 4) = (ram, 0x329920, 8)((const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (const, 0xbdcccccd, 4), (const, 0x3dcccccd, 4) | inferred |
| 237 | 0x593bf0 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x1eb, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x1eb, 4) | inferred |
| 238 | 0x593bf0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1eb, 4) | inferred |
| 239 | 0x593bf0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1eb, 4) | inferred |
| 240 | 0x593bf0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1eb, 4) | inferred |
| 241 | 0x593bf0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1eb, 4) | inferred |
| 242 | 0x593bf0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1eb, 4) | inferred |
| 243 | 0x593bf0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 244 | 0x593bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 245 | 0x593bf0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1eb, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1eb, 4) | inferred |
| 246 | 0x593bf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 247 | 0x593bfc | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x593c00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x593c00 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8) | inferred |
| 250 | 0x593c00 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 251 | 0x593c00 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 252 | 0x593c00 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 253 | 0x593c00 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 254 | 0x593c00 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 255 | 0x593c00 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 256 | 0x593c00 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 257 | 0x593c00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 258 | 0x593c00 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 259 | 0x593c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 260 | 0x593c04 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 261 | 0x593c08 | if ((register, 0x100, 1)) goto (ram, 0x593c14, 1) |  | (ram, 0x593c14, 1), (register, 0x100, 1) | inferred |
| 262 | 0x593c08 | (unique, 0x100006cc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006cc, 4) | (register, 0x5000, 4) | inferred |
| 263 | 0x593c10 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 264 | 0x593c10 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x214, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x214, 4) | inferred |
| 265 | 0x593c10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x214, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x214, 4) | inferred |
| 266 | 0x593c10 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x214, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x214, 4) | inferred |
| 267 | 0x593c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 268 | 0x593c10 | (unique, 0x100006d0, 4) = copy((register, 0x5120, 4)) | (unique, 0x100006d0, 4) | (register, 0x5120, 4) | inferred |
| 269 | 0x593c14 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 270 | 0x593c14 | (register, 0x5000, 4) = phi((unique, 0x100006cc, 4), (unique, 0x100006d0, 4)) | (register, 0x5000, 4) | (unique, 0x100006cc, 4), (unique, 0x100006d0, 4) | inferred |
| 271 | 0x593c14 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 272 | 0x593c14 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 273 | 0x593c14 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 274 | 0x593c1c | if ((register, 0x100, 1)) goto (ram, 0x593c34, 1) |  | (ram, 0x593c34, 1), (register, 0x100, 1) | inferred |
| 275 | 0x593c28 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbbaec33c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbbaec33c, 4) | inferred |
| 276 | 0x593c2c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x593c2c | if ((unique, 0x177b00, 1)) goto (ram, 0x593c30, 1) |  | (ram, 0x593c30, 1), (unique, 0x177b00, 1) | inferred |
| 278 | 0x593c2c | (unique, 0x100006c4, 4) = copy((register, 0x5120, 4)) | (unique, 0x100006c4, 4) | (register, 0x5120, 4) | inferred |
| 279 | 0x593c2c | (unique, 0x100006c8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006c8, 4) | (register, 0x5000, 4) | inferred |
| 280 | 0x593c3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3baec33c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3baec33c, 4) | inferred |
| 281 | 0x593c40 | (unique, 0x1000072e, 4) = (const, 0xa9, 4)((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x1000072e, 4) | (const, 0xa9, 4), (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x593c40 | (unique, 0x100006c0, 4) = copy((register, 0x5180, 4)) | (unique, 0x100006c0, 4) | (register, 0x5180, 4) | inferred |
| 283 | 0x593c40 | (register, 0x5180, 4) = cast((unique, 0x1000072e, 4)) | (register, 0x5180, 4) | (unique, 0x1000072e, 4) | inferred |
| 284 | 0x593c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x593c44 | (unique, 0x10000138, 4) = phi((unique, 0x100006c0, 4), (unique, 0x100006c4, 4), (unique, 0x100006c8, 4)) | (unique, 0x10000138, 4) | (unique, 0x100006c0, 4), (unique, 0x100006c4, 4), (unique, 0x100006... | inferred |
| 286 | 0x593c44 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x593c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x8, 8) | inferred |
| 288 | 0x593c48 | *((unique, 0xc000, 8)) = (unique, 0x10000138, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000138, 4) | exact |
| 289 | 0x593c48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x241, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x241, 4) | inferred |
| 290 | 0x593c48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 291 | 0x593c48 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x241, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x241, 4) | inferred |
| 292 | 0x593c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 293 | 0x593c50 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 294 | 0x593c50 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x593c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000358, 8), (const, 0x8, 8) | inferred |
| 296 | 0x593c54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x593c54 | (unique, 0x10000368, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 298 | 0x593c54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x18, 8) | inferred |
| 299 | 0x593c58 | (unique, 0x10000378, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 300 | 0x593c58 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000378, 8), (const, 0x8, 8) | inferred |
| 301 | 0x593c64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 302 | 0x593c68 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 303 | 0x593c6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 304 | 0x593c6c | (unique, 0x3b500, 8) = phi((unique, 0x10000688, 8), (unique, 0x10000690, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000688, 8), (unique, 0x10000690, 8) | inferred |
| 305 | 0x593c6c | (unique, 0x10000688, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000688, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x593c6c | (unique, 0x10000690, 8) = copy((unique, 0x10000732, 8)) | (unique, 0x10000690, 8) | (unique, 0x10000732, 8) | inferred |
| 307 | 0x593c6c | (unique, 0x10000732, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000732, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x593c70 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 309 | 0x593c74 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 310 | 0x593c78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 311 | 0x593c78 | (unique, 0x3b500, 8) = phi((unique, 0x10000678, 8), (unique, 0x10000680, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000678, 8), (unique, 0x10000680, 8) | inferred |
| 312 | 0x593c78 | (unique, 0x10000678, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000678, 8) | (unique, 0x23700, 8) | inferred |
| 313 | 0x593c78 | (unique, 0x10000680, 8) = copy((unique, 0x1000073a, 8)) | (unique, 0x10000680, 8) | (unique, 0x1000073a, 8) | inferred |
| 314 | 0x593c78 | (unique, 0x1000073a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073a, 8) | (unique, 0x23700, 8) | inferred |
| 315 | 0x593c7c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000742, 8) | exact |
| 316 | 0x593c7c | (unique, 0x10000398, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 317 | 0x593c7c | (unique, 0x100004f9, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 318 | 0x593c7c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 319 | 0x593c7c | (unique, 0x10000742, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000742, 8) | (unique, 0xcb00, 8) | inferred |
| 320 | 0x593c80 | (unique, 0x1000062c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000062c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 321 | 0x593c80 | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 322 | 0x593c80 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x4, 8)) | (unique, 0x1000063c, 8) | (unique, 0x10000634, 8), (const, 0x4, 8) | inferred |
| 323 | 0x593c80 | (unique, 0x10000644, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 324 | 0x593c80 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x10000644, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x10000644, 8), (const, 0x0, 8) | inferred |
| 325 | 0x593c80 | (unique, 0x10000654, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x8, 8)) | (unique, 0x10000654, 8) | (unique, 0x1000064c, 8), (const, 0x8, 8) | inferred |
| 326 | 0x593c80 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000063c, 8) | exact |
| 327 | 0x593c80 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000654, 8) | exact |
| 328 | 0x593c84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 329 | 0x593c84 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 330 | 0x593c84 | (unique, 0x10000519, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 331 | 0x593c84 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 332 | 0x593c88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000624, 8) | exact |
| 333 | 0x593c88 | (unique, 0x10000521, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 334 | 0x593c88 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 335 | 0x593c88 | (unique, 0x10000624, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x100005f4, 8), (const, 0x0, 8) | inferred |
| 336 | 0x593c90 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x10000752, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000752, 4) | inferred |
| 337 | 0x593c90 | (register, 0x5044, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000756, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000756, 4) | inferred |
| 338 | 0x593c90 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 339 | 0x593c90 | (register, 0x5044, 4) = subpiece((unique, 0x1000065c, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000065c, 8), (const, 0x0, 4) | inferred |
| 340 | 0x593c90 | (unique, 0x1000065c, 8) = int_right((unique, 0x1000074a, 8), (const, 0x20, 4)) | (unique, 0x1000065c, 8) | (unique, 0x1000074a, 8), (const, 0x20, 4) | inferred |
| 341 | 0x593c90 | (unique, 0x1000074a, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000074a, 8) | (register, 0x5040, 8) | inferred |
| 342 | 0x593c90 | (unique, 0x10000752, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000752, 4) | (register, 0x5060, 4) | inferred |
| 343 | 0x593c90 | (unique, 0x10000756, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000756, 4) | (register, 0x5064, 4) | inferred |
| 344 | 0x593c94 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x593c94 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 346 | 0x593c98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 347 | 0x593ca0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x593ca0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x593ca8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 350 | 0x593cac | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 351 | 0x593cb0 | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x593cbc | if ((register, 0x100, 1)) goto (ram, 0x593ce0, 1) |  | (ram, 0x593ce0, 1), (register, 0x100, 1) | inferred |
| 353 | 0x593ccc | (register, 0x100, 1) = float_lessequal((const, 0x42400000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42400000, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x593cd0 | if ((register, 0x100, 1)) goto (ram, 0x593cfc, 1) |  | (ram, 0x593cfc, 1), (register, 0x100, 1) | inferred |
| 355 | 0x593cd8 | (register, 0x51a0, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x51a0, 4) | (const, 0xc2c80000, 4) | inferred |
| 356 | 0x593cdc | branch((ram, 0x593d34, 1)) |  | (ram, 0x593d34, 1) | inferred |
| 357 | 0x593ce0 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 358 | 0x593ce0 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 359 | 0x593ce0 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 360 | 0x593ce8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 361 | 0x593ce8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000075a, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000075a, 16) | inferred |
| 362 | 0x593ce8 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x4f4, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x4f4, 4) | inferred |
| 363 | 0x593ce8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4f4, 4) | inferred |
| 364 | 0x593ce8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4f4, 4) | inferred |
| 365 | 0x593ce8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4f4, 4) | inferred |
| 366 | 0x593ce8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4f4, 4) | inferred |
| 367 | 0x593ce8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4f4, 4) | inferred |
| 368 | 0x593ce8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4f4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4f4, 4) | inferred |
| 369 | 0x593ce8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f4, 4) | inferred |
| 370 | 0x593ce8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x4f4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x4f4, 4) | inferred |
| 371 | 0x593ce8 | (unique, 0x1000075a, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000075a, 16) | (register, 0x5000, 16) | inferred |
| 372 | 0x593cf4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 373 | 0x593cf4 | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 374 | 0x593cf8 | branch((ram, 0x593d34, 1)) |  | (ram, 0x593d34, 1) | inferred |
| 375 | 0x593d0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc2400000, 4) | inferred |
| 376 | 0x593d10 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 377 | 0x593d10 | (register, 0x5000, 16) = int_zext((unique, 0x1000076a, 4)) | (register, 0x5000, 16) | (unique, 0x1000076a, 4) | inferred |
| 378 | 0x593d10 | (unique, 0x1000076a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000076a, 4) | (register, 0x5000, 4) | inferred |
| 379 | 0x593d14 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 380 | 0x593d14 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000076e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000076e, 16) | inferred |
| 381 | 0x593d14 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x4d3, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x4d3, 4) | inferred |
| 382 | 0x593d14 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4d3, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4d3, 4) | inferred |
| 383 | 0x593d14 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4d3, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4d3, 4) | inferred |
| 384 | 0x593d14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4d3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4d3, 4) | inferred |
| 385 | 0x593d14 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4d3, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4d3, 4) | inferred |
| 386 | 0x593d14 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4d3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4d3, 4) | inferred |
| 387 | 0x593d14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4d3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4d3, 4) | inferred |
| 388 | 0x593d14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d3, 4) | inferred |
| 389 | 0x593d14 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x4d3, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x4d3, 4) | inferred |
| 390 | 0x593d14 | (unique, 0x1000076e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000076e, 16) | (register, 0x5000, 16) | inferred |
| 391 | 0x593d1c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 392 | 0x593d1c | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 393 | 0x593d1c | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 394 | 0x593d20 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 395 | 0x593d20 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000077e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000077e, 16) | inferred |
| 396 | 0x593d20 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x4db, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x4db, 4) | inferred |
| 397 | 0x593d20 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4db, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4db, 4) | inferred |
| 398 | 0x593d20 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4db, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4db, 4) | inferred |
| 399 | 0x593d20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4db, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4db, 4) | inferred |
| 400 | 0x593d20 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x4db, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x4db, 4) | inferred |
| 401 | 0x593d20 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4db, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4db, 4) | inferred |
| 402 | 0x593d20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4db, 4) | inferred |
| 403 | 0x593d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4db, 4) | inferred |
| 404 | 0x593d20 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x4db, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x4db, 4) | inferred |
| 405 | 0x593d20 | (unique, 0x1000077e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000077e, 16) | (register, 0x5000, 16) | inferred |
| 406 | 0x593d28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 407 | 0x593d2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 408 | 0x593d2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 409 | 0x593d30 | (register, 0x51a0, 4) = float_add((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 410 | 0x593d34 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8), (register, 0x5108, 8) | inferred |
| 411 | 0x593d34 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 412 | 0x593d34 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 413 | 0x593d34 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 414 | 0x593d34 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 415 | 0x593d34 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 416 | 0x593d34 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 417 | 0x593d34 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 418 | 0x593d34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 419 | 0x593d34 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 420 | 0x593d40 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21714, 4) | inferred |
| 421 | 0x593d44 | if ((register, 0x100, 1)) goto (ram, 0x593da0, 1) |  | (ram, 0x593da0, 1), (register, 0x100, 1) | inferred |
| 422 | 0x593d48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 423 | 0x593d48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 424 | 0x593d4c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xc, 2) | inferred |
| 425 | 0x593d50 | if ((register, 0x108, 1)) goto (ram, 0x593e94, 1) |  | (ram, 0x593e94, 1), (register, 0x108, 1) | inferred |
| 426 | 0x593d54 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 427 | 0x593d54 | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 428 | 0x593d54 | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 429 | 0x593d5c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 430 | 0x593d5c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100007a2, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100007a2, 16) | inferred |
| 431 | 0x593d5c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x326, 4) | inferred |
| 432 | 0x593d5c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x326, 4) | inferred |
| 433 | 0x593d5c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x326, 4) | inferred |
| 434 | 0x593d5c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x326, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x326, 4) | inferred |
| 435 | 0x593d5c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x326, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x326, 4) | inferred |
| 436 | 0x593d5c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x326, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x326, 4) | inferred |
| 437 | 0x593d5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x326, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x326, 4) | inferred |
| 438 | 0x593d5c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x326, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x326, 4) | inferred |
| 439 | 0x593d5c | (unique, 0x100007a2, 16) = cast((register, 0x5000, 16)) | (unique, 0x100007a2, 16) | (register, 0x5000, 16) | inferred |
| 440 | 0x593d60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 441 | 0x593d60 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 442 | 0x593d68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c00000, 4) | inferred |
| 443 | 0x593d80 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (const, 0x12, 2), (const, 0x1, 2), (register, 0x5000, 4), (unique, 0x10000138, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (const,... | inferred |
| 444 | 0x593d80 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x33b, 4) | inferred |
| 445 | 0x593d80 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x33b, 4) | inferred |
| 446 | 0x593d80 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x33b, 4) | inferred |
| 447 | 0x593d80 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x33b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x33b, 4) | inferred |
| 448 | 0x593d80 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x33b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x33b, 4) | inferred |
| 449 | 0x593d80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x33b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x33b, 4) | inferred |
| 450 | 0x593d80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33b, 4) | inferred |
| 451 | 0x593d80 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x33b, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x33b, 4) | inferred |
| 452 | 0x593d84 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (const, 0x40c00000, 4) | inferred |
| 453 | 0x593d90 | (register, 0x4010, 2) = copy((const, 0x12, 2)) | (register, 0x4010, 2) | (const, 0x12, 2) | inferred |
| 454 | 0x593d98 | (register, 0x4018, 2) = copy((const, 0x0, 2)) | (register, 0x4018, 2) | (const, 0x0, 2) | inferred |
| 455 | 0x593d9c | branch((ram, 0x593f14, 1)) |  | (ram, 0x593f14, 1) | inferred |
| 456 | 0x593db4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 457 | 0x593dbc | branch((ram, 0x593dc4, 1)) |  | (ram, 0x593dc4, 1) | inferred |
| 458 | 0x593dc0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 459 | 0x593dc0 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (unique, 0x1000054a, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (unique, 0x1000054a, 8) | inferred |
| 460 | 0x593dc0 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (unique, 0x10000554, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (unique, 0x10000554, 4) | inferred |
| 461 | 0x593dc0 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (unique, 0x10000558, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (unique, 0x10000558, 4) | inferred |
| 462 | 0x593dc0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (unique, 0x1000055c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (unique, 0x1000055c, 4) | inferred |
| 463 | 0x593dc0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (unique, 0x10000560, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (unique, 0x10000560, 8) | inferred |
| 464 | 0x593dc0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (unique, 0x10000568, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (unique, 0x10000568, 4) | inferred |
| 465 | 0x593dc0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 466 | 0x593dc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 467 | 0x593dc0 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 468 | 0x593dc4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (const, 0x1, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 469 | 0x593dc4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 470 | 0x593dc4 | (register, 0x5108, 8) = phi((register, 0x5108, 8), (register, 0x5108, 8), (unique, 0x1000054a, 8)) | (register, 0x5108, 8) | (register, 0x5108, 8), (register, 0x5108, 8), (unique, 0x1000054a, 8) | inferred |
| 471 | 0x593dc4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (unique, 0x10000554, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (un... | inferred |
| 472 | 0x593dc4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (unique, 0x10000558, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (un... | inferred |
| 473 | 0x593dc4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (unique, 0x1000055c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (un... | inferred |
| 474 | 0x593dc4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (unique, 0x10000560, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (un... | inferred |
| 475 | 0x593dc4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (unique, 0x10000568, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (un... | inferred |
| 476 | 0x593dc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x1000056c, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x1000056c, 8) | inferred |
| 477 | 0x593dc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000574, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000574, 4) | inferred |
| 478 | 0x593dc4 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (unique, 0x10000578, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (unique, 0x10000578, 4) | inferred |
| 479 | 0x593dc8 | if ((register, 0x108, 1)) goto (ram, 0x593dc0, 1) |  | (ram, 0x593dc0, 1), (register, 0x108, 1) | inferred |
| 480 | 0x593dd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x593dd0 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 482 | 0x593dd0 | (unique, 0x10000529, 8) = ptradd((unique, 0x100003e8, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000529, 8) | (unique, 0x100003e8, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 483 | 0x593dd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000529, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000529, 8), (const, 0x8, 8) | inferred |
| 484 | 0x593dd4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x593dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x593e48, 1) |  | (ram, 0x593e48, 1), (unique, 0x31600, 1) | inferred |
| 486 | 0x593dd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 487 | 0x593dd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 488 | 0x593de4 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 489 | 0x593de4 | (unique, 0x10000539, 8) = ptradd((unique, 0x10000408, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000408, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 490 | 0x593de4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000539, 8), (const, 0x8, 8) | inferred |
| 491 | 0x593de8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 492 | 0x593de8 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x41a, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x41a, 4) | inferred |
| 493 | 0x593de8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x41a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x41a, 4) | inferred |
| 494 | 0x593de8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x41a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x41a, 4) | inferred |
| 495 | 0x593de8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x41a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x41a, 4) | inferred |
| 496 | 0x593de8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x41a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x41a, 4) | inferred |
| 497 | 0x593de8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x41a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41a, 4) | inferred |
| 498 | 0x593de8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x41a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x41a, 4) | inferred |
| 499 | 0x593de8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 46 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x593a10\n0x593a50"]
    BB1["Block 1\n0x593a54\n0x593a6c"]
    BB2["Block 2\n0x593a70\n0x593a88"]
    BB3["Block 3\n0x593a8c\n0x593ab4"]
    BB4["Block 4\n0x593ab4\n0x593ab4"]
    BB5["Block 5\n0x593ab8\n0x593b14"]
    BB6["Block 6\n0x593b14\n0x593b14"]
    BB7["Block 7\n0x593b14\n0x593b20"]
    BB8["Block 8\n0x593b20\n0x593b20"]
    BB9["Block 9\n0x593b20\n0x593bdc"]
    BB10["Block 10\n0x593be0\n0x593bfc"]
    BB11["Block 11\n0x593c00\n0x593c08"]
    BB12["Block 12\n0x593c0c\n0x593c10"]
    BB13["Block 13\n0x593c14\n0x593c1c"]
    BB14["Block 14\n0x593c34\n0x593c40"]
    BB15["Block 15\n0x593c20\n0x593c2c"]
    BB16["Block 16\n0x593c2c\n0x593c2c"]
    BB17["Block 17\n0x593c44\n0x593c6c"]
    BB18["Block 18\n0x593c6c\n0x593c6c"]
    BB19["Block 19\n0x593c6c\n0x593c78"]
    BB20["Block 20\n0x593c78\n0x593c78"]
    BB21["Block 21\n0x593c78\n0x593cbc"]
    BB22["Block 22\n0x593ce0\n0x593cf8"]
    BB23["Block 23\n0x593cc0\n0x593cd0"]
    BB24["Block 24\n0x593cfc\n0x593d30"]
    BB25["Block 25\n0x593cd4\n0x593cdc"]
    BB26["Block 26\n0x593d34\n0x593d44"]
    BB27["Block 27\n0x593da0\n0x593dbc"]
    BB28["Block 28\n0x593dc4\n0x593dc8"]
    BB29["Block 29\n0x593dcc\n0x593dd4"]
    BB30["Block 30\n0x593e48\n0x593e50"]
    BB31["Block 31\n0x593dd8\n0x593dfc"]
    BB32["Block 32\n0x593e50\n0x593e50"]
    BB33["Block 33\n0x593e00\n0x593e1c"]
    BB34["Block 34\n0x593e64\n0x593e64"]
    BB35["Block 35\n0x593e20\n0x593e40"]
    BB36["Block 36\n0x593e40\n0x593e40"]
    BB37["Block 37\n0x593e68\n0x593e6c"]
    BB38["Block 38\n0x593dc0\n0x593dc0"]
    BB39["Block 39\n0x593e54\n0x593e5c"]
    BB40["Block 40\n0x593e60\n0x593e90"]
    BB41["Block 41\n0x593d48\n0x593d50"]
    BB42["Block 42\n0x593e94\n0x593f10"]
    BB43["Block 43\n0x593d54\n0x593d9c"]
    BB44["Block 44\n0x593f14\n0x593f14"]
    BB45["Block 45\n0x593f18\n0x593f44"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB38
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB28
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB28
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593a10 | 0x593a50 | 0 | 2 |
| 1 | 0x593a54 | 0x593a6c | 1 | 2 |
| 2 | 0x593a70 | 0x593a88 | 2 | 2 |
| 3 | 0x593a8c | 0x593ab4 | 1 | 2 |
| 4 | 0x593ab4 | 0x593ab4 | 1 | 1 |
| 5 | 0x593ab8 | 0x593b14 | 2 | 2 |
| 6 | 0x593b14 | 0x593b14 | 1 | 1 |
| 7 | 0x593b14 | 0x593b20 | 2 | 2 |
| 8 | 0x593b20 | 0x593b20 | 1 | 1 |
| 9 | 0x593b20 | 0x593bdc | 2 | 2 |
| 10 | 0x593be0 | 0x593bfc | 1 | 1 |
| 11 | 0x593c00 | 0x593c08 | 2 | 2 |
| 12 | 0x593c0c | 0x593c10 | 1 | 1 |
| 13 | 0x593c14 | 0x593c1c | 2 | 2 |
| 14 | 0x593c34 | 0x593c40 | 1 | 1 |
| 15 | 0x593c20 | 0x593c2c | 1 | 2 |
| 16 | 0x593c2c | 0x593c2c | 1 | 1 |
| 17 | 0x593c44 | 0x593c6c | 3 | 2 |
| 18 | 0x593c6c | 0x593c6c | 1 | 1 |
| 19 | 0x593c6c | 0x593c78 | 2 | 2 |
| 20 | 0x593c78 | 0x593c78 | 1 | 1 |
| 21 | 0x593c78 | 0x593cbc | 2 | 2 |
| 22 | 0x593ce0 | 0x593cf8 | 1 | 1 |
| 23 | 0x593cc0 | 0x593cd0 | 1 | 2 |
| 24 | 0x593cfc | 0x593d30 | 1 | 1 |
| 25 | 0x593cd4 | 0x593cdc | 1 | 1 |
| 26 | 0x593d34 | 0x593d44 | 3 | 2 |
| 27 | 0x593da0 | 0x593dbc | 1 | 1 |
| 28 | 0x593dc4 | 0x593dc8 | 3 | 2 |
| 29 | 0x593dcc | 0x593dd4 | 1 | 2 |
| 30 | 0x593e48 | 0x593e50 | 1 | 1 |
| 31 | 0x593dd8 | 0x593dfc | 1 | 1 |
| 32 | 0x593e50 | 0x593e50 | 2 | 2 |
| 33 | 0x593e00 | 0x593e1c | 1 | 2 |
| 34 | 0x593e64 | 0x593e64 | 1 | 1 |
| 35 | 0x593e20 | 0x593e40 | 1 | 2 |
| 36 | 0x593e40 | 0x593e40 | 1 | 1 |
| 37 | 0x593e68 | 0x593e6c | 3 | 1 |
| 38 | 0x593dc0 | 0x593dc0 | 2 | 1 |
| 39 | 0x593e54 | 0x593e5c | 1 | 2 |
| 40 | 0x593e60 | 0x593e90 | 1 | 1 |
| 41 | 0x593d48 | 0x593d50 | 1 | 2 |
| 42 | 0x593e94 | 0x593f10 | 1 | 1 |
| 43 | 0x593d54 | 0x593d9c | 1 | 1 |
| 44 | 0x593f14 | 0x593f14 | 3 | 1 |
| 45 | 0x593f18 | 0x593f44 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x593a10\n0x593a53"]
    BB1["Block 1\n0x593a54\n0x593a6f"]
    BB2["Block 2\n0x593a70\n0x593a8b"]
    BB3["Block 3\n0x593a8c\n0x593bdf"]
    BB4["Block 4\n0x593be0\n0x593bff"]
    BB5["Block 5\n0x593c00\n0x593c0b"]
    BB6["Block 6\n0x593c0c\n0x593c13"]
    BB7["Block 7\n0x593c14\n0x593c1f"]
    BB8["Block 8\n0x593c20\n0x593c33"]
    BB9["Block 9\n0x593c34\n0x593c43"]
    BB10["Block 10\n0x593c44\n0x593cbf"]
    BB11["Block 11\n0x593cc0\n0x593cd3"]
    BB12["Block 12\n0x593cd4\n0x593cdf"]
    BB13["Block 13\n0x593ce0\n0x593cfb"]
    BB14["Block 14\n0x593cfc\n0x593d33"]
    BB15["Block 15\n0x593d34\n0x593d47"]
    BB16["Block 16\n0x593d48\n0x593d53"]
    BB17["Block 17\n0x593d54\n0x593d9f"]
    BB18["Block 18\n0x593da0\n0x593dbf"]
    BB19["Block 19\n0x593dc0\n0x593dc3"]
    BB20["Block 20\n0x593dc4\n0x593dcb"]
    BB21["Block 21\n0x593dcc\n0x593dd7"]
    BB22["Block 22\n0x593dd8\n0x593dff"]
    BB23["Block 23\n0x593e00\n0x593e1f"]
    BB24["Block 24\n0x593e20\n0x593e47"]
    BB25["Block 25\n0x593e48\n0x593e53"]
    BB26["Block 26\n0x593e54\n0x593e5f"]
    BB27["Block 27\n0x593e60\n0x593e63"]
    BB28["Block 28\n0x593e64\n0x593e67"]
    BB29["Block 29\n0x593e68\n0x593e6f"]
    BB30["Block 30\n0x593e70\n0x593e93"]
    BB31["Block 31\n0x593e94\n0x593f13"]
    BB32["Block 32\n0x593f14\n0x593f17"]
    BB33["Block 33\n0x593f18\n0x593f47"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB33
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB20
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB19
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x593a10 | 0x593a53 | 17 |
| 1 | 0x593a54 | 0x593a6f | 7 |
| 2 | 0x593a70 | 0x593a8b | 7 |
| 3 | 0x593a8c | 0x593bdf | 85 |
| 4 | 0x593be0 | 0x593bff | 8 |
| 5 | 0x593c00 | 0x593c0b | 3 |
| 6 | 0x593c0c | 0x593c13 | 2 |
| 7 | 0x593c14 | 0x593c1f | 3 |
| 8 | 0x593c20 | 0x593c33 | 5 |
| 9 | 0x593c34 | 0x593c43 | 4 |
| 10 | 0x593c44 | 0x593cbf | 31 |
| 11 | 0x593cc0 | 0x593cd3 | 5 |
| 12 | 0x593cd4 | 0x593cdf | 3 |
| 13 | 0x593ce0 | 0x593cfb | 7 |
| 14 | 0x593cfc | 0x593d33 | 14 |
| 15 | 0x593d34 | 0x593d47 | 5 |
| 16 | 0x593d48 | 0x593d53 | 3 |
| 17 | 0x593d54 | 0x593d9f | 19 |
| 18 | 0x593da0 | 0x593dbf | 8 |
| 19 | 0x593dc0 | 0x593dc3 | 1 |
| 20 | 0x593dc4 | 0x593dcb | 2 |
| 21 | 0x593dcc | 0x593dd7 | 3 |
| 22 | 0x593dd8 | 0x593dff | 10 |
| 23 | 0x593e00 | 0x593e1f | 8 |
| 24 | 0x593e20 | 0x593e47 | 10 |
| 25 | 0x593e48 | 0x593e53 | 3 |
| 26 | 0x593e54 | 0x593e5f | 3 |
| 27 | 0x593e60 | 0x593e63 | 1 |
| 28 | 0x593e64 | 0x593e67 | 1 |
| 29 | 0x593e68 | 0x593e6f | 2 |
| 30 | 0x593e70 | 0x593e93 | 9 |
| 31 | 0x593e94 | 0x593f13 | 32 |
| 32 | 0x593f14 | 0x593f17 | 1 |
| 33 | 0x593f18 | 0x593f47 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 21 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 33 | 37 |
| 28 | 38 |
| 32 | 39 |
| 39 | 40 |
| 26 | 41 |
| 41 | 42 |
| 41 | 43 |
| 26 | 44 |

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
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x329920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000664, 8) |
| global_write | addr: (unique, 0x1000066c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessAIHeli["ProcessAIHeli"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessAIHeli
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessAIHeli -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessAIHeli -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessAIHeli -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessAIHeli -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessAIHeli -->|"call"| GetPiecewiseLinear_callee
    operator__callee["operator="]
    ProcessAIHeli -->|"call"| operator__callee
    Normalise_callee["Normalise"]
    ProcessAIHeli -->|"call"| Normalise_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessAIHeli -->|"call"| GetRandomNumberInRange_callee
    None_callee[""]
    ProcessAIHeli -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIHeli -->|"call"| PlayAircraftSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessAIHeli -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessAIHeli -->|"call"| StopSound_callee
    None_callee[""]
    ProcessAIHeli -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIHeli -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIHeli -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIHeli -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessAIHeli -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x593a64` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x593a80` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593ab0` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x593ac0` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x593ad8` | No | Yes | GetPiecewiseLinear |
| `operator=` | `CMatrix` | `0x323730` | `0x593af0` | No | Yes | operator= |
| `Normalise` | `CVector` | `0x32b8a0` | `0x593b48` | No | Yes | Normalise |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593b94` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593ba4` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593bb0` | No | Yes | AudioLog10 |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x593bf0` | No | Yes | GetRandomNumberInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593c40` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593ce8` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593d14` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593d20` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593d5c` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593d80` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x593de8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x593df0` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x593e30` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x593e74` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593ebc` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593ed8` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593ef8` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x593f14` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x593f1c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772c8` | — | — | INDIRECTION | No | Yes |
| `0x8ca890` | — | — | DATA | No | Yes |
| `0x58f53c` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
