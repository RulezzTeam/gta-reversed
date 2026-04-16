# Function: `ProcessPlayerTrainBrakes`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerTrainBrakes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58c284` |
| **Signature** | `void ProcessPlayerTrainBrakes(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x58c284` .. `0x58c473` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9533
DWARF DIE: 90c7cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerTrainBrakes(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58c284
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerTrainBrakes(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayTrainBrakeSound @ 0x5899b8 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: StopSoundAndForget @ 0x3272b0 | CAETwinLoopSoundEntity
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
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
 * TYPE: ushort | ushort
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: float | float
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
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
/* AEVehicleAudioEntity.cpp:9533
   DWARF DIE: 90c7cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerTrainBrakes(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerTrainBrakes
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  ushort uVar1;
  Bool8 BVar2;
  int16 iVar3;
  CPad *this_00;
  CVehicle *pCVar4;
  float fVar5;
  float fVar6;
  float fRatio;
  float fVar7;
  CAESound CStack_c0;
  
                    /* Unresolved local var: float fLinearSpeed@[???]
                       Unresolved local var: CTrain * pTrain@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float Gas@[???]
                       Unresolved local var: float Brake@[???]
                       Unresolved local var: float fNormalisedBrake@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fFrequency@[???] */
  this_00 = CPad::GetPad(0);
  pCVar4 = VehicleParams->pVehicle;
  fVar6 = 0.0;
  fRatio = 0.0;
  fVar5 = 0.0;
  uVar1 = *(ushort *)&pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  if ((uVar1 >> 8 & 1) == 0) {
    fVar5 = *(float *)((long)&pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.
                              _vptr_CPlaceable + 4);
  }
  fVar7 = -fVar5;
  if ((uVar1 & 0x40) != 0) {
    fVar7 = fVar5;
  }
  fVar5 = ABS(fVar7);
  if (0.0 <= fVar5 || 1.0 < fVar5) {
    fRatio = 1.0;
  }
  if (0.0 <= fVar5 && fVar5 <= 1.0) {
    fRatio = fVar5;
  }
  if ((byte)(pCVar4->super_CPhysical).super_CEntity.m_info < 8) {
    if (0.001 <= fVar5) {
      iVar3 = CPad::GetBrake(this_00);
      if (0.0 < fVar7) {
        fVar6 = (float)(int)iVar3;
        CPad::GetAccelerate(this_00);
        uVar1 = *(ushort *)&pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      }
      else {
        iVar3 = CPad::GetAccelerate(this_00);
        fVar6 = (float)(int)iVar3;
        uVar1 = *(ushort *)&pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      }
      goto joined_r0x0058c3fc;
    }
    CPad::GetAccelerate(this_00);
    CPad::GetBrake(this_00);
  }
  uVar1 = *(ushort *)&pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
joined_r0x0058c3fc:
  if (((uVar1 >> 8 & 1) == 0) && ((uVar1 >> 3 & 1) != 0)) {
    fVar5 = CAEAudioUtility::GetPiecewiseLinear
                      (fRatio,4,ProcessPlayerTrainBrakes::fTrainBrakeVolume);
    fVar5 = (fVar6 / 255.0) * fVar5;
    if (-100.0 <= fVar5) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fVolume@[???] */
      fVar6 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar5));
      PlayTrainBrakeSound(this,0,fRatio * 0.32 + 0.68,fVar6 * 20.0 + 9.0);
      return;
    }
  }
                    /* Begin: inline void PlayTrainBrakeSound(CAEVehicleAudioEntity * this, Int16
                       SurfaceSoundID, float Frequency, float VehicleRelativeVolume)
                       Unresolved local var: CAESound LocalSound@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  if (((this->m_PlayerEngineBank != 0xffff) &&
      (BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_PlayerEngineBank,0x28),
      BVar2 != '\0')) && (this->m_SurfaceSoundID != -1)) {
    if ((this->m_SkidSound).m_bCurrentlyInUse != 0) {
      CAETwinLoopSoundEntity::StopSoundAndForget(&this->m_SkidSound);
    }
    this->m_SurfaceSoundID = -1;
  }
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58c284` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x58c2ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x58c2b0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x58c2b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58c2b8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x58c2b8` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x58c2bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x58c2c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 8 | `0x58c2c0` | **PTRADD** | `(unique, 0x10000147, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x58c2c0` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x58c2c0` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58c2c0` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x58c2c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000274, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58c2c0` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x58c2c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 15 | `0x58c2c4` | **CBRANCH** | `` | `(ram, 0x58c2cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x58c2c4` | **INT_RIGHT** | `(unique, 0x100000cb, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x58c2c4` | **INT_AND** | `(unique, 0x100000cd, 2)` | `(unique, 0x100000cb, 2), (const, 0x1, 2)` | Bitwise AND |
| 18 | `0x58c2c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x58c2c8` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x58c2c8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58c2c8` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58c2c8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x58c2c8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000284, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58c2c8` | **INT_ADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x58c2c8` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 26 | `0x58c2c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 27 | `0x58c2cc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 28 | `0x58c2cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x58c2d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000a0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 30 | `0x58c2d0` | **INT_AND** | `(unique, 0x100000a0, 2)` | `(unique, 0x4a500, 2), (const, 0x40, 2)` | Bitwise AND |
| 31 | `0x58c2d4` | **CBRANCH** | `` | `(ram, 0x58c2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x58c2d4` | **COPY** | `(unique, 0x100002fe, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 33 | `0x58c2d4` | **COPY** | `(unique, 0x10000302, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x58c2d8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100002fe, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x58c2dc` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Floating-point absolute value |
| 36 | `0x58c2e4` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 37 | `0x58c2ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 38 | `0x58c2f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x58c2f8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x58c2f8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x58c2f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x58c300` | **CBRANCH** | `` | `(ram, 0x58c304, 1), (unique, 0x10000100, 1)` | Conditional branch based on boolean condition |
| 43 | `0x58c300` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 44 | `0x58c300` | **BOOL_OR** | `(unique, 0x10000100, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 45 | `0x58c304` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x58c308` | **CBRANCH** | `` | `(ram, 0x58c30c, 1), (unique, 0x10000103, 1)` | Conditional branch based on boolean condition |
| 47 | `0x58c308` | **FLOAT_LESSEQUAL** | `(unique, 0x100000e9, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 48 | `0x58c308` | **BOOL_AND** | `(unique, 0x10000103, 1)` | `(register, 0x100, 1), (unique, 0x100000e9, 1)` | Boolean AND |
| 49 | `0x58c308` | **COPY** | `(unique, 0x10000306, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 50 | `0x58c308` | **COPY** | `(unique, 0x1000030a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 51 | `0x58c30c` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000306, 4), (unique, 0x1000030a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x58c310` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000326, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 53 | `0x58c310` | **CBRANCH** | `` | `(ram, 0x58c334, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x58c310` | **CAST** | `(unique, 0x10000326, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 55 | `0x58c320` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x58c324` | **CBRANCH** | `` | `(ram, 0x58c3c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x58c328` | **CALL** | `` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x58c330` | **CALL** | `` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x58c334` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000327, 8)` | Load value from memory address |
| 60 | `0x58c334` | **PTRADD** | `(unique, 0x10000187, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x58c334` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58c334` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58c334` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x58c334` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58c334` | **CAST** | `(unique, 0x10000327, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x58c33c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000125, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 67 | `0x58c33c` | **CBRANCH** | `` | `(ram, 0x58c400, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x58c33c` | **INT_RIGHT** | `(unique, 0x10000123, 2)` | `(unique, 0x10000204, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x58c33c` | **INT_AND** | `(unique, 0x10000125, 2)` | `(unique, 0x10000123, 2), (const, 0x1, 2)` | Bitwise AND |
| 70 | `0x58c354` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(unique, 0x100001ff, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 71 | `0x58c35c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000b7, 4), (const, 0x4, 2), (unique...` | Direct function call |
| 72 | `0x58c35c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x98533c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x58c368` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 74 | `0x58c368` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000033f, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x58c368` | **CAST** | `(unique, 0x1000033f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 76 | `0x58c36c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc2c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 77 | `0x58c370` | **CBRANCH** | `` | `(ram, 0x58c400, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x58c384` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000b7, 4), (const, 0x3ea3d70a, 4)` | Floating-point multiplication |
| 79 | `0x58c384` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3f2e147b, 4)` | Floating-point addition |
| 80 | `0x58c388` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 81 | `0x58c388` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000343, 16)` | P-code operation |
| 82 | `0x58c388` | **CAST** | `(unique, 0x10000343, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 83 | `0x58c394` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 84 | `0x58c394` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41100000, 4)` | Floating-point addition |
| 85 | `0x58c3bc` | **CALL** | `` | `(ram, 0x5899b8, 8), (register, 0x4000, 8), (const, 0x0, 2), (register...` | Direct function call |
| 86 | `0x58c3bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x58c3c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x58c3c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 89 | `0x58c3c8` | **CBRANCH** | `` | `(ram, 0x58c3e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x58c3cc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x58c3d4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 92 | `0x58c3d8` | **CALL** | `` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 93 | `0x58c3dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 94 | `0x58c3dc` | **PTRADD** | `(unique, 0x1000019f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x58c3dc` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58c3dc` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x58c3dc` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x58c3dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x58c3dc` | **CAST** | `(unique, 0x1000032f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 100 | `0x58c3ec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x58c3f0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x58c3f4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 103 | `0x58c3f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 104 | `0x58c3f8` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x58c3f8` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x58c3f8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x58c3f8` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x58c3f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x58c3f8` | **CAST** | `(unique, 0x10000337, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 110 | `0x58c3fc` | **INT_EQUAL** | `(unique, 0x10000203, 1)` | `(unique, 0x10000206, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 111 | `0x58c3fc` | **CBRANCH** | `` | `(ram, 0x58c33c, 1), (unique, 0x10000203, 1)` | Conditional branch based on boolean condition |
| 112 | `0x58c3fc` | **INT_RIGHT** | `(unique, 0x10000208, 2)` | `(unique, 0x10000204, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x58c3fc` | **INT_AND** | `(unique, 0x10000206, 2)` | `(unique, 0x10000208, 2), (const, 0x1, 2)` | Bitwise AND |
| 114 | `0x58c3fc` | **MULTIEQUAL** | `(unique, 0x100001ff, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x58c3fc` | **MULTIEQUAL** | `(unique, 0x10000204, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x58c400` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x58c404` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x58c404` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58c40c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 120 | `0x58c410` | **CBRANCH** | `` | `(ram, 0x58c450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x58c420` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000012f, 8), (unique, 0x4a500, 2), (c...` | Direct function call |
| 122 | `0x58c420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x58c420` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x58c428` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x58c428` | **CBRANCH** | `` | `(ram, 0x58c450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x58c42c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x58c42c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58c430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 129 | `0x58c434` | **CBRANCH** | `` | `(ram, 0x58c450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x58c438` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x58c438` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x58c438` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001df, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x58c43c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 134 | `0x58c43c` | **CBRANCH** | `` | `(ram, 0x58c448, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 135 | `0x58c440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x58c444` | **CALL** | `` | `(ram, 0x3272b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x58c444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x58c448` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x58c44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 140 | `0x58c44c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x58c450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x58c454` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 143 | `0x58c454` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x58c470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 502 | 469 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 35 | 1810 | 1775 |
| BVar2 | (register, 0x4000, 1) | ? | — | 382 | 385 | 3 |
| iVar3 | (register, 0x4000, 2) | ? | — | 463 | 481 | 18 |
| iVar3 | (register, 0x4000, 2) | ? | — | 502 | 504 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 360 | 1617 | 1257 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1611 | 1617 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1612 | 1616 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1616 | 1617 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1613 | 1617 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1613 | 1613 | 0 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 50 | 1550 | 1500 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 492 | 1821 | 1329 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 512 | 1821 | 1309 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 220 | 1821 | 1601 |
| uVar1 | (unique, 0x10000204, 2) | ? | — | 1561 | 1821 | 260 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 1795 | 1795 | 0 |
| fRatio | (unique, 0x100000b7, 4) | ? | — | 257 | 1506 | 1249 |
| fRatio | (unique, 0x10000306, 4) | ? | — | 1506 | 1860 | 354 |
| fRatio | (unique, 0x1000030a, 4) | ? | — | 1506 | 1861 | 355 |
| fRatio | (register, 0x5020, 4) | ? | — | 1096 | 1860 | 764 |
| fRatio | (register, 0x5020, 4) | ? | — | 151 | 1096 | 945 |
| fRatio | (register, 0x5120, 4) | ? | — | 1096 | 1464 | 368 |
| fVar7 | (unique, 0x100002fe, 4) | ? | — | 1476 | 1858 | 382 |
| fVar7 | (unique, 0x10000302, 4) | ? | — | 1476 | 1859 | 383 |
| fVar7 | (register, 0x5140, 4) | ? | — | 92 | 1476 | 1384 |
| fVar5 | (register, 0x5000, 4) | ? | — | 63 | 1859 | 1796 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1592 | 1600 | 8 |
| fVar5 | (register, 0x5000, 4) | ? | — | 58 | 1592 | 1534 |
| fVar5 | (register, 0x5000, 4) | ? | — | 92 | 1861 | 1769 |
| fVar5 | (register, 0x5000, 4) | ? | — | 265 | 1869 | 1604 |
| fVar5 | (register, 0x5000, 4) | ? | — | 257 | 265 | 8 |
| this | (register, 0x4000, 8) | ? | — | 356 | 1818 | 1462 |
| fVar6 | (unique, 0x100001ff, 4) | ? | — | 248 | 1819 | 1571 |
| fVar6 | (register, 0x5000, 4) | ? | — | 301 | 312 | 11 |
| fVar6 | (register, 0x5120, 4) | ? | — | 484 | 1819 | 1335 |
| fVar6 | (register, 0x5120, 4) | ? | — | 506 | 1819 | 1313 |
| fVar6 | (register, 0x5120, 4) | ? | — | 1324 | 1819 | 495 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleParams | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x58c448 | MULTIEQUAL@0x58c450 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x58c450 | INDIRECT@0x58c454 |
| uVar1 | (unique, 0x10000204, 2) | 0x58c3fc | INT_RIGHT@0x58c3fc, INT_RIGHT@0x58c33c |
| fRatio | (unique, 0x100000b7, 4) | 0x58c30c | CALL@0x58c35c, FLOAT_MULT@0x58c384 |
| fRatio | (register, 0x5020, 4) | 0x58c304 | COPY@0x58c308 |
| fVar7 | (register, 0x5140, 4) | 0x58c2d8 | FLOAT_ABS@0x58c2dc, FLOAT_LESS@0x58c3c8 |
| fVar5 | (register, 0x5000, 4) | 0x58c2cc | FLOAT_NEG@0x58c2cc, COPY@0x58c2d4 |
| fVar6 | (unique, 0x100001ff, 4) | 0x58c3fc | FLOAT_DIV@0x58c354 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 101

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58c284 | — |
| block_1 | BlockNode | B1 | 0x58c2c8 | — |
| block_2 | BlockNode | B2 | 0x58c2cc | — |
| block_3 | BlockNode | B3 | 0x58c2d4 | — |
| block_4 | BlockNode | B4 | 0x58c2d8 | — |
| block_5 | BlockNode | B5 | 0x58c300 | — |
| block_6 | BlockNode | B6 | 0x58c304 | — |
| block_7 | BlockNode | B7 | 0x58c308 | — |
| block_8 | BlockNode | B8 | 0x58c30c | — |
| block_9 | BlockNode | B9 | 0x58c314 | — |
| block_10 | BlockNode | B10 | 0x58c328 | — |
| block_11 | BlockNode | B11 | 0x58c334 | — |
| block_12 | BlockNode | B12 | 0x58c3c0 | — |
| block_13 | BlockNode | B13 | 0x58c3cc | — |
| block_14 | BlockNode | B14 | 0x58c3e8 | — |
| block_15 | BlockNode | B15 | 0x58c3fc | — |
| block_16 | BlockNode | B16 | 0x58c33c | — |
| block_17 | BlockNode | B17 | 0x58c340 | — |
| block_18 | BlockNode | B18 | 0x58c374 | — |
| block_19 | BlockNode | B19 | 0x58c400 | — |
| block_20 | BlockNode | B20 | 0x58c414 | — |
| block_21 | BlockNode | B21 | 0x58c42c | — |
| block_22 | BlockNode | B22 | 0x58c438 | — |
| block_23 | BlockNode | B23 | 0x58c440 | — |
| block_24 | BlockNode | B24 | 0x58c448 | — |
| block_25 | BlockNode | B25 | 0x58c450 | — |
| stmt_0 | StmtNode | assignment | 0x58c284 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | call | 0x58c2ac | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x58c2b0 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58c2b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x58c2b8 | 4 |
| expr_9 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x58c2b8 | 5 |
| expr_11 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x58c2bc | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x58c2c0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58c2c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000147, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_18 | StmtNode | assignment | 0x58c2c0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x58c2c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58c2c0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58c2c0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000274, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58c2c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58c2c4 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cd, 2), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x58c2c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x58c2cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x58c2c4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cb, 2) (unique, 0x4a500, 2), (const, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x58c2c4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000cd, 2) (unique, 0x100000cb, 2), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | load | 0x58c2c8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58c2c8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_40 | StmtNode | assignment | 0x58c2c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58c2c8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x58c2c8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58c2c8 | 23 |
| expr_47 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000284, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58c2c8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58c2c8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58c2c8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58c2cc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x58c2cc | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x58c2d0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x100000a0, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x58c2d0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a0, 2) (unique, 0x4a500, 2), (const, 0x40, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x58c2d4 | 31 |
| expr_63 | ExprNode | None (ram, 0x58c2d8, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x58c2d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100002fe, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x58c2d4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000302, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58c2d8 | 34 |
| expr_69 | ExprNode | (register, 0x5140, 4) (unique, 0x100002fe, 4), (unique, 0x10000302, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x58c2dc | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x58c2e4 | 36 |
| expr_73 | ExprNode | (unique, 0x5d00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x58c2ec | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x58c2f8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58c2f8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000177, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58c2f8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58c2f8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022a, 8), (const, 0x5a, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x58c300 | 42 |
| expr_85 | ExprNode | None (ram, 0x58c304, 1), (unique, 0x10000100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x58c300 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x58c300 | 44 |
| expr_89 | ExprNode | (unique, 0x10000100, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x58c304 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x58c308 | 46 |
| expr_93 | ExprNode | None (ram, 0x58c30c, 1), (unique, 0x10000103, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x58c308 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e9, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x58c308 | 48 |
| expr_97 | ExprNode | (unique, 0x10000103, 1) (register, 0x100, 1), (unique, 0x100000e9, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x58c308 | 49 |
| expr_99 | ExprNode | (unique, 0x10000306, 4) (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x58c308 | 50 |
| expr_101 | ExprNode | (unique, 0x1000030a, 4) (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x58c30c | 51 |
| expr_103 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x10000306, 4), (unique, 0x1000030a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58c310 | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000326, 1), (const, 0x8, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x58c310 | 53 |
| expr_107 | ExprNode | None (ram, 0x58c334, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x58c310 | 54 |
| expr_109 | ExprNode | (unique, 0x10000326, 1) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x58c320 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (const, 0x3a83126f, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x58c324 | 56 |
| expr_113 | ExprNode | None (ram, 0x58c3c0, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | call | 0x58c328 | 57 |
| expr_115 | ExprNode | None (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | call | 0x58c330 | 58 |
| expr_117 | ExprNode | None (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | load | 0x58c334 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000327, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58c334 | 60 |
| expr_121 | ExprNode | (unique, 0x10000187, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_122 | StmtNode | assignment | 0x58c334 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58c334 | 62 |
| expr_125 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58c334 | 63 |
| expr_127 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x58c334 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029c, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58c334 | 65 |
| expr_131 | ExprNode | (unique, 0x10000327, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58c33c | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000125, 2), (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x58c33c | 67 |
| expr_135 | ExprNode | None (ram, 0x58c400, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x58c33c | 68 |
| expr_137 | ExprNode | (unique, 0x10000123, 2) (unique, 0x10000204, 2), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x58c33c | 69 |
| expr_139 | ExprNode | (unique, 0x10000125, 2) (unique, 0x10000123, 2), (const, 0x1, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x58c354 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (unique, 0x100001ff, 4), (const, 0x437f0000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x58c35c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000b7, 4), (const, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x58c35c | 72 |
| expr_145 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0x98533c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58c368 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x58c368 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 16) (unique, 0x1000033f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58c368 | 75 |
| expr_151 | ExprNode | (unique, 0x1000033f, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x58c36c | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (const, 0xc2c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x58c370 | 77 |
| expr_155 | ExprNode | None (ram, 0x58c400, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x58c384 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000b7, 4), (const, 0x3ea3d70a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58c384 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3f2e147b, 4) | — | — |
| stmt_160 | StmtNode | call | 0x58c388 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x58c388 | 81 |
| expr_163 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000343, 16) | — | — |
| stmt_164 | StmtNode | assignment | 0x58c388 | 82 |
| expr_165 | ExprNode | (unique, 0x10000343, 16) (register, 0x5000, 16) | — | — |
| stmt_166 | StmtNode | assignment | 0x58c394 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x58c394 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x41100000, 4) | — | — |
| stmt_170 | StmtNode | call | 0x58c3bc | 85 |
| expr_171 | ExprNode | None (ram, 0x5899b8, 8), (register, 0x4000, 8), (const, 0x0, 2), (register, 0... | — | — |
| stmt_172 | StmtNode | return | 0x58c3bc | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x58c3c0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58c3c8 | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5140, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x58c3c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x58c3e8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x58c3cc | 90 |
| expr_181 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x58c3d4 | 91 |
| expr_183 | ExprNode | (register, 0x5120, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_184 | StmtNode | call | 0x58c3d8 | 92 |
| expr_185 | ExprNode | None (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x58c3dc | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58c3dc | 94 |
| expr_189 | ExprNode | (unique, 0x1000019f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_190 | StmtNode | assignment | 0x58c3dc | 95 |
| expr_191 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58c3dc | 96 |
| expr_193 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x58c3dc | 97 |
| expr_195 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58c3dc | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ac, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58c3dc | 99 |
| expr_199 | ExprNode | (unique, 0x1000032f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | call | 0x58c3ec | 100 |
| expr_201 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x58c3f0 | 101 |
| expr_203 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x58c3f4 | 102 |
| expr_205 | ExprNode | (register, 0x5120, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x58c3f8 | 103 |
| expr_207 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58c3f8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001b7, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_210 | StmtNode | assignment | 0x58c3f8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58c3f8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58c3f8 | 107 |
| expr_215 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58c3f8 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002bc, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58c3f8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000337, 8) (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58c3fc | 110 |
| expr_221 | ExprNode | (unique, 0x10000203, 1) (unique, 0x10000206, 2), (const, 0x0, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x58c3fc | 111 |
| expr_223 | ExprNode | None (ram, 0x58c33c, 1), (unique, 0x10000203, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x58c3fc | 112 |
| expr_225 | ExprNode | (unique, 0x10000208, 2) (unique, 0x10000204, 2), (const, 0x8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58c3fc | 113 |
| expr_227 | ExprNode | (unique, 0x10000206, 2) (unique, 0x10000208, 2), (const, 0x1, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x58c3fc | 114 |
| expr_229 | ExprNode | (unique, 0x100001ff, 4) (register, 0x5120, 4), (register, 0x5120, 4), (regist... | — | — |
| stmt_230 | StmtNode | assignment | 0x58c3fc | 115 |
| expr_231 | ExprNode | (unique, 0x10000204, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, ... | — | — |
| stmt_232 | StmtNode | assignment | 0x58c400 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x58c404 | 117 |
| expr_235 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58c404 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58c40c | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x58c410 | 120 |
| expr_241 | ExprNode | None (ram, 0x58c450, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | call | 0x58c420 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000012f, 8), (unique, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x58c420 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x17e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58c420 | 123 |
| expr_247 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x58c428 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x58c428 | 125 |
| expr_251 | ExprNode | None (ram, 0x58c450, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | load | 0x58c42c | 126 |
| expr_253 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x58c42c | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58c430 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x58c434 | 129 |
| expr_259 | ExprNode | None (ram, 0x58c450, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | load | 0x58c438 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x58c438 | 131 |
| expr_263 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x58c438 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001df, 8), (const, 0xa0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58c43c | 133 |
| expr_267 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x58c43c | 134 |
| expr_269 | ExprNode | None (ram, 0x58c448, 1), (unique, 0x31500, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x58c440 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_272 | StmtNode | call | 0x58c444 | 136 |
| expr_273 | ExprNode | None (ram, 0x3272b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x58c444 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x19e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58c448 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | store | 0x58c44c | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x58c44c | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x58c450 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | call | 0x58c454 | 142 |
| expr_285 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x58c454 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x1a7, 4) | — | — |
| stmt_288 | StmtNode | return | 0x58c470 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58c284 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x58c2ac | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x58c2b0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x58c2b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 4 | 0x58c2b8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x58c2b8 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x58c2bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x58c2c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 8 | 0x58c2c0 | (unique, 0x10000147, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000147, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 9 | 0x58c2c0 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 10 | 0x58c2c0 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x58c2c0 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x58c2c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000274, 8), (const, 0x18, 8) | inferred |
| 13 | 0x58c2c0 | (unique, 0x1000030e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000030e, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x58c2c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cd, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 2), (const, 0x0, 2) | inferred |
| 15 | 0x58c2c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x58c2cc, 1) |  | (ram, 0x58c2cc, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x58c2c4 | (unique, 0x100000cb, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x100000cb, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 17 | 0x58c2c4 | (unique, 0x100000cd, 2) = int_and((unique, 0x100000cb, 2), (const, 0x1, 2)) | (unique, 0x100000cd, 2) | (unique, 0x100000cb, 2), (const, 0x1, 2) | inferred |
| 18 | 0x58c2c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x58c2c8 | (unique, 0x1000015f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 20 | 0x58c2c8 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x58c2c8 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 22 | 0x58c2c8 | (unique, 0x10000284, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x58c2c8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000284, 8), (const, 0x0, 8) | inferred |
| 24 | 0x58c2c8 | (unique, 0x1000031e, 8) = (unique, 0x10000316, 8) + (const, 0x4, 8) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | exact |
| 25 | 0x58c2c8 | (unique, 0x10000316, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x10000316, 8) | (unique, 0x100002d4, 8) | inferred |
| 26 | 0x58c2c8 | (unique, 0xc000, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8) | inferred |
| 27 | 0x58c2cc | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x58c2cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x58c2d0 | (register, 0x108, 1) = int_notequal((unique, 0x100000a0, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x100000a0, 2), (const, 0x0, 2) | inferred |
| 30 | 0x58c2d0 | (unique, 0x100000a0, 2) = int_and((unique, 0x4a500, 2), (const, 0x40, 2)) | (unique, 0x100000a0, 2) | (unique, 0x4a500, 2), (const, 0x40, 2) | inferred |
| 31 | 0x58c2d4 | if ((register, 0x108, 1)) goto (ram, 0x58c2d8, 1) |  | (ram, 0x58c2d8, 1), (register, 0x108, 1) | inferred |
| 32 | 0x58c2d4 | (unique, 0x100002fe, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002fe, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x58c2d4 | (unique, 0x10000302, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000302, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x58c2d8 | (register, 0x5140, 4) = phi((unique, 0x100002fe, 4), (unique, 0x10000302, 4)) | (register, 0x5140, 4) | (unique, 0x100002fe, 4), (unique, 0x10000302, 4) | inferred |
| 35 | 0x58c2dc | (register, 0x5000, 4) = float_abs((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 36 | 0x58c2e4 | (unique, 0x5d00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x58c2ec | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x58c2f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x58c2f8 | (unique, 0x10000177, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x58c2f8 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 41 | 0x58c2f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x5a, 8) | inferred |
| 42 | 0x58c300 | if ((unique, 0x10000100, 1)) goto (ram, 0x58c304, 1) |  | (ram, 0x58c304, 1), (unique, 0x10000100, 1) | inferred |
| 43 | 0x58c300 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 44 | 0x58c300 | (unique, 0x10000100, 1) = bool_or((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x10000100, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 45 | 0x58c304 | (register, 0x5020, 4) = phi((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x58c308 | if ((unique, 0x10000103, 1)) goto (ram, 0x58c30c, 1) |  | (ram, 0x58c30c, 1), (unique, 0x10000103, 1) | inferred |
| 47 | 0x58c308 | (unique, 0x100000e9, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000e9, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 48 | 0x58c308 | (unique, 0x10000103, 1) = bool_and((register, 0x100, 1), (unique, 0x100000e9, 1)) | (unique, 0x10000103, 1) | (register, 0x100, 1), (unique, 0x100000e9, 1) | inferred |
| 49 | 0x58c308 | (unique, 0x10000306, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000306, 4) | (register, 0x5020, 4) | inferred |
| 50 | 0x58c308 | (unique, 0x1000030a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000030a, 4) | (register, 0x5000, 4) | inferred |
| 51 | 0x58c30c | (unique, 0x100000b7, 4) = phi((unique, 0x10000306, 4), (unique, 0x1000030a, 4)) | (unique, 0x100000b7, 4) | (unique, 0x10000306, 4), (unique, 0x1000030a, 4) | inferred |
| 52 | 0x58c310 | (unique, 0x1d00, 1) = int_less((unique, 0x10000326, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000326, 1), (const, 0x8, 1) | inferred |
| 53 | 0x58c310 | if ((unique, 0x1d00, 1)) goto (ram, 0x58c334, 1) |  | (ram, 0x58c334, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x58c310 | (unique, 0x10000326, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000326, 1) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x58c320 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x58c324 | if ((register, 0x100, 1)) goto (ram, 0x58c3c0, 1) |  | (ram, 0x58c3c0, 1), (register, 0x100, 1) | inferred |
| 57 | 0x58c328 | (ram, 0x32d1e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x58c330 | (ram, 0x31a550, 8)((register, 0x4000, 8)) |  | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x58c334 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000327, 8) | exact |
| 60 | 0x58c334 | (unique, 0x10000187, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000187, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 61 | 0x58c334 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 62 | 0x58c334 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 63 | 0x58c334 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 64 | 0x58c334 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029c, 8), (const, 0x18, 8) | inferred |
| 65 | 0x58c334 | (unique, 0x10000327, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000327, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x58c33c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000125, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000125, 2), (const, 0x0, 2) | inferred |
| 67 | 0x58c33c | if ((unique, 0x30c00, 1)) goto (ram, 0x58c400, 1) |  | (ram, 0x58c400, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x58c33c | (unique, 0x10000123, 2) = int_right((unique, 0x10000204, 2), (const, 0x3, 4)) | (unique, 0x10000123, 2) | (unique, 0x10000204, 2), (const, 0x3, 4) | inferred |
| 69 | 0x58c33c | (unique, 0x10000125, 2) = int_and((unique, 0x10000123, 2), (const, 0x1, 2)) | (unique, 0x10000125, 2) | (unique, 0x10000123, 2), (const, 0x1, 2) | inferred |
| 70 | 0x58c354 | (register, 0x5120, 4) = float_div((unique, 0x100001ff, 4), (const, 0x437f0000, 4)) | (register, 0x5120, 4) | (unique, 0x100001ff, 4), (const, 0x437f0000, 4) | inferred |
| 71 | 0x58c35c | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000b7, 4), (const, 0x4, 2), (unique, 0x10000127, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000b7, 4), (const, 0x4, 2), (uniq... | inferred |
| 72 | 0x58c35c | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x98533c, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x98533c, 8) | inferred |
| 73 | 0x58c368 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x58c368 | (register, 0x5000, 16) = int_zext((unique, 0x1000033f, 4)) | (register, 0x5000, 16) | (unique, 0x1000033f, 4) | inferred |
| 75 | 0x58c368 | (unique, 0x1000033f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000033f, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x58c36c | (register, 0x100, 1) = float_lessequal((const, 0xc2c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc2c80000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x58c370 | if ((register, 0x100, 1)) goto (ram, 0x58c400, 1) |  | (ram, 0x58c400, 1), (register, 0x100, 1) | inferred |
| 78 | 0x58c384 | (unique, 0x176400, 4) = float_mult((unique, 0x100000b7, 4), (const, 0x3ea3d70a, 4)) | (unique, 0x176400, 4) | (unique, 0x100000b7, 4), (const, 0x3ea3d70a, 4) | inferred |
| 79 | 0x58c384 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3f2e147b, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3f2e147b, 4) | inferred |
| 80 | 0x58c388 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 81 | 0x58c388 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000343, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000343, 16) | inferred |
| 82 | 0x58c388 | (unique, 0x10000343, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000343, 16) | (register, 0x5000, 16) | inferred |
| 83 | 0x58c394 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 84 | 0x58c394 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x41100000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x41100000, 4) | inferred |
| 85 | 0x58c3bc | (ram, 0x5899b8, 8)((register, 0x4000, 8), (const, 0x0, 2), (register, 0x5100, 4), (register, 0x5020, 4)) |  | (ram, 0x5899b8, 8), (register, 0x4000, 8), (const, 0x0, 2), (regist... | inferred |
| 86 | 0x58c3bc | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x58c3c0 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x58c3c8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5140, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 89 | 0x58c3c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x58c3e8, 1) |  | (ram, 0x58c3e8, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x58c3cc | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 91 | 0x58c3d4 | (register, 0x5120, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5120, 4) | (unique, 0x7cb00, 4) | inferred |
| 92 | 0x58c3d8 | (ram, 0x32d1e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x58c3dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 94 | 0x58c3dc | (unique, 0x1000019f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000019f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 95 | 0x58c3dc | (unique, 0x100001a7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 96 | 0x58c3dc | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 97 | 0x58c3dc | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 98 | 0x58c3dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ac, 8), (const, 0x18, 8) | inferred |
| 99 | 0x58c3dc | (unique, 0x1000032f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000032f, 8) | (unique, 0xbe00, 8) | inferred |
| 100 | 0x58c3ec | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x58c3f0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 102 | 0x58c3f4 | (register, 0x5120, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5120, 4) | (unique, 0x7cb00, 4) | inferred |
| 103 | 0x58c3f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 104 | 0x58c3f8 | (unique, 0x100001b7, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001b7, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 105 | 0x58c3f8 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 106 | 0x58c3f8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 107 | 0x58c3f8 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 108 | 0x58c3f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002bc, 8), (const, 0x18, 8) | inferred |
| 109 | 0x58c3f8 | (unique, 0x10000337, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000337, 8) | (unique, 0xbe00, 8) | inferred |
| 110 | 0x58c3fc | (unique, 0x10000203, 1) = int_equal((unique, 0x10000206, 2), (const, 0x0, 2)) | (unique, 0x10000203, 1) | (unique, 0x10000206, 2), (const, 0x0, 2) | inferred |
| 111 | 0x58c3fc | if ((unique, 0x10000203, 1)) goto (ram, 0x58c33c, 1) |  | (ram, 0x58c33c, 1), (unique, 0x10000203, 1) | inferred |
| 112 | 0x58c3fc | (unique, 0x10000208, 2) = int_right((unique, 0x10000204, 2), (const, 0x8, 4)) | (unique, 0x10000208, 2) | (unique, 0x10000204, 2), (const, 0x8, 4) | inferred |
| 113 | 0x58c3fc | (unique, 0x10000206, 2) = int_and((unique, 0x10000208, 2), (const, 0x1, 2)) | (unique, 0x10000206, 2) | (unique, 0x10000208, 2), (const, 0x1, 2) | inferred |
| 114 | 0x58c3fc | (unique, 0x100001ff, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x100001ff, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 115 | 0x58c3fc | (unique, 0x10000204, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x10000204, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 116 | 0x58c400 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x58c404 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x58c404 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 119 | 0x58c40c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 120 | 0x58c410 | if ((register, 0x108, 1)) goto (ram, 0x58c450, 1) |  | (ram, 0x58c450, 1), (register, 0x108, 1) | inferred |
| 121 | 0x58c420 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000012f, 8), (unique, 0x4a500, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000012f, 8), (unique, 0x4a500, 2), ... | inferred |
| 122 | 0x58c420 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x17e, 4) | inferred |
| 123 | 0x58c420 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 124 | 0x58c428 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 125 | 0x58c428 | if ((unique, 0x31500, 1)) goto (ram, 0x58c450, 1) |  | (ram, 0x58c450, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x58c42c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x58c42c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 128 | 0x58c430 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 129 | 0x58c434 | if ((register, 0x108, 1)) goto (ram, 0x58c450, 1) |  | (ram, 0x58c450, 1), (register, 0x108, 1) | inferred |
| 130 | 0x58c438 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x58c438 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 132 | 0x58c438 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001df, 8), (const, 0xa0, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001df, 8), (const, 0xa0, 8) | inferred |
| 133 | 0x58c43c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 134 | 0x58c43c | if ((unique, 0x31500, 1)) goto (ram, 0x58c448, 1) |  | (ram, 0x58c448, 1), (unique, 0x31500, 1) | inferred |
| 135 | 0x58c440 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 136 | 0x58c444 | (ram, 0x3272b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3272b0, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x58c444 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x19e, 4) | inferred |
| 138 | 0x58c448 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 139 | 0x58c44c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 140 | 0x58c44c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 141 | 0x58c450 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 142 | 0x58c454 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 143 | 0x58c454 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1a7, 4) | inferred |
| 144 | 0x58c470 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x58c284\n0x58c2c4"]
    BB1["Block 1\n0x58c2c8\n0x58c2c8"]
    BB2["Block 2\n0x58c2cc\n0x58c2d4"]
    BB3["Block 3\n0x58c2d4\n0x58c2d4"]
    BB4["Block 4\n0x58c2d8\n0x58c300"]
    BB5["Block 5\n0x58c300\n0x58c300"]
    BB6["Block 6\n0x58c304\n0x58c308"]
    BB7["Block 7\n0x58c308\n0x58c308"]
    BB8["Block 8\n0x58c30c\n0x58c310"]
    BB9["Block 9\n0x58c314\n0x58c324"]
    BB10["Block 10\n0x58c328\n0x58c330"]
    BB11["Block 11\n0x58c334\n0x58c338"]
    BB12["Block 12\n0x58c3c0\n0x58c3c8"]
    BB13["Block 13\n0x58c3cc\n0x58c3e0"]
    BB14["Block 14\n0x58c3e8\n0x58c3fc"]
    BB15["Block 15\n0x58c3fc\n0x58c3fc"]
    BB16["Block 16\n0x58c33c\n0x58c33c"]
    BB17["Block 17\n0x58c340\n0x58c370"]
    BB18["Block 18\n0x58c374\n0x58c3bc"]
    BB19["Block 19\n0x58c400\n0x58c410"]
    BB20["Block 20\n0x58c414\n0x58c428"]
    BB21["Block 21\n0x58c42c\n0x58c434"]
    BB22["Block 22\n0x58c438\n0x58c43c"]
    BB23["Block 23\n0x58c440\n0x58c444"]
    BB24["Block 24\n0x58c448\n0x58c44c"]
    BB25["Block 25\n0x58c450\n0x58c470"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58c284 | 0x58c2c4 | 0 | 2 |
| 1 | 0x58c2c8 | 0x58c2c8 | 1 | 1 |
| 2 | 0x58c2cc | 0x58c2d4 | 2 | 2 |
| 3 | 0x58c2d4 | 0x58c2d4 | 1 | 1 |
| 4 | 0x58c2d8 | 0x58c300 | 2 | 2 |
| 5 | 0x58c300 | 0x58c300 | 1 | 1 |
| 6 | 0x58c304 | 0x58c308 | 2 | 2 |
| 7 | 0x58c308 | 0x58c308 | 1 | 1 |
| 8 | 0x58c30c | 0x58c310 | 2 | 2 |
| 9 | 0x58c314 | 0x58c324 | 1 | 2 |
| 10 | 0x58c328 | 0x58c330 | 1 | 1 |
| 11 | 0x58c334 | 0x58c338 | 2 | 1 |
| 12 | 0x58c3c0 | 0x58c3c8 | 1 | 2 |
| 13 | 0x58c3cc | 0x58c3e0 | 1 | 1 |
| 14 | 0x58c3e8 | 0x58c3fc | 1 | 1 |
| 15 | 0x58c3fc | 0x58c3fc | 3 | 2 |
| 16 | 0x58c33c | 0x58c33c | 1 | 2 |
| 17 | 0x58c340 | 0x58c370 | 1 | 2 |
| 18 | 0x58c374 | 0x58c3bc | 1 | 0 |
| 19 | 0x58c400 | 0x58c410 | 3 | 2 |
| 20 | 0x58c414 | 0x58c428 | 1 | 2 |
| 21 | 0x58c42c | 0x58c434 | 1 | 2 |
| 22 | 0x58c438 | 0x58c43c | 1 | 2 |
| 23 | 0x58c440 | 0x58c444 | 1 | 1 |
| 24 | 0x58c448 | 0x58c44c | 2 | 1 |
| 25 | 0x58c450 | 0x58c470 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x58c284\n0x58c2c7"]
    BB1["Block 1\n0x58c2c8\n0x58c2cb"]
    BB2["Block 2\n0x58c2cc\n0x58c313"]
    BB3["Block 3\n0x58c314\n0x58c327"]
    BB4["Block 4\n0x58c328\n0x58c333"]
    BB5["Block 5\n0x58c334\n0x58c33b"]
    BB6["Block 6\n0x58c33c\n0x58c33f"]
    BB7["Block 7\n0x58c340\n0x58c373"]
    BB8["Block 8\n0x58c374\n0x58c3bf"]
    BB9["Block 9\n0x58c3c0\n0x58c3cb"]
    BB10["Block 10\n0x58c3cc\n0x58c3e3"]
    BB11["Block 11\n0x58c3e4\n0x58c3e7"]
    BB12["Block 12\n0x58c3e8\n0x58c3ff"]
    BB13["Block 13\n0x58c400\n0x58c413"]
    BB14["Block 14\n0x58c414\n0x58c42b"]
    BB15["Block 15\n0x58c42c\n0x58c437"]
    BB16["Block 16\n0x58c438\n0x58c43f"]
    BB17["Block 17\n0x58c440\n0x58c447"]
    BB18["Block 18\n0x58c448\n0x58c44f"]
    BB19["Block 19\n0x58c450\n0x58c473"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB6
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58c284 | 0x58c2c7 | 17 |
| 1 | 0x58c2c8 | 0x58c2cb | 1 |
| 2 | 0x58c2cc | 0x58c313 | 18 |
| 3 | 0x58c314 | 0x58c327 | 5 |
| 4 | 0x58c328 | 0x58c333 | 3 |
| 5 | 0x58c334 | 0x58c33b | 2 |
| 6 | 0x58c33c | 0x58c33f | 1 |
| 7 | 0x58c340 | 0x58c373 | 13 |
| 8 | 0x58c374 | 0x58c3bf | 19 |
| 9 | 0x58c3c0 | 0x58c3cb | 3 |
| 10 | 0x58c3cc | 0x58c3e3 | 6 |
| 11 | 0x58c3e4 | 0x58c3e7 | 1 |
| 12 | 0x58c3e8 | 0x58c3ff | 6 |
| 13 | 0x58c400 | 0x58c413 | 5 |
| 14 | 0x58c414 | 0x58c42b | 6 |
| 15 | 0x58c42c | 0x58c437 | 3 |
| 16 | 0x58c438 | 0x58c43f | 2 |
| 17 | 0x58c440 | 0x58c447 | 2 |
| 18 | 0x58c448 | 0x58c44f | 2 |
| 19 | 0x58c450 | 0x58c473 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 8 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleParams | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x5899b8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3272b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerTrainBrakes["ProcessPlayerTrainBrakes"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessPlayerTrainBrakes
    GetPad_callee["GetPad"]
    ProcessPlayerTrainBrakes -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerTrainBrakes -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerTrainBrakes -->|"call"| GetBrake_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessPlayerTrainBrakes -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerTrainBrakes -->|"call"| AudioLog10_callee
    PlayTrainBrakeSound_callee["PlayTrainBrakeSound"]
    ProcessPlayerTrainBrakes -->|"call"| PlayTrainBrakeSound_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerTrainBrakes -->|"call"| GetBrake_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerTrainBrakes -->|"call"| GetAccelerate_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerTrainBrakes -->|"call"| GetAccelerate_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerTrainBrakes -->|"call"| IsSoundBankLoaded_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    ProcessPlayerTrainBrakes -->|"call"| StopSoundAndForget_callee
    _CAESound_callee["~CAESound"]
    ProcessPlayerTrainBrakes -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x58c2ac` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58c328` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x58c330` | No | Yes | GetBrake |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x58c35c` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58c388` | No | Yes | AudioLog10 |
| `PlayTrainBrakeSound` | `CAEVehicleAudioEntity` | `0x5899b8` | `0x58c3bc` | No | No |  |
| `GetBrake` | `CPad` | `0x31a550` | `0x58c3c0` | No | Yes | GetBrake |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58c3d8` | No | Yes | GetAccelerate |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58c3ec` | No | Yes | GetAccelerate |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58c420` | No | Yes | IsSoundBankLoaded |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x3272b0` | `0x58c444` | No | Yes | StopSoundAndForget |
| `~CAESound` | `CAESound` | `0x326db0` | `0x58c454` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877130` | — | — | INDIRECTION | No | Yes |
| `0x8ca140` | — | — | DATA | No | Yes |
| `0x58b2ec` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
