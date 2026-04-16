# Function: `ProcessPlayerBicycle`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerBicycle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58ed1c` |
| **Signature** | `void ProcessPlayerBicycle(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x58ed1c` .. `0x58eff7` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8206
DWARF DIE: 90c2da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerBicycle(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58ed1c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerBicycle(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: PlayBicycleSound @ 0x595124 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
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
/* AEVehicleAudioEntity.cpp:8206
   DWARF DIE: 90c2da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerBicycle(CAEVehicleAudioEntity * this, cVehicleParams
   * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerBicycle(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  bool bVar1;
  bool bVar2;
  Bool8 BVar3;
  CVehicle *pCVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  undefined1[16] auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong uVar13;
  undefined8 uVar14;
  
                    /* Unresolved local var: float fRatio@[???]
                       Unresolved local var: float LinearTyreVolume@[???]
                       Unresolved local var: float TyreFrequency@[???]
                       Unresolved local var: float LeanAngle@[???]
                       Unresolved local var: float TyreVolume@[???]
                       Unresolved local var: float FreqShift@[???]
                       Unresolved local var: float LinearSprocketVolume@[???]
                       Unresolved local var: float SprocketVolume@[???]
                       Unresolved local var: float SprocketFrequency@[???]
                       Unresolved local var: int16 NumContactWheels@[???]
                       Unresolved local var: Bool8 bFreeWheel@[???] */
  BVar3 = CAEAudioHardware::IsSoundBankLoaded
                    (&AEAudioHardware,this->m_DummyEngineBank,this->m_DummySlot);
  if (BVar3 == '\0') {
    return;
  }
  pCVar4 = vp->pVehicle;
  if (((5.0 < *(float *)&pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[3].field_0x4) &&
      (*(float *)((long)&pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[3].SoundPtr + 4) *
       ProcessPlayerBicycle::s_fPrevCrankAngle < 0.0)) &&
     (ProcessPlayerBicycle::s_VolumeSprintIncrease == 0.0)) {
    ProcessPlayerBicycle::s_VolumeSprintIncrease = 6.0;
  }
  uVar13 = 0x3f800000;
  uVar14 = 0;
  ProcessPlayerBicycle::s_VolumeSprintIncrease = ProcessPlayerBicycle::s_VolumeSprintIncrease + -0.7
  ;
  if (ProcessPlayerBicycle::s_VolumeSprintIncrease <= 0.0) {
    ProcessPlayerBicycle::s_VolumeSprintIncrease = 0.0;
  }
  fVar6 = (float)NEON_fminnm(ABS(vp->fSpeed / vp->pTransmission->m_fMaxVelocity),0x3f800000);
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  fVar10 = (float)NEON_ucvtf((uint)(byte)pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[2].
                                         EngineSoundType);
  fVar7 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar10 * 0.25 * fVar6)));
  pCVar4 = vp->pVehicle;
  fVar11 = fVar6 * 0.099999964 + 1.05 + fVar10 * 0.099999964 * 0.125;
  fVar10 = this->m_fEventVolume + fVar7 * 20.0 + -8.0;
                    /* Begin: inline float Sin(float f) */
  fVar7 = sinf(*(float *)&pCVar4[1].super_CPhysical.m_pMovingListNode);
  if ((char)pCVar4[1].m_VehicleAudioEntity.m_EngineSounds[5].EngineSoundType == '\0') {
    bVar2 = false;
    uVar13 = 0;
    uVar14 = 0;
  }
  else {
                    /* Begin: inline float GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity * this,
                       float fRatio)
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fLinearRatio@[???]
                       Unresolved local var: float fVol@[???] */
    if (0.0 <= fVar6) {
      if (0.1 <= fVar6) {
        if (0.2 <= fVar6) {
          if (0.5 <= fVar6) {
            bVar2 = true;
            if (1.0001 <= fVar6) goto LAB_0058ef38;
            lVar5 = 4;
            bVar1 = true;
          }
          else {
            bVar1 = true;
            lVar5 = 3;
          }
        }
        else {
          bVar1 = true;
          lVar5 = 2;
        }
      }
      else {
        bVar1 = true;
        lVar5 = 1;
      }
    }
    else {
      bVar1 = false;
      lVar5 = 0;
    }
    fVar12 = 1.0;
    if (fVar6 <= 1.0) {
      bVar2 = true;
      uVar13 = 0;
      uVar14 = 0;
      if ((fVar6 < 0.0) || (!bVar1)) goto LAB_0058ef38;
      fVar12 = GetFreqForIdle::IdleFreqAdj[lVar5 + 4][1] +
               (GetBaseVolumeForBicycleTyre::BicycleTyreVol[lVar5][1] -
               GetFreqForIdle::IdleFreqAdj[lVar5 + 4][1]) *
               ((fVar6 - GetFreqForIdle::IdleFreqAdj[lVar5 + 4][0]) /
               (GetBaseVolumeForBicycleTyre::BicycleTyreVol[lVar5][0] -
               GetFreqForIdle::IdleFreqAdj[lVar5 + 4][0]));
    }
    uVar14 = 0;
    uVar13 = (ulong)(uint)fVar12;
    bVar2 = true;
  }
