# Function: `ProcessAIProp`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessAIProp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x592a9c` |
| **Signature** | `void ProcessAIProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 266 |
| **Body Range** | `0x592a9c` .. `0x592ec3` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:6907
DWARF DIE: 91b162
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessAIProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x592a9c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessAIProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1[12] | undefined1[12
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: char | char
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAESound * | CAESound
 * TYPE: CVehicle * | CVehicle
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: ulong | ulong
 * TYPE: int | int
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
/* AEVehicleAudioEntity.cpp:6907
   DWARF DIE: 91b162
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessAIProp(CAEVehicleAudioEntity * this, cVehicleParams * vp)
    */

void __thiscall CAEVehicleAudioEntity::ProcessAIProp(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  ulong uVar2;
  int iVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  UInt16 BankID;
  char cVar6;
  uint32 uVar7;
  Bool8 BVar8;
  short sVar9;
  Int16 IVar10;
  CAESound *this_00;
  CVehicle *pCVar11;
  CMatrix *pCVar12;
  CEntity *pCVar13;
  long lVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar23;
  undefined1[16] auVar19 [16];
  undefined1[16] auVar20 [16];
  undefined1[16] auVar21 [16];
  undefined1[16] auVar22 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  CMatrix CStack_c0;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fMaxDrive@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNormFreq@[???]
                       Unresolved local var: float fSpinNormVol@[???]
                       Unresolved local var: float FrontLinearVolume@[???]
                       Unresolved local var: float DistantLinearVolume@[???]
                       Unresolved local var: float fClimb@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float Frequency@[???]
                       Unresolved local var: float FrontVolume@[???]
                       Unresolved local var: float fDistanceFromCamera@[???]
                       Unresolved local var: float DistantVolume@[???]
                       Unresolved local var: CMatrix mCamera@[???]
                       Unresolved local var: CPlane * pPlane@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: Int16 Accel@[???]
                       Unresolved local var: Int16 Brake@[???]
                       Unresolved local var: CVector CameraToVehicle@[???]
                       Unresolved local var: CVector PositionRelativeToCamera@[???]
                       Unresolved local var: Bool8 bRecording@[???]
                       Unresolved local var: float fRatio@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_c0.m_pRwMat = (RwMatrix *)0x0;
  CStack_c0.m_owner = 0;
  BankID = this->m_DummyEngineBank;
  if (BankID != 0xffff) {
    sVar9 = this->m_DummySlot;
    if (sVar9 == -1) {
      sVar9 = RequestBankSlot(BankID);
      this->m_DummySlot = sVar9;
      if (sVar9 == -1) goto LAB_00592e98;
      BankID = this->m_DummyEngineBank;
    }
    BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,sVar9);
    if (BVar8 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
      uVar2 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
      if ((0x90000 < (uint)((int)uVar2 << 0x10)) ||
         (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                    (-(uVar2 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar2 & 0xffff) << 2)) !=
          this->m_DummyEngineBank)) {
        IVar10 = RequestBankSlot(this->m_DummyEngineBank);
        this->m_DummySlot = IVar10;
        this->m_State = '\0';
      }
    }
    else {
      BVar8 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
      if (BVar8 != '\0') {
        pCVar11 = vp->pVehicle;
        cVar6 = (pCVar11->AutoPilot).RecordingNumber;
        if ((cVar6 < '\0') && ((SUB84(pCVar11->m_nVehicleFlags,0) >> 4 & 1) == 0)) {
          lVar14 = 0;
          do {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
            while (this_00 = this->m_EngineSounds[lVar14].SoundPtr, this_00 == (CAESound *)0x0) {
              IVar10 = -1;
              if (lVar14 != 4) goto LAB_00592c04;
LAB_00592bb0:
              sVar9 = this->m_ACPlayPositionThisFrame;
              this->m_ACPlayPositionWhenStopped = sVar9;
              uVar7 = CTimer::m_snTimeInMilliseconds;
              this->m_ACPlayPositionThisFrame = -1;
              this->m_ACPlayPositionLastFrame = -1;
              this->m_TimeACStopped = uVar7;
              if (IVar10 < 1) {
                IVar10 = 0;
              }
              else {
                fVar15 = (float)NEON_fminnm((float)(int)sVar9 / (float)(int)IVar10,0x3f800000);
                IVar10 = 0;
                if (0.0 <= fVar15) {
                  IVar10 = (Int16)(int)(fVar15 * 100.0);
                }
              }
              this->m_ACPlayPercentWhenStopped = IVar10;
              lVar14 = 5;
            }
            IVar10 = this_00->m_nLength;
            ppCVar1 = &this->m_EngineSounds[lVar14].SoundPtr;
            CAESound::SetIndividualEnvironment(this_00,4,0);
            CAESound::StopSound(*ppCVar1);
            *ppCVar1 = (CAESound *)0x0;
            if (lVar14 == 4) goto LAB_00592bb0;
LAB_00592c04:
            lVar14 = lVar14 + 1;
          } while (lVar14 != 0xc);
        }
        else {
          uVar16 = pCVar11->m_fGasPedal;
          uVar23 = pCVar11->m_fBrakePedal;
          iVar3 = (int)((float)uVar16 * 255.0);
          if ((int)((float)uVar16 * 255.0) <= (int)((float)uVar23 * 255.0)) {
            iVar3 = (int)((float)uVar23 * 255.0);
          }
          fVar17 = (float)NEON_fminnm((float)iVar3 / 255.0,0x3f800000);
          fVar15 = 0.7;
          if (0.0 <= fVar17) {
            fVar15 = fVar17 * 0.3 + 0.7;
          }
          if (cVar6 < '\0') {
            fVar15 = *(float *)((long)&pCVar11[1].pHandling + 4) / 0.34;
          }
          fVar15 = (float)NEON_fminnm(fVar15,0x3f800000);
          if (fVar15 <= 0.0) {
            fVar15 = 0.0;
          }
          auVar19._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar15,3,fPlaneVol);
          auVar19._4_12_ = extraout_var;
          auVar20._8_8_ = extraout_var._4_8_;
          auVar20._0_8_ = auVar19._0_8_;
          pCVar12 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar15 = pCVar12->xy;
          fVar17 = pCVar12->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar26 = pCVar12->xx;
          fVar28 = pCVar12->yx;
          fVar25 = pCVar12->zy;
          fVar24 = pCVar12->zx;
          fVar18 = CAEAudioUtility::AudioLog10((float)(float16)auVar20);
          fVar17 = (fVar25 + fVar17 * 0.0 + fVar15 * 0.0) * -0.15 + 1.0 +
                   ABS(fVar24 + fVar28 * 0.0 + fVar26 * 0.0) * 0.1;
          fVar15 = this->m_CurrentRotorFrequency;
          if (this->m_CurrentRotorFrequency < 0.0) {
            this->m_CurrentRotorFrequency = fVar17;
            fVar15 = fVar17;
          }
          if (fVar15 <= fVar17) {
            fVar17 = (float)NEON_fminnm(fVar17,fVar15 + 0.0053333323);
          }
          else if (fVar17 <= fVar15 + -0.0053333323) {
            fVar17 = fVar15 + -0.0053333323;
          }
          pCVar13 = (this->super_CAEAudioEntity).m_pGameEntity;
          this->m_CurrentRotorFrequency = fVar17;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar12 = (pCVar13->super_CPlaceable).m_pMat;
          pCVar4 = &(pCVar13->super_CPlaceable).m_transform;
          if (pCVar12 != (CMatrix *)0x0) {
            pCVar4 = (CSimpleTransform *)&pCVar12->tx;
          }
          pCVar5 = &TheCamera.super_CPlaceable.m_transform;
          if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
            pCVar5 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          uVar27 = *(undefined8 *)&(pCVar4->m_translate).super_RwV3d.y;
          uVar29 = (pCVar5->m_translate).super_RwV3d.y;
          uVar30 = (pCVar5->m_translate).super_RwV3d.z;
          fVar15 = (pCVar4->m_translate).super_RwV3d.x - (pCVar5->m_translate).super_RwV3d.x;
          fVar24 = (float)uVar27 - (float)uVar29;
          fVar25 = (float)((ulong)uVar27 >> 0x20) - (float)uVar30;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar15 = SQRT(fVar24 * fVar24 + fVar15 * fVar15 + fVar25 * fVar25);
          if (128.0 <= fVar15) {
            auVar21._8_8_ = auVar20._8_8_;
            auVar21._0_8_ = auVar20._0_8_;
            fVar15 = CAEAudioUtility::AudioLog10((float)(float16)auVar21);
            fVar15 = fVar15 * 20.0 + 8.0;
          }
          else if (48.0 <= fVar15) {
            fVar15 = CAEAudioUtility::AudioLog10
                               ((float)(float16)ZEXT416((uint)((fVar15 + -48.0) / 80.0)));
            auVar22._8_8_ = auVar20._8_8_;
            auVar22._0_8_ = auVar20._0_8_;
            fVar24 = CAEAudioUtility::AudioLog10((float)(float16)auVar22);
            fVar15 = fVar24 * 20.0 + fVar15 * 20.0 + 8.0;
          }
          else {
            fVar15 = -100.0;
          }
          PlayAircraftSound(this,2,this->m_DummySlot,1,fVar18 * 20.0 + 8.0,fVar17);
          PlayAircraftSound(this,1,this->m_DummySlot,0,fVar15,1.0);
        }
      }
    }
  }
LAB_00592e98:
  CMatrix::~CMatrix(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x592a9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x592ac4` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x592ac8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x592acc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x592acc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x592ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 6 | `0x592adc` | **CBRANCH** | `` | `(ram, 0x592e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x592ae0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x592ae0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x592ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 10 | `0x592ae8` | **CBRANCH** | `` | `(ram, 0x592b0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x592af0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 12 | `0x592af0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x592af0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x592af0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x592af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x592b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 17 | `0x592b00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x592b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x592b00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x592b04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 21 | `0x592b04` | **CBRANCH** | `` | `(ram, 0x592e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x592b08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x592b08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x592b0c` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x592b0c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x592b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x592b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x592b0c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x592b0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x592b18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001ac, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 31 | `0x592b18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x592b18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x592b18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x592b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x592b18` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x592b20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x592b20` | **CBRANCH** | `` | `(ram, 0x592c1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x592b34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001b4, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 39 | `0x592b34` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x592b34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x592b34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x592b34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x592b34` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x592b3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x592b3c` | **CBRANCH** | `` | `(ram, 0x592e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x592b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x592b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x592b44` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x592b44` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x592b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x592b48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 52 | `0x592b48` | **CBRANCH** | `` | `(ram, 0x592c60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x592b4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x592b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x592b50` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x592b50` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 57 | `0x592b50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 58 | `0x592b50` | **CBRANCH** | `` | `(ram, 0x592c60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x592b50` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x592b64` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x592b70` | **BRANCH** | `` | `(ram, 0x592b7c, 1)` | Unconditional jump to target address |
| 62 | `0x592b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 63 | `0x592b74` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000541, 2), (unique, 0x10000543, 2), (unique, 0x10000545...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x592b74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x592b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x592b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x592b78` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 68 | `0x592b7c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x592b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x592b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x592b7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x592b7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x592b80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x592b80` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x592b80` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000244, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x592b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x592b84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x592b84` | **CBRANCH** | `` | `(ram, 0x592bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x592b88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x592b88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x592b94` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x592b94` | **PTRADD** | `(unique, 0x100003df, 8)` | `(unique, 0x10000264, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x592b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x592b98` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 85 | `0x592b98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x592b98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x592b98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x592b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x592b9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 90 | `0x592ba0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x592ba0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x592ba0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x592ba0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x592ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x592ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x592ba4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x592ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x592ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 99 | `0x592bac` | **CBRANCH** | `` | `(ram, 0x592c04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x592bb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x592bb0` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x592bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x592bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x592bb0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x592bb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x592bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x592bb4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x592bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 109 | `0x592bbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x592bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x592bbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x592bbc` | **COPY** | `(unique, 0x100004f9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x592bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 114 | `0x592bc4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x592bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x592bc4` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x592bc4` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x592bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 119 | `0x592bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004f9, 4)` | Store value to memory address |
| 120 | `0x592bc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x592bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x592bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x592bcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 124 | `0x592bcc` | **CBRANCH** | `` | `(ram, 0x592c14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x592bd0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x592bd4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 127 | `0x592bd8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 128 | `0x592bdc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 129 | `0x592be0` | **CALLOTHER** | `(unique, 0x100005ed, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x592be0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| 131 | `0x592be4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 132 | `0x592be8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 133 | `0x592be8` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x592bec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 135 | `0x592bf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 136 | `0x592bf0` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 137 | `0x592bf0` | **COPY** | `(unique, 0x10000543, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 138 | `0x592bf0` | **COPY** | `(unique, 0x10000545, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 139 | `0x592bf8` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 140 | `0x592bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 141 | `0x592c00` | **CBRANCH** | `` | `(ram, 0x592bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x592c04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x592c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x592c04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x592c04` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x592c04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x592c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 148 | `0x592c0c` | **CBRANCH** | `` | `(ram, 0x592b7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x592c14` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 150 | `0x592c18` | **BRANCH** | `` | `(ram, 0x592b74, 1)` | Unconditional jump to target address |
| 151 | `0x592c18` | **COPY** | `(unique, 0x10000541, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 152 | `0x592c1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x592c1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000547, 2)` | Zero-extend integer to a larger bit-width |
| 154 | `0x592c1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x592c1c` | **CAST** | `(unique, 0x10000547, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 156 | `0x592c24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x592c24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x592c28` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 159 | `0x592c2c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 160 | `0x592c2c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x592c34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x10000549, 4)` | Unsigned integer less-than (<) |
| 162 | `0x592c34` | **CBRANCH** | `` | `(ram, 0x592c50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x592c34` | **CAST** | `(unique, 0x10000549, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 164 | `0x592c40` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000017c, 8), (const, 0x2, 8)` | Left bit shift |
| 165 | `0x592c40` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 166 | `0x592c40` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 167 | `0x592c40` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 168 | `0x592c40` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 169 | `0x592c40` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 170 | `0x592c40` | **INT_AND** | `(unique, 0x1000017c, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 171 | `0x592c44` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x592c44` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x592c44` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x592c44` | **INT_ADD** | `(unique, 0x10000555, 8)` | `(unique, 0x1000054d, 8), (register, 0x4040, 8)` | Integer addition |
| 175 | `0x592c44` | **CAST** | `(unique, 0x1000054d, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 176 | `0x592c44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000555, 8)` | Type cast without changing bit representation |
| 177 | `0x592c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 178 | `0x592c4c` | **CBRANCH** | `` | `(ram, 0x592e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x592c50` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 180 | `0x592c50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x592c50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x592c50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x592c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x592c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 185 | `0x592c54` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x592c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x592c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x592c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x592c58` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x592c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x592c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x592c5c` | **BRANCH** | `` | `(ram, 0x592e98, 1)` | Unconditional jump to target address |
| 193 | `0x592c60` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4040, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x592c60` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4040, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x592c60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 196 | `0x592c60` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 197 | `0x592c70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000055d, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 198 | `0x592c70` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x10000561, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 199 | `0x592c70` | **CAST** | `(unique, 0x1000055d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 200 | `0x592c70` | **CAST** | `(unique, 0x10000561, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 201 | `0x592c80` | **TRUNC** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 202 | `0x592c80` | **TRUNC** | `(register, 0x5004, 4)` | `(register, 0x5004, 4)` | P-code operation |
| 203 | `0x592c84` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 204 | `0x592c98` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Signed integer less-than-or-equal (<=) |
| 205 | `0x592c98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x592c98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004fd, 4), (unique, 0x10000501, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x592c98` | **COPY** | `(unique, 0x100004fd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 208 | `0x592c98` | **COPY** | `(unique, 0x10000501, 4)` | `(register, 0x5004, 4)` | Direct copy/assignment of a value |
| 209 | `0x592c9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 210 | `0x592ca0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 211 | `0x592ca8` | **CALLOTHER** | `(unique, 0x10000565, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 212 | `0x592ca8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| 213 | `0x592cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 214 | `0x592cac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 215 | `0x592cb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 216 | `0x592cb4` | **CBRANCH** | `` | `(ram, 0x592cb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 217 | `0x592cb4` | **COPY** | `(unique, 0x10000539, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 218 | `0x592cb4` | **COPY** | `(unique, 0x1000053d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 219 | `0x592cb8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 220 | `0x592cb8` | **CBRANCH** | `` | `(ram, 0x592ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x592cb8` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(unique, 0x10000539, 4), (unique, 0x1000053d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x592cbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x592cbc` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x592cbc` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x592cbc` | **INT_ADD** | `(unique, 0x10000571, 8)` | `(unique, 0x10000569, 8), (const, 0x4, 8)` | Integer addition |
| 226 | `0x592cbc` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 227 | `0x592cbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000571, 8)` | Type cast without changing bit representation |
| 228 | `0x592cc8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 229 | `0x592ccc` | **CALLOTHER** | `(unique, 0x10000579, 4)` | `(const, 0xa9, 4), (unique, 0x1000016c, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 230 | `0x592ccc` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x592ccc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| 232 | `0x592cd8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 233 | `0x592cd8` | **CBRANCH** | `` | `(ram, 0x592cdc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x592cd8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x592cdc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x592ce4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3, 2), (unique, ...` | Direct function call |
| 237 | `0x592ce4` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x592ce4` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 239 | `0x592ce4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x592ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x592ce4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x592ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x592ce4` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0x9852c0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x592ce4` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 245 | `0x592ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x592ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x592cec` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 248 | `0x592cec` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5004, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 249 | `0x592cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x592cf0` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x592cf0` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x592cf0` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x592cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000451, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x592cf4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 255 | `0x592cf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 256 | `0x592cf4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x592cf4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x592cf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 259 | `0x592cf8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 260 | `0x592cf8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x592cf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x592cfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x592cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x592d00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 265 | `0x592d04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 266 | `0x592d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 267 | `0x592d08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x592d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x592d0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 270 | `0x592d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 271 | `0x592d10` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 272 | `0x592d14` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 273 | `0x592d18` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 274 | `0x592d1c` | **FLOAT_ABS** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 275 | `0x592d20` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 276 | `0x592d24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 277 | `0x592d24` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000057d, 16)` | P-code operation |
| 278 | `0x592d24` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5008, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x592d24` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x592d24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x592d24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x592d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x592d24` | **CAST** | `(unique, 0x1000057d, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 284 | `0x592d34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x592d34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x592d3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 287 | `0x592d3c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 288 | `0x592d40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 289 | `0x592d44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 290 | `0x592d44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x592d48` | **CBRANCH** | `` | `(ram, 0x592d54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x592d48` | **COPY** | `(unique, 0x10000525, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 293 | `0x592d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 294 | `0x592d50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x592d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x592d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x592d50` | **COPY** | `(unique, 0x10000529, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 298 | `0x592d54` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000525, 4), (unique, 0x10000529, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x592d54` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x592d54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x592d58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 302 | `0x592d60` | **CBRANCH** | `` | `(ram, 0x592d78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 303 | `0x592d6c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 304 | `0x592d70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 305 | `0x592d70` | **CBRANCH** | `` | `(ram, 0x592d74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x592d70` | **COPY** | `(unique, 0x10000531, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 307 | `0x592d70` | **COPY** | `(unique, 0x10000535, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 308 | `0x592d80` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 309 | `0x592d84` | **CALLOTHER** | `(unique, 0x1000058d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x592d84` | **COPY** | `(unique, 0x1000052d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 311 | `0x592d84` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| 312 | `0x592d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x592d88` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000052d, 4), (unique, 0x10000531, 4), (unique, 0x10000535...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x592d88` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x592d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x592d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 317 | `0x592d8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x592d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x592d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x592d98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x592d98` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x592d98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000354, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x592d9c` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x592d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000364, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x592da0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 326 | `0x592da0` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 327 | `0x592da8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x592dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x592db0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x592db0` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x592db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x592db4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x592db4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000515, 8), (unique, 0x1000051d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x592db4` | **COPY** | `(unique, 0x10000515, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 335 | `0x592db4` | **COPY** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000591, 8)` | Direct copy/assignment of a value |
| 336 | `0x592db4` | **CAST** | `(unique, 0x10000591, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 337 | `0x592db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x592dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x592dc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x592dc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000505, 8), (unique, 0x1000050d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x592dc0` | **COPY** | `(unique, 0x10000505, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 342 | `0x592dc0` | **COPY** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000599, 8)` | Direct copy/assignment of a value |
| 343 | `0x592dc0` | **CAST** | `(unique, 0x10000599, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 344 | `0x592dc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 345 | `0x592dc4` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x592dc4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x592dc4` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x592dc8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 349 | `0x592dc8` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x592dc8` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x592dc8` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x592dcc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a1, 8)` | Load value from memory address |
| 353 | `0x592dcc` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x592dcc` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x592dcc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000042f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x592dcc` | **CAST** | `(unique, 0x100005a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 357 | `0x592dd0` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x592dd0` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x592dd0` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x592dd0` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x592dd0` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x592dd0` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x592dd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8)` | Load value from memory address |
| 364 | `0x592dd0` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8)` | Load value from memory address |
| 365 | `0x592dd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 366 | `0x592ddc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x100005a9, 4)` | Floating-point subtraction |
| 367 | `0x592ddc` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5064, 4), (unique, 0x100005b5, 4)` | Floating-point subtraction |
| 368 | `0x592ddc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 369 | `0x592ddc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100004f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x592ddc` | **INT_RIGHT** | `(unique, 0x100004f1, 8)` | `(unique, 0x100005ad, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x592ddc` | **CAST** | `(unique, 0x100005a9, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 372 | `0x592ddc` | **CAST** | `(unique, 0x100005ad, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 373 | `0x592ddc` | **CAST** | `(unique, 0x100005b5, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 374 | `0x592de4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 375 | `0x592de4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 376 | `0x592de8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 377 | `0x592de8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x592df0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 379 | `0x592df4` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 380 | `0x592df8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43000000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 381 | `0x592dfc` | **CBRANCH** | `` | `(ram, 0x592e1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 382 | `0x592e08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42400000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 383 | `0x592e0c` | **CBRANCH** | `` | `(ram, 0x592e2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 384 | `0x592e14` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 385 | `0x592e18` | **BRANCH** | `` | `(ram, 0x592e60, 1)` | Unconditional jump to target address |
| 386 | `0x592e1c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 387 | `0x592e1c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 388 | `0x592e1c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 389 | `0x592e20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 390 | `0x592e20` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005b9, 16)` | P-code operation |
| 391 | `0x592e20` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x592e20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x592e20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x592e20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x592e20` | **CAST** | `(unique, 0x100005b9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 396 | `0x592e24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 397 | `0x592e24` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 398 | `0x592e28` | **BRANCH** | `` | `(ram, 0x592e60, 1)` | Unconditional jump to target address |
| 399 | `0x592e3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc2400000, 4)` | Floating-point addition |
| 400 | `0x592e40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 401 | `0x592e40` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100005c9, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x592e40` | **CAST** | `(unique, 0x100005c9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 403 | `0x592e44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 404 | `0x592e44` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005cd, 16)` | P-code operation |
| 405 | `0x592e44` | **INDIRECT** | `(register, 0x5108, 8)` | `(register, 0x5108, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x592e44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x592e44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x592e44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x592e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x592e44` | **CAST** | `(unique, 0x100005cd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 411 | `0x592e4c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 412 | `0x592e4c` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5108, 8)` | Direct copy/assignment of a value |
| 413 | `0x592e4c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 414 | `0x592e50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 415 | `0x592e50` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100005dd, 16)` | P-code operation |
| 416 | `0x592e50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x592e50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x592e50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x592e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x592e50` | **CAST** | `(unique, 0x100005dd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 421 | `0x592e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 422 | `0x592e58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 423 | `0x592e58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x592e5c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point addition |
| 425 | `0x592e60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 426 | `0x592e60` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x592e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x592e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x592e60` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x592e60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x592e60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x592e78` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 433 | `0x592e78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x592e78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x592e78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x592e78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x592e7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 438 | `0x592e7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x592e94` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 440 | `0x592e94` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x592e94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x592e94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x592e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x592e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x592e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x592e98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x592e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x592e9c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 449 | `0x592e9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x592e9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x592e9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x592e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x592ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 454 | `0x592ec0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 455 | `0x592ec0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar29 | (register, 0x5080, 4) | ? | — | 3894 | 3933 | 39 |
| uVar30 | (register, 0x5084, 4) | ? | — | 3895 | 3935 | 40 |
| this | (register, 0x4000, 8) | ? | — | 898 | 3879 | 2981 |
| uVar27 | (register, 0x5060, 8) | ? | — | 794 | 3934 | 3140 |
| fVar28 | (register, 0x5080, 4) | ? | — | 568 | 592 | 24 |
| auVar22 | (register, 0x5000, 16) | ? | — | 1922 | 3939 | 2017 |
| uVar23 | (register, 0x5004, 4) | ? | — | 3885 | 3923 | 38 |
| auVar20 | (register, 0x5000, 16) | ? | — | 1918 | 3928 | 2010 |
| auVar21 | (register, 0x5000, 16) | ? | — | 1920 | 3936 | 2016 |
| fVar25 | (register, 0x5040, 4) | ? | — | 574 | 599 | 25 |
| fVar25 | (register, 0x5044, 4) | ? | — | 810 | 821 | 11 |
| fVar26 | (register, 0x5060, 4) | ? | — | 562 | 597 | 35 |
| extraout_var | (register, 0x5004, 12) | ? | — | 1855 | 3886 | 2031 |
| fVar24 | (register, 0x5000, 4) | ? | — | 949 | 950 | 1 |
| fVar24 | (register, 0x5020, 4) | ? | — | 587 | 604 | 17 |
| fVar24 | (register, 0x5040, 4) | ? | — | 809 | 820 | 11 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 284 | 1795 | 1511 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 193 | 3852 | 3659 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 146 | 1795 | 1649 |
| lVar14 | (register, 0x40b0, 8) | ? | — | 277 | 1795 | 1518 |
| fVar15 | (unique, 0x10000168, 4) | ? | — | 3341 | 3342 | 1 |
| fVar15 | (unique, 0x1000016c, 4) | ? | — | 510 | 3342 | 2832 |
| fVar15 | (unique, 0x10000525, 4) | ? | — | 3252 | 3908 | 656 |
| fVar15 | (unique, 0x10000529, 4) | ? | — | 3252 | 3909 | 657 |
| fVar15 | (unique, 0x10000539, 4) | ? | — | 3341 | 3913 | 572 |
| fVar15 | (unique, 0x1000053d, 4) | ? | — | 3341 | 3914 | 573 |
| fVar15 | (register, 0x5000, 4) | ? | — | 505 | 3342 | 2837 |
| fVar15 | (register, 0x5000, 4) | ? | — | 541 | 3349 | 2808 |
| fVar15 | (register, 0x5000, 4) | ? | — | 523 | 3927 | 3404 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3348 | 3349 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 550 | 584 | 34 |
| fVar15 | (register, 0x5000, 4) | ? | — | 966 | 967 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 941 | 955 | 14 |
| fVar15 | (register, 0x5000, 4) | ? | — | 247 | 3940 | 3693 |
| fVar15 | (register, 0x5020, 4) | ? | — | 804 | 825 | 21 |
| fVar15 | (register, 0x5020, 4) | ? | — | 837 | 3314 | 2477 |
| fVar15 | (register, 0x5040, 4) | ? | — | 694 | 3265 | 2571 |
| fVar15 | (register, 0x5100, 4) | ? | — | 915 | 3319 | 2404 |
| fVar15 | (register, 0x5100, 4) | ? | — | 879 | 3319 | 2440 |
| fVar15 | (register, 0x5100, 4) | ? | — | 957 | 3319 | 2362 |
| fVar15 | (register, 0x5100, 4) | ? | — | 968 | 3319 | 2351 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 548 | 3826 | 3278 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 720 | 3836 | 3116 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 713 | 3834 | 3121 |
| auVar19 | (register, 0x5000, 16) | ? | — | 1850 | 1888 | 38 |
| fVar18 | (register, 0x5000, 4) | ? | — | 618 | 728 | 110 |
| uVar16 | (register, 0x5000, 4) | ? | — | 3884 | 3922 | 38 |
| fVar17 | (unique, 0x1000052d, 4) | ? | — | 3277 | 3910 | 633 |
| fVar17 | (unique, 0x10000531, 4) | ? | — | 3277 | 3911 | 634 |
| fVar17 | (unique, 0x10000535, 4) | ? | — | 3277 | 3912 | 635 |
| fVar17 | (register, 0x5000, 4) | ? | — | 459 | 3924 | 3465 |
| fVar17 | (register, 0x5020, 4) | ? | — | 655 | 3911 | 3256 |
| fVar17 | (register, 0x5020, 4) | ? | — | 556 | 579 | 23 |
| fVar17 | (register, 0x5120, 4) | ? | — | 715 | 3277 | 2562 |
| fVar17 | (register, 0x5120, 4) | ? | — | 3910 | 3929 | 19 |
| uVar7 | (unique, 0x100004f9, 4) | ? | — | 225 | 3901 | 3676 |
| BVar8 | (register, 0x4000, 1) | ? | — | 103 | 106 | 3 |
| BVar8 | (register, 0x4000, 1) | ? | — | 114 | 117 | 3 |
| BankID | (unique, 0x4a500, 2) | ? | — | 103 | 3139 | 3036 |
| BankID | (unique, 0x4a500, 2) | ? | — | 52 | 3139 | 3087 |
| BankID | (unique, 0x4a500, 2) | ? | — | 96 | 3139 | 3043 |
| cVar6 | (unique, 0x4ab00, 1) | ? | — | 122 | 489 | 367 |
| vp | (register, 0x4008, 8) | ? | — | 3788 | 3818 | 30 |
| this_00 | (register, 0x4000, 8) | ? | — | 163 | 3800 | 3637 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 120 | 3882 | 3762 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 69 | 3142 | 3073 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 201 | 229 | 28 |
| sVar9 | (register, 0x4000, 2) | ? | — | 84 | 3142 | 3058 |
| sVar9 | (register, 0x4010, 2) | ? | — | 103 | 3142 | 3039 |
| IVar10 | (unique, 0x4a500, 2) | ? | — | 167 | 3150 | 2983 |
| IVar10 | (unique, 0x10000541, 2) | ? | — | 3683 | 3915 | 232 |
| IVar10 | (unique, 0x10000543, 2) | ? | — | 3683 | 3916 | 233 |
| IVar10 | (unique, 0x10000545, 2) | ? | — | 3683 | 3917 | 234 |
| IVar10 | (register, 0x4000, 2) | ? | — | 1048 | 1051 | 3 |
| IVar10 | (register, 0x4040, 2) | ? | — | 276 | 3683 | 3407 |
| IVar10 | (register, 0x40b8, 2) | ? | — | 204 | 3150 | 2946 |
| IVar10 | (register, 0x40b8, 2) | ? | — | 3150 | 3153 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 47 | 3374 | 3327 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3355 | 3374 | 19 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3356 | 3374 | 18 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3356 | 3370 | 14 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3358 | 3373 | 15 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3366 | 3373 | 7 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3366 | 3367 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3367 | 3372 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3372 | 3373 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3370 | 3373 | 3 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3357 | 3370 | 13 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3359 | 3360 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3360 | 3369 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3361 | 3369 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3362 | 3363 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3363 | 3369 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3364 | 3369 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3364 | 3365 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3365 | 3370 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3368 | 3370 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 3368 | 3368 | 0 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 182 | 3853 | 3671 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1242 | 3841 | 2599 |
| pCVar4 | (unique, 0x10000515, 8) | ? | — | 1242 | 3906 | 2664 |
| pCVar4 | (unique, 0x1000051d, 8) | ? | — | 1242 | 3907 | 2665 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 1240 | 3890 | 2650 |
| pCVar5 | (unique, 0x10000505, 8) | ? | — | 1240 | 3904 | 2664 |
| pCVar5 | (unique, 0x1000050d, 8) | ? | — | 1240 | 3905 | 2665 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 993 | 3346 | 2353 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 443 | 1239 | 796 |
| iVar3 | (unique, 0x100004fd, 4) | ? | — | 1239 | 3902 | 2663 |
| iVar3 | (unique, 0x10000501, 4) | ? | — | 1239 | 3903 | 2664 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar14 | (register, 0x40b0, 8) | 0x592b7c | PTRADD@0x592b80, INT_NOTEQUAL@0x592bfc, PTRADD@0x592b94, INT_EQUAL@0x592ba8, INT_ADD@0x... |
| fVar15 | (unique, 0x10000168, 4) | 0x592cb8 | MULTIEQUAL@0x592ccc |
| fVar15 | (unique, 0x1000016c, 4) | 0x592ccc | CALLOTHER@0x592ccc |
| fVar15 | (register, 0x5000, 4) | 0x592cdc | CALL@0x592ce4 |
| fVar15 | (register, 0x5040, 4) | 0x592d54 | FLOAT_LESSEQUAL@0x592d58, FLOAT_ADD@0x592d80, FLOAT_ADD@0x592d6c |
| fVar15 | (register, 0x5100, 4) | 0x592e60 | CALL@0x592e94 |
| fVar17 | (register, 0x5120, 4) | 0x592d88 | STORE@0x592d8c, CALL@0x592e78 |
| BankID | (unique, 0x4a500, 2) | 0x592b0c | CALL@0x592b18 |
| sVar9 | (register, 0x4010, 2) | 0x592b0c | CALL@0x592b18 |
| IVar10 | (register, 0x4040, 2) | 0x592b74 | STORE@0x592b74 |
| IVar10 | (register, 0x40b8, 2) | 0x592bb0 | INT_SEXT@0x592bb4 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x592b0c | INDIRECT@0x592b18 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x592b7c | INDIRECT@0x592b98, MULTIEQUAL@0x592c04, MULTIEQUAL@0x592bb0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x592bb0 | MULTIEQUAL@0x592b7c |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x592c04 | MULTIEQUAL@0x592b7c, MULTIEQUAL@0x592e98 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x592e60 | INDIRECT@0x592e78 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x592e98 | INDIRECT@0x592e9c |
| pCVar4 | (unique, 0x3b500, 8) | 0x592db4 | PTRSUB@0x592dc4, PTRSUB@0x592dcc |
| pCVar5 | (unique, 0x3b500, 8) | 0x592dc0 | PTRSUB@0x592dc8, PTRSUB@0x592dd0, PTRSUB@0x592dd0 |
| iVar3 | (unique, 0x3b200, 4) | 0x592c98 | INT2FLOAT@0x592c9c |

### SSA Def-Use Graph

Nodes: 109 | Edges: 301

## Decompiler AST

Nodes: 959 | Edges: 958

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x592a9c | — |
| block_1 | BlockNode | B1 | 0x592ae0 | — |
| block_2 | BlockNode | B2 | 0x592aec | — |
| block_3 | BlockNode | B3 | 0x592b08 | — |
| block_4 | BlockNode | B4 | 0x592b0c | — |
| block_5 | BlockNode | B5 | 0x592c1c | — |
| block_6 | BlockNode | B6 | 0x592c38 | — |
| block_7 | BlockNode | B7 | 0x592c50 | — |
| block_8 | BlockNode | B8 | 0x592b24 | — |
| block_9 | BlockNode | B9 | 0x592b40 | — |
| block_10 | BlockNode | B10 | 0x592b4c | — |
| block_11 | BlockNode | B11 | 0x592c60 | — |
| block_12 | BlockNode | B12 | 0x592c98 | — |
| block_13 | BlockNode | B13 | 0x592c98 | — |
| block_14 | BlockNode | B14 | 0x592cb4 | — |
| block_15 | BlockNode | B15 | 0x592cb8 | — |
| block_16 | BlockNode | B16 | 0x592cbc | — |
| block_17 | BlockNode | B17 | 0x592ccc | — |
| block_18 | BlockNode | B18 | 0x592cd8 | — |
| block_19 | BlockNode | B19 | 0x592cdc | — |
| block_20 | BlockNode | B20 | 0x592d4c | — |
| block_21 | BlockNode | B21 | 0x592d54 | — |
| block_22 | BlockNode | B22 | 0x592d78 | — |
| block_23 | BlockNode | B23 | 0x592d64 | — |
| block_24 | BlockNode | B24 | 0x592d70 | — |
| block_25 | BlockNode | B25 | 0x592d88 | — |
| block_26 | BlockNode | B26 | 0x592db4 | — |
| block_27 | BlockNode | B27 | 0x592db4 | — |
| block_28 | BlockNode | B28 | 0x592dc0 | — |
| block_29 | BlockNode | B29 | 0x592dc0 | — |
| block_30 | BlockNode | B30 | 0x592e1c | — |
| block_31 | BlockNode | B31 | 0x592e00 | — |
| block_32 | BlockNode | B32 | 0x592e2c | — |
| block_33 | BlockNode | B33 | 0x592e10 | — |
| block_34 | BlockNode | B34 | 0x592e60 | — |
| block_35 | BlockNode | B35 | 0x592b54 | — |
| block_36 | BlockNode | B36 | 0x592b7c | — |
| block_37 | BlockNode | B37 | 0x592bf8 | — |
| block_38 | BlockNode | B38 | 0x592b88 | — |
| block_39 | BlockNode | B39 | 0x592c04 | — |
| block_40 | BlockNode | B40 | 0x592bb0 | — |
| block_41 | BlockNode | B41 | 0x592c14 | — |
| block_42 | BlockNode | B42 | 0x592bd0 | — |
| block_43 | BlockNode | B43 | 0x592bf0 | — |
| block_44 | BlockNode | B44 | 0x592b74 | — |
| block_45 | BlockNode | B45 | 0x592e98 | — |
| stmt_0 | StmtNode | assignment | 0x592a9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x592ac4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x592ac8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x592acc | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x592acc | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x592ad8 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x592adc | 6 |
| expr_13 | ExprNode | None (ram, 0x592e98, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x592ae0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x592ae0 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x592ae4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x592ae8 | 10 |
| expr_21 | ExprNode | None (ram, 0x592b0c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x592af0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x592af0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x54, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x592af0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x592af0 | 14 |
| expr_29 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x592af0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | store | 0x592b00 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x592b00 | 17 |
| expr_35 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x592b00 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x592b00 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x592b04 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x592b04 | 21 |
| expr_43 | ExprNode | None (ram, 0x592e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x592b08 | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x592b08 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x592b0c | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x592b0c | 25 |
| expr_51 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x592b0c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x592b0c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x592b0c | 28 |
| expr_57 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x592b0c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | call | 0x592b18 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001ac, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x592b18 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x592b18 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x592b18 | 33 |
| expr_67 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x67, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x592b18 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x592b18 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x592b20 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x592b20 | 37 |
| expr_75 | ExprNode | None (ram, 0x592c1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | call | 0x592b34 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001b4, 8), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x592b34 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x592b34 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x72, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x592b34 | 41 |
| expr_83 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x592b34 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x592b34 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x592b3c | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x592b3c | 45 |
| expr_91 | ExprNode | None (ram, 0x592e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | load | 0x592b40 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x592b40 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | load | 0x592b44 | 48 |
| expr_97 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x592b44 | 49 |
| expr_99 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x592b44 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8), (const, 0xa0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x592b48 | 51 |
| expr_103 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x592b48 | 52 |
| expr_105 | ExprNode | None (ram, 0x592c60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_106 | StmtNode | load | 0x592b4c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x592b4c | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x592b50 | 55 |
| expr_111 | ExprNode | (unique, 0x30900, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x592b50 | 56 |
| expr_113 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x592b50 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x592b50 | 58 |
| expr_117 | ExprNode | None (ram, 0x592c60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x592b50 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x592b64 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x592b70 | 61 |
| expr_123 | ExprNode | None (ram, 0x592b7c, 1) | — | — |
| stmt_124 | StmtNode | store | 0x592b74 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x592b74 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 2) (unique, 0x10000541, 2), (unique, 0x10000543, 2), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x592b74 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x114, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x592b74 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x592b74 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x592b78 | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x592b7c | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_138 | StmtNode | assignment | 0x592b7c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x592b7c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x592b7c | 71 |
| expr_143 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x592b7c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_146 | StmtNode | load | 0x592b80 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x592b80 | 74 |
| expr_149 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x592b80 | 75 |
| expr_151 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000244, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x592b80 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cf, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x592b84 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x592b84 | 78 |
| expr_157 | ExprNode | None (ram, 0x592bf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x592b88 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x592b88 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x592b94 | 81 |
| expr_163 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x592b94 | 82 |
| expr_165 | ExprNode | (unique, 0x100003df, 8) (unique, 0x10000264, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x592b94 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003df, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x592b98 | 84 |
| expr_169 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x592b98 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x592b98 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x592b98 | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x592b98 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_178 | StmtNode | load | 0x592b9c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | call | 0x592ba0 | 90 |
| expr_181 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x592ba0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xb8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x592ba0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xb8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x592ba0 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x592ba0 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_190 | StmtNode | store | 0x592ba4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x592ba4 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xbb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x592ba4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x592ba8 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x592bac | 99 |
| expr_199 | ExprNode | None (ram, 0x592c04, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x592bb0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x592bb0 | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x592bb0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x592bb0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x592bb0 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x592bb0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x592bb0 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x592bb4 | 107 |
| expr_215 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40b8, 2) | — | — |
| stmt_216 | StmtNode | store | 0x592bbc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x592bbc | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xda, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x592bbc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x592bbc | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x592bbc | 112 |
| expr_225 | ExprNode | (unique, 0x100004f9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | store | 0x592bc4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x592bc4 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x592bc4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x592bc4 | 116 |
| expr_233 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x592bc4 | 117 |
| expr_235 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_236 | StmtNode | store | 0x592bc4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a9, 8), (const, 0xffff, 2) | — | — |
| stmt_238 | StmtNode | store | 0x592bc8 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004f9, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x592bc8 | 120 |
| expr_241 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x592bc8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x592bc8 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x592bcc | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x592bcc | 124 |
| expr_249 | ExprNode | None (ram, 0x592c14, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x592bd0 | 125 |
| expr_251 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x592bd4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x592bd8 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x592bdc | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | call | 0x592be0 | 129 |
| expr_259 | ExprNode | (unique, 0x100005ed, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_260 | StmtNode | assignment | 0x592be0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x100005ed, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x592be4 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x592be8 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x592be8 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x592bec | 134 |
| expr_269 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x592bf0 | 135 |
| expr_271 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x592bf0 | 136 |
| expr_273 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x592bf0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000543, 2) (unique, 0x3b200, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x592bf0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000545, 2) (register, 0x4040, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x592bf8 | 139 |
| expr_279 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x592bfc | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x592c00 | 141 |
| expr_283 | ExprNode | None (ram, 0x592bb0, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x592c04 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x592c04 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x592c04 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x592c04 | 145 |
| expr_291 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x592c04 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x592c08 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x592c0c | 148 |
| expr_297 | ExprNode | None (ram, 0x592b7c, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x592c14 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | branch | 0x592c18 | 150 |
| expr_301 | ExprNode | None (ram, 0x592b74, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x592c18 | 151 |
| expr_303 | ExprNode | (unique, 0x10000541, 2) (register, 0x4040, 2) | — | — |
| stmt_304 | StmtNode | load | 0x592c1c | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x592c1c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x10000547, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x592c1c | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x592c1c | 155 |
| expr_311 | ExprNode | (unique, 0x10000547, 2) (unique, 0x4a500, 2) | — | — |
| stmt_312 | StmtNode | load | 0x592c24 | 156 |
| expr_313 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x592c24 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x592c28 | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x592c2c | 159 |
| expr_319 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x592c2c | 160 |
| expr_321 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x592c34 | 161 |
| expr_323 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x10000549, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x592c34 | 162 |
| expr_325 | ExprNode | None (ram, 0x592c50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x592c34 | 163 |
| expr_327 | ExprNode | (unique, 0x10000549, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x592c40 | 164 |
| expr_329 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000017c, 8), (const, 0x2, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x592c40 | 165 |
| expr_331 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x592c40 | 166 |
| expr_333 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x592c40 | 167 |
| expr_335 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x592c40 | 168 |
| expr_337 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x592c40 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x592c40 | 170 |
| expr_341 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_342 | StmtNode | load | 0x592c44 | 171 |
| expr_343 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x592c44 | 172 |
| expr_345 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x592c44 | 173 |
| expr_347 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x592c44 | 174 |
| expr_349 | ExprNode | (unique, 0x10000555, 8) (unique, 0x1000054d, 8), (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x592c44 | 175 |
| expr_351 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x592c44 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000555, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x592c48 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x592c4c | 178 |
| expr_357 | ExprNode | None (ram, 0x592e98, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | call | 0x592c50 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x592c50 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x418, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x592c50 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x418, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x592c50 | 182 |
| expr_365 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x418, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x592c50 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x418, 4) | — | — |
| stmt_368 | StmtNode | store | 0x592c54 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x592c54 | 185 |
| expr_371 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x41b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x592c54 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x592c54 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_376 | StmtNode | store | 0x592c58 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x592c58 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x41f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x592c58 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x592c58 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x592c5c | 192 |
| expr_385 | ExprNode | None (ram, 0x592e98, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x592c60 | 193 |
| expr_387 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4040, 8), (const, 0x608, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x592c60 | 194 |
| expr_389 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4040, 8), (const, 0x60c, 8) | — | — |
| stmt_390 | StmtNode | load | 0x592c60 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100004b1, 8) | — | — |
| stmt_392 | StmtNode | load | 0x592c60 | 196 |
| expr_393 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100004b9, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x592c70 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (unique, 0x1000055d, 4), (const, 0x437f0000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x592c70 | 198 |
| expr_397 | ExprNode | (register, 0x5004, 4) (unique, 0x10000561, 4), (const, 0x437f0000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x592c70 | 199 |
| expr_399 | ExprNode | (unique, 0x1000055d, 4) (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x592c70 | 200 |
| expr_401 | ExprNode | (unique, 0x10000561, 4) (register, 0x5004, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x592c80 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x592c80 | 202 |
| expr_405 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x592c84 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x3f333333, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x592c98 | 204 |
| expr_409 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x592c98 | 205 |
| expr_411 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x592c98 | 206 |
| expr_413 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004fd, 4), (unique, 0x10000501, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x592c98 | 207 |
| expr_415 | ExprNode | (unique, 0x100004fd, 4) (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x592c98 | 208 |
| expr_417 | ExprNode | (unique, 0x10000501, 4) (register, 0x5004, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x592c9c | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x592ca0 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_422 | StmtNode | call | 0x592ca8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000565, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_424 | StmtNode | assignment | 0x592ca8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (unique, 0x10000565, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x592cac | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x592cac | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x592cb0 | 215 |
| expr_431 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x592cb4 | 216 |
| expr_433 | ExprNode | None (ram, 0x592cb8, 1), (register, 0x100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x592cb4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000539, 4) (register, 0x5060, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x592cb4 | 218 |
| expr_437 | ExprNode | (unique, 0x1000053d, 4) (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x592cb8 | 219 |
| expr_439 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x592cb8 | 220 |
| expr_441 | ExprNode | None (ram, 0x592ccc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x592cb8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000168, 4) (unique, 0x10000539, 4), (unique, 0x1000053d, 4) | — | — |
| stmt_444 | StmtNode | load | 0x592cbc | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x592cbc | 223 |
| expr_447 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_448 | StmtNode | assignment | 0x592cbc | 224 |
| expr_449 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x4a8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x592cbc | 225 |
| expr_451 | ExprNode | (unique, 0x10000571, 8) (unique, 0x10000569, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x592cbc | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x592a9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x592ac4 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x592ac8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x592acc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x592acc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 5 | 0x592ad8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 6 | 0x592adc | if ((register, 0x108, 1)) goto (ram, 0x592e98, 1) |  | (ram, 0x592e98, 1), (register, 0x108, 1) | inferred |
| 7 | 0x592ae0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x592ae0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 9 | 0x592ae4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 10 | 0x592ae8 | if ((register, 0x108, 1)) goto (ram, 0x592b0c, 1) |  | (ram, 0x592b0c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x592af0 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 12 | 0x592af0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x54, 4) | inferred |
| 13 | 0x592af0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | inferred |
| 14 | 0x592af0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x54, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x54, 4) | inferred |
| 15 | 0x592af0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 16 | 0x592b00 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 17 | 0x592b00 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5c, 4) | inferred |
| 18 | 0x592b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 19 | 0x592b00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 20 | 0x592b04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 21 | 0x592b04 | if ((unique, 0x31500, 1)) goto (ram, 0x592e98, 1) |  | (ram, 0x592e98, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x592b08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x592b08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 24 | 0x592b0c | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 25 | 0x592b0c | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 26 | 0x592b0c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 27 | 0x592b0c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 28 | 0x592b0c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 29 | 0x592b0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 30 | 0x592b18 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001ac, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001ac, 8), (unique, 0x4a500, 2), ... | inferred |
| 31 | 0x592b18 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x67, 4) | inferred |
| 32 | 0x592b18 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x67, 4) | inferred |
| 33 | 0x592b18 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x67, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x67, 4) | inferred |
| 34 | 0x592b18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 35 | 0x592b18 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 36 | 0x592b20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x592b20 | if ((unique, 0x31500, 1)) goto (ram, 0x592c1c, 1) |  | (ram, 0x592c1c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x592b34 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001b4, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001b4, 8), (const, 0x8a, 2), (con... | inferred |
| 39 | 0x592b34 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x72, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x72, 4) | inferred |
| 40 | 0x592b34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x72, 4) | inferred |
| 41 | 0x592b34 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x72, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x72, 4) | inferred |
| 42 | 0x592b34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 43 | 0x592b34 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 44 | 0x592b3c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x592b3c | if ((unique, 0x31500, 1)) goto (ram, 0x592e98, 1) |  | (ram, 0x592e98, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x592b40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x592b40 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 48 | 0x592b44 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x592b44 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 50 | 0x592b44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8), (const, 0xa0, 8) | inferred |
| 51 | 0x592b48 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x592b48 | if ((unique, 0x30c00, 1)) goto (ram, 0x592c60, 1) |  | (ram, 0x592c60, 1), (unique, 0x30c00, 1) | inferred |
| 53 | 0x592b4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x592b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 55 | 0x592b50 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x4, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x4, 4) | inferred |
| 56 | 0x592b50 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 57 | 0x592b50 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 58 | 0x592b50 | if ((unique, 0x30c00, 1)) goto (ram, 0x592c60, 1) |  | (ram, 0x592c60, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x592b50 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 60 | 0x592b64 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x592b70 | branch((ram, 0x592b7c, 1)) |  | (ram, 0x592b7c, 1) | inferred |
| 62 | 0x592b74 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 63 | 0x592b74 | (register, 0x4040, 2) = phi((unique, 0x10000541, 2), (unique, 0x10000543, 2), (unique, 0x10000545, 2)) | (register, 0x4040, 2) | (unique, 0x10000541, 2), (unique, 0x10000543, 2), (unique, 0x100005... | inferred |
| 64 | 0x592b74 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x114, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x114, 4) | inferred |
| 65 | 0x592b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 66 | 0x592b74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 67 | 0x592b78 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 68 | 0x592b7c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x592b7c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 70 | 0x592b7c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 71 | 0x592b7c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 72 | 0x592b7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 73 | 0x592b80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x592b80 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 75 | 0x592b80 | (unique, 0x100003cf, 8) = ptradd((unique, 0x10000244, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000244, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 76 | 0x592b80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cf, 8), (const, 0x8, 8) | inferred |
| 77 | 0x592b84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x592b84 | if ((unique, 0x31600, 1)) goto (ram, 0x592bf8, 1) |  | (ram, 0x592bf8, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x592b88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x592b88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 81 | 0x592b94 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 82 | 0x592b94 | (unique, 0x100003df, 8) = ptradd((unique, 0x10000264, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100003df, 8) | (unique, 0x10000264, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 83 | 0x592b94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003df, 8), (const, 0x8, 8) | inferred |
| 84 | 0x592b98 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 85 | 0x592b98 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb4, 4) | inferred |
| 86 | 0x592b98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x592b98 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 88 | 0x592b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 89 | 0x592b9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 90 | 0x592ba0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x592ba0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xb8, 4) | inferred |
| 92 | 0x592ba0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xb8, 4) | inferred |
| 93 | 0x592ba0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb8, 4) | inferred |
| 94 | 0x592ba0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 95 | 0x592ba4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 96 | 0x592ba4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbb, 4) | inferred |
| 97 | 0x592ba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 98 | 0x592ba8 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 99 | 0x592bac | if ((register, 0x108, 1)) goto (ram, 0x592c04, 1) |  | (ram, 0x592c04, 1), (register, 0x108, 1) | inferred |
| 100 | 0x592bb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x592bb0 | (register, 0x40b8, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 102 | 0x592bb0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 103 | 0x592bb0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 104 | 0x592bb0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 105 | 0x592bb0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 106 | 0x592bb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 107 | 0x592bb4 | (unique, 0x7cb00, 4) = int_sext((register, 0x40b8, 2)) | (unique, 0x7cb00, 4) | (register, 0x40b8, 2) | inferred |
| 108 | 0x592bbc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 109 | 0x592bbc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xda, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xda, 4) | inferred |
| 110 | 0x592bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 111 | 0x592bbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 112 | 0x592bbc | (unique, 0x100004f9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004f9, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x592bc4 | *((unique, 0x100004a1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004a1, 8), (const, 0xffff, 2) | exact |
| 114 | 0x592bc4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdf, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdf, 4) | inferred |
| 115 | 0x592bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 116 | 0x592bc4 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100004a1, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 117 | 0x592bc4 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 118 | 0x592bc4 | *((unique, 0x100004a9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100004a9, 8), (const, 0xffff, 2) | exact |
| 119 | 0x592bc8 | *((unique, 0xc000, 8)) = (unique, 0x100004f9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100004f9, 4) | exact |
| 120 | 0x592bc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe1, 4) | inferred |
| 121 | 0x592bc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 122 | 0x592bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 123 | 0x592bcc | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 124 | 0x592bcc | if ((unique, 0x2400, 1)) goto (ram, 0x592c14, 1) |  | (ram, 0x592c14, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x592bd0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 126 | 0x592bd4 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 127 | 0x592bd8 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 128 | 0x592bdc | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x592be0 | (unique, 0x100005ed, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100005ed, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 130 | 0x592be0 | (register, 0x5000, 4) = cast((unique, 0x100005ed, 4)) | (register, 0x5000, 4) | (unique, 0x100005ed, 4) | inferred |
| 131 | 0x592be4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 132 | 0x592be8 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 133 | 0x592be8 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 134 | 0x592bec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x592bf0 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 136 | 0x592bf0 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 137 | 0x592bf0 | (unique, 0x10000543, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000543, 2) | (unique, 0x3b200, 2) | inferred |
| 138 | 0x592bf0 | (unique, 0x10000545, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000545, 2) | (register, 0x4040, 2) | inferred |
| 139 | 0x592bf8 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 140 | 0x592bfc | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 141 | 0x592c00 | if ((register, 0x108, 1)) goto (ram, 0x592bb0, 1) |  | (ram, 0x592bb0, 1), (register, 0x108, 1) | inferred |
| 142 | 0x592c04 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 143 | 0x592c04 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 144 | 0x592c04 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 145 | 0x592c04 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 146 | 0x592c04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 147 | 0x592c08 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 148 | 0x592c0c | if ((register, 0x108, 1)) goto (ram, 0x592b7c, 1) |  | (ram, 0x592b7c, 1), (register, 0x108, 1) | inferred |
| 149 | 0x592c14 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 150 | 0x592c18 | branch((ram, 0x592b74, 1)) |  | (ram, 0x592b74, 1) | inferred |
| 151 | 0x592c18 | (unique, 0x10000541, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000541, 2) | (register, 0x4040, 2) | inferred |
| 152 | 0x592c1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x592c1c | (register, 0x4040, 8) = int_zext((unique, 0x10000547, 2)) | (register, 0x4040, 8) | (unique, 0x10000547, 2) | inferred |
| 154 | 0x592c1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 155 | 0x592c1c | (unique, 0x10000547, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000547, 2) | (unique, 0x4a500, 2) | inferred |
| 156 | 0x592c24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x592c24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 158 | 0x592c28 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 159 | 0x592c2c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 160 | 0x592c2c | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 161 | 0x592c34 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x10000549, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x10000549, 4) | inferred |
| 162 | 0x592c34 | if ((unique, 0x1d00, 1)) goto (ram, 0x592c50, 1) |  | (ram, 0x592c50, 1), (unique, 0x1d00, 1) | inferred |
| 163 | 0x592c34 | (unique, 0x10000549, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000549, 4) | (unique, 0x4fd00, 4) | inferred |
| 164 | 0x592c40 | (unique, 0x67500, 8) = int_left((unique, 0x1000017c, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x1000017c, 8), (const, 0x2, 8) | inferred |
| 165 | 0x592c40 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 166 | 0x592c40 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 167 | 0x592c40 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 168 | 0x592c40 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 169 | 0x592c40 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 170 | 0x592c40 | (unique, 0x1000017c, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x1000017c, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 171 | 0x592c44 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x592c44 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 173 | 0x592c44 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100001bc, 8), (const, 0x0, 8) | inferred |
| 174 | 0x592c44 | (unique, 0x10000555, 8) = (unique, 0x1000054d, 8) + (register, 0x4040, 8) | (unique, 0x10000555, 8) | (unique, 0x1000054d, 8), (register, 0x4040, 8) | exact |
| 175 | 0x592c44 | (unique, 0x1000054d, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x1000054d, 8) | (unique, 0x100002a4, 8) | inferred |
| 176 | 0x592c44 | (unique, 0xe300, 8) = cast((unique, 0x10000555, 8)) | (unique, 0xe300, 8) | (unique, 0x10000555, 8) | inferred |
| 177 | 0x592c48 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 178 | 0x592c4c | if ((register, 0x108, 1)) goto (ram, 0x592e98, 1) |  | (ram, 0x592e98, 1), (register, 0x108, 1) | inferred |
| 179 | 0x592c50 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 180 | 0x592c50 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x418, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x418, 4) | inferred |
| 181 | 0x592c50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x418, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x418, 4) | inferred |
| 182 | 0x592c50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x418, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x418, 4) | inferred |
| 183 | 0x592c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x418, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x418, 4) | inferred |
| 184 | 0x592c54 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 185 | 0x592c54 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x41b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x41b, 4) | inferred |
| 186 | 0x592c54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41b, 4) | inferred |
| 187 | 0x592c54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 188 | 0x592c58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 189 | 0x592c58 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x41f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x41f, 4) | inferred |
| 190 | 0x592c58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41f, 4) | inferred |
| 191 | 0x592c58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 192 | 0x592c5c | branch((ram, 0x592e98, 1)) |  | (ram, 0x592e98, 1) | inferred |
| 193 | 0x592c60 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x608, 8)) | (unique, 0x100004b1, 8) | (register, 0x4040, 8), (const, 0x608, 8) | inferred |
| 194 | 0x592c60 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x60c, 8)) | (unique, 0x100004b9, 8) | (register, 0x4040, 8), (const, 0x60c, 8) | inferred |
| 195 | 0x592c60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 196 | 0x592c60 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 197 | 0x592c70 | (register, 0x5000, 4) = float_mult((unique, 0x1000055d, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (unique, 0x1000055d, 4), (const, 0x437f0000, 4) | inferred |
| 198 | 0x592c70 | (register, 0x5004, 4) = float_mult((unique, 0x10000561, 4), (const, 0x437f0000, 4)) | (register, 0x5004, 4) | (unique, 0x10000561, 4), (const, 0x437f0000, 4) | inferred |
| 199 | 0x592c70 | (unique, 0x1000055d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000055d, 4) | (register, 0x5000, 4) | inferred |
| 200 | 0x592c70 | (unique, 0x10000561, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000561, 4) | (register, 0x5004, 4) | inferred |
| 201 | 0x592c80 | (register, 0x5000, 4) = trunc((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 202 | 0x592c80 | (register, 0x5004, 4) = trunc((register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4) | inferred |
| 203 | 0x592c84 | (register, 0x5060, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5060, 4) | (const, 0x3f333333, 4) | inferred |
| 204 | 0x592c98 | (unique, 0x4100, 1) = int_slessequal((register, 0x5000, 4), (register, 0x5004, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 205 | 0x592c98 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 206 | 0x592c98 | (unique, 0x3b200, 4) = phi((unique, 0x100004fd, 4), (unique, 0x10000501, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004fd, 4), (unique, 0x10000501, 4) | inferred |
| 207 | 0x592c98 | (unique, 0x100004fd, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004fd, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x592c98 | (unique, 0x10000501, 4) = copy((register, 0x5004, 4)) | (unique, 0x10000501, 4) | (register, 0x5004, 4) | inferred |
| 209 | 0x592c9c | (register, 0x5000, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x5000, 4) | (unique, 0x3b200, 4) | inferred |
| 210 | 0x592ca0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 211 | 0x592ca8 | (unique, 0x10000565, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000565, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 212 | 0x592ca8 | (register, 0x5000, 4) = cast((unique, 0x10000565, 4)) | (register, 0x5000, 4) | (unique, 0x10000565, 4) | inferred |
| 213 | 0x592cac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 214 | 0x592cac | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 215 | 0x592cb0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x592cb4 | if ((register, 0x100, 1)) goto (ram, 0x592cb8, 1) |  | (ram, 0x592cb8, 1), (register, 0x100, 1) | inferred |
| 217 | 0x592cb4 | (unique, 0x10000539, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000539, 4) | (register, 0x5060, 4) | inferred |
| 218 | 0x592cb4 | (unique, 0x1000053d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000053d, 4) | (register, 0x5020, 4) | inferred |
| 219 | 0x592cb8 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 220 | 0x592cb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x592ccc, 1) |  | (ram, 0x592ccc, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x592cb8 | (unique, 0x10000168, 4) = phi((unique, 0x10000539, 4), (unique, 0x1000053d, 4)) | (unique, 0x10000168, 4) | (unique, 0x10000539, 4), (unique, 0x1000053d, 4) | inferred |
| 222 | 0x592cbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x592cbc | (unique, 0x100002cc, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 224 | 0x592cbc | (unique, 0x100002d4, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x4a8, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x4a8, 8) | inferred |
| 225 | 0x592cbc | (unique, 0x10000571, 8) = (unique, 0x10000569, 8) + (const, 0x4, 8) | (unique, 0x10000571, 8) | (unique, 0x10000569, 8), (const, 0x4, 8) | exact |
| 226 | 0x592cbc | (unique, 0x10000569, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x10000569, 8) | (unique, 0x100002d4, 8) | inferred |
| 227 | 0x592cbc | (unique, 0xc000, 8) = cast((unique, 0x10000571, 8)) | (unique, 0xc000, 8) | (unique, 0x10000571, 8) | inferred |
| 228 | 0x592cc8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3eae147b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eae147b, 4) | inferred |
| 229 | 0x592ccc | (unique, 0x10000579, 4) = (const, 0xa9, 4)((unique, 0x1000016c, 4), (const, 0x3f800000, 4)) | (unique, 0x10000579, 4) | (const, 0xa9, 4), (unique, 0x1000016c, 4), (const, 0x3f800000, 4) | inferred |
| 230 | 0x592ccc | (unique, 0x1000016c, 4) = phi((unique, 0x10000168, 4), (register, 0x5000, 4)) | (unique, 0x1000016c, 4) | (unique, 0x10000168, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x592ccc | (register, 0x5000, 4) = cast((unique, 0x10000579, 4)) | (register, 0x5000, 4) | (unique, 0x10000579, 4) | inferred |
| 232 | 0x592cd8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 233 | 0x592cd8 | if ((unique, 0x177b00, 1)) goto (ram, 0x592cdc, 1) |  | (ram, 0x592cdc, 1), (unique, 0x177b00, 1) | inferred |
| 234 | 0x592cd8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 235 | 0x592cdc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x592ce4 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5000, 4), (const, 0x3, 2), (unique, 0x100001a4, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5000, 4), (const, 0x3, 2), (unique... | inferred |
| 237 | 0x592ce4 | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x21d, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x21d, 4) | inferred |
| 238 | 0x592ce4 | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 239 | 0x592ce4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x21d, 4) | inferred |
| 240 | 0x592ce4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21d, 4) | inferred |
| 241 | 0x592ce4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x21d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x21d, 4) | inferred |
| 242 | 0x592ce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 243 | 0x592ce4 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0x9852c0, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0x9852c0, 8) | inferred |
| 244 | 0x592ce4 | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 245 | 0x592ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x592ce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 247 | 0x592cec | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 248 | 0x592cec | (register, 0x5008, 8) = subpiece((register, 0x5004, 12), (const, 0x4, 4)) | (register, 0x5008, 8) | (register, 0x5004, 12), (const, 0x4, 4) | inferred |
| 249 | 0x592cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x592cf0 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x592cf0 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 252 | 0x592cf0 | (unique, 0x10000451, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 253 | 0x592cf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000451, 8), (const, 0x18, 8) | inferred |
| 254 | 0x592cf4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 255 | 0x592cf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 256 | 0x592cf4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 257 | 0x592cf4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 258 | 0x592cf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 259 | 0x592cf8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 260 | 0x592cf8 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 261 | 0x592cf8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 262 | 0x592cfc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x592cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 264 | 0x592d00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 265 | 0x592d04 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 266 | 0x592d04 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 267 | 0x592d08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x592d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 269 | 0x592d0c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 270 | 0x592d10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 271 | 0x592d10 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 272 | 0x592d14 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 273 | 0x592d18 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 274 | 0x592d1c | (register, 0x5160, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4) | inferred |
| 275 | 0x592d20 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 276 | 0x592d24 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 277 | 0x592d24 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000057d, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000057d, 16) | inferred |
| 278 | 0x592d24 | (register, 0x5108, 8) = indirect((register, 0x5008, 8), (const, 0x26a, 4)) | (register, 0x5108, 8) | (register, 0x5008, 8), (const, 0x26a, 4) | inferred |
| 279 | 0x592d24 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x26a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x26a, 4) | inferred |
| 280 | 0x592d24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x26a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x26a, 4) | inferred |
| 281 | 0x592d24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26a, 4) | inferred |
| 282 | 0x592d24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26a, 4) | inferred |
| 283 | 0x592d24 | (unique, 0x1000057d, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000057d, 16) | (register, 0x5000, 16) | inferred |
| 284 | 0x592d34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x592d34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 286 | 0x592d3c | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0xbe19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0xbe19999a, 4) | inferred |
| 287 | 0x592d3c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 288 | 0x592d40 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 289 | 0x592d44 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3dcccccd, 4) | inferred |
| 290 | 0x592d44 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x592d48 | if ((register, 0x100, 1)) goto (ram, 0x592d54, 1) |  | (ram, 0x592d54, 1), (register, 0x100, 1) | inferred |
| 292 | 0x592d48 | (unique, 0x10000525, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000525, 4) | (register, 0x5040, 4) | inferred |
| 293 | 0x592d50 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 294 | 0x592d50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x296, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x296, 4) | inferred |
| 295 | 0x592d50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x296, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x296, 4) | inferred |
| 296 | 0x592d50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 297 | 0x592d50 | (unique, 0x10000529, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000529, 4) | (register, 0x5020, 4) | inferred |
| 298 | 0x592d54 | (register, 0x5040, 4) = phi((unique, 0x10000525, 4), (unique, 0x10000529, 4)) | (register, 0x5040, 4) | (unique, 0x10000525, 4), (unique, 0x10000529, 4) | inferred |
| 299 | 0x592d54 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 300 | 0x592d54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 301 | 0x592d58 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 302 | 0x592d60 | if ((register, 0x100, 1)) goto (ram, 0x592d78, 1) |  | (ram, 0x592d78, 1), (register, 0x100, 1) | inferred |
| 303 | 0x592d6c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbbaec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbbaec33c, 4) | inferred |
| 304 | 0x592d70 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x592d70 | if ((unique, 0x177b00, 1)) goto (ram, 0x592d74, 1) |  | (ram, 0x592d74, 1), (unique, 0x177b00, 1) | inferred |
| 306 | 0x592d70 | (unique, 0x10000531, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000531, 4) | (register, 0x5020, 4) | inferred |
| 307 | 0x592d70 | (unique, 0x10000535, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000535, 4) | (register, 0x5040, 4) | inferred |
| 308 | 0x592d80 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3baec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3baec33c, 4) | inferred |
| 309 | 0x592d84 | (unique, 0x1000058d, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x1000058d, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x592d84 | (unique, 0x1000052d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000052d, 4) | (register, 0x5120, 4) | inferred |
| 311 | 0x592d84 | (register, 0x5120, 4) = cast((unique, 0x1000058d, 4)) | (register, 0x5120, 4) | (unique, 0x1000058d, 4) | inferred |
| 312 | 0x592d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x592d88 | (register, 0x5120, 4) = phi((unique, 0x1000052d, 4), (unique, 0x10000531, 4), (unique, 0x10000535, 4)) | (register, 0x5120, 4) | (unique, 0x1000052d, 4), (unique, 0x10000531, 4), (unique, 0x100005... | inferred |
| 314 | 0x592d88 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x592d88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033c, 8), (const, 0x8, 8) | inferred |
| 316 | 0x592d8c | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 317 | 0x592d8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2cb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2cb, 4) | inferred |
| 318 | 0x592d8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2cb, 4) | inferred |
| 319 | 0x592d8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 320 | 0x592d98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x592d98 | (unique, 0x10000354, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x592d98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000354, 8), (const, 0x18, 8) | inferred |
| 323 | 0x592d9c | (unique, 0x10000364, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x592d9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000364, 8), (const, 0x8, 8) | inferred |
| 325 | 0x592da0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 326 | 0x592da0 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 327 | 0x592da8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 328 | 0x592dac | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 329 | 0x592db0 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 330 | 0x592db0 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 331 | 0x592db0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037c, 8), (const, 0x8, 8) | inferred |
| 332 | 0x592db4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 333 | 0x592db4 | (unique, 0x3b500, 8) = phi((unique, 0x10000515, 8), (unique, 0x1000051d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000515, 8), (unique, 0x1000051d, 8) | inferred |
| 334 | 0x592db4 | (unique, 0x10000515, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000515, 8) | (unique, 0x23700, 8) | inferred |
| 335 | 0x592db4 | (unique, 0x1000051d, 8) = copy((unique, 0x10000591, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000591, 8) | inferred |
| 336 | 0x592db4 | (unique, 0x10000591, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000591, 8) | (unique, 0x23700, 8) | inferred |
| 337 | 0x592db8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 338 | 0x592dbc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 339 | 0x592dc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 340 | 0x592dc0 | (unique, 0x3b500, 8) = phi((unique, 0x10000505, 8), (unique, 0x1000050d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000505, 8), (unique, 0x1000050d, 8) | inferred |
| 341 | 0x592dc0 | (unique, 0x10000505, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000505, 8) | (unique, 0x23700, 8) | inferred |
| 342 | 0x592dc0 | (unique, 0x1000050d, 8) = copy((unique, 0x10000599, 8)) | (unique, 0x1000050d, 8) | (unique, 0x10000599, 8) | inferred |
| 343 | 0x592dc0 | (unique, 0x10000599, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000599, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x592dc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 345 | 0x592dc4 | (unique, 0x10000394, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 346 | 0x592dc4 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 347 | 0x592dc4 | (unique, 0x10000461, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 348 | 0x592dc8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 349 | 0x592dc8 | (unique, 0x10000427, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 350 | 0x592dc8 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 351 | 0x592dc8 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000469, 8), (const, 0x0, 8) | inferred |
| 352 | 0x592dcc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100005a1, 8) | exact |
| 353 | 0x592dcc | (unique, 0x1000039c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 354 | 0x592dcc | (unique, 0x1000042f, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 355 | 0x592dcc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000042f, 8), (const, 0x4, 8) | inferred |
| 356 | 0x592dcc | (unique, 0x100005a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005a1, 8) | (unique, 0xcb00, 8) | inferred |
| 357 | 0x592dd0 | (unique, 0x100004c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 358 | 0x592dd0 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004c1, 8), (const, 0x0, 8) | inferred |
| 359 | 0x592dd0 | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x4, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x4, 8) | inferred |
| 360 | 0x592dd0 | (unique, 0x100004d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 361 | 0x592dd0 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 362 | 0x592dd0 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x8, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x8, 8) | inferred |
| 363 | 0x592dd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004d1, 8) | exact |
| 364 | 0x592dd0 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100004e9, 8) | exact |
| 365 | 0x592dd8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x592ddc | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x100005a9, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x100005a9, 4) | inferred |
| 367 | 0x592ddc | (register, 0x5044, 4) = float_sub((register, 0x5064, 4), (unique, 0x100005b5, 4)) | (register, 0x5044, 4) | (register, 0x5064, 4), (unique, 0x100005b5, 4) | inferred |
| 368 | 0x592ddc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 369 | 0x592ddc | (register, 0x5064, 4) = subpiece((unique, 0x100004f1, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100004f1, 8), (const, 0x0, 4) | inferred |
| 370 | 0x592ddc | (unique, 0x100004f1, 8) = int_right((unique, 0x100005ad, 8), (const, 0x20, 4)) | (unique, 0x100004f1, 8) | (unique, 0x100005ad, 8), (const, 0x20, 4) | inferred |
| 371 | 0x592ddc | (unique, 0x100005a9, 4) = cast((register, 0x5080, 4)) | (unique, 0x100005a9, 4) | (register, 0x5080, 4) | inferred |
| 372 | 0x592ddc | (unique, 0x100005ad, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005ad, 8) | (register, 0x5060, 8) | inferred |
| 373 | 0x592ddc | (unique, 0x100005b5, 4) = cast((register, 0x5084, 4)) | (unique, 0x100005b5, 4) | (register, 0x5084, 4) | inferred |
| 374 | 0x592de4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 375 | 0x592de4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 376 | 0x592de8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 377 | 0x592de8 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x592df0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 379 | 0x592df4 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 380 | 0x592df8 | (register, 0x100, 1) = float_lessequal((const, 0x43000000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x43000000, 4), (register, 0x5020, 4) | inferred |
| 381 | 0x592dfc | if ((register, 0x100, 1)) goto (ram, 0x592e1c, 1) |  | (ram, 0x592e1c, 1), (register, 0x100, 1) | inferred |
| 382 | 0x592e08 | (register, 0x100, 1) = float_lessequal((const, 0x42400000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x42400000, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x592e0c | if ((register, 0x100, 1)) goto (ram, 0x592e2c, 1) |  | (ram, 0x592e2c, 1), (register, 0x100, 1) | inferred |
| 384 | 0x592e14 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 385 | 0x592e18 | branch((ram, 0x592e60, 1)) |  | (ram, 0x592e60, 1) | inferred |
| 386 | 0x592e1c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 387 | 0x592e1c | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 388 | 0x592e1c | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 389 | 0x592e20 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 390 | 0x592e20 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005b9, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005b9, 16) | inferred |
| 391 | 0x592e20 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3c6, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3c6, 4) | inferred |
| 392 | 0x592e20 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4) | inferred |
| 393 | 0x592e20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3c6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3c6, 4) | inferred |
| 394 | 0x592e20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c6, 4) | inferred |
| 395 | 0x592e20 | (unique, 0x100005b9, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005b9, 16) | (register, 0x5000, 16) | inferred |
| 396 | 0x592e24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 397 | 0x592e24 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x41000000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x41000000, 4) | inferred |
| 398 | 0x592e28 | branch((ram, 0x592e60, 1)) |  | (ram, 0x592e60, 1) | inferred |
| 399 | 0x592e3c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xc2400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc2400000, 4) | inferred |
| 400 | 0x592e40 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42a00000, 4) | inferred |
| 401 | 0x592e40 | (register, 0x5000, 16) = int_zext((unique, 0x100005c9, 4)) | (register, 0x5000, 16) | (unique, 0x100005c9, 4) | inferred |
| 402 | 0x592e40 | (unique, 0x100005c9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100005c9, 4) | (register, 0x5000, 4) | inferred |
| 403 | 0x592e44 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 404 | 0x592e44 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005cd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005cd, 16) | inferred |
| 405 | 0x592e44 | (register, 0x5108, 8) = indirect((register, 0x5108, 8), (const, 0x3ad, 4)) | (register, 0x5108, 8) | (register, 0x5108, 8), (const, 0x3ad, 4) | inferred |
| 406 | 0x592e44 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3ad, 4) | inferred |
| 407 | 0x592e44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3ad, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3ad, 4) | inferred |
| 408 | 0x592e44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3ad, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3ad, 4) | inferred |
| 409 | 0x592e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3ad, 4) | inferred |
| 410 | 0x592e44 | (unique, 0x100005cd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005cd, 16) | (register, 0x5000, 16) | inferred |
| 411 | 0x592e4c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 412 | 0x592e4c | (register, 0x5008, 8) = copy((register, 0x5108, 8)) | (register, 0x5008, 8) | (register, 0x5108, 8) | inferred |
| 413 | 0x592e4c | (register, 0x5000, 8) = copy((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 414 | 0x592e50 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 415 | 0x592e50 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100005dd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100005dd, 16) | inferred |
| 416 | 0x592e50 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x3b5, 4) | inferred |
| 417 | 0x592e50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3b5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3b5, 4) | inferred |
| 418 | 0x592e50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b5, 4) | inferred |
| 419 | 0x592e50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b5, 4) | inferred |
| 420 | 0x592e50 | (unique, 0x100005dd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100005dd, 16) | (register, 0x5000, 16) | inferred |
| 421 | 0x592e54 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 422 | 0x592e58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 423 | 0x592e58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x592e5c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0x41000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 425 | 0x592e60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 426 | 0x592e60 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 427 | 0x592e60 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 428 | 0x592e60 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 429 | 0x592e60 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 430 | 0x592e60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 431 | 0x592e60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 432 | 0x592e78 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x1, 2), (register, 0x5140, 4), (register, 0x5120, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 433 | 0x592e78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x382, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x382, 4) | inferred |
| 434 | 0x592e78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x382, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x382, 4) | inferred |
| 435 | 0x592e78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x382, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x382, 4) | inferred |
| 436 | 0x592e78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x382, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x382, 4) | inferred |
| 437 | 0x592e7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 438 | 0x592e7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 439 | 0x592e94 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5100, 4), (const, 0x3f800000, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 440 | 0x592e94 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x393, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x393, 4) | inferred |
| 441 | 0x592e94 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x393, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x393, 4) | inferred |
| 442 | 0x592e94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x393, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x393, 4) | inferred |
| 443 | 0x592e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x393, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x393, 4) | inferred |
| 444 | 0x592e98 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 445 | 0x592e98 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 446 | 0x592e98 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 447 | 0x592e98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 448 | 0x592e9c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 449 | 0x592e9c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12f, 4) | inferred |
| 450 | 0x592e9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12f, 4) | inferred |
| 451 | 0x592e9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12f, 4) | inferred |
| 452 | 0x592e9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 453 | 0x592ec0 | return  |  | (const, 0x0, 8) | inferred |
| 454 | 0x592ec0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 455 | 0x592ec0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x592a9c\n0x592adc"]
    BB1["Block 1\n0x592ae0\n0x592ae8"]
    BB2["Block 2\n0x592aec\n0x592b04"]
    BB3["Block 3\n0x592b08\n0x592b08"]
    BB4["Block 4\n0x592b0c\n0x592b20"]
    BB5["Block 5\n0x592c1c\n0x592c34"]
    BB6["Block 6\n0x592c38\n0x592c4c"]
    BB7["Block 7\n0x592c50\n0x592c5c"]
    BB8["Block 8\n0x592b24\n0x592b3c"]
    BB9["Block 9\n0x592b40\n0x592b48"]
    BB10["Block 10\n0x592b4c\n0x592b50"]
    BB11["Block 11\n0x592c60\n0x592c98"]
    BB12["Block 12\n0x592c98\n0x592c98"]
    BB13["Block 13\n0x592c98\n0x592cb4"]
    BB14["Block 14\n0x592cb4\n0x592cb4"]
    BB15["Block 15\n0x592cb8\n0x592cb8"]
    BB16["Block 16\n0x592cbc\n0x592cc8"]
    BB17["Block 17\n0x592ccc\n0x592cd8"]
    BB18["Block 18\n0x592cd8\n0x592cd8"]
    BB19["Block 19\n0x592cdc\n0x592d48"]
    BB20["Block 20\n0x592d4c\n0x592d50"]
    BB21["Block 21\n0x592d54\n0x592d60"]
    BB22["Block 22\n0x592d78\n0x592d84"]
    BB23["Block 23\n0x592d64\n0x592d70"]
    BB24["Block 24\n0x592d70\n0x592d70"]
    BB25["Block 25\n0x592d88\n0x592db4"]
    BB26["Block 26\n0x592db4\n0x592db4"]
    BB27["Block 27\n0x592db4\n0x592dc0"]
    BB28["Block 28\n0x592dc0\n0x592dc0"]
    BB29["Block 29\n0x592dc0\n0x592dfc"]
    BB30["Block 30\n0x592e1c\n0x592e28"]
    BB31["Block 31\n0x592e00\n0x592e0c"]
    BB32["Block 32\n0x592e2c\n0x592e5c"]
    BB33["Block 33\n0x592e10\n0x592e18"]
    BB34["Block 34\n0x592e60\n0x592e94"]
    BB35["Block 35\n0x592b54\n0x592b70"]
    BB36["Block 36\n0x592b7c\n0x592b84"]
    BB37["Block 37\n0x592bf8\n0x592c00"]
    BB38["Block 38\n0x592b88\n0x592bac"]
    BB39["Block 39\n0x592c04\n0x592c0c"]
    BB40["Block 40\n0x592bb0\n0x592bcc"]
    BB41["Block 41\n0x592c14\n0x592c18"]
    BB42["Block 42\n0x592bd0\n0x592bf0"]
    BB43["Block 43\n0x592bf0\n0x592bf0"]
    BB44["Block 44\n0x592b74\n0x592b78"]
    BB45["Block 45\n0x592e98\n0x592ec0"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB45
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB45
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB45
    BB8 -->|"branch false"| BB45
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB35
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB45
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB36
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x592a9c | 0x592adc | 0 | 2 |
| 1 | 0x592ae0 | 0x592ae8 | 1 | 2 |
| 2 | 0x592aec | 0x592b04 | 1 | 2 |
| 3 | 0x592b08 | 0x592b08 | 1 | 1 |
| 4 | 0x592b0c | 0x592b20 | 2 | 2 |
| 5 | 0x592c1c | 0x592c34 | 1 | 2 |
| 6 | 0x592c38 | 0x592c4c | 1 | 2 |
| 7 | 0x592c50 | 0x592c5c | 2 | 1 |
| 8 | 0x592b24 | 0x592b3c | 1 | 2 |
| 9 | 0x592b40 | 0x592b48 | 1 | 2 |
| 10 | 0x592b4c | 0x592b50 | 1 | 2 |
| 11 | 0x592c60 | 0x592c98 | 2 | 2 |
| 12 | 0x592c98 | 0x592c98 | 1 | 1 |
| 13 | 0x592c98 | 0x592cb4 | 2 | 2 |
| 14 | 0x592cb4 | 0x592cb4 | 1 | 1 |
| 15 | 0x592cb8 | 0x592cb8 | 2 | 2 |
| 16 | 0x592cbc | 0x592cc8 | 1 | 1 |
| 17 | 0x592ccc | 0x592cd8 | 2 | 2 |
| 18 | 0x592cd8 | 0x592cd8 | 1 | 1 |
| 19 | 0x592cdc | 0x592d48 | 2 | 2 |
| 20 | 0x592d4c | 0x592d50 | 1 | 1 |
| 21 | 0x592d54 | 0x592d60 | 2 | 2 |
| 22 | 0x592d78 | 0x592d84 | 1 | 1 |
| 23 | 0x592d64 | 0x592d70 | 1 | 2 |
| 24 | 0x592d70 | 0x592d70 | 1 | 1 |
| 25 | 0x592d88 | 0x592db4 | 3 | 2 |
| 26 | 0x592db4 | 0x592db4 | 1 | 1 |
| 27 | 0x592db4 | 0x592dc0 | 2 | 2 |
| 28 | 0x592dc0 | 0x592dc0 | 1 | 1 |
| 29 | 0x592dc0 | 0x592dfc | 2 | 2 |
| 30 | 0x592e1c | 0x592e28 | 1 | 1 |
| 31 | 0x592e00 | 0x592e0c | 1 | 2 |
| 32 | 0x592e2c | 0x592e5c | 1 | 1 |
| 33 | 0x592e10 | 0x592e18 | 1 | 1 |
| 34 | 0x592e60 | 0x592e94 | 3 | 1 |
| 35 | 0x592b54 | 0x592b70 | 1 | 1 |
| 36 | 0x592b7c | 0x592b84 | 3 | 2 |
| 37 | 0x592bf8 | 0x592c00 | 1 | 2 |
| 38 | 0x592b88 | 0x592bac | 1 | 2 |
| 39 | 0x592c04 | 0x592c0c | 2 | 2 |
| 40 | 0x592bb0 | 0x592bcc | 2 | 2 |
| 41 | 0x592c14 | 0x592c18 | 1 | 1 |
| 42 | 0x592bd0 | 0x592bf0 | 1 | 2 |
| 43 | 0x592bf0 | 0x592bf0 | 1 | 1 |
| 44 | 0x592b74 | 0x592b78 | 3 | 1 |
| 45 | 0x592e98 | 0x592ec0 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x592a9c\n0x592adf"]
    BB1["Block 1\n0x592ae0\n0x592aeb"]
    BB2["Block 2\n0x592aec\n0x592b07"]
    BB3["Block 3\n0x592b08\n0x592b0b"]
    BB4["Block 4\n0x592b0c\n0x592b23"]
    BB5["Block 5\n0x592b24\n0x592b3f"]
    BB6["Block 6\n0x592b40\n0x592b4b"]
    BB7["Block 7\n0x592b4c\n0x592b53"]
    BB8["Block 8\n0x592b54\n0x592b73"]
    BB9["Block 9\n0x592b74\n0x592b7b"]
    BB10["Block 10\n0x592b7c\n0x592b87"]
    BB11["Block 11\n0x592b88\n0x592baf"]
    BB12["Block 12\n0x592bb0\n0x592bcf"]
    BB13["Block 13\n0x592bd0\n0x592bf7"]
    BB14["Block 14\n0x592bf8\n0x592c03"]
    BB15["Block 15\n0x592c04\n0x592c0f"]
    BB16["Block 16\n0x592c10\n0x592c13"]
    BB17["Block 17\n0x592c14\n0x592c1b"]
    BB18["Block 18\n0x592c1c\n0x592c37"]
    BB19["Block 19\n0x592c38\n0x592c4f"]
    BB20["Block 20\n0x592c50\n0x592c5f"]
    BB21["Block 21\n0x592c60\n0x592cbb"]
    BB22["Block 22\n0x592cbc\n0x592ccb"]
    BB23["Block 23\n0x592ccc\n0x592d4b"]
    BB24["Block 24\n0x592d4c\n0x592d53"]
    BB25["Block 25\n0x592d54\n0x592d63"]
    BB26["Block 26\n0x592d64\n0x592d77"]
    BB27["Block 27\n0x592d78\n0x592d87"]
    BB28["Block 28\n0x592d88\n0x592dff"]
    BB29["Block 29\n0x592e00\n0x592e0f"]
    BB30["Block 30\n0x592e10\n0x592e1b"]
    BB31["Block 31\n0x592e1c\n0x592e2b"]
    BB32["Block 32\n0x592e2c\n0x592e5f"]
    BB33["Block 33\n0x592e60\n0x592e97"]
    BB34["Block 34\n0x592e98\n0x592ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB34
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB9
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB34
    BB17 -->|"UNCONDITIONAL JUMP"| BB9
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB34
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x592a9c | 0x592adf | 17 |
| 1 | 0x592ae0 | 0x592aeb | 3 |
| 2 | 0x592aec | 0x592b07 | 7 |
| 3 | 0x592b08 | 0x592b0b | 1 |
| 4 | 0x592b0c | 0x592b23 | 6 |
| 5 | 0x592b24 | 0x592b3f | 7 |
| 6 | 0x592b40 | 0x592b4b | 3 |
| 7 | 0x592b4c | 0x592b53 | 2 |
| 8 | 0x592b54 | 0x592b73 | 8 |
| 9 | 0x592b74 | 0x592b7b | 2 |
| 10 | 0x592b7c | 0x592b87 | 3 |
| 11 | 0x592b88 | 0x592baf | 10 |
| 12 | 0x592bb0 | 0x592bcf | 8 |
| 13 | 0x592bd0 | 0x592bf7 | 10 |
| 14 | 0x592bf8 | 0x592c03 | 3 |
| 15 | 0x592c04 | 0x592c0f | 3 |
| 16 | 0x592c10 | 0x592c13 | 1 |
| 17 | 0x592c14 | 0x592c1b | 2 |
| 18 | 0x592c1c | 0x592c37 | 7 |
| 19 | 0x592c38 | 0x592c4f | 6 |
| 20 | 0x592c50 | 0x592c5f | 4 |
| 21 | 0x592c60 | 0x592cbb | 23 |
| 22 | 0x592cbc | 0x592ccb | 4 |
| 23 | 0x592ccc | 0x592d4b | 32 |
| 24 | 0x592d4c | 0x592d53 | 2 |
| 25 | 0x592d54 | 0x592d63 | 4 |
| 26 | 0x592d64 | 0x592d77 | 5 |
| 27 | 0x592d78 | 0x592d87 | 4 |
| 28 | 0x592d88 | 0x592dff | 30 |
| 29 | 0x592e00 | 0x592e0f | 4 |
| 30 | 0x592e10 | 0x592e1b | 3 |
| 31 | 0x592e1c | 0x592e2b | 4 |
| 32 | 0x592e2c | 0x592e5f | 13 |
| 33 | 0x592e60 | 0x592e97 | 14 |
| 34 | 0x592e98 | 0x592ec3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 21 | 25 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 29 | 34 |
| 10 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 36 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 40 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100004a1, 8) |
| global_write | addr: (unique, 0x100004a9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessAIProp["ProcessAIProp"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessAIProp
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessAIProp -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessAIProp -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessAIProp -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessAIProp -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessAIProp -->|"call"| StopSound_callee
    None_callee[""]
    ProcessAIProp -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessAIProp -->|"call"| RequestBankSlot_callee
    None_callee[""]
    ProcessAIProp -->|"call"| None_callee
    None_callee[""]
    ProcessAIProp -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessAIProp -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIProp -->|"call"| AudioLog10_callee
    None_callee[""]
    ProcessAIProp -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIProp -->|"call"| AudioLog10_callee
    AudioLog10_callee["AudioLog10"]
    ProcessAIProp -->|"call"| AudioLog10_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIProp -->|"call"| PlayAircraftSound_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessAIProp -->|"call"| PlayAircraftSound_callee
    _CMatrix_callee["~CMatrix"]
    ProcessAIProp -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x592af0` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x592b18` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x592b34` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x592b98` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x592ba0` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592be0` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x592c50` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592ca8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592ccc` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x592ce4` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x592d24` | No | Yes | AudioLog10 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x592d84` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x592e20` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x592e44` | No | Yes | AudioLog10 |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x592e50` | No | Yes | AudioLog10 |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x592e78` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x592e94` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x592e9c` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8772b0` | — | — | INDIRECTION | No | Yes |
| `0x8ca7e0` | — | — | DATA | No | Yes |
| `0x58f518` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
