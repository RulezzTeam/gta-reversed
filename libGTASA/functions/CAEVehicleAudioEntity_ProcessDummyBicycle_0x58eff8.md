# Function: `ProcessDummyBicycle`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyBicycle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58eff8` |
| **Signature** | `void ProcessDummyBicycle(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x58eff8` .. `0x58f2bf` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8110
DWARF DIE: 90c184
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyBicycle(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58eff8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyBicycle(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: PlayBicycleSound @ 0x595124 | CAEVehicleAudioEntity
 * TYPE: undefined8 | undefined8
 * TYPE: ulong | ulong
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
/* AEVehicleAudioEntity.cpp:8110
   DWARF DIE: 90c184
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyBicycle(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyBicycle(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  bool bVar1;
  bool bVar2;
  Bool8 BVar3;
  short BankSlotID;
  Int16 IVar4;
  long lVar5;
  CVehicle *pCVar6;
  float fVar7;
  float fVar8;
  undefined1[16] auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulong uVar14;
  undefined8 uVar15;
  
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
  BankSlotID = this->m_DummySlot;
  if (BankSlotID == -1) {
    BankSlotID = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = BankSlotID;
    if (BankSlotID == -1) {
      return;
    }
  }
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,BankSlotID);
  if (BVar3 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar14 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if (((uint)((int)uVar14 << 0x10) < 0x90001) &&
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar14 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar14 & 0xffff) << 2)) ==
        this->m_DummyEngineBank)) {
      return;
    }
    IVar4 = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = IVar4;
    this->m_State = '\0';
    return;
  }
  uVar14 = 0x3f800000;
  uVar15 = 0;
  fVar11 = (float)NEON_ucvtf((uint)(byte)vp->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds[2].
                                         EngineSoundType);
  fVar7 = (float)NEON_fminnm(ABS(vp->fSpeed / vp->pTransmission->m_fMaxVelocity),0x3f800000);
  if (fVar7 <= 0.0) {
    fVar7 = 0.0;
  }
  fVar8 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar11 * 0.25 * fVar7)));
  pCVar6 = vp->pVehicle;
  fVar12 = fVar7 * 0.099999964 + 1.05 + fVar11 * 0.099999964 * 0.125;
  fVar8 = this->m_fEventVolume + fVar8 * 20.0 + -8.0;
                    /* Begin: inline float Sin(float f) */
  fVar11 = sinf(*(float *)&pCVar6[1].super_CPhysical.m_pMovingListNode);
  if ((char)pCVar6[1].m_VehicleAudioEntity.m_EngineSounds[5].EngineSoundType == '\0') {
    bVar2 = false;
    uVar14 = 0;
    uVar15 = 0;
  }
  else {
                    /* Begin: inline float GetBaseVolumeForBicycleTyre(CAEVehicleAudioEntity * this,
                       float fRatio)
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fLinearRatio@[???]
                       Unresolved local var: float fVol@[???] */
    if (0.0 <= fVar7) {
      if (0.1 <= fVar7) {
        if (0.2 <= fVar7) {
          if (0.5 <= fVar7) {
            bVar2 = true;
            if (1.0001 <= fVar7) goto LAB_0058f210;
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
    fVar13 = 1.0;
    if (fVar7 <= 1.0) {
      bVar2 = true;
      uVar14 = 0;
      uVar15 = 0;
      if ((fVar7 < 0.0) || (!bVar1)) goto LAB_0058f210;
      fVar13 = GetFreqForIdle::IdleFreqAdj[lVar5 + 4][1] +
               (GetBaseVolumeForBicycleTyre::BicycleTyreVol[lVar5][1] -
               GetFreqForIdle::IdleFreqAdj[lVar5 + 4][1]) *
               ((fVar7 - GetFreqForIdle::IdleFreqAdj[lVar5 + 4][0]) /
               (GetBaseVolumeForBicycleTyre::BicycleTyreVol[lVar5][0] -
               GetFreqForIdle::IdleFreqAdj[lVar5 + 4][0]));
    }
    uVar15 = 0;
    uVar14 = (ulong)(uint)fVar13;
    bVar2 = true;
  }
LAB_0058f210:
  auVar9._8_8_ = uVar15;
  auVar9._0_8_ = uVar14;
  fVar13 = CAEAudioUtility::AudioLog10((float)(float16)auVar9);
  fVar10 = this->m_fEventVolume;
  PlayBicycleSound(this,1,this->m_DummySlot,0,fVar8,fVar12 + fVar12 * ABS(fVar11) * 0.2);
  PlayBicycleSound(this,2,this->m_DummySlot,1,fVar10 + fVar13 * 20.0 + -15.0,
                   fVar7 * 0.70000005 + 0.4);
  if ((!bVar2) && (ProcessDummyBicycle::s_bFreeWheelLastFrame != '\0')) {
    PlayBicycleSound(this,3,this->m_DummySlot,1,fVar8,1.0);
  }
  ProcessDummyBicycle::s_bFreeWheelLastFrame = bVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58f018` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x58f018` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58f024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x58f028` | **CBRANCH** | `` | `(ram, 0x58f048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58f02c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x58f02c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58f030` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x58f030` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x58f040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 9 | `0x58f040` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x58f040` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x58f044` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 12 | `0x58f044` | **CBRANCH** | `` | `(ram, 0x58f2a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x58f048` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x58f048` | **MULTIEQUAL** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (ram, 0xcb6438, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x58f04c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x58f04c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58f054` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000013f, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 18 | `0x58f054` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x58f054` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58f05c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x58f05c` | **CBRANCH** | `` | `(ram, 0x58f110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x58f060` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x58f060` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 24 | `0x58f060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58f060` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58f064` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x58f064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58f068` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x58f068` | **COPY** | `(register, 0x5140, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 30 | `0x58f070` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x58f070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58f074` | **LOAD** | `(unique, 0x10000309, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 33 | `0x58f074` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x58f074` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x58f074` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x58f074` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58f074` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x10000197, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x58f074` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002af, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x58f074` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x10000309, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x58f07c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 41 | `0x58f080` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 42 | `0x58f084` | **CALLOTHER** | `(unique, 0x10000323, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x58f084` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| 44 | `0x58f088` | **CALLOTHER** | `(unique, 0x10000327, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x58f088` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| 46 | `0x58f08c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x58f08c` | **CBRANCH** | `` | `(ram, 0x58f090, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x58f08c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x58f090` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 50 | `0x58f090` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x58f094` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 52 | `0x58f094` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000032b, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x58f094` | **CAST** | `(unique, 0x1000032b, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 54 | `0x58f098` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 55 | `0x58f098` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000032f, 16)` | P-code operation |
| 56 | `0x58f098` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x58f098` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x58f098` | **CAST** | `(unique, 0x1000032f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 59 | `0x58f0ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x58f0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x58f0b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x58f0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x58f0b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3dccccc8, 4)` | Floating-point multiplication |
| 64 | `0x58f0b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f866666, 4)` | Floating-point addition |
| 65 | `0x58f0bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x3dccccc8, 4)` | Floating-point multiplication |
| 66 | `0x58f0c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 67 | `0x58f0c0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x58f0c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 69 | `0x58f0c4` | **PTRADD** | `(unique, 0x100001bf, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x58f0c4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x58f0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x58f0c4` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x58f0cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 74 | `0x58f0cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x58f0d4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 76 | `0x58f0dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 77 | `0x58f0dc` | **INDIRECT** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x58f0dc` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x58f0e8` | **LOAD** | `(unique, 0x1000030b, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 80 | `0x58f0e8` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x58f0e8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x58f0e8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58f0e8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(unique, 0x100001df, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x58f0e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c7, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x58f0e8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000030b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x58f0ec` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 87 | `0x58f0f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 88 | `0x58f0f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 89 | `0x58f0f4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x58f0f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 91 | `0x58f0f8` | **CBRANCH** | `` | `(ram, 0x58f154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x58f0fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 93 | `0x58f100` | **CBRANCH** | `` | `(ram, 0x58f160, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x58f104` | **COPY** | `(unique, 0x100000ff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x58f108` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x58f10c` | **BRANCH** | `` | `(ram, 0x58f1c4, 1)` | Unconditional jump to target address |
| 97 | `0x58f110` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x58f110` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000030d, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x58f110` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x58f110` | **CAST** | `(unique, 0x1000030d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 101 | `0x58f118` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x58f118` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x58f11c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 104 | `0x58f120` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 105 | `0x58f120` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x58f128` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000030f, 4), (const, 0x90001, 4)` | Unsigned integer less-than (<) |
| 107 | `0x58f128` | **CBRANCH** | `` | `(ram, 0x58f144, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x58f128` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 109 | `0x58f134` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8)` | Left bit shift |
| 110 | `0x58f134` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 111 | `0x58f134` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 112 | `0x58f134` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 113 | `0x58f134` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 114 | `0x58f134` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 115 | `0x58f134` | **INT_AND** | `(unique, 0x100000e0, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 116 | `0x58f138` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x58f138` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x58f138` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58f138` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (register, 0x4040, 8)` | Integer addition |
| 120 | `0x58f138` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 121 | `0x58f138` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 122 | `0x58f13c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 123 | `0x58f140` | **CBRANCH** | `` | `(ram, 0x58f2a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x58f144` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 125 | `0x58f144` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x29e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x58f148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 127 | `0x58f148` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x58f148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x58f14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x58f14c` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x58f14c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x58f154` | **COPY** | `(unique, 0x10000101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x58f158` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x58f158` | **COPY** | `(register, 0x5140, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x58f15c` | **BRANCH** | `` | `(ram, 0x58f210, 1)` | Unconditional jump to target address |
| 136 | `0x58f168` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 137 | `0x58f16c` | **CBRANCH** | `` | `(ram, 0x58f17c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x58f170` | **COPY** | `(unique, 0x100000fe, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x58f174` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 140 | `0x58f178` | **BRANCH** | `` | `(ram, 0x58f1c4, 1)` | Unconditional jump to target address |
| 141 | `0x58f17c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 142 | `0x58f180` | **CBRANCH** | `` | `(ram, 0x58f190, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 143 | `0x58f184` | **COPY** | `(unique, 0x100000fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x58f188` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 145 | `0x58f18c` | **BRANCH** | `` | `(ram, 0x58f1c4, 1)` | Unconditional jump to target address |
| 146 | `0x58f194` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 147 | `0x58f198` | **CBRANCH** | `` | `(ram, 0x58f1a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 148 | `0x58f19c` | **COPY** | `(unique, 0x100000fc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 149 | `0x58f1a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 150 | `0x58f1a4` | **BRANCH** | `` | `(ram, 0x58f1c4, 1)` | Unconditional jump to target address |
| 151 | `0x58f1b0` | **COPY** | `(unique, 0x10000102, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 152 | `0x58f1b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800347, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 153 | `0x58f1b8` | **CBRANCH** | `` | `(ram, 0x58f210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 154 | `0x58f1bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 155 | `0x58f1c0` | **COPY** | `(unique, 0x100000fb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 156 | `0x58f1c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x58f1c4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 158 | `0x58f1c4` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x10000347, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x58f1c4` | **MULTIEQUAL** | `(unique, 0x100000f9, 1)` | `(unique, 0x100000ff, 1), (unique, 0x100000fe, 1), (unique, 0x100000fd...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x58f1c4` | **CAST** | `(unique, 0x10000347, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 161 | `0x58f1cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5160, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 162 | `0x58f1cc` | **CBRANCH** | `` | `(ram, 0x58f20c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 163 | `0x58f1d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than |
| 164 | `0x58f1d4` | **COPY** | `(unique, 0x10000104, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 165 | `0x58f1d8` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 166 | `0x58f1d8` | **COPY** | `(register, 0x5140, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x58f1dc` | **CBRANCH** | `` | `(ram, 0x58f210, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x58f1e0` | **CBRANCH** | `` | `(ram, 0x58f210, 1), (unique, 0x100000fa, 1)` | Conditional branch based on boolean condition |
| 169 | `0x58f1e0` | **BOOL_NEGATE** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000f9, 1)` | Boolean NOT (logical negation) |
| 170 | `0x58f1ec` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x84e9e4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x58f1ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000127, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x58f1f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8)` | Load value from memory address |
| 173 | `0x58f1f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x58f1f0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x58f1f0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x84e9bc, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x58f1f0` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x58f1f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000107, 8), (unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x58f1f0` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 179 | `0x58f1f0` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000117, 8), (unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x58f1f0` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x58f1f0` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x58f1f0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000287, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x58f1f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e7, 8)` | Load value from memory address |
| 184 | `0x58f1f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 185 | `0x58f1f4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x84e9e4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x58f1f4` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x1000012f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x58f1f4` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x58f1f4` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x58f1f4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x58f1f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 191 | `0x58f1fc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 192 | `0x58f200` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 193 | `0x58f204` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point division |
| 194 | `0x58f208` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 195 | `0x58f208` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 196 | `0x58f20c` | **COPY** | `(register, 0x5148, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 197 | `0x58f20c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x58f20c` | **COPY** | `(unique, 0x10000103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 199 | `0x58f210` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 200 | `0x58f210` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x58f210` | **MULTIEQUAL** | `(register, 0x5148, 8)` | `(register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x58f210` | **MULTIEQUAL** | `(unique, 0x10000100, 1)` | `(unique, 0x10000104, 1), (unique, 0x10000104, 1), (unique, 0x10000103...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x58f210` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x5148, 8)` | Direct copy/assignment of a value |
| 204 | `0x58f210` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5140, 8)` | Direct copy/assignment of a value |
| 205 | `0x58f214` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 206 | `0x58f214` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000034b, 16)` | P-code operation |
| 207 | `0x58f214` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x58f214` | **CAST** | `(unique, 0x1000034b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 209 | `0x58f218` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x58f218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x58f22c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 212 | `0x58f22c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x58f234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 214 | `0x58f234` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x58f238` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0xc1700000, 4)` | Floating-point addition |
| 216 | `0x58f250` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x3f333334, 4)` | Floating-point multiplication |
| 217 | `0x58f250` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 218 | `0x58f254` | **CALL** | `` | `(ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 219 | `0x58f254` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x58f258` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x58f258` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x58f270` | **CALL** | `` | `(ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 223 | `0x58f270` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x58f278` | **CBRANCH** | `` | `(ram, 0x58f2a0, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 225 | `0x58f278` | **BOOL_NEGATE** | `(unique, 0x10000105, 1)` | `(unique, 0x10000100, 1)` | Boolean NOT (logical negation) |
| 226 | `0x58f280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcb6438, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x58f280` | **CBRANCH** | `` | `(ram, 0x58f2a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 228 | `0x58f284` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 229 | `0x58f284` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x58f29c` | **CALL** | `` | `(ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x3, 2), (unique, ...` | Direct function call |
| 231 | `0x58f29c` | **INDIRECT** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x58f2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 233 | `0x58f2bc` | **COPY** | `(ram, 0xcb6438, 1)` | `(unique, 0x10000100, 1)` | Direct copy/assignment of a value |
| 234 | `0x58f2bc` | **COPY** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1)` | Direct copy/assignment of a value |
| 235 | `0x58f2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 236 | `0x58f2bc` | **COPY** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1)` | Direct copy/assignment of a value |
| 237 | `0x58f2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x58f2bc` | **COPY** | `(ram, 0xcb6438, 1)` | `(ram, 0xcb6438, 1)` | Direct copy/assignment of a value |
| 239 | `0x58f2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5148, 8) | ? | — | 1824 | 2361 | 537 |
| uVar15 | (register, 0x5148, 8) | ? | — | 298 | 1824 | 1526 |
| uVar15 | (register, 0x5148, 8) | ? | — | 1824 | 1825 | 1 |
| uVar15 | (register, 0x5148, 8) | ? | — | 1819 | 1824 | 5 |
| uVar15 | (register, 0x5148, 8) | ? | — | 1818 | 1819 | 1 |
| uVar15 | (register, 0x5148, 8) | ? | — | 91 | 1818 | 1727 |
| uVar15 | (register, 0x5148, 8) | ? | — | 601 | 1824 | 1223 |
| uVar14 | (unique, 0x24100, 8) | ? | — | 615 | 2111 | 1496 |
| uVar14 | (register, 0x5140, 8) | ? | — | 1813 | 2362 | 549 |
| uVar14 | (register, 0x5140, 8) | ? | — | 1809 | 1813 | 4 |
| uVar14 | (register, 0x5140, 8) | ? | — | 1807 | 1813 | 6 |
| uVar14 | (register, 0x5140, 8) | ? | — | 1803 | 1813 | 10 |
| uVar14 | (register, 0x5140, 8) | ? | — | 1805 | 1813 | 8 |
| vp | (register, 0x4008, 8) | ? | — | 2297 | 2305 | 8 |
| fVar13 | (register, 0x5000, 4) | ? | — | 372 | 401 | 29 |
| fVar13 | (register, 0x5140, 4) | ? | — | 2088 | 2372 | 284 |
| fVar13 | (register, 0x5140, 4) | ? | — | 1806 | 2088 | 282 |
| fVar13 | (register, 0x5140, 4) | ? | — | 366 | 2088 | 1722 |
| fVar8 | (register, 0x5000, 4) | ? | — | 152 | 200 | 48 |
| fVar8 | (register, 0x5100, 4) | ? | — | 207 | 461 | 254 |
| fVar7 | (register, 0x5000, 4) | ? | — | 134 | 2368 | 2234 |
| fVar7 | (register, 0x5160, 4) | ? | — | 146 | 2079 | 1933 |
| fVar7 | (register, 0x5160, 4) | ? | — | 2001 | 2002 | 1 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 168 | 2310 | 2142 |
| lVar5 | (register, 0x4048, 8) | ? | — | 1151 | 2334 | 1183 |
| lVar5 | (register, 0x4048, 8) | ? | — | 258 | 1151 | 893 |
| lVar5 | (register, 0x4048, 8) | ? | — | 529 | 1151 | 622 |
| lVar5 | (register, 0x4048, 8) | ? | — | 546 | 1151 | 605 |
| lVar5 | (register, 0x4048, 8) | ? | — | 570 | 1151 | 581 |
| lVar5 | (register, 0x4048, 8) | ? | — | 594 | 1151 | 557 |
| fVar12 | (register, 0x5120, 4) | ? | — | 188 | 238 | 50 |
| fVar11 | (register, 0x5000, 4) | ? | — | 216 | 227 | 11 |
| fVar11 | (register, 0x5100, 4) | ? | — | 141 | 2367 | 2226 |
| fVar10 | (register, 0x5020, 4) | ? | — | 374 | 402 | 28 |
| auVar9 | (register, 0x5000, 16) | ? | — | 1241 | 2373 | 1132 |
| bVar1 | (unique, 0x100000f9, 1) | ? | — | 2270 | 2271 | 1 |
| bVar1 | (unique, 0x100000fb, 1) | ? | — | 2270 | 2272 | 2 |
| bVar1 | (unique, 0x100000fc, 1) | ? | — | 2270 | 2273 | 3 |
| bVar1 | (unique, 0x100000fd, 1) | ? | — | 2270 | 2274 | 4 |
| bVar1 | (unique, 0x100000fe, 1) | ? | — | 2270 | 2275 | 5 |
| bVar1 | (unique, 0x100000ff, 1) | ? | — | 2270 | 2276 | 6 |
| IVar4 | (register, 0x4000, 2) | ? | — | 670 | 673 | 3 |
| BankSlotID | (unique, 0x4a500, 2) | ? | — | 33 | 1991 | 1958 |
| BankSlotID | (register, 0x4000, 2) | ? | — | 54 | 1991 | 1937 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 72 | 1991 | 1919 |
| BVar3 | (register, 0x4000, 1) | ? | — | 72 | 75 | 3 |
| bVar2 | (unique, 0x10000100, 1) | ? | — | 2121 | 2282 | 161 |
| bVar2 | (unique, 0x10000101, 1) | ? | — | 2277 | 2278 | 1 |
| bVar2 | (unique, 0x10000102, 1) | ? | — | 2277 | 2279 | 2 |
| bVar2 | (unique, 0x10000103, 1) | ? | — | 2277 | 2280 | 3 |
| bVar2 | (unique, 0x10000104, 1) | ? | — | 2277 | 2281 | 4 |
| this | (register, 0x4000, 8) | ? | — | 421 | 2327 | 1906 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar15 | (register, 0x5148, 8) | 0x58f210 | COPY@0x58f210 |
| uVar14 | (register, 0x5140, 8) | 0x58f210 | COPY@0x58f210 |
| fVar13 | (register, 0x5140, 4) | 0x58f20c | CAST@0x58f1c4 |
| fVar7 | (register, 0x5160, 4) | 0x58f090 | FLOAT_MULT@0x58f094, FLOAT_MULT@0x58f0b8, FLOAT_LESSEQUAL@0x58f0fc, FLOAT_LESSEQUAL@0x5... |
| lVar5 | (register, 0x4048, 8) | 0x58f1c4 | PTRADD@0x58f1ec, INT_ADD@0x58f1f0, INT_ADD@0x58f1f0, PTRADD@0x58f1f4 |
| bVar1 | (unique, 0x100000f9, 1) | 0x58f1c4 | BOOL_NEGATE@0x58f1e0 |
| BankSlotID | (register, 0x4010, 2) | 0x58f048 | CALL@0x58f054 |
| bVar2 | (unique, 0x10000100, 1) | 0x58f210 | BOOL_NEGATE@0x58f278, COPY@0x58f2bc |

### SSA Def-Use Graph

Nodes: 52 | Edges: 147

## Decompiler AST

Nodes: 512 | Edges: 511

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58eff8 | — |
| block_1 | BlockNode | B1 | 0x58f02c | — |
| block_2 | BlockNode | B2 | 0x58f2a4 | — |
| block_3 | BlockNode | B3 | 0x58f048 | — |
| block_4 | BlockNode | B4 | 0x58f110 | — |
| block_5 | BlockNode | B5 | 0x58f12c | — |
| block_6 | BlockNode | B6 | 0x58f144 | — |
| block_7 | BlockNode | B7 | 0x58f2a4 | — |
| block_8 | BlockNode | B8 | 0x58f060 | — |
| block_9 | BlockNode | B9 | 0x58f08c | — |
| block_10 | BlockNode | B10 | 0x58f090 | — |
| block_11 | BlockNode | B11 | 0x58f154 | — |
| block_12 | BlockNode | B12 | 0x58f0fc | — |
| block_13 | BlockNode | B13 | 0x58f160 | — |
| block_14 | BlockNode | B14 | 0x58f17c | — |
| block_15 | BlockNode | B15 | 0x58f190 | — |
| block_16 | BlockNode | B16 | 0x58f1a8 | — |
| block_17 | BlockNode | B17 | 0x58f1bc | — |
| block_18 | BlockNode | B18 | 0x58f19c | — |
| block_19 | BlockNode | B19 | 0x58f184 | — |
| block_20 | BlockNode | B20 | 0x58f170 | — |
| block_21 | BlockNode | B21 | 0x58f104 | — |
| block_22 | BlockNode | B22 | 0x58f1c4 | — |
| block_23 | BlockNode | B23 | 0x58f1d0 | — |
| block_24 | BlockNode | B24 | 0x58f1e0 | — |
| block_25 | BlockNode | B25 | 0x58f1e4 | — |
| block_26 | BlockNode | B26 | 0x58f20c | — |
| block_27 | BlockNode | B27 | 0x58f210 | — |
| block_28 | BlockNode | B28 | 0x58f27c | — |
| block_29 | BlockNode | B29 | 0x58f284 | — |
| block_30 | BlockNode | B30 | 0x58f2a4 | — |
| stmt_0 | StmtNode | load | 0x58f018 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58f018 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58f024 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x58f028 | 3 |
| expr_7 | ExprNode | None (ram, 0x58f048, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58f02c | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58f02c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x58f030 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x58f030 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x36, 4) | — | — |
| stmt_16 | StmtNode | store | 0x58f040 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x58f040 | 9 |
| expr_19 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x3e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x58f040 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x58f044 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x58f044 | 12 |
| expr_25 | ExprNode | None (ram, 0x58f2a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x58f048 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x58f048 | 14 |
| expr_29 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (ram, 0xcb6438, 1) | — | — |
| stmt_30 | StmtNode | load | 0x58f04c | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58f04c | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x58f054 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000013f, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x58f054 | 18 |
| expr_37 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x58f054 | 19 |
| expr_39 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58f05c | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x58f05c | 21 |
| expr_43 | ExprNode | None (ram, 0x58f110, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x58f060 | 22 |
| expr_45 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x58f060 | 23 |
| expr_47 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58f060 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58f060 | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x58f064 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58f064 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58f068 | 28 |
| expr_57 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58f068 | 29 |
| expr_59 | ExprNode | (register, 0x5140, 8) (const, 0x3f800000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x58f070 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58f070 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x48700, 8), (const, 0x58, 8) | — | — |
| stmt_64 | StmtNode | load | 0x58f074 | 32 |
| expr_65 | ExprNode | (unique, 0x10000309, 2) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58f074 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x58f074 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58f074 | 35 |
| expr_71 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x198, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58f074 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58f074 | 37 |
| expr_75 | ExprNode | (unique, 0x100002af, 8) (unique, 0x10000197, 8), (const, 0xf8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58f074 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002af, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58f074 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 1) (unique, 0x10000309, 2), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x58f07c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x58f080 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | call | 0x58f084 | 42 |
| expr_85 | ExprNode | (unique, 0x10000323, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58f084 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (unique, 0x10000323, 4) | — | — |
| stmt_88 | StmtNode | call | 0x58f088 | 44 |
| expr_89 | ExprNode | (unique, 0x10000327, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_90 | StmtNode | assignment | 0x58f088 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x10000327, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x58f08c | 46 |
| expr_93 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x58f08c | 47 |
| expr_95 | ExprNode | None (ram, 0x58f090, 1), (unique, 0x177b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x58f08c | 48 |
| expr_97 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58f090 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3e800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x58f090 | 50 |
| expr_101 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x58f094 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x58f094 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 16) (unique, 0x1000032b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x58f094 | 53 |
| expr_107 | ExprNode | (unique, 0x1000032b, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x58f098 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x58f098 | 55 |
| expr_111 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000032f, 16) | — | — |
| stmt_112 | StmtNode | assignment | 0x58f098 | 56 |
| expr_113 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58f098 | 57 |
| expr_115 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x58f098 | 58 |
| expr_117 | ExprNode | (unique, 0x1000032f, 16) (register, 0x5000, 16) | — | — |
| stmt_118 | StmtNode | load | 0x58f0ac | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58f0ac | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | load | 0x58f0b0 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58f0b0 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58f0b8 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3dccccc8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58f0b8 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f866666, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x58f0bc | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x3dccccc8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x58f0c0 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58f0c0 | 67 |
| expr_135 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | load | 0x58f0c4 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58f0c4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_140 | StmtNode | assignment | 0x58f0c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58f0c4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0xe0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58f0c4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000033f, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58f0cc | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x58f0cc | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x58f0d4 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xc1000000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x58f0dc | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x58f0dc | 77 |
| expr_155 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (const, 0xd8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58f0dc | 78 |
| expr_157 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0xd8, 4) | — | — |
| stmt_158 | StmtNode | load | 0x58f0e8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000030b, 2) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58f0e8 | 80 |
| expr_161 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_162 | StmtNode | assignment | 0x58f0e8 | 81 |
| expr_163 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x198, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x58f0e8 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58f0e8 | 83 |
| expr_167 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100001df, 8), (const, 0xf8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58f0e8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c7, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x58f0e8 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000030b, 2), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x58f0ec | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x58f0f0 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x58f0f4 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x58f0f4 | 89 |
| expr_179 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x58f0f8 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x58f0f8 | 91 |
| expr_183 | ExprNode | None (ram, 0x58f154, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x58f0fc | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5160, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x58f100 | 93 |
| expr_187 | ExprNode | None (ram, 0x58f160, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x58f104 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ff, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x58f108 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x58f10c | 96 |
| expr_193 | ExprNode | None (ram, 0x58f1c4, 1) | — | — |
| stmt_194 | StmtNode | load | 0x58f110 | 97 |
| expr_195 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58f110 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x1000030d, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x58f110 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58f110 | 100 |
| expr_201 | ExprNode | (unique, 0x1000030d, 2) (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | load | 0x58f118 | 101 |
| expr_203 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x58f118 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x58f11c | 103 |
| expr_207 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58f120 | 104 |
| expr_209 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x58f120 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x58f128 | 106 |
| expr_213 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000030f, 4), (const, 0x90001, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x58f128 | 107 |
| expr_215 | ExprNode | None (ram, 0x58f144, 1), (unique, 0x1d00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x58f128 | 108 |
| expr_217 | ExprNode | (unique, 0x1000030f, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x58f134 | 109 |
| expr_219 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000e0, 8), (const, 0x2, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58f134 | 110 |
| expr_221 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x58f134 | 111 |
| expr_223 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x58f134 | 112 |
| expr_225 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x58f134 | 113 |
| expr_227 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x58f134 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x58f134 | 115 |
| expr_231 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_232 | StmtNode | load | 0x58f138 | 116 |
| expr_233 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x58f138 | 117 |
| expr_235 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58f138 | 118 |
| expr_237 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58f138 | 119 |
| expr_239 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x58f138 | 120 |
| expr_241 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000207, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58f138 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x58f13c | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | branch | 0x58f140 | 123 |
| expr_247 | ExprNode | None (ram, 0x58f2a4, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | call | 0x58f144 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x58f144 | 125 |
| expr_251 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x29e, 4) | — | — |
| stmt_252 | StmtNode | store | 0x58f148 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x58f148 | 127 |
| expr_255 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x2a1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x58f148 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_258 | StmtNode | store | 0x58f14c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x58f14c | 130 |
| expr_261 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x2a5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58f14c | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x58f154 | 132 |
| expr_265 | ExprNode | (unique, 0x10000101, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x58f158 | 133 |
| expr_267 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x58f158 | 134 |
| expr_269 | ExprNode | (register, 0x5140, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x58f15c | 135 |
| expr_271 | ExprNode | None (ram, 0x58f210, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x58f168 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5160, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x58f16c | 137 |
| expr_275 | ExprNode | None (ram, 0x58f17c, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x58f170 | 138 |
| expr_277 | ExprNode | (unique, 0x100000fe, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x58f174 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x58f178 | 140 |
| expr_281 | ExprNode | None (ram, 0x58f1c4, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x58f17c | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5160, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x58f180 | 142 |
| expr_285 | ExprNode | None (ram, 0x58f190, 1), (register, 0x100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x58f184 | 143 |
| expr_287 | ExprNode | (unique, 0x100000fd, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x58f188 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x58f18c | 145 |
| expr_291 | ExprNode | None (ram, 0x58f1c4, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x58f194 | 146 |
| expr_293 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5160, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x58f198 | 147 |
| expr_295 | ExprNode | None (ram, 0x58f1a8, 1), (register, 0x100, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x58f19c | 148 |
| expr_297 | ExprNode | (unique, 0x100000fc, 1) (const, 0x1, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x58f1a0 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x58f1a4 | 150 |
| expr_301 | ExprNode | None (ram, 0x58f1c4, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x58f1b0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000102, 1) (const, 0x1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x58f1b4 | 152 |
| expr_305 | ExprNode | (register, 0x100, 1) (const, 0x3f800347, 4), (register, 0x5160, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x58f1b8 | 153 |
| expr_307 | ExprNode | None (ram, 0x58f210, 1), (register, 0x100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x58f1bc | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x58f1c0 | 155 |
| expr_311 | ExprNode | (unique, 0x100000fb, 1) (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x58f1c4 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_314 | StmtNode | assignment | 0x58f1c4 | 157 |
| expr_315 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58f1c4 | 158 |
| expr_317 | ExprNode | (register, 0x5140, 8) (unique, 0x10000347, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58f1c4 | 159 |
| expr_319 | ExprNode | (unique, 0x100000f9, 1) (unique, 0x100000ff, 1), (unique, 0x100000fe, 1), (un... | — | — |
| stmt_320 | StmtNode | assignment | 0x58f1c4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000347, 4) (register, 0x5140, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58f1cc | 161 |
| expr_323 | ExprNode | (unique, 0x2800, 1) (register, 0x5160, 4), (const, 0x3f800000, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x58f1cc | 162 |
| expr_325 | ExprNode | None (ram, 0x58f20c, 1), (unique, 0x2800, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x58f1d0 | 163 |
| expr_327 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x58f1d4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000104, 1) (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x58f1d8 | 165 |
| expr_331 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x58f1d8 | 166 |
| expr_333 | ExprNode | (register, 0x5140, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x58f1dc | 167 |
| expr_335 | ExprNode | None (ram, 0x58f210, 1), (register, 0x100, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x58f1e0 | 168 |
| expr_337 | ExprNode | None (ram, 0x58f210, 1), (unique, 0x100000fa, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x58f1e0 | 169 |
| expr_339 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100000f9, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x58f1ec | 170 |
| expr_341 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0x84e9e4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x58f1ec | 171 |
| expr_343 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000127, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_344 | StmtNode | load | 0x58f1f0 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d7, 8) | — | — |
| stmt_346 | StmtNode | load | 0x58f1f0 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x58f1f0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x58f1f0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0x84e9bc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x58f1f0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000267, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x58f1f0 | 177 |
| expr_355 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000107, 8), (unique, 0x10000267, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x58f1f0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000277, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x58f1f0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000117, 8), (unique, 0x10000277, 8), (co... | — | — |
| stmt_360 | StmtNode | assignment | 0x58f1f0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000287, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x58f1f0 | 181 |
| expr_363 | ExprNode | (unique, 0x100002d7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x58f1f0 | 182 |
| expr_365 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000287, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | load | 0x58f1f4 | 183 |
| expr_367 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e7, 8) | — | — |
| stmt_368 | StmtNode | load | 0x58f1f4 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x58f1f4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x84e9e4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x58f1f4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000012f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_374 | StmtNode | assignment | 0x58f1f4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x58f1f4 | 188 |
| expr_377 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x58f1f4 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x58f1f8 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x58f1fc | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x58f200 | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x58f204 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x58f208 | 194 |
| expr_389 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x58f208 | 195 |
| expr_391 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x58f20c | 196 |
| expr_393 | ExprNode | (register, 0x5148, 8) (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x58f20c | 197 |
| expr_395 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x58f20c | 198 |
| expr_397 | ExprNode | (unique, 0x10000103, 1) (const, 0x1, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x58f210 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x58f210 | 200 |
| expr_401 | ExprNode | (register, 0x5140, 8) (register, 0x5140, 8), (register, 0x5140, 8), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x58f210 | 201 |
| expr_403 | ExprNode | (register, 0x5148, 8) (register, 0x5148, 8), (register, 0x5148, 8), (register... | — | — |
| stmt_404 | StmtNode | assignment | 0x58f210 | 202 |
| expr_405 | ExprNode | (unique, 0x10000100, 1) (unique, 0x10000104, 1), (unique, 0x10000104, 1), (un... | — | — |
| stmt_406 | StmtNode | assignment | 0x58f210 | 203 |
| expr_407 | ExprNode | (register, 0x5008, 8) (register, 0x5148, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x58f210 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 8) (register, 0x5140, 8) | — | — |
| stmt_410 | StmtNode | call | 0x58f214 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x58f214 | 206 |
| expr_413 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000034b, 16) | — | — |
| stmt_414 | StmtNode | assignment | 0x58f214 | 207 |
| expr_415 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x174, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x58f214 | 208 |
| expr_417 | ExprNode | (unique, 0x1000034b, 16) (register, 0x5000, 16) | — | — |
| stmt_418 | StmtNode | load | 0x58f218 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x58f218 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xec, 8) | — | — |
| stmt_422 | StmtNode | load | 0x58f22c | 211 |
| expr_423 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x58f22c | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x58f234 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x58f234 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x58f238 | 215 |
| expr_431 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (const, 0xc1700000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x58f250 | 216 |
| expr_433 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x3f333334, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x58f250 | 217 |
| expr_435 | ExprNode | (register, 0x5160, 4) (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_436 | StmtNode | call | 0x58f254 | 218 |
| expr_437 | ExprNode | None (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4... | — | — |
| stmt_438 | StmtNode | assignment | 0x58f254 | 219 |
| expr_439 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x1a5, 4) | — | — |
| stmt_440 | StmtNode | load | 0x58f258 | 220 |
| expr_441 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x58f258 | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_444 | StmtNode | call | 0x58f270 | 222 |
| expr_445 | ExprNode | None (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4... | — | — |
| stmt_446 | StmtNode | assignment | 0x58f270 | 223 |
| expr_447 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x1b3, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x58f278 | 224 |
| expr_449 | ExprNode | None (ram, 0x58f2a0, 1), (unique, 0x10000105, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x58f278 | 225 |
| expr_451 | ExprNode | (unique, 0x10000105, 1) (unique, 0x10000100, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x58f280 | 226 |
| expr_453 | ExprNode | (unique, 0x31500, 1) (ram, 0xcb6438, 1), (const, 0x0, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x58f280 | 227 |
| expr_455 | ExprNode | None (ram, 0x58f2a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_456 | StmtNode | load | 0x58f284 | 228 |
| expr_457 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x58f284 | 229 |
| expr_459 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_460 | StmtNode | call | 0x58f29c | 230 |
| expr_461 | ExprNode | None (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x3, 2), (unique, 0x4... | — | — |
| stmt_462 | StmtNode | assignment | 0x58f29c | 231 |
| expr_463 | ExprNode | (ram, 0xcb6438, 1) (ram, 0xcb6438, 1), (const, 0x1cd, 4) | — | — |
| stmt_464 | StmtNode | return | 0x58f2bc | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x58f2bc | 233 |
| expr_467 | ExprNode | (ram, 0xcb6438, 1) (unique, 0x10000100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58f018 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x58f018 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x58f024 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x58f028 | if ((register, 0x108, 1)) goto (ram, 0x58f048, 1) |  | (ram, 0x58f048, 1), (register, 0x108, 1) | inferred |
| 4 | 0x58f02c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x58f02c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x58f030 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x58f030 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x36, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x36, 4) | inferred |
| 8 | 0x58f040 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 9 | 0x58f040 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x3e, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x3e, 4) | inferred |
| 10 | 0x58f040 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 11 | 0x58f044 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x58f044 | if ((unique, 0x31500, 1)) goto (ram, 0x58f2a4, 1) |  | (ram, 0x58f2a4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x58f048 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 14 | 0x58f048 | (ram, 0xcb6438, 1) = phi((ram, 0xcb6438, 1), (ram, 0xcb6438, 1)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (ram, 0xcb6438, 1) | inferred |
| 15 | 0x58f04c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x58f04c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 17 | 0x58f054 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000013f, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000013f, 8), (unique, 0x4a500, 2), ... | inferred |
| 18 | 0x58f054 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x48, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x48, 4) | inferred |
| 19 | 0x58f054 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 20 | 0x58f05c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x58f05c | if ((unique, 0x31500, 1)) goto (ram, 0x58f110, 1) |  | (ram, 0x58f110, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x58f060 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x58f060 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 24 | 0x58f060 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 25 | 0x58f060 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 26 | 0x58f064 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x58f064 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 28 | 0x58f068 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x58f068 | (register, 0x5140, 8) = copy((const, 0x3f800000, 8)) | (register, 0x5140, 8) | (const, 0x3f800000, 8) | inferred |
| 30 | 0x58f070 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x58f070 | (unique, 0xc000, 8) = ptrsub((unique, 0x48700, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x58, 8) | inferred |
| 32 | 0x58f074 | (unique, 0x10000309, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000309, 2) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 33 | 0x58f074 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 34 | 0x58f074 | (unique, 0x1000018f, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000018f, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 35 | 0x58f074 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x198, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x198, 8) | inferred |
| 36 | 0x58f074 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x58f074 | (unique, 0x100002af, 8) = ptrsub((unique, 0x10000197, 8), (const, 0xf8, 8)) | (unique, 0x100002af, 8) | (unique, 0x10000197, 8), (const, 0xf8, 8) | inferred |
| 38 | 0x58f074 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002af, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002af, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x58f074 | (register, 0x5040, 1) = subpiece((unique, 0x10000309, 2), (const, 0x0, 4)) | (register, 0x5040, 1) | (unique, 0x10000309, 2), (const, 0x0, 4) | inferred |
| 40 | 0x58f07c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x58f080 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x58f084 | (unique, 0x10000323, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000323, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x58f084 | (register, 0x5100, 4) = cast((unique, 0x10000323, 4)) | (register, 0x5100, 4) | (unique, 0x10000323, 4) | inferred |
| 44 | 0x58f088 | (unique, 0x10000327, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000327, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 45 | 0x58f088 | (register, 0x5000, 4) = cast((unique, 0x10000327, 4)) | (register, 0x5000, 4) | (unique, 0x10000327, 4) | inferred |
| 46 | 0x58f08c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x58f08c | if ((unique, 0x177b00, 1)) goto (ram, 0x58f090, 1) |  | (ram, 0x58f090, 1), (unique, 0x177b00, 1) | inferred |
| 48 | 0x58f08c | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x58f090 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3e800000, 4) | inferred |
| 50 | 0x58f090 | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 51 | 0x58f094 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 52 | 0x58f094 | (register, 0x5000, 16) = int_zext((unique, 0x1000032b, 4)) | (register, 0x5000, 16) | (unique, 0x1000032b, 4) | inferred |
| 53 | 0x58f094 | (unique, 0x1000032b, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000032b, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x58f098 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 55 | 0x58f098 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000032f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000032f, 16) | inferred |
| 56 | 0x58f098 | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0x98, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0x98, 4) | inferred |
| 57 | 0x58f098 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x98, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x98, 4) | inferred |
| 58 | 0x58f098 | (unique, 0x1000032f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000032f, 16) | (register, 0x5000, 16) | inferred |
| 59 | 0x58f0ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x58f0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 61 | 0x58f0b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x58f0b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 63 | 0x58f0b8 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3dccccc8, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3dccccc8, 4) | inferred |
| 64 | 0x58f0b8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f866666, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f866666, 4) | inferred |
| 65 | 0x58f0bc | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0x3dccccc8, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x3dccccc8, 4) | inferred |
| 66 | 0x58f0c0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 67 | 0x58f0c0 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x58f0c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 69 | 0x58f0c4 | (unique, 0x100001bf, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001bf, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 70 | 0x58f0c4 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 71 | 0x58f0c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0xe0, 8) | inferred |
| 72 | 0x58f0c4 | (unique, 0x1000033f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000033f, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x58f0cc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 74 | 0x58f0cc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x58f0d4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc1000000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc1000000, 4) | inferred |
| 76 | 0x58f0dc | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 77 | 0x58f0dc | (register, 0x5148, 8) = indirect((register, 0x5148, 8), (const, 0xd8, 4)) | (register, 0x5148, 8) | (register, 0x5148, 8), (const, 0xd8, 4) | inferred |
| 78 | 0x58f0dc | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0xd8, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0xd8, 4) | inferred |
| 79 | 0x58f0e8 | (unique, 0x1000030b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000030b, 2) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 80 | 0x58f0e8 | (unique, 0x100001d7, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100001d7, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 81 | 0x58f0e8 | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x198, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x198, 8) | inferred |
| 82 | 0x58f0e8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x58f0e8 | (unique, 0x100002c7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0xf8, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100001df, 8), (const, 0xf8, 8) | inferred |
| 84 | 0x58f0e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002c7, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c7, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 85 | 0x58f0e8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000030b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000030b, 2), (const, 0x0, 4) | inferred |
| 86 | 0x58f0ec | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x58f0f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 88 | 0x58f0f4 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x58f0f4 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x58f0f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 91 | 0x58f0f8 | if ((unique, 0x31500, 1)) goto (ram, 0x58f154, 1) |  | (ram, 0x58f154, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x58f0fc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5160, 4) | inferred |
| 93 | 0x58f100 | if ((register, 0x100, 1)) goto (ram, 0x58f160, 1) |  | (ram, 0x58f160, 1), (register, 0x100, 1) | inferred |
| 94 | 0x58f104 | (unique, 0x100000ff, 1) = copy((const, 0x0, 1)) | (unique, 0x100000ff, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x58f108 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x58f10c | branch((ram, 0x58f1c4, 1)) |  | (ram, 0x58f1c4, 1) | inferred |
| 97 | 0x58f110 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x58f110 | (register, 0x4040, 8) = int_zext((unique, 0x1000030d, 2)) | (register, 0x4040, 8) | (unique, 0x1000030d, 2) | inferred |
| 99 | 0x58f110 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 100 | 0x58f110 | (unique, 0x1000030d, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000030d, 2) | (unique, 0x4a500, 2) | inferred |
| 101 | 0x58f118 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x58f118 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 103 | 0x58f11c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 104 | 0x58f120 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 105 | 0x58f120 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 106 | 0x58f128 | (unique, 0x1d00, 1) = int_less((unique, 0x1000030f, 4), (const, 0x90001, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000030f, 4), (const, 0x90001, 4) | inferred |
| 107 | 0x58f128 | if ((unique, 0x1d00, 1)) goto (ram, 0x58f144, 1) |  | (ram, 0x58f144, 1), (unique, 0x1d00, 1) | inferred |
| 108 | 0x58f128 | (unique, 0x1000030f, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000030f, 4) | (unique, 0x4fd00, 4) | inferred |
| 109 | 0x58f134 | (unique, 0x67500, 8) = int_left((unique, 0x100000e0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8) | inferred |
| 110 | 0x58f134 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 111 | 0x58f134 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 112 | 0x58f134 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 113 | 0x58f134 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 114 | 0x58f134 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 115 | 0x58f134 | (unique, 0x100000e0, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x100000e0, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 116 | 0x58f138 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x58f138 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 118 | 0x58f138 | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 119 | 0x58f138 | (unique, 0x1000031b, 8) = (unique, 0x10000313, 8) + (register, 0x4040, 8) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (register, 0x4040, 8) | exact |
| 120 | 0x58f138 | (unique, 0x10000313, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000207, 8) | inferred |
| 121 | 0x58f138 | (unique, 0xe300, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031b, 8) | inferred |
| 122 | 0x58f13c | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 123 | 0x58f140 | if ((register, 0x108, 1)) goto (ram, 0x58f2a4, 1) |  | (ram, 0x58f2a4, 1), (register, 0x108, 1) | inferred |
| 124 | 0x58f144 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 125 | 0x58f144 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x29e, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x29e, 4) | inferred |
| 126 | 0x58f148 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 127 | 0x58f148 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x2a1, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x2a1, 4) | inferred |
| 128 | 0x58f148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 129 | 0x58f14c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x58f14c | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x2a5, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x2a5, 4) | inferred |
| 131 | 0x58f14c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 132 | 0x58f154 | (unique, 0x10000101, 1) = copy((const, 0x0, 1)) | (unique, 0x10000101, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x58f158 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x58f158 | (register, 0x5140, 8) = copy((const, 0x0, 8)) | (register, 0x5140, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x58f15c | branch((ram, 0x58f210, 1)) |  | (ram, 0x58f210, 1) | inferred |
| 136 | 0x58f168 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5160, 4) | inferred |
| 137 | 0x58f16c | if ((register, 0x100, 1)) goto (ram, 0x58f17c, 1) |  | (ram, 0x58f17c, 1), (register, 0x100, 1) | inferred |
| 138 | 0x58f170 | (unique, 0x100000fe, 1) = copy((const, 0x1, 1)) | (unique, 0x100000fe, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x58f174 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 140 | 0x58f178 | branch((ram, 0x58f1c4, 1)) |  | (ram, 0x58f1c4, 1) | inferred |
| 141 | 0x58f17c | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5160, 4) | inferred |
| 142 | 0x58f180 | if ((register, 0x100, 1)) goto (ram, 0x58f190, 1) |  | (ram, 0x58f190, 1), (register, 0x100, 1) | inferred |
| 143 | 0x58f184 | (unique, 0x100000fd, 1) = copy((const, 0x1, 1)) | (unique, 0x100000fd, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x58f188 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 145 | 0x58f18c | branch((ram, 0x58f1c4, 1)) |  | (ram, 0x58f1c4, 1) | inferred |
| 146 | 0x58f194 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5160, 4) | inferred |
| 147 | 0x58f198 | if ((register, 0x100, 1)) goto (ram, 0x58f1a8, 1) |  | (ram, 0x58f1a8, 1), (register, 0x100, 1) | inferred |
| 148 | 0x58f19c | (unique, 0x100000fc, 1) = copy((const, 0x1, 1)) | (unique, 0x100000fc, 1) | (const, 0x1, 1) | inferred |
| 149 | 0x58f1a0 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 150 | 0x58f1a4 | branch((ram, 0x58f1c4, 1)) |  | (ram, 0x58f1c4, 1) | inferred |
| 151 | 0x58f1b0 | (unique, 0x10000102, 1) = copy((const, 0x1, 1)) | (unique, 0x10000102, 1) | (const, 0x1, 1) | inferred |
| 152 | 0x58f1b4 | (register, 0x100, 1) = float_lessequal((const, 0x3f800347, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x3f800347, 4), (register, 0x5160, 4) | inferred |
| 153 | 0x58f1b8 | if ((register, 0x100, 1)) goto (ram, 0x58f210, 1) |  | (ram, 0x58f210, 1), (register, 0x100, 1) | inferred |
| 154 | 0x58f1bc | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 155 | 0x58f1c0 | (unique, 0x100000fb, 1) = copy((const, 0x1, 1)) | (unique, 0x100000fb, 1) | (const, 0x1, 1) | inferred |
| 156 | 0x58f1c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 157 | 0x58f1c4 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 158 | 0x58f1c4 | (register, 0x5140, 8) = int_zext((unique, 0x10000347, 4)) | (register, 0x5140, 8) | (unique, 0x10000347, 4) | inferred |
| 159 | 0x58f1c4 | (unique, 0x100000f9, 1) = phi((unique, 0x100000ff, 1), (unique, 0x100000fe, 1), (unique, 0x100000fd, 1), (unique, 0x100000fc, 1), (unique, 0x100000fb, 1)) | (unique, 0x100000f9, 1) | (unique, 0x100000ff, 1), (unique, 0x100000fe, 1), (unique, 0x100000... | inferred |
| 160 | 0x58f1c4 | (unique, 0x10000347, 4) = cast((register, 0x5140, 4)) | (unique, 0x10000347, 4) | (register, 0x5140, 4) | inferred |
| 161 | 0x58f1cc | (unique, 0x2800, 1) = float_lessequal((register, 0x5160, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5160, 4), (const, 0x3f800000, 4) | inferred |
| 162 | 0x58f1cc | if ((unique, 0x2800, 1)) goto (ram, 0x58f20c, 1) |  | (ram, 0x58f20c, 1), (unique, 0x2800, 1) | inferred |
| 163 | 0x58f1d0 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 164 | 0x58f1d4 | (unique, 0x10000104, 1) = copy((const, 0x1, 1)) | (unique, 0x10000104, 1) | (const, 0x1, 1) | inferred |
| 165 | 0x58f1d8 | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 166 | 0x58f1d8 | (register, 0x5140, 8) = copy((const, 0x0, 8)) | (register, 0x5140, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x58f1dc | if ((register, 0x100, 1)) goto (ram, 0x58f210, 1) |  | (ram, 0x58f210, 1), (register, 0x100, 1) | inferred |
| 168 | 0x58f1e0 | if ((unique, 0x100000fa, 1)) goto (ram, 0x58f210, 1) |  | (ram, 0x58f210, 1), (unique, 0x100000fa, 1) | inferred |
| 169 | 0x58f1e0 | (unique, 0x100000fa, 1) = bool_negate((unique, 0x100000f9, 1)) | (unique, 0x100000fa, 1) | (unique, 0x100000f9, 1) | inferred |
| 170 | 0x58f1ec | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9e4, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x84e9e4, 8) | inferred |
| 171 | 0x58f1ec | (unique, 0x24100, 8) = ptradd((unique, 0x10000127, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000127, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 172 | 0x58f1f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d7, 8) | exact |
| 173 | 0x58f1f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x58f1f0 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 175 | 0x58f1f0 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9bc, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x84e9bc, 8) | inferred |
| 176 | 0x58f1f0 | (unique, 0x10000267, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000267, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 177 | 0x58f1f0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000107, 8), (unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000107, 8), (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 178 | 0x58f1f0 | (unique, 0x10000277, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x10000277, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 179 | 0x58f1f0 | (unique, 0x1000027f, 8) = ptradd((unique, 0x10000117, 8), (unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000117, 8), (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 180 | 0x58f1f0 | (unique, 0x10000287, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 181 | 0x58f1f0 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 182 | 0x58f1f0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x10000287, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000287, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 183 | 0x58f1f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e7, 8) | exact |
| 184 | 0x58f1f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 185 | 0x58f1f4 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x84e9e4, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x84e9e4, 8) | inferred |
| 186 | 0x58f1f4 | (unique, 0x10000297, 8) = ptradd((unique, 0x1000012f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000012f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 187 | 0x58f1f4 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 188 | 0x58f1f4 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 189 | 0x58f1f4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000029f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 190 | 0x58f1f8 | (register, 0x5080, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x58f1fc | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x58f200 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x58f204 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x58f208 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x58f208 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 196 | 0x58f20c | (register, 0x5148, 8) = copy((const, 0x0, 8)) | (register, 0x5148, 8) | (const, 0x0, 8) | inferred |
| 197 | 0x58f20c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 198 | 0x58f20c | (unique, 0x10000103, 1) = copy((const, 0x1, 1)) | (unique, 0x10000103, 1) | (const, 0x1, 1) | inferred |
| 199 | 0x58f210 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 200 | 0x58f210 | (register, 0x5140, 8) = phi((register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)) | (register, 0x5140, 8) | (register, 0x5140, 8), (register, 0x5140, 8), (register, 0x5140, 8)... | inferred |
| 201 | 0x58f210 | (register, 0x5148, 8) = phi((register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8)) | (register, 0x5148, 8) | (register, 0x5148, 8), (register, 0x5148, 8), (register, 0x5148, 8)... | inferred |
| 202 | 0x58f210 | (unique, 0x10000100, 1) = phi((unique, 0x10000104, 1), (unique, 0x10000104, 1), (unique, 0x10000103, 1), (unique, 0x10000102, 1), (unique, 0x10000101, 1)) | (unique, 0x10000100, 1) | (unique, 0x10000104, 1), (unique, 0x10000104, 1), (unique, 0x100001... | inferred |
| 203 | 0x58f210 | (register, 0x5008, 8) = copy((register, 0x5148, 8)) | (register, 0x5008, 8) | (register, 0x5148, 8) | inferred |
| 204 | 0x58f210 | (register, 0x5000, 8) = copy((register, 0x5140, 8)) | (register, 0x5000, 8) | (register, 0x5140, 8) | inferred |
| 205 | 0x58f214 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 206 | 0x58f214 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000034b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000034b, 16) | inferred |
| 207 | 0x58f214 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x174, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x174, 4) | inferred |
| 208 | 0x58f214 | (unique, 0x1000034b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000034b, 16) | (register, 0x5000, 16) | inferred |
| 209 | 0x58f218 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x58f218 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 211 | 0x58f22c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 212 | 0x58f22c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 213 | 0x58f234 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 214 | 0x58f234 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x58f238 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0xc1700000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0xc1700000, 4) | inferred |
| 216 | 0x58f250 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x3f333334, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x3f333334, 4) | inferred |
| 217 | 0x58f250 | (register, 0x5160, 4) = float_add((unique, 0x176400, 4), (const, 0x3ecccccd, 4)) | (register, 0x5160, 4) | (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | inferred |
| 218 | 0x58f254 | (ram, 0x595124, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5100, 4), (register, 0x5120, 4)) |  | (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 219 | 0x58f254 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x1a5, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x1a5, 4) | inferred |
| 220 | 0x58f258 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x58f258 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 222 | 0x58f270 | (ram, 0x595124, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x1, 2), (register, 0x5140, 4), (register, 0x5160, 4)) |  | (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 223 | 0x58f270 | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x1b3, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x1b3, 4) | inferred |
| 224 | 0x58f278 | if ((unique, 0x10000105, 1)) goto (ram, 0x58f2a0, 1) |  | (ram, 0x58f2a0, 1), (unique, 0x10000105, 1) | inferred |
| 225 | 0x58f278 | (unique, 0x10000105, 1) = bool_negate((unique, 0x10000100, 1)) | (unique, 0x10000105, 1) | (unique, 0x10000100, 1) | inferred |
| 226 | 0x58f280 | (unique, 0x31500, 1) = int_notequal((ram, 0xcb6438, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcb6438, 1), (const, 0x0, 1) | inferred |
| 227 | 0x58f280 | if ((unique, 0x31500, 1)) goto (ram, 0x58f2a0, 1) |  | (ram, 0x58f2a0, 1), (unique, 0x31500, 1) | inferred |
| 228 | 0x58f284 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 229 | 0x58f284 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 230 | 0x58f29c | (ram, 0x595124, 8)((register, 0x4000, 8), (const, 0x3, 2), (unique, 0x4a500, 2), (const, 0x1, 2), (register, 0x5100, 4), (const, 0x3f800000, 4)) |  | (ram, 0x595124, 8), (register, 0x4000, 8), (const, 0x3, 2), (unique... | inferred |
| 231 | 0x58f29c | (ram, 0xcb6438, 1) = indirect((ram, 0xcb6438, 1), (const, 0x1cd, 4)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1), (const, 0x1cd, 4) | inferred |
| 232 | 0x58f2bc | return  |  | (const, 0x0, 8) | inferred |
| 233 | 0x58f2bc | (ram, 0xcb6438, 1) = copy((unique, 0x10000100, 1)) | (ram, 0xcb6438, 1) | (unique, 0x10000100, 1) | inferred |
| 234 | 0x58f2bc | (ram, 0xcb6438, 1) = copy((ram, 0xcb6438, 1)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1) | inferred |
| 235 | 0x58f2bc | return  |  | (const, 0x0, 8) | inferred |
| 236 | 0x58f2bc | (ram, 0xcb6438, 1) = copy((ram, 0xcb6438, 1)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1) | inferred |
| 237 | 0x58f2bc | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x58f2bc | (ram, 0xcb6438, 1) = copy((ram, 0xcb6438, 1)) | (ram, 0xcb6438, 1) | (ram, 0xcb6438, 1) | inferred |
| 239 | 0x58f2bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x58eff8\n0x58f028"]
    BB1["Block 1\n0x58f02c\n0x58f044"]
    BB2["Block 2\n0x58f2a4\n0x58f2bc"]
    BB3["Block 3\n0x58f048\n0x58f05c"]
    BB4["Block 4\n0x58f110\n0x58f128"]
    BB5["Block 5\n0x58f12c\n0x58f140"]
    BB6["Block 6\n0x58f144\n0x58f2bc"]
    BB7["Block 7\n0x58f2a4\n0x58f2bc"]
    BB8["Block 8\n0x58f060\n0x58f08c"]
    BB9["Block 9\n0x58f08c\n0x58f08c"]
    BB10["Block 10\n0x58f090\n0x58f0f8"]
    BB11["Block 11\n0x58f154\n0x58f15c"]
    BB12["Block 12\n0x58f0fc\n0x58f100"]
    BB13["Block 13\n0x58f160\n0x58f16c"]
    BB14["Block 14\n0x58f17c\n0x58f180"]
    BB15["Block 15\n0x58f190\n0x58f198"]
    BB16["Block 16\n0x58f1a8\n0x58f1b8"]
    BB17["Block 17\n0x58f1bc\n0x58f1c0"]
    BB18["Block 18\n0x58f19c\n0x58f1a4"]
    BB19["Block 19\n0x58f184\n0x58f18c"]
    BB20["Block 20\n0x58f170\n0x58f178"]
    BB21["Block 21\n0x58f104\n0x58f10c"]
    BB22["Block 22\n0x58f1c4\n0x58f1cc"]
    BB23["Block 23\n0x58f1d0\n0x58f1dc"]
    BB24["Block 24\n0x58f1e0\n0x58f1e0"]
    BB25["Block 25\n0x58f1e4\n0x58f208"]
    BB26["Block 26\n0x58f20c\n0x58f20c"]
    BB27["Block 27\n0x58f210\n0x58f278"]
    BB28["Block 28\n0x58f27c\n0x58f280"]
    BB29["Block 29\n0x58f284\n0x58f29c"]
    BB30["Block 30\n0x58f2a4\n0x58f2bc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB30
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
| 0 | 0x58eff8 | 0x58f028 | 0 | 2 |
| 1 | 0x58f02c | 0x58f044 | 1 | 2 |
| 2 | 0x58f2a4 | 0x58f2bc | 1 | 0 |
| 3 | 0x58f048 | 0x58f05c | 2 | 2 |
| 4 | 0x58f110 | 0x58f128 | 1 | 2 |
| 5 | 0x58f12c | 0x58f140 | 1 | 2 |
| 6 | 0x58f144 | 0x58f2bc | 2 | 0 |
| 7 | 0x58f2a4 | 0x58f2bc | 1 | 0 |
| 8 | 0x58f060 | 0x58f08c | 1 | 2 |
| 9 | 0x58f08c | 0x58f08c | 1 | 1 |
| 10 | 0x58f090 | 0x58f0f8 | 2 | 2 |
| 11 | 0x58f154 | 0x58f15c | 1 | 1 |
| 12 | 0x58f0fc | 0x58f100 | 1 | 2 |
| 13 | 0x58f160 | 0x58f16c | 1 | 2 |
| 14 | 0x58f17c | 0x58f180 | 1 | 2 |
| 15 | 0x58f190 | 0x58f198 | 1 | 2 |
| 16 | 0x58f1a8 | 0x58f1b8 | 1 | 2 |
| 17 | 0x58f1bc | 0x58f1c0 | 1 | 1 |
| 18 | 0x58f19c | 0x58f1a4 | 1 | 1 |
| 19 | 0x58f184 | 0x58f18c | 1 | 1 |
| 20 | 0x58f170 | 0x58f178 | 1 | 1 |
| 21 | 0x58f104 | 0x58f10c | 1 | 1 |
| 22 | 0x58f1c4 | 0x58f1cc | 5 | 2 |
| 23 | 0x58f1d0 | 0x58f1dc | 1 | 2 |
| 24 | 0x58f1e0 | 0x58f1e0 | 1 | 2 |
| 25 | 0x58f1e4 | 0x58f208 | 1 | 1 |
| 26 | 0x58f20c | 0x58f20c | 2 | 1 |
| 27 | 0x58f210 | 0x58f278 | 5 | 2 |
| 28 | 0x58f27c | 0x58f280 | 1 | 2 |
| 29 | 0x58f284 | 0x58f29c | 1 | 1 |
| 30 | 0x58f2a4 | 0x58f2bc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x58eff8\n0x58f02b"]
    BB1["Block 1\n0x58f02c\n0x58f047"]
    BB2["Block 2\n0x58f048\n0x58f05f"]
    BB3["Block 3\n0x58f060\n0x58f0fb"]
    BB4["Block 4\n0x58f0fc\n0x58f103"]
    BB5["Block 5\n0x58f104\n0x58f10f"]
    BB6["Block 6\n0x58f110\n0x58f12b"]
    BB7["Block 7\n0x58f12c\n0x58f143"]
    BB8["Block 8\n0x58f144\n0x58f153"]
    BB9["Block 9\n0x58f154\n0x58f15f"]
    BB10["Block 10\n0x58f160\n0x58f16f"]
    BB11["Block 11\n0x58f170\n0x58f17b"]
    BB12["Block 12\n0x58f17c\n0x58f183"]
    BB13["Block 13\n0x58f184\n0x58f18f"]
    BB14["Block 14\n0x58f190\n0x58f19b"]
    BB15["Block 15\n0x58f19c\n0x58f1a7"]
    BB16["Block 16\n0x58f1a8\n0x58f1bb"]
    BB17["Block 17\n0x58f1bc\n0x58f1c3"]
    BB18["Block 18\n0x58f1c4\n0x58f1cf"]
    BB19["Block 19\n0x58f1d0\n0x58f1df"]
    BB20["Block 20\n0x58f1e0\n0x58f1e3"]
    BB21["Block 21\n0x58f1e4\n0x58f20b"]
    BB22["Block 22\n0x58f20c\n0x58f20f"]
    BB23["Block 23\n0x58f210\n0x58f27b"]
    BB24["Block 24\n0x58f27c\n0x58f283"]
    BB25["Block 25\n0x58f284\n0x58f29f"]
    BB26["Block 26\n0x58f2a0\n0x58f2a3"]
    BB27["Block 27\n0x58f2a4\n0x58f2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB27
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
| 0 | 0x58eff8 | 0x58f02b | 13 |
| 1 | 0x58f02c | 0x58f047 | 7 |
| 2 | 0x58f048 | 0x58f05f | 6 |
| 3 | 0x58f060 | 0x58f0fb | 39 |
| 4 | 0x58f0fc | 0x58f103 | 2 |
| 5 | 0x58f104 | 0x58f10f | 3 |
| 6 | 0x58f110 | 0x58f12b | 7 |
| 7 | 0x58f12c | 0x58f143 | 6 |
| 8 | 0x58f144 | 0x58f153 | 4 |
| 9 | 0x58f154 | 0x58f15f | 3 |
| 10 | 0x58f160 | 0x58f16f | 4 |
| 11 | 0x58f170 | 0x58f17b | 3 |
| 12 | 0x58f17c | 0x58f183 | 2 |
| 13 | 0x58f184 | 0x58f18f | 3 |
| 14 | 0x58f190 | 0x58f19b | 3 |
| 15 | 0x58f19c | 0x58f1a7 | 3 |
| 16 | 0x58f1a8 | 0x58f1bb | 5 |
| 17 | 0x58f1bc | 0x58f1c3 | 2 |
| 18 | 0x58f1c4 | 0x58f1cf | 3 |
| 19 | 0x58f1d0 | 0x58f1df | 4 |
| 20 | 0x58f1e0 | 0x58f1e3 | 1 |
| 21 | 0x58f1e4 | 0x58f20b | 10 |
| 22 | 0x58f20c | 0x58f20f | 1 |
| 23 | 0x58f210 | 0x58f27b | 27 |
| 24 | 0x58f27c | 0x58f283 | 2 |
| 25 | 0x58f284 | 0x58f29f | 7 |
| 26 | 0x58f2a0 | 0x58f2a3 | 1 |
| 27 | 0x58f2a4 | 0x58f2bf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 8 |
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
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x595124, 8) |
| call_arg | callee: (ram, 0x595124, 8) |
| call_arg | callee: (ram, 0x595124, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyBicycle["ProcessDummyBicycle"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessDummyBicycle
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyBicycle -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyBicycle -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessDummyBicycle -->|"call"| None_callee
    None_callee[""]
    ProcessDummyBicycle -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyBicycle -->|"call"| AudioLog10_callee
    sinf_callee["sinf"]
    ProcessDummyBicycle -->|"call"| sinf_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyBicycle -->|"call"| RequestBankSlot_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyBicycle -->|"call"| AudioLog10_callee
    PlayBicycleSound_callee["PlayBicycleSound"]
    ProcessDummyBicycle -->|"call"| PlayBicycleSound_callee
    PlayBicycleSound_callee["PlayBicycleSound"]
    ProcessDummyBicycle -->|"call"| PlayBicycleSound_callee
    PlayBicycleSound_callee["PlayBicycleSound"]
    ProcessDummyBicycle -->|"call"| PlayBicycleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58f030` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58f054` | No | Yes | IsSoundBankLoaded |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x58f084` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58f088` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f098` | No | Yes | AudioLog10 |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x58f0dc` | No | Yes | sinf |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58f144` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58f214` | No | Yes | AudioLog10 |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` | `0x58f254` | No | No |  |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` | `0x58f270` | No | No |  |
| `PlayBicycleSound` | `CAEVehicleAudioEntity` | `0x595124` | `0x58f29c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877180` | — | — | INDIRECTION | No | Yes |
| `0x8ca2e0` | — | — | DATA | No | Yes |
| `0x58b628` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::ProcessDummyBicycle | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