LAB_0058ef38:
  auVar8._8_8_ = uVar14;
  auVar8._0_8_ = uVar13;
  fVar12 = CAEAudioUtility::AudioLog10((float)(float16)auVar8);
  fVar9 = this->m_fEventVolume;
  PlayBicycleSound(this,1,this->m_DummySlot,0,fVar10,fVar11 + fVar11 * ABS(fVar7) * 0.2);
  PlayBicycleSound(this,2,this->m_DummySlot,1,fVar9 + fVar12 * 20.0 + -15.0,fVar6 * 0.70000005 + 0.4
                  );
  if ((!bVar2) && (ProcessPlayerBicycle::s_bFreeWheelLastFrame != '\0')) {
    PlayBicycleSound(this,3,this->m_DummySlot,1,fVar10,1.0);
  }
  ProcessPlayerBicycle::s_fPrevCrankAngle =
       *(float *)((long)&vp->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[3].SoundPtr + 4);
  ProcessPlayerBicycle::s_bFreeWheelLastFrame = bVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58ed3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x58ed3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58ed44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x58ed44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x58ed54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000162, 8), (unique, 0x4a500, 2), (u...` | Direct function call |
| 5 | `0x58ed54` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x58ed54` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x58ed54` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x58ed54` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58ed5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x58ed5c` | **CBRANCH** | `` | `(ram, 0x58efdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58ed60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x58ed60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58ed68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 14 | `0x58ed68` | **PTRADD** | `(unique, 0x10000182, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x58ed68` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58ed68` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x1000018a, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58ed68` | **PTRADD** | `(unique, 0x10000353, 8)` | `(unique, 0x100002db, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x58ed68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000353, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x58ed68` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 20 | `0x58ed70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x58ed70` | **CBRANCH** | `` | `(ram, 0x58edac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x58ed78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x58ed78` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x58ed78` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58ed78` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100001a2, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58ed78` | **PTRADD** | `(unique, 0x10000363, 8)` | `(unique, 0x100002eb, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x58ed78` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58ed78` | **INT_ADD** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003af, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x58ed78` | **CAST** | `(unique, 0x100003af, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 30 | `0x58ed78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003b7, 8)` | Type cast without changing bit representation |
| 31 | `0x58ed88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xcb6440, 4)` | Floating-point multiplication |
| 32 | `0x58ed8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 33 | `0x58ed90` | **CBRANCH** | `` | `(ram, 0x58edb4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x58ed94` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xcb6444, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 35 | `0x58ed98` | **CBRANCH** | `` | `(ram, 0x58edb4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 36 | `0x58eda0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 37 | `0x58eda8` | **BRANCH** | `` | `(ram, 0x58edb4, 1)` | Unconditional jump to target address |
| 38 | `0x58edb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (register, 0x5000, 4), (ram, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x58edc4` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x58edc4` | **COPY** | `(register, 0x5140, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 41 | `0x58edc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf333333, 4)` | Floating-point addition |
| 42 | `0x58edcc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 43 | `0x58edcc` | **CBRANCH** | `` | `(ram, 0x58edd0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x58edcc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x58edd0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x58edd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x58edd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x58edd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x58edd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58eddc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x58eddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58ede0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 53 | `0x58ede4` | **LOAD** | `(unique, 0x100003a3, 2)` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8)` | Load value from memory address |
| 54 | `0x58ede4` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x58ede4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58ede4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x58ede4` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x100001d2, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x58ede4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x58ede4` | **SUBPIECE** | `(register, 0x5020, 1)` | `(unique, 0x100003a3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x58ede8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 61 | `0x58edec` | **CALLOTHER** | `(unique, 0x100003bf, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x58edec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| 63 | `0x58edf0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 64 | `0x58edf0` | **CBRANCH** | `` | `(ram, 0x58edf4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x58edf0` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x58edf4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x58edf8` | **CALLOTHER** | `(unique, 0x100003c3, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x58edf8` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x58edf8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| 70 | `0x58edfc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 71 | `0x58ee00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 72 | `0x58ee00` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003c7, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x58ee00` | **CAST** | `(unique, 0x100003c7, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 74 | `0x58ee04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 75 | `0x58ee04` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003cb, 16)` | P-code operation |
| 76 | `0x58ee04` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x58ee04` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x58ee04` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x58ee04` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(register, 0x5000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x58ee04` | **CAST** | `(unique, 0x100003cb, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 81 | `0x58ee18` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x58ee18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58ee1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x58ee1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58ee24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3dccccc8, 4)` | Floating-point multiplication |
| 86 | `0x58ee24` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f866666, 4)` | Floating-point addition |
| 87 | `0x58ee28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3dccccc8, 4)` | Floating-point multiplication |
| 88 | `0x58ee2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 89 | `0x58ee2c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x58ee30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 91 | `0x58ee30` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x58ee30` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x58ee30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x58ee30` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x58ee38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 96 | `0x58ee38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x58ee40` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 98 | `0x58ee48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 99 | `0x58ee48` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x58ee48` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x58ee48` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x58ee48` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x58ee54` | **LOAD** | `(unique, 0x100003a5, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 104 | `0x58ee54` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x58ee54` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x58ee54` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x58ee54` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000021a, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x58ee54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000313, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x58ee54` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100003a5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x58ee58` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 111 | `0x58ee5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 112 | `0x58ee60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x58ee60` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x58ee64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x58ee64` | **CBRANCH** | `` | `(ram, 0x58ee7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x58ee68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 117 | `0x58ee6c` | **CBRANCH** | `` | `(ram, 0x58ee88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x58ee70` | **COPY** | `(unique, 0x10000122, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 119 | `0x58ee74` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x58ee78` | **BRANCH** | `` | `(ram, 0x58eeec, 1)` | Unconditional jump to target address |
| 121 | `0x58ee7c` | **COPY** | `(unique, 0x10000124, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x58ee80` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x58ee80` | **COPY** | `(register, 0x5140, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 124 | `0x58ee84` | **BRANCH** | `` | `(ram, 0x58ef38, 1)` | Unconditional jump to target address |
| 125 | `0x58ee90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 126 | `0x58ee94` | **CBRANCH** | `` | `(ram, 0x58eea4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 127 | `0x58ee98` | **COPY** | `(unique, 0x10000121, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x58ee9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 129 | `0x58eea0` | **BRANCH** | `` | `(ram, 0x58eeec, 1)` | Unconditional jump to target address |
| 130 | `0x58eea4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 131 | `0x58eea8` | **CBRANCH** | `` | `(ram, 0x58eeb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x58eeac` | **COPY** | `(unique, 0x10000120, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x58eeb0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 134 | `0x58eeb4` | **BRANCH** | `` | `(ram, 0x58eeec, 1)` | Unconditional jump to target address |
| 135 | `0x58eebc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 136 | `0x58eec0` | **CBRANCH** | `` | `(ram, 0x58eed0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x58eec4` | **COPY** | `(unique, 0x1000011f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x58eec8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 139 | `0x58eecc` | **BRANCH** | `` | `(ram, 0x58eeec, 1)` | Unconditional jump to target address |
| 140 | `0x58eed8` | **COPY** | `(unique, 0x10000125, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x58eedc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800347, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 142 | `0x58eee0` | **CBRANCH** | `` | `(ram, 0x58ef38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x58eee4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 144 | `0x58eee8` | **COPY** | `(unique, 0x1000011e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x58eeec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x58eeec` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 147 | `0x58eeec` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x100003e3, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x58eeec` | **MULTIEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000122, 1), (unique, 0x10000121, 1), (unique, 0x10000120...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x58eeec` | **CAST** | `(unique, 0x100003e3, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 150 | `0x58eef4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 151 | `0x58eef4` | **CBRANCH** | `` | `(ram, 0x58ef34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 152 | `0x58eef8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 153 | `0x58eefc` | **COPY** | `(unique, 0x10000127, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 154 | `0x58ef00` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x58ef00` | **COPY** | `(register, 0x5140, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x58ef04` | **CBRANCH** | `` | `(ram, 0x58ef38, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 157 | `0x58ef08` | **CBRANCH** | `` | `(ram, 0x58ef38, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 158 | `0x58ef08` | **BOOL_NEGATE** | `(unique, 0x1000011d, 1)` | `(unique, 0x1000011c, 1)` | Boolean NOT (logical negation) |
| 159 | `0x58ef14` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0x84e9e4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x58ef14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x58ef18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 162 | `0x58ef18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 163 | `0x58ef18` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x58ef18` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x58ef18` | **INT_ADD** | `(unique, 0x10000292, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 166 | `0x58ef18` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x58ef18` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x58ef18` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000013a, 8), (unique, 0x100002a2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x58ef18` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x58ef18` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x58ef18` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x58ef1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 173 | `0x58ef1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x58ef1c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0x84e9e4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x58ef1c` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x58ef1c` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x58ef1c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58ef1c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ca, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x58ef20` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 180 | `0x58ef24` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 181 | `0x58ef28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 182 | `0x58ef2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 183 | `0x58ef30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 184 | `0x58ef30` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x58ef34` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 186 | `0x58ef34` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x58ef34` | **COPY** | `(unique, 0x10000126, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 188 | `0x58ef38` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 189 | `0x58ef38` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x58ef38` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x58ef38` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000127, 1), (unique, 0x10000127, 1), (unique, 0x10000126...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x58ef38` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5148, 8)` | Direct copy/assignment of a value |
| 193 | `0x58ef38` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5140, 8)` | Direct copy/assignment of a value |
| 194 | `0x58ef3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 195 | `0x58ef3c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003e7, 16)` | P-code operation |
| 196 | `0x58ef3c` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x58ef3c` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x58ef3c` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x58ef3c` | **CAST** | `(unique, 0x100003e7, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 200 | `0x58ef40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x58ef40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x58ef54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x58ef54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x58ef5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 205 | `0x58ef5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 206 | `0x58ef60` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 207 | `0x58ef78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f333334, 4)` | Floating-point multiplication |
| 208 | `0x58ef78` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 209 | `0x58ef7c` | **CALL** | `` | `(ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 210 | `0x58ef7c` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x58ef7c` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x58ef7c` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x58ef80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 214 | `0x58ef80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x58ef98` | **CALL** | `` | `(ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 216 | `0x58ef98` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x58ef98` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x58ef98` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x58efa0` | **CBRANCH** | `` | `(ram, 0x58efc8, 1), (unique, 0x10000128, 1)` | Conditional branch based on boolean condition |
| 220 | `0x58efa0` | **BOOL_NEGATE** | `(unique, 0x10000128, 1)` | `(unique, 0x10000123, 1)` | Boolean NOT (logical negation) |
| 221 | `0x58efa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb643c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 222 | `0x58efa8` | **CBRANCH** | `` | `(ram, 0x58efc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x58efac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 224 | `0x58efac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x58efc4` | **CALL** | `` | `(ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x3, 2), (unique, ...` | Direct function call |
| 226 | `0x58efc4` | **INDIRECT** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x58efc4` | **INDIRECT** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x58efc4` | **INDIRECT** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x58efc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x58efc8` | **MULTIEQUAL** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (ram, 0xcb6444, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x58efc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x58efd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x58efd0` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x58efd0` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x58efd0` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000282, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x58efd0` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x58efd0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x58efd0` | **INT_ADD** | `(unique, 0x100003ff, 8)` | `(unique, 0x100003f7, 8), (const, 0x4, 8)` | Integer addition |
| 239 | `0x58efd0` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000393, 8)` | Type cast without changing bit representation |
| 240 | `0x58efd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003ff, 8)` | Type cast without changing bit representation |
| 241 | `0x58efdc` | **COPY** | `(ram, 0xcb643c, 1)` | `(unique, 0x10000123, 1)` | Direct copy/assignment of a value |
| 242 | `0x58efdc` | **COPY** | `(ram, 0xcb6440, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 243 | `0x58efdc` | **COPY** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4)` | Direct copy/assignment of a value |
| 244 | `0x58eff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x58eff4` | **COPY** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1)` | Direct copy/assignment of a value |
| 246 | `0x58eff4` | **COPY** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4)` | Direct copy/assignment of a value |
| 247 | `0x58eff4` | **COPY** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4)` | Direct copy/assignment of a value |
| 248 | `0x58eff4` | **COPY** | `(ram, 0xcb643c, 1)` | `(ram, 0xcb643c, 1)` | Direct copy/assignment of a value |
| 249 | `0x58eff4` | **COPY** | `(ram, 0xcb6440, 4)` | `(ram, 0xcb6440, 4)` | Direct copy/assignment of a value |
| 250 | `0x58eff4` | **COPY** | `(ram, 0xcb6444, 4)` | `(ram, 0xcb6444, 4)` | Direct copy/assignment of a value |
| 251 | `0x58eff4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 512 | 2297 | 1785 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 2277 | 2223 |
| pCVar4 | (register, 0x40a8, 8) | ? | — | 259 | 2286 | 2027 |
| BVar3 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| vp | (register, 0x4008, 8) | ? | — | 2267 | 2298 | 31 |
| bVar2 | (unique, 0x10000123, 1) | ? | — | 2098 | 2255 | 157 |
| bVar2 | (unique, 0x10000124, 1) | ? | — | 2250 | 2251 | 1 |
| bVar2 | (unique, 0x10000125, 1) | ? | — | 2250 | 2252 | 2 |
| bVar2 | (unique, 0x10000126, 1) | ? | — | 2250 | 2253 | 3 |
| bVar2 | (unique, 0x10000127, 1) | ? | — | 2250 | 2254 | 4 |
| bVar1 | (unique, 0x1000011c, 1) | ? | — | 2243 | 2244 | 1 |
| bVar1 | (unique, 0x1000011e, 1) | ? | — | 2243 | 2245 | 2 |
| bVar1 | (unique, 0x1000011f, 1) | ? | — | 2243 | 2246 | 3 |
| bVar1 | (unique, 0x10000120, 1) | ? | — | 2243 | 2247 | 4 |
| bVar1 | (unique, 0x10000121, 1) | ? | — | 2243 | 2248 | 5 |
| bVar1 | (unique, 0x10000122, 1) | ? | — | 2243 | 2249 | 6 |
| fVar12 | (register, 0x5000, 4) | ? | — | 463 | 492 | 29 |
| fVar12 | (register, 0x5140, 4) | ? | — | 2039 | 2356 | 317 |
| fVar12 | (register, 0x5140, 4) | ? | — | 1763 | 2039 | 276 |
| fVar12 | (register, 0x5140, 4) | ? | — | 457 | 2039 | 1582 |
| fVar11 | (register, 0x5120, 4) | ? | — | 279 | 329 | 50 |
| fVar10 | (register, 0x5100, 4) | ? | — | 232 | 2352 | 2120 |
| fVar10 | (register, 0x5100, 4) | ? | — | 298 | 552 | 254 |
| fVar9 | (register, 0x5020, 4) | ? | — | 465 | 493 | 28 |
| auVar8 | (register, 0x5000, 16) | ? | — | 1194 | 2357 | 1163 |
| fVar7 | (register, 0x5000, 4) | ? | — | 243 | 291 | 48 |
| fVar7 | (register, 0x5000, 4) | ? | — | 307 | 318 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 219 | 2351 | 2132 |
| fVar6 | (register, 0x5160, 4) | ? | — | 237 | 2030 | 1793 |
| fVar6 | (register, 0x5160, 4) | ? | — | 1957 | 1958 | 1 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1066 | 2308 | 1242 |
| lVar5 | (register, 0x4048, 8) | ? | — | 349 | 1066 | 717 |
| lVar5 | (register, 0x4048, 8) | ? | — | 632 | 1066 | 434 |
| lVar5 | (register, 0x4048, 8) | ? | — | 649 | 1066 | 417 |
| lVar5 | (register, 0x4048, 8) | ? | — | 673 | 1066 | 393 |
| lVar5 | (register, 0x4048, 8) | ? | — | 697 | 1066 | 369 |
| uVar14 | (register, 0x5148, 8) | ? | — | 1779 | 2346 | 567 |
| uVar14 | (register, 0x5148, 8) | ? | — | 389 | 1779 | 1390 |
| uVar14 | (register, 0x5148, 8) | ? | — | 1779 | 1780 | 1 |
| uVar14 | (register, 0x5148, 8) | ? | — | 1774 | 1779 | 5 |
| uVar14 | (register, 0x5148, 8) | ? | — | 1773 | 1774 | 1 |
| uVar14 | (register, 0x5148, 8) | ? | — | 161 | 1773 | 1612 |
| uVar14 | (register, 0x5148, 8) | ? | — | 704 | 1779 | 1075 |
| uVar13 | (register, 0x5140, 8) | ? | — | 1770 | 2347 | 577 |
| uVar13 | (register, 0x5140, 8) | ? | — | 1766 | 1770 | 4 |
| uVar13 | (register, 0x5140, 8) | ? | — | 1764 | 1770 | 6 |
| uVar13 | (register, 0x5140, 8) | ? | — | 1760 | 1770 | 10 |
| uVar13 | (register, 0x5140, 8) | ? | — | 1762 | 1770 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x10000123, 1) | 0x58ef38 | BOOL_NEGATE@0x58efa0, COPY@0x58efdc |
| bVar1 | (unique, 0x1000011c, 1) | 0x58eeec | BOOL_NEGATE@0x58ef08 |
| fVar12 | (register, 0x5140, 4) | 0x58ef34 | CAST@0x58eeec |
| fVar6 | (register, 0x5160, 4) | 0x58edf4 | FLOAT_MULT@0x58ee00, FLOAT_MULT@0x58ee24, FLOAT_LESSEQUAL@0x58ee68, FLOAT_LESSEQUAL@0x5... |
| lVar5 | (register, 0x4048, 8) | 0x58eeec | PTRADD@0x58ef14, INT_ADD@0x58ef18, INT_ADD@0x58ef18, PTRADD@0x58ef1c |
| uVar14 | (register, 0x5148, 8) | 0x58ef38 | COPY@0x58ef38 |
| uVar13 | (register, 0x5140, 8) | 0x58ef38 | COPY@0x58ef38 |

### SSA Def-Use Graph

Nodes: 48 | Edges: 131

## Decompiler AST

Nodes: 536 | Edges: 535

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58ed1c | — |
| block_1 | BlockNode | B1 | 0x58efdc | — |
| block_2 | BlockNode | B2 | 0x58ed60 | — |
| block_3 | BlockNode | B3 | 0x58ed74 | — |
| block_4 | BlockNode | B4 | 0x58ed94 | — |
| block_5 | BlockNode | B5 | 0x58ed9c | — |
| block_6 | BlockNode | B6 | 0x58edb4 | — |
| block_7 | BlockNode | B7 | 0x58edcc | — |
| block_8 | BlockNode | B8 | 0x58edd0 | — |
| block_9 | BlockNode | B9 | 0x58edf0 | — |
| block_10 | BlockNode | B10 | 0x58edf4 | — |
| block_11 | BlockNode | B11 | 0x58ee7c | — |
| block_12 | BlockNode | B12 | 0x58ee68 | — |
| block_13 | BlockNode | B13 | 0x58ee88 | — |
| block_14 | BlockNode | B14 | 0x58eea4 | — |
| block_15 | BlockNode | B15 | 0x58eeb8 | — |
| block_16 | BlockNode | B16 | 0x58eed0 | — |
| block_17 | BlockNode | B17 | 0x58eee4 | — |
| block_18 | BlockNode | B18 | 0x58eec4 | — |
| block_19 | BlockNode | B19 | 0x58eeac | — |
| block_20 | BlockNode | B20 | 0x58ee98 | — |
| block_21 | BlockNode | B21 | 0x58ee70 | — |
| block_22 | BlockNode | B22 | 0x58eeec | — |
| block_23 | BlockNode | B23 | 0x58eef8 | — |
| block_24 | BlockNode | B24 | 0x58ef08 | — |
| block_25 | BlockNode | B25 | 0x58ef0c | — |
| block_26 | BlockNode | B26 | 0x58ef34 | — |
| block_27 | BlockNode | B27 | 0x58ef38 | — |
| block_28 | BlockNode | B28 | 0x58efa4 | — |
| block_29 | BlockNode | B29 | 0x58efac | — |
| block_30 | BlockNode | B30 | 0x58efc8 | — |
| stmt_0 | StmtNode | load | 0x58ed3c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58ed3c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x58ed44 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x58ed44 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x58ed54 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000162, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x58ed54 | 5 |
| expr_11 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x58ed54 | 6 |
| expr_13 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x58ed54 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x58ed54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58ed5c | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x58ed5c | 10 |
| expr_21 | ExprNode | None (ram, 0x58efdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x58ed60 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x58ed60 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x58ed68 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003a7, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58ed68 | 14 |
| expr_29 | ExprNode | (unique, 0x10000182, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_30 | StmtNode | assignment | 0x58ed68 | 15 |
| expr_31 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x198, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58ed68 | 16 |
| expr_33 | ExprNode | (unique, 0x100002db, 8) (unique, 0x1000018a, 8), (const, 0xf8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58ed68 | 17 |
| expr_35 | ExprNode | (unique, 0x10000353, 8) (unique, 0x100002db, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x58ed68 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000353, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58ed68 | 19 |
| expr_39 | ExprNode | (unique, 0x100003a7, 8) (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58ed70 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (const, 0x40a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x58ed70 | 21 |
| expr_43 | ExprNode | None (ram, 0x58edac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x58ed78 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58ed78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_48 | StmtNode | assignment | 0x58ed78 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x198, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58ed78 | 25 |
| expr_51 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100001a2, 8), (const, 0xf8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58ed78 | 26 |
| expr_53 | ExprNode | (unique, 0x10000363, 8) (unique, 0x100002eb, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x58ed78 | 27 |
| expr_55 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58ed78 | 28 |
| expr_57 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003af, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58ed78 | 29 |
| expr_59 | ExprNode | (unique, 0x100003af, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58ed78 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58ed88 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xcb6440, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x58ed8c | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x58ed90 | 33 |
| expr_67 | ExprNode | None (ram, 0x58edb4, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58ed94 | 34 |
| expr_69 | ExprNode | (register, 0x101, 1) (ram, 0xcb6444, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x58ed98 | 35 |
| expr_71 | ExprNode | None (ram, 0x58edb4, 1), (register, 0x101, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x58eda0 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (const, 0x40c00000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x58eda8 | 37 |
| expr_75 | ExprNode | None (ram, 0x58edb4, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x58edb4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (register, 0x50... | — | — |
| stmt_78 | StmtNode | assignment | 0x58edc4 | 39 |
| expr_79 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58edc4 | 40 |
| expr_81 | ExprNode | (register, 0x5140, 8) (const, 0x3f800000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58edc8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf333333, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x58edcc | 42 |
| expr_85 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x58edcc | 43 |
| expr_87 | ExprNode | None (ram, 0x58edd0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x58edcc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x58edd0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x58edd4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58edd4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | load | 0x58edd8 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58edd8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_100 | StmtNode | load | 0x58eddc | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x58eddc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58ede0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | load | 0x58ede4 | 53 |
| expr_107 | ExprNode | (unique, 0x100003a3, 2) (const, 0x1b1, 4), (unique, 0x100001e2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x58ede4 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_110 | StmtNode | assignment | 0x58ede4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x198, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58ede4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58ede4 | 57 |
| expr_115 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100001d2, 8), (const, 0xf8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58ede4 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58ede4 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 1) (unique, 0x100003a3, 2), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x58ede8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | call | 0x58edec | 61 |
| expr_123 | ExprNode | (unique, 0x100003bf, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_124 | StmtNode | assignment | 0x58edec | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x100003bf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x58edf0 | 63 |
| expr_127 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x58edf0 | 64 |
| expr_129 | ExprNode | None (ram, 0x58edf4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x58edf0 | 65 |
| expr_131 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x58edf4 | 66 |
| expr_133 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_134 | StmtNode | call | 0x58edf8 | 67 |
| expr_135 | ExprNode | (unique, 0x100003c3, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x58edf8 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x58edf8 | 69 |
| expr_139 | ExprNode | (register, 0x5100, 4) (unique, 0x100003c3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x58edfc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3e800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x58ee00 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x58ee00 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 16) (unique, 0x100003c7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x58ee00 | 73 |
| expr_147 | ExprNode | (unique, 0x100003c7, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x58ee04 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58ee04 | 75 |
| expr_151 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100003cb, 16) | — | — |
| stmt_152 | StmtNode | assignment | 0x58ee04 | 76 |
| expr_153 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0xf3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58ee04 | 77 |
| expr_155 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0xf3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58ee04 | 78 |
| expr_157 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0xf3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58ee04 | 79 |
| expr_159 | ExprNode | (ram, 0xcb6444, 4) (register, 0x5000, 4), (const, 0xf3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x58ee04 | 80 |
| expr_161 | ExprNode | (unique, 0x100003cb, 16) (register, 0x5000, 16) | — | — |
| stmt_162 | StmtNode | load | 0x58ee18 | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58ee18 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | load | 0x58ee1c | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58ee1c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58ee24 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3dccccc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x58ee24 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f866666, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x58ee28 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x3dccccc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x58ee2c | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x58ee2c | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | load | 0x58ee30 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003db, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58ee30 | 91 |
| expr_183 | ExprNode | (unique, 0x100001fa, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_184 | StmtNode | assignment | 0x58ee30 | 92 |
| expr_185 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x58ee30 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0xe0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x58ee30 | 94 |
| expr_189 | ExprNode | (unique, 0x100003db, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58ee38 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x58ee38 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58ee40 | 97 |
| expr_195 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xc1000000, 4) | — | — |
| stmt_196 | StmtNode | call | 0x58ee48 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x58ee48 | 99 |
| expr_199 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x133, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58ee48 | 100 |
| expr_201 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0x133, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x58ee48 | 101 |
| expr_203 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0x133, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x58ee48 | 102 |
| expr_205 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (const, 0x133, 4) | — | — |
| stmt_206 | StmtNode | load | 0x58ee54 | 103 |
| expr_207 | ExprNode | (unique, 0x100003a5, 2) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58ee54 | 104 |
| expr_209 | ExprNode | (unique, 0x10000212, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_210 | StmtNode | assignment | 0x58ee54 | 105 |
| expr_211 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x198, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58ee54 | 106 |
| expr_213 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58ee54 | 107 |
| expr_215 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000021a, 8), (const, 0xf8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58ee54 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000313, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58ee54 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100003a5, 2), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x58ee58 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58ee5c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58ee60 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58ee60 | 113 |
| expr_227 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x58ee64 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x58ee64 | 115 |
| expr_231 | ExprNode | None (ram, 0x58ee7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x58ee68 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x58ee6c | 117 |
| expr_235 | ExprNode | None (ram, 0x58ee88, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x58ee70 | 118 |
| expr_237 | ExprNode | (unique, 0x10000122, 1) (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x58ee74 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x58ee78 | 120 |
| expr_241 | ExprNode | None (ram, 0x58eeec, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x58ee7c | 121 |
| expr_243 | ExprNode | (unique, 0x10000124, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x58ee80 | 122 |
| expr_245 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58ee80 | 123 |
| expr_247 | ExprNode | (register, 0x5140, 8) (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x58ee84 | 124 |
| expr_249 | ExprNode | None (ram, 0x58ef38, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x58ee90 | 125 |
| expr_251 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5160, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x58ee94 | 126 |
| expr_253 | ExprNode | None (ram, 0x58eea4, 1), (register, 0x100, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x58ee98 | 127 |
| expr_255 | ExprNode | (unique, 0x10000121, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x58ee9c | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x58eea0 | 129 |
| expr_259 | ExprNode | None (ram, 0x58eeec, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x58eea4 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5160, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x58eea8 | 131 |
| expr_263 | ExprNode | None (ram, 0x58eeb8, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x58eeac | 132 |
| expr_265 | ExprNode | (unique, 0x10000120, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x58eeb0 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x58eeb4 | 134 |
| expr_269 | ExprNode | None (ram, 0x58eeec, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x58eebc | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5160, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x58eec0 | 136 |
| expr_273 | ExprNode | None (ram, 0x58eed0, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x58eec4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000011f, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x58eec8 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x58eecc | 139 |
| expr_279 | ExprNode | None (ram, 0x58eeec, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x58eed8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000125, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x58eedc | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (const, 0x3f800347, 4), (register, 0x5160, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x58eee0 | 142 |
| expr_285 | ExprNode | None (ram, 0x58ef38, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x58eee4 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x58eee8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000011e, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x58eeec | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_292 | StmtNode | assignment | 0x58eeec | 146 |
| expr_293 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x58eeec | 147 |
| expr_295 | ExprNode | (register, 0x5140, 8) (unique, 0x100003e3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x58eeec | 148 |
| expr_297 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x10000122, 1), (unique, 0x10000121, 1), (un... | — | — |
| stmt_298 | StmtNode | assignment | 0x58eeec | 149 |
| expr_299 | ExprNode | (unique, 0x100003e3, 4) (register, 0x5140, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x58eef4 | 150 |
| expr_301 | ExprNode | (unique, 0x2800, 1) (register, 0x5160, 4), (const, 0x3f800000, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x58eef4 | 151 |
| expr_303 | ExprNode | None (ram, 0x58ef34, 1), (unique, 0x2800, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x58eef8 | 152 |
| expr_305 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x58eefc | 153 |
| expr_307 | ExprNode | (unique, 0x10000127, 1) (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x58ef00 | 154 |
| expr_309 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x58ef00 | 155 |
| expr_311 | ExprNode | (register, 0x5140, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x58ef04 | 156 |
| expr_313 | ExprNode | None (ram, 0x58ef38, 1), (register, 0x100, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x58ef08 | 157 |
| expr_315 | ExprNode | None (ram, 0x58ef38, 1), (unique, 0x1000011d, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x58ef08 | 158 |
| expr_317 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x1000011c, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x58ef14 | 159 |
| expr_319 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0x84e9e4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x58ef14 | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_322 | StmtNode | load | 0x58ef18 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_324 | StmtNode | load | 0x58ef18 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x58ef18 | 163 |
| expr_327 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x58ef18 | 164 |
| expr_329 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x58ef18 | 165 |
| expr_331 | ExprNode | (unique, 0x10000292, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x58ef18 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012a, 8), (unique, 0x10000292, 8), (const,... | — | — |
| stmt_334 | StmtNode | assignment | 0x58ef18 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58ef18 | 168 |
| expr_337 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000013a, 8), (unique, 0x100002a2, 8), (co... | — | — |
| stmt_338 | StmtNode | assignment | 0x58ef18 | 169 |
| expr_339 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x58ef18 | 170 |
| expr_341 | ExprNode | (unique, 0x10000323, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x58ef18 | 171 |
| expr_343 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b2, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | load | 0x58ef1c | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_346 | StmtNode | load | 0x58ef1c | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x58ef1c | 174 |
| expr_349 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0x84e9e4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x58ef1c | 175 |
| expr_351 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x10000152, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_352 | StmtNode | assignment | 0x58ef1c | 176 |
| expr_353 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x58ef1c | 177 |
| expr_355 | ExprNode | (unique, 0x10000333, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x58ef1c | 178 |
| expr_357 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ca, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x58ef20 | 179 |
| expr_359 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x58ef24 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x58ef28 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x58ef2c | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x58ef30 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x58ef30 | 184 |
| expr_369 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x58ef34 | 185 |
| expr_371 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x58ef34 | 186 |
| expr_373 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x58ef34 | 187 |
| expr_375 | ExprNode | (unique, 0x10000126, 1) (const, 0x1, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x58ef38 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x58ef38 | 189 |
| expr_379 | ExprNode | (register, 0x5140, 8) (register, 0x5140, 8), (register, 0x5140, 8), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x58ef38 | 190 |
| expr_381 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (register, 0x5148, 8), (register... | — | — |
| stmt_382 | StmtNode | assignment | 0x58ef38 | 191 |
| expr_383 | ExprNode | (unique, 0x10000123, 1) (unique, 0x10000127, 1), (unique, 0x10000127, 1), (un... | — | — |
| stmt_384 | StmtNode | assignment | 0x58ef38 | 192 |
| expr_385 | ExprNode | (register, 0x5008, 8) (register, 0x5148, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x58ef38 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5140, 8) | — | — |
| stmt_388 | StmtNode | call | 0x58ef3c | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x58ef3c | 195 |
| expr_391 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x100003e7, 16) | — | — |
| stmt_392 | StmtNode | assignment | 0x58ef3c | 196 |
| expr_393 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0x1cf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x58ef3c | 197 |
| expr_395 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0x1cf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x58ef3c | 198 |
| expr_397 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (const, 0x1cf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x58ef3c | 199 |
| expr_399 | ExprNode | (unique, 0x100003e7, 16) (register, 0x5000, 16) | — | — |
| stmt_400 | StmtNode | load | 0x58ef40 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x58ef40 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_404 | StmtNode | load | 0x58ef54 | 202 |
| expr_405 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x58ef54 | 203 |
| expr_407 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x58ef5c | 204 |
| expr_409 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x58ef5c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x58ef60 | 206 |
| expr_413 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0xc1700000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x58ef78 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3f333334, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x58ef78 | 208 |
| expr_417 | ExprNode | (register, 0x5160, 4) (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_418 | StmtNode | call | 0x58ef7c | 209 |
| expr_419 | ExprNode | None (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4... | — | — |
| stmt_420 | StmtNode | assignment | 0x58ef7c | 210 |
| expr_421 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0x200, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x58ef7c | 211 |
| expr_423 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0x200, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x58ef7c | 212 |
| expr_425 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (const, 0x200, 4) | — | — |
| stmt_426 | StmtNode | load | 0x58ef80 | 213 |
| expr_427 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x58ef80 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_430 | StmtNode | call | 0x58ef98 | 215 |
| expr_431 | ExprNode | None (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4... | — | — |
| stmt_432 | StmtNode | assignment | 0x58ef98 | 216 |
| expr_433 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0x20e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x58ef98 | 217 |
| expr_435 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0x20e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x58ef98 | 218 |
| expr_437 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (const, 0x20e, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x58efa0 | 219 |
| expr_439 | ExprNode | None (ram, 0x58efc8, 1), (unique, 0x10000128, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x58efa0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000128, 1) (unique, 0x10000123, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x58efa8 | 221 |
| expr_443 | ExprNode | (unique, 0x31500, 1) (ram, 0xcb643c, 1), (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x58efa8 | 222 |
| expr_445 | ExprNode | None (ram, 0x58efc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_446 | StmtNode | load | 0x58efac | 223 |
| expr_447 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x58efac | 224 |
| expr_449 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_450 | StmtNode | call | 0x58efc4 | 225 |
| expr_451 | ExprNode | None (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x3, 2), (unique, 0x4... | — | — |
| stmt_452 | StmtNode | assignment | 0x58efc4 | 226 |
| expr_453 | ExprNode | (ram, 0xcb643c, 1) (ram, 0xcb643c, 1), (const, 0x228, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x58efc4 | 227 |
| expr_455 | ExprNode | (ram, 0xcb6440, 4) (ram, 0xcb6440, 4), (const, 0x228, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x58efc4 | 228 |
| expr_457 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (const, 0x228, 4) | — | — |
| stmt_458 | StmtNode | load | 0x58efc8 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x58efc8 | 230 |
| expr_461 | ExprNode | (ram, 0xcb6444, 4) (ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (ram, 0xcb6444, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x58efc8 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_464 | StmtNode | load | 0x58efd0 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x58efd0 | 233 |
| expr_467 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58ed3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x58ed3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 2 | 0x58ed44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x58ed44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 4 | 0x58ed54 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000162, 8), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000162, 8), (unique, 0x4a500, 2), ... | inferred |
| 5 | 0x58ed54 | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0x30, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0x30, 4) | inferred |
| 6 | 0x58ed54 | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0x30, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0x30, 4) | inferred |
| 7 | 0x58ed54 | (ram, 0xcb6444, 4) = indirect((ram, 0xcb6444, 4), (const, 0x30, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (const, 0x30, 4) | inferred |
| 8 | 0x58ed54 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x58ed5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x58ed5c | if ((unique, 0x31500, 1)) goto (ram, 0x58efdc, 1) |  | (ram, 0x58efdc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x58ed60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x58ed60 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 13 | 0x58ed68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 14 | 0x58ed68 | (unique, 0x10000182, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000182, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 15 | 0x58ed68 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x198, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x198, 8) | inferred |
| 16 | 0x58ed68 | (unique, 0x100002db, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0xf8, 8)) | (unique, 0x100002db, 8) | (unique, 0x1000018a, 8), (const, 0xf8, 8) | inferred |
| 17 | 0x58ed68 | (unique, 0x10000353, 8) = ptradd((unique, 0x100002db, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000353, 8) | (unique, 0x100002db, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 18 | 0x58ed68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000353, 8), (const, 0x4, 8) | inferred |
| 19 | 0x58ed68 | (unique, 0x100003a7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003a7, 8) | (unique, 0xc000, 8) | inferred |
| 20 | 0x58ed70 | (unique, 0x2b00, 1) = float_less((const, 0x40a00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40a00000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x58ed70 | if ((unique, 0x2b00, 1)) goto (ram, 0x58edac, 1) |  | (ram, 0x58edac, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x58ed78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x58ed78 | (unique, 0x1000019a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000019a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 24 | 0x58ed78 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x198, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x198, 8) | inferred |
| 25 | 0x58ed78 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0xf8, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100001a2, 8), (const, 0xf8, 8) | inferred |
| 26 | 0x58ed78 | (unique, 0x10000363, 8) = ptradd((unique, 0x100002eb, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000363, 8) | (unique, 0x100002eb, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 27 | 0x58ed78 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x8, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x8, 8) | inferred |
| 28 | 0x58ed78 | (unique, 0x100003b7, 8) = (unique, 0x100003af, 8) + (const, 0x4, 8) | (unique, 0x100003b7, 8) | (unique, 0x100003af, 8), (const, 0x4, 8) | exact |
| 29 | 0x58ed78 | (unique, 0x100003af, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0x100003af, 8) | (unique, 0x1000036b, 8) | inferred |
| 30 | 0x58ed78 | (unique, 0xc000, 8) = cast((unique, 0x100003b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b7, 8) | inferred |
| 31 | 0x58ed88 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (ram, 0xcb6440, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xcb6440, 4) | inferred |
| 32 | 0x58ed8c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 33 | 0x58ed90 | if ((register, 0x100, 1)) goto (ram, 0x58edb4, 1) |  | (ram, 0x58edb4, 1), (register, 0x100, 1) | inferred |
| 34 | 0x58ed94 | (register, 0x101, 1) = float_equal((ram, 0xcb6444, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcb6444, 4), (const, 0x0, 4) | inferred |
| 35 | 0x58ed98 | if ((register, 0x101, 1)) goto (ram, 0x58edb4, 1) |  | (ram, 0x58edb4, 1), (register, 0x101, 1) | inferred |
| 36 | 0x58eda0 | (register, 0x5000, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5000, 4) | (const, 0x40c00000, 4) | inferred |
| 37 | 0x58eda8 | branch((ram, 0x58edb4, 1)) |  | (ram, 0x58edb4, 1) | inferred |
| 38 | 0x58edb4 | (register, 0x5000, 4) = phi((ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (register, 0x5000, 4), (ram, 0xcb6444, 4)) | (register, 0x5000, 4) | (ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (register, 0x5000, 4), (ram... | inferred |
| 39 | 0x58edc4 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x58edc4 | (register, 0x5140, 8) = copy((const, 0x3f800000, 8)) | (register, 0x5140, 8) | (const, 0x3f800000, 8) | inferred |
| 41 | 0x58edc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf333333, 4) | inferred |
| 42 | 0x58edcc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x58edcc | if ((unique, 0x177b00, 1)) goto (ram, 0x58edd0, 1) |  | (ram, 0x58edd0, 1), (unique, 0x177b00, 1) | inferred |
| 44 | 0x58edcc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x58edd0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x58edd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x58edd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 48 | 0x58edd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x58edd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 50 | 0x58eddc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x58eddc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x58, 8) | inferred |
| 52 | 0x58ede0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x58ede4 | (unique, 0x100003a3, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003a3, 2) | (const, 0x1b1, 4), (unique, 0x100001e2, 8) | exact |
| 54 | 0x58ede4 | (unique, 0x100001ca, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001ca, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 55 | 0x58ede4 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x198, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x198, 8) | inferred |
| 56 | 0x58ede4 | (unique, 0x100001e2, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x58ede4 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0xf8, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100001d2, 8), (const, 0xf8, 8) | inferred |
| 58 | 0x58ede4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fb, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 59 | 0x58ede4 | (register, 0x5020, 1) = subpiece((unique, 0x100003a3, 2), (const, 0x0, 4)) | (register, 0x5020, 1) | (unique, 0x100003a3, 2), (const, 0x0, 4) | inferred |
| 60 | 0x58ede8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x58edec | (unique, 0x100003bf, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003bf, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 62 | 0x58edec | (register, 0x5000, 4) = cast((unique, 0x100003bf, 4)) | (register, 0x5000, 4) | (unique, 0x100003bf, 4) | inferred |
| 63 | 0x58edf0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x58edf0 | if ((unique, 0x177b00, 1)) goto (ram, 0x58edf4, 1) |  | (ram, 0x58edf4, 1), (unique, 0x177b00, 1) | inferred |
| 65 | 0x58edf0 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x58edf4 | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 67 | 0x58edf8 | (unique, 0x100003c3, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100003c3, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x58edf8 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 69 | 0x58edf8 | (register, 0x5100, 4) = cast((unique, 0x100003c3, 4)) | (register, 0x5100, 4) | (unique, 0x100003c3, 4) | inferred |
| 70 | 0x58edfc | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e800000, 4) | inferred |
| 71 | 0x58ee00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 72 | 0x58ee00 | (register, 0x5000, 16) = int_zext((unique, 0x100003c7, 4)) | (register, 0x5000, 16) | (unique, 0x100003c7, 4) | inferred |
| 73 | 0x58ee00 | (unique, 0x100003c7, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003c7, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x58ee04 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 75 | 0x58ee04 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003cb, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003cb, 16) | inferred |
| 76 | 0x58ee04 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0xf3, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0xf3, 4) | inferred |
| 77 | 0x58ee04 | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0xf3, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0xf3, 4) | inferred |
| 78 | 0x58ee04 | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0xf3, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0xf3, 4) | inferred |
| 79 | 0x58ee04 | (ram, 0xcb6444, 4) = indirect((register, 0x5000, 4), (const, 0xf3, 4)) | (ram, 0xcb6444, 4) | (register, 0x5000, 4), (const, 0xf3, 4) | inferred |
| 80 | 0x58ee04 | (unique, 0x100003cb, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003cb, 16) | (register, 0x5000, 16) | inferred |
| 81 | 0x58ee18 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x58ee18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 83 | 0x58ee1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x58ee1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 85 | 0x58ee24 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3dccccc8, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3dccccc8, 4) | inferred |
| 86 | 0x58ee24 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f866666, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f866666, 4) | inferred |
| 87 | 0x58ee28 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0x3dccccc8, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x3dccccc8, 4) | inferred |
| 88 | 0x58ee2c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 89 | 0x58ee2c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x58ee30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 91 | 0x58ee30 | (unique, 0x100001fa, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001fa, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 92 | 0x58ee30 | (unique, 0x10000202, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0x0, 8) | inferred |
| 93 | 0x58ee30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0xe0, 8) | inferred |
| 94 | 0x58ee30 | (unique, 0x100003db, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003db, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x58ee38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 96 | 0x58ee38 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x58ee40 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc1000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc1000000, 4) | inferred |
| 98 | 0x58ee48 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 99 | 0x58ee48 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x133, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x133, 4) | inferred |
| 100 | 0x58ee48 | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0x133, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0x133, 4) | inferred |
| 101 | 0x58ee48 | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0x133, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0x133, 4) | inferred |
| 102 | 0x58ee48 | (ram, 0xcb6444, 4) = indirect((ram, 0xcb6444, 4), (const, 0x133, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (const, 0x133, 4) | inferred |
| 103 | 0x58ee54 | (unique, 0x100003a5, 2) = *((const, 0x1b1, 4)) | (unique, 0x100003a5, 2) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 104 | 0x58ee54 | (unique, 0x10000212, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000212, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 105 | 0x58ee54 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x198, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x198, 8) | inferred |
| 106 | 0x58ee54 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x58ee54 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0xf8, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000021a, 8), (const, 0xf8, 8) | inferred |
| 108 | 0x58ee54 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000313, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000313, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 109 | 0x58ee54 | (unique, 0x4a100, 1) = subpiece((unique, 0x100003a5, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100003a5, 2), (const, 0x0, 4) | inferred |
| 110 | 0x58ee58 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x58ee5c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 112 | 0x58ee60 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x58ee60 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x58ee64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 115 | 0x58ee64 | if ((unique, 0x31500, 1)) goto (ram, 0x58ee7c, 1) |  | (ram, 0x58ee7c, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x58ee68 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 117 | 0x58ee6c | if ((register, 0x100, 1)) goto (ram, 0x58ee88, 1) |  | (ram, 0x58ee88, 1), (register, 0x100, 1) | inferred |
| 118 | 0x58ee70 | (unique, 0x10000122, 1) = copy((const, 0x0, 1)) | (unique, 0x10000122, 1) | (const, 0x0, 1) | inferred |
| 119 | 0x58ee74 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x58ee78 | branch((ram, 0x58eeec, 1)) |  | (ram, 0x58eeec, 1) | inferred |
| 121 | 0x58ee7c | (unique, 0x10000124, 1) = copy((const, 0x0, 1)) | (unique, 0x10000124, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x58ee80 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x58ee80 | (register, 0x5140, 8) = copy((const, 0x0, 8)) | (register, 0x5140, 8) | (const, 0x0, 8) | inferred |
| 124 | 0x58ee84 | branch((ram, 0x58ef38, 1)) |  | (ram, 0x58ef38, 1) | inferred |
| 125 | 0x58ee90 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5160, 4) | inferred |
| 126 | 0x58ee94 | if ((register, 0x100, 1)) goto (ram, 0x58eea4, 1) |  | (ram, 0x58eea4, 1), (register, 0x100, 1) | inferred |
| 127 | 0x58ee98 | (unique, 0x10000121, 1) = copy((const, 0x1, 1)) | (unique, 0x10000121, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x58ee9c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 129 | 0x58eea0 | branch((ram, 0x58eeec, 1)) |  | (ram, 0x58eeec, 1) | inferred |
| 130 | 0x58eea4 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5160, 4) | inferred |
| 131 | 0x58eea8 | if ((register, 0x100, 1)) goto (ram, 0x58eeb8, 1) |  | (ram, 0x58eeb8, 1), (register, 0x100, 1) | inferred |
| 132 | 0x58eeac | (unique, 0x10000120, 1) = copy((const, 0x1, 1)) | (unique, 0x10000120, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x58eeb0 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 134 | 0x58eeb4 | branch((ram, 0x58eeec, 1)) |  | (ram, 0x58eeec, 1) | inferred |
| 135 | 0x58eebc | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5160, 4) | inferred |
| 136 | 0x58eec0 | if ((register, 0x100, 1)) goto (ram, 0x58eed0, 1) |  | (ram, 0x58eed0, 1), (register, 0x100, 1) | inferred |
| 137 | 0x58eec4 | (unique, 0x1000011f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000011f, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x58eec8 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 139 | 0x58eecc | branch((ram, 0x58eeec, 1)) |  | (ram, 0x58eeec, 1) | inferred |
| 140 | 0x58eed8 | (unique, 0x10000125, 1) = copy((const, 0x1, 1)) | (unique, 0x10000125, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x58eedc | (register, 0x100, 1) = float_lessequal((const, 0x3f800347, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3f800347, 4), (register, 0x5160, 4) | inferred |
| 142 | 0x58eee0 | if ((register, 0x100, 1)) goto (ram, 0x58ef38, 1) |  | (ram, 0x58ef38, 1), (register, 0x100, 1) | inferred |
| 143 | 0x58eee4 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 144 | 0x58eee8 | (unique, 0x1000011e, 1) = copy((const, 0x1, 1)) | (unique, 0x1000011e, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x58eeec | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 146 | 0x58eeec | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 147 | 0x58eeec | (register, 0x5140, 8) = int_zext((unique, 0x100003e3, 4)) | (register, 0x5140, 8) | (unique, 0x100003e3, 4) | inferred |
| 148 | 0x58eeec | (unique, 0x1000011c, 1) = phi((unique, 0x10000122, 1), (unique, 0x10000121, 1), (unique, 0x10000120, 1), (unique, 0x1000011f, 1), (unique, 0x1000011e, 1)) | (unique, 0x1000011c, 1) | (unique, 0x10000122, 1), (unique, 0x10000121, 1), (unique, 0x100001... | inferred |
| 149 | 0x58eeec | (unique, 0x100003e3, 4) = cast((register, 0x5140, 4)) | (unique, 0x100003e3, 4) | (register, 0x5140, 4) | inferred |
| 150 | 0x58eef4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 151 | 0x58eef4 | if ((unique, 0x2800, 1)) goto (ram, 0x58ef34, 1) |  | (ram, 0x58ef34, 1), (unique, 0x2800, 1) | inferred |
| 152 | 0x58eef8 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 153 | 0x58eefc | (unique, 0x10000127, 1) = copy((const, 0x1, 1)) | (unique, 0x10000127, 1) | (const, 0x1, 1) | inferred |
| 154 | 0x58ef00 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x58ef00 | (register, 0x5140, 8) = copy((const, 0x0, 8)) | (register, 0x5140, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x58ef04 | if ((register, 0x100, 1)) goto (ram, 0x58ef38, 1) |  | (ram, 0x58ef38, 1), (register, 0x100, 1) | inferred |
| 157 | 0x58ef08 | if ((unique, 0x1000011d, 1)) goto (ram, 0x58ef38, 1) |  | (ram, 0x58ef38, 1), (unique, 0x1000011d, 1) | inferred |
| 158 | 0x58ef08 | (unique, 0x1000011d, 1) = bool_negate((unique, 0x1000011c, 1)) | (unique, 0x1000011d, 1) | (unique, 0x1000011c, 1) | inferred |
| 159 | 0x58ef14 | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9e4, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0x84e9e4, 8) | inferred |
| 160 | 0x58ef14 | (unique, 0x24100, 8) = ptradd((unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 161 | 0x58ef18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 162 | 0x58ef18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 163 | 0x58ef18 | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 164 | 0x58ef18 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 165 | 0x58ef18 | (unique, 0x10000292, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000292, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 166 | 0x58ef18 | (unique, 0xef00, 8) = ptradd((unique, 0x1000012a, 8), (unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012a, 8), (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 167 | 0x58ef18 | (unique, 0x100002a2, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x100002a2, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 168 | 0x58ef18 | (unique, 0x100002aa, 8) = ptradd((unique, 0x1000013a, 8), (unique, 0x100002a2, 8), (const, 0x8, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000013a, 8), (unique, 0x100002a2, 8), (const, 0x8, 8) | inferred |
| 169 | 0x58ef18 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 170 | 0x58ef18 | (unique, 0x10000323, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x58ef18 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b2, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 172 | 0x58ef1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 173 | 0x58ef1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x58ef1c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9e4, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0x84e9e4, 8) | inferred |
| 175 | 0x58ef1c | (unique, 0x100002c2, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100002c2, 8) | (unique, 0x10000152, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 176 | 0x58ef1c | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 177 | 0x58ef1c | (unique, 0x10000333, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 178 | 0x58ef1c | (unique, 0x1a2300, 8) = ptradd((unique, 0x100002ca, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ca, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 179 | 0x58ef20 | (register, 0x5080, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x58ef24 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 181 | 0x58ef28 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x58ef2c | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 183 | 0x58ef30 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 184 | 0x58ef30 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x58ef34 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 186 | 0x58ef34 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 187 | 0x58ef34 | (unique, 0x10000126, 1) = copy((const, 0x1, 1)) | (unique, 0x10000126, 1) | (const, 0x1, 1) | inferred |
| 188 | 0x58ef38 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 189 | 0x58ef38 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)... | inferred |
| 190 | 0x58ef38 | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8)... | inferred |
| 191 | 0x58ef38 | (unique, 0x10000123, 1) = phi((unique, 0x10000127, 1), (unique, 0x10000127, 1), (unique, 0x10000126, 1), (unique, 0x10000125, 1), (unique, 0x10000124, 1)) | (unique, 0x10000123, 1) | (unique, 0x10000127, 1), (unique, 0x10000127, 1), (unique, 0x100001... | inferred |
| 192 | 0x58ef38 | (register, 0x5008, 8) = copy((register, 0x5148, 8)) | (register, 0x5008, 8) | (register, 0x5148, 8) | inferred |
| 193 | 0x58ef38 | (register, 0x5000, 8) = copy((register, 0x5140, 8)) | (register, 0x5000, 8) | (register, 0x5140, 8) | inferred |
| 194 | 0x58ef3c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 195 | 0x58ef3c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003e7, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003e7, 16) | inferred |
| 196 | 0x58ef3c | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0x1cf, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0x1cf, 4) | inferred |
| 197 | 0x58ef3c | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0x1cf, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0x1cf, 4) | inferred |
| 198 | 0x58ef3c | (ram, 0xcb6444, 4) = indirect((ram, 0xcb6444, 4), (const, 0x1cf, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (const, 0x1cf, 4) | inferred |
| 199 | 0x58ef3c | (unique, 0x100003e7, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003e7, 16) | (register, 0x5000, 16) | inferred |
| 200 | 0x58ef40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x58ef40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 202 | 0x58ef54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x58ef54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 204 | 0x58ef5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 205 | 0x58ef5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 206 | 0x58ef60 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0xc1700000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0xc1700000, 4) | inferred |
| 207 | 0x58ef78 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3f333334, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3f333334, 4) | inferred |
| 208 | 0x58ef78 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x3ecccccd, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | inferred |
| 209 | 0x58ef7c | (ram, 0x595124, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5100, 4), (register, 0x5120, 4)) |  | (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 210 | 0x58ef7c | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0x200, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0x200, 4) | inferred |
| 211 | 0x58ef7c | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0x200, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0x200, 4) | inferred |
| 212 | 0x58ef7c | (ram, 0xcb6444, 4) = indirect((ram, 0xcb6444, 4), (const, 0x200, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (const, 0x200, 4) | inferred |
| 213 | 0x58ef80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 214 | 0x58ef80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 215 | 0x58ef98 | (ram, 0x595124, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x1, 2), (register, 0x5140, 4), (register, 0x5160, 4)) |  | (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 216 | 0x58ef98 | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0x20e, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0x20e, 4) | inferred |
| 217 | 0x58ef98 | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0x20e, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0x20e, 4) | inferred |
| 218 | 0x58ef98 | (ram, 0xcb6444, 4) = indirect((ram, 0xcb6444, 4), (const, 0x20e, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (const, 0x20e, 4) | inferred |
| 219 | 0x58efa0 | if ((unique, 0x10000128, 1)) goto (ram, 0x58efc8, 1) |  | (ram, 0x58efc8, 1), (unique, 0x10000128, 1) | inferred |
| 220 | 0x58efa0 | (unique, 0x10000128, 1) = bool_negate((unique, 0x10000123, 1)) | (unique, 0x10000128, 1) | (unique, 0x10000123, 1) | inferred |
| 221 | 0x58efa8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcb643c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcb643c, 1), (const, 0x0, 1) | inferred |
| 222 | 0x58efa8 | if ((unique, 0x31500, 1)) goto (ram, 0x58efc8, 1) |  | (ram, 0x58efc8, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x58efac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 224 | 0x58efac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 225 | 0x58efc4 | (ram, 0x595124, 8)((register, 0x4000, 8), (const, 0x3, 2), (unique, 0x4a500, 2), (const, 0x1, 2), (register, 0x5100, 4), (const, 0x3f800000, 4)) |  | (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x3, 2), (unique... | inferred |
| 226 | 0x58efc4 | (ram, 0xcb643c, 1) = indirect((ram, 0xcb643c, 1), (const, 0x228, 4)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1), (const, 0x228, 4) | inferred |
| 227 | 0x58efc4 | (ram, 0xcb6440, 4) = indirect((ram, 0xcb6440, 4), (const, 0x228, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4), (const, 0x228, 4) | inferred |
| 228 | 0x58efc4 | (ram, 0xcb6444, 4) = indirect((ram, 0xcb6444, 4), (const, 0x228, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (const, 0x228, 4) | inferred |
| 229 | 0x58efc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x58efc8 | (ram, 0xcb6444, 4) = phi((ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (ram, 0xcb6444, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4), (ram, 0xcb6444, 4), (ram, 0xcb6444, 4) | inferred |
| 231 | 0x58efc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 232 | 0x58efd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x58efd0 | (unique, 0x1000027a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 234 | 0x58efd0 | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x198, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x198, 8) | inferred |
| 235 | 0x58efd0 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xf8, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000282, 8), (const, 0xf8, 8) | inferred |
| 236 | 0x58efd0 | (unique, 0x1000038b, 8) = ptradd((unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000343, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 237 | 0x58efd0 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 238 | 0x58efd0 | (unique, 0x100003ff, 8) = (unique, 0x100003f7, 8) + (const, 0x4, 8) | (unique, 0x100003ff, 8) | (unique, 0x100003f7, 8), (const, 0x4, 8) | exact |
| 239 | 0x58efd0 | (unique, 0x100003f7, 8) = cast((unique, 0x10000393, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000393, 8) | inferred |
| 240 | 0x58efd0 | (unique, 0xc000, 8) = cast((unique, 0x100003ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ff, 8) | inferred |
| 241 | 0x58efdc | (ram, 0xcb643c, 1) = copy((unique, 0x10000123, 1)) | (ram, 0xcb643c, 1) | (unique, 0x10000123, 1) | inferred |
| 242 | 0x58efdc | (ram, 0xcb6440, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xcb6440, 4) | (unique, 0x48f00, 4) | inferred |
| 243 | 0x58efdc | (ram, 0xcb6444, 4) = copy((ram, 0xcb6444, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4) | inferred |
| 244 | 0x58eff4 | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x58eff4 | (ram, 0xcb643c, 1) = copy((ram, 0xcb643c, 1)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1) | inferred |
| 246 | 0x58eff4 | (ram, 0xcb6440, 4) = copy((ram, 0xcb6440, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4) | inferred |
| 247 | 0x58eff4 | (ram, 0xcb6444, 4) = copy((ram, 0xcb6444, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4) | inferred |
| 248 | 0x58eff4 | (ram, 0xcb643c, 1) = copy((ram, 0xcb643c, 1)) | (ram, 0xcb643c, 1) | (ram, 0xcb643c, 1) | inferred |
| 249 | 0x58eff4 | (ram, 0xcb6440, 4) = copy((ram, 0xcb6440, 4)) | (ram, 0xcb6440, 4) | (ram, 0xcb6440, 4) | inferred |
| 250 | 0x58eff4 | (ram, 0xcb6444, 4) = copy((ram, 0xcb6444, 4)) | (ram, 0xcb6444, 4) | (ram, 0xcb6444, 4) | inferred |
| 251 | 0x58eff4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x58ed1c\n0x58ed5c"]
    BB1["Block 1\n0x58efdc\n0x58eff4"]
    BB2["Block 2\n0x58ed60\n0x58ed70"]
    BB3["Block 3\n0x58ed74\n0x58ed90"]
    BB4["Block 4\n0x58ed94\n0x58ed98"]
    BB5["Block 5\n0x58ed9c\n0x58eda8"]
    BB6["Block 6\n0x58edb4\n0x58edcc"]
    BB7["Block 7\n0x58edcc\n0x58edcc"]
    BB8["Block 8\n0x58edd0\n0x58edf0"]
    BB9["Block 9\n0x58edf0\n0x58edf0"]
    BB10["Block 10\n0x58edf4\n0x58ee64"]
    BB11["Block 11\n0x58ee7c\n0x58ee84"]
    BB12["Block 12\n0x58ee68\n0x58ee6c"]
    BB13["Block 13\n0x58ee88\n0x58ee94"]
    BB14["Block 14\n0x58eea4\n0x58eea8"]
    BB15["Block 15\n0x58eeb8\n0x58eec0"]
    BB16["Block 16\n0x58eed0\n0x58eee0"]
    BB17["Block 17\n0x58eee4\n0x58eee8"]
    BB18["Block 18\n0x58eec4\n0x58eecc"]
    BB19["Block 19\n0x58eeac\n0x58eeb4"]
    BB20["Block 20\n0x58ee98\n0x58eea0"]
    BB21["Block 21\n0x58ee70\n0x58ee78"]
    BB22["Block 22\n0x58eeec\n0x58eef4"]
    BB23["Block 23\n0x58eef8\n0x58ef04"]
    BB24["Block 24\n0x58ef08\n0x58ef08"]
    BB25["Block 25\n0x58ef0c\n0x58ef30"]
    BB26["Block 26\n0x58ef34\n0x58ef34"]
    BB27["Block 27\n0x58ef38\n0x58efa0"]
    BB28["Block 28\n0x58efa4\n0x58efa8"]
    BB29["Block 29\n0x58efac\n0x58efc4"]
    BB30["Block 30\n0x58efc8\n0x58eff4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58ed1c | 0x58ed5c | 0 | 2 |
| 1 | 0x58efdc | 0x58eff4 | 1 | 0 |
| 2 | 0x58ed60 | 0x58ed70 | 1 | 2 |
| 3 | 0x58ed74 | 0x58ed90 | 1 | 2 |
| 4 | 0x58ed94 | 0x58ed98 | 1 | 2 |
| 5 | 0x58ed9c | 0x58eda8 | 1 | 1 |
| 6 | 0x58edb4 | 0x58edcc | 4 | 2 |
| 7 | 0x58edcc | 0x58edcc | 1 | 1 |
| 8 | 0x58edd0 | 0x58edf0 | 2 | 2 |
| 9 | 0x58edf0 | 0x58edf0 | 1 | 1 |
| 10 | 0x58edf4 | 0x58ee64 | 2 | 2 |
| 11 | 0x58ee7c | 0x58ee84 | 1 | 1 |
| 12 | 0x58ee68 | 0x58ee6c | 1 | 2 |
| 13 | 0x58ee88 | 0x58ee94 | 1 | 2 |
| 14 | 0x58eea4 | 0x58eea8 | 1 | 2 |
| 15 | 0x58eeb8 | 0x58eec0 | 1 | 2 |
| 16 | 0x58eed0 | 0x58eee0 | 1 | 2 |
| 17 | 0x58eee4 | 0x58eee8 | 1 | 1 |
| 18 | 0x58eec4 | 0x58eecc | 1 | 1 |
| 19 | 0x58eeac | 0x58eeb4 | 1 | 1 |
| 20 | 0x58ee98 | 0x58eea0 | 1 | 1 |
| 21 | 0x58ee70 | 0x58ee78 | 1 | 1 |
| 22 | 0x58eeec | 0x58eef4 | 5 | 2 |
| 23 | 0x58eef8 | 0x58ef04 | 1 | 2 |
| 24 | 0x58ef08 | 0x58ef08 | 1 | 2 |
| 25 | 0x58ef0c | 0x58ef30 | 1 | 1 |
| 26 | 0x58ef34 | 0x58ef34 | 2 | 1 |
| 27 | 0x58ef38 | 0x58efa0 | 5 | 2 |
| 28 | 0x58efa4 | 0x58efa8 | 1 | 2 |
| 29 | 0x58efac | 0x58efc4 | 1 | 1 |
| 30 | 0x58efc8 | 0x58eff4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x58ed1c\n0x58ed5f"]
    BB1["Block 1\n0x58ed60\n0x58ed73"]
    BB2["Block 2\n0x58ed74\n0x58ed93"]
    BB3["Block 3\n0x58ed94\n0x58ed9b"]
    BB4["Block 4\n0x58ed9c\n0x58edab"]
    BB5["Block 5\n0x58edac\n0x58edb3"]
    BB6["Block 6\n0x58edb4\n0x58ee67"]
    BB7["Block 7\n0x58ee68\n0x58ee6f"]
    BB8["Block 8\n0x58ee70\n0x58ee7b"]
    BB9["Block 9\n0x58ee7c\n0x58ee87"]
    BB10["Block 10\n0x58ee88\n0x58ee97"]
    BB11["Block 11\n0x58ee98\n0x58eea3"]
    BB12["Block 12\n0x58eea4\n0x58eeab"]
    BB13["Block 13\n0x58eeac\n0x58eeb7"]
    BB14["Block 14\n0x58eeb8\n0x58eec3"]
    BB15["Block 15\n0x58eec4\n0x58eecf"]
    BB16["Block 16\n0x58eed0\n0x58eee3"]
    BB17["Block 17\n0x58eee4\n0x58eeeb"]
    BB18["Block 18\n0x58eeec\n0x58eef7"]
    BB19["Block 19\n0x58eef8\n0x58ef07"]
    BB20["Block 20\n0x58ef08\n0x58ef0b"]
    BB21["Block 21\n0x58ef0c\n0x58ef33"]
    BB22["Block 22\n0x58ef34\n0x58ef37"]
    BB23["Block 23\n0x58ef38\n0x58efa3"]
    BB24["Block 24\n0x58efa4\n0x58efab"]
    BB25["Block 25\n0x58efac\n0x58efc7"]
    BB26["Block 26\n0x58efc8\n0x58efdb"]
    BB27["Block 27\n0x58efdc\n0x58eff7"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"UNCONDITIONAL JUMP"| BB23
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58ed1c | 0x58ed5f | 17 |
| 1 | 0x58ed60 | 0x58ed73 | 5 |
| 2 | 0x58ed74 | 0x58ed93 | 8 |
| 3 | 0x58ed94 | 0x58ed9b | 2 |
| 4 | 0x58ed9c | 0x58edab | 4 |
| 5 | 0x58edac | 0x58edb3 | 2 |
| 6 | 0x58edb4 | 0x58ee67 | 45 |
| 7 | 0x58ee68 | 0x58ee6f | 2 |
| 8 | 0x58ee70 | 0x58ee7b | 3 |
| 9 | 0x58ee7c | 0x58ee87 | 3 |
| 10 | 0x58ee88 | 0x58ee97 | 4 |
| 11 | 0x58ee98 | 0x58eea3 | 3 |
| 12 | 0x58eea4 | 0x58eeab | 2 |
| 13 | 0x58eeac | 0x58eeb7 | 3 |
| 14 | 0x58eeb8 | 0x58eec3 | 3 |
| 15 | 0x58eec4 | 0x58eecf | 3 |
| 16 | 0x58eed0 | 0x58eee3 | 5 |
| 17 | 0x58eee4 | 0x58eeeb | 2 |
| 18 | 0x58eeec | 0x58eef7 | 3 |
| 19 | 0x58eef8 | 0x58ef07 | 4 |
| 20 | 0x58ef08 | 0x58ef0b | 1 |
| 21 | 0x58ef0c | 0x58ef33 | 10 |
| 22 | 0x58ef34 | 0x58ef37 | 1 |
| 23 | 0x58ef38 | 0x58efa3 | 27 |
| 24 | 0x58efa4 | 0x58efab | 2 |
| 25 | 0x58efac | 0x58efc7 | 7 |
| 26 | 0x58efc8 | 0x58efdb | 5 |
| 27 | 0x58efdc | 0x58eff7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 14 | 19 |
| 13 | 20 |
| 12 | 21 |
| 12 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 10 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |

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
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x595124, 8) |
| call_arg | callee: (ram, 0x595124, 8) |
| call_arg | callee: (ram, 0x595124, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerBicycle["ProcessPlayerBicycle"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessPlayerBicycle
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerBicycle -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessPlayerBicycle -->|"call"| None_callee
    None_callee[""]
    ProcessPlayerBicycle -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerBicycle -->|"call"| AudioLog10_callee
    sinf_callee["sinf"]
    ProcessPlayerBicycle -->|"call"| sinf_callee
    AudioLog10_callee["AudioLog10"]
    ProcessPlayerBicycle -->|"call"| AudioLog10_callee
    PlayBicycleSound_callee["PlayBicycleSound"]
    ProcessPlayerBicycle -->|"call"| PlayBicycleSound_callee
    PlayBicycleSound_callee["PlayBicycleSound"]
    ProcessPlayerBicycle -->|"call"| PlayBicycleSound_callee
    PlayBicycleSound_callee["PlayBicycleSound"]
    ProcessPlayerBicycle -->|"call"| PlayBicycleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58ed54` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58edec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x58edf8` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58ee04` | No | Yes | AudioLog10 |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x58ee48` | No | Yes | sinf |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58ef3c` | No | Yes | AudioLog10 |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` | `0x58ef7c` | No | No |  |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` | `0x58ef98` | No | No |  |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` | `0x58efc4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877178` | — | — | INDIRECTION | No | Yes |
| `0x8ca2b0` | — | — | DATA | No | Yes |
| `0x58b618` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEVehicleAudioEntity::ProcessPlayerBicycle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
