# Function: `ProcessTrainTrackSound`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessTrainTrackSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58be10` |
| **Signature** | `void ProcessTrainTrackSound(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x58be10` .. `0x58bfcb` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9432
DWARF DIE: 916e0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessTrainTrackSound(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58be10
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessTrainTrackSound(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: UpdateTrainSound @ 0x595bfc | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 * TYPE: ulong | ulong
 * TYPE: undefined1[16] | undefined1[16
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
/* AEVehicleAudioEntity.cpp:9432
   DWARF DIE: 916e0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessTrainTrackSound(CAEVehicleAudioEntity * this,
   cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessTrainTrackSound
          (CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  Bool8 BVar1;
  short sVar2;
  Int16 IVar3;
  CVehicle *pCVar4;
  float fVar5;
  undefined1[16] auVar6 [16];
  float Volume;
  ulong uVar7;
  float fVar8;
  
                    /* Unresolved local var: CTrain * pTrain@[???]
                       Unresolved local var: CTrain * pPreviousCarriage@[???]
                       Unresolved local var: float fMaxTrackVolume@[???]
                       Unresolved local var: float fMinTrackFrequency@[???]
                       Unresolved local var: float fTrackFrequencyRange@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: Int16 CurrentCarriageNumber@[???]
                       Unresolved local var: float fAntiPhasingFreq@[???]
                       Unresolved local var: float fFrequency@[???] */
  sVar2 = this->m_DummySlot;
  if (sVar2 == -1) {
    sVar2 = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = sVar2;
    if (sVar2 == -1) {
      return;
    }
  }
  BVar1 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,sVar2);
  if (BVar1 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar7 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if ((0x90000 < (uint)((int)uVar7 << 0x10)) ||
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar7 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar7 & 0xffff) << 2)) !=
        this->m_DummyEngineBank)) {
      IVar3 = RequestBankSlot(this->m_DummyEngineBank);
      this->m_DummySlot = IVar3;
    }
    return;
  }
  pCVar4 = VehicleParams->pVehicle;
  fVar8 = 10.0;
  if (this->m_DummyEngineBank != 0x85) {
    fVar8 = 6.0;
  }
  if (((ulong)pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.m_pMat & 0x100) == 0) {
    Volume = -100.0;
    fVar5 = ABS(*(float *)((long)&pCVar4[1].super_CPhysical.super_CEntity.super_CPlaceable.
                                  _vptr_CPlaceable + 4));
    if ((0.0 <= fVar5) || (1.0 < fVar5)) {
      uVar7 = 0x3f800000;
      if ((1.0 < fVar5) || (uVar7 = (ulong)(uint)fVar5, 1e-05 <= fVar5)) {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar7;
        fVar5 = CAEAudioUtility::AudioLog10((float)(float16)auVar6);
        Volume = fVar8 + fVar5 * 20.0;
        fVar5 = (float)uVar7;
      }
    }
    else {
      fVar5 = 0.0;
    }
  }
  else {
    Volume = -100.0;
    fVar5 = 0.0;
    if (pCVar4 == (CVehicle *)0x0) {
      sVar2 = 0;
      goto LAB_0058bf60;
    }
  }
  sVar2 = 0;
  do {
    pCVar4 = (CVehicle *)pCVar4[1].super_CPhysical.super_CEntity.pReferences;
    sVar2 = sVar2 + 1;
  } while (pCVar4 != (CVehicle *)0x0);
LAB_0058bf60:
  UpdateTrainSound(this,2,this->m_DummySlot,2,
                   (fVar5 * 0.40000004 + 0.8) *
                   gfCarriageFrequencyVariations
                   [(int)sVar2 +
                    (((int)sVar2 / 5 + ((int)sVar2 >> 0x1f)) -
                    (int)((long)sVar2 * 0x66666667 >> 0x3f)) * -5],Volume);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58be24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x58be24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58be30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x58be34` | **CBRANCH** | `` | `(ram, 0x58be54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58be38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x58be38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58be3c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x58be4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 8 | `0x58be4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58be50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 10 | `0x58be50` | **CBRANCH** | `` | `(ram, 0x58bef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x58be54` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x58be58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x58be58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58be60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000d1, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 15 | `0x58be60` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x58be68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x58be68` | **CBRANCH** | `` | `(ram, 0x58beb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58be6c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x58be6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58be70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x58be70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x58be7c` | **LOAD** | `(unique, 0x1000020d, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 23 | `0x58be7c` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x58be7c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x58be7c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58be7c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58be7c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58be80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x85, 2)` | Integer inequality comparison (!=) |
| 29 | `0x58be84` | **CBRANCH** | `` | `(ram, 0x58be88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x58be84` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 31 | `0x58be84` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 32 | `0x58be84` | **COPY** | `(unique, 0x1000022d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 33 | `0x58be84` | **COPY** | `(unique, 0x10000231, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x58be88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008f, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x58be88` | **CBRANCH** | `` | `(ram, 0x58bf04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x58be88` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000022d, 4), (unique, 0x10000231, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x58be88` | **INT_AND** | `(unique, 0x1000008f, 1)` | `(unique, 0x1000024b, 8), (const, 0x100, 8)` | Bitwise AND |
| 38 | `0x58be88` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 39 | `0x58be8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x58be8c` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x58be8c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x58be8c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58be8c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58be8c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x58be8c` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x58be8c` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 47 | `0x58be8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 48 | `0x58be94` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 49 | `0x58be98` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 50 | `0x58be9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 51 | `0x58bea0` | **CBRANCH** | `` | `(ram, 0x58bf1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x58beac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 53 | `0x58beac` | **CBRANCH** | `` | `(ram, 0x58bf1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x58beb0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x58beb4` | **BRANCH** | `` | `(ram, 0x58bf50, 1)` | Unconditional jump to target address |
| 56 | `0x58beb8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x58beb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000235, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x58beb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58beb8` | **CAST** | `(unique, 0x10000235, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 60 | `0x58bec0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x58bec0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x58bec4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 63 | `0x58bec8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 64 | `0x58bec8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x58bed0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x10000237, 4)` | Unsigned integer less-than (<) |
| 66 | `0x58bed0` | **CBRANCH** | `` | `(ram, 0x58beec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x58bed0` | **CAST** | `(unique, 0x10000237, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 68 | `0x58bedc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000098, 8), (const, 0x2, 8)` | Left bit shift |
| 69 | `0x58bedc` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 70 | `0x58bedc` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 71 | `0x58bedc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 72 | `0x58bedc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 73 | `0x58bedc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 74 | `0x58bedc` | **INT_AND** | `(unique, 0x10000098, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 75 | `0x58bee0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x58bee0` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58bee0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x58bee0` | **INT_ADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (register, 0x4040, 8)` | Integer addition |
| 79 | `0x58bee0` | **CAST** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 80 | `0x58bee0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 81 | `0x58bee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 82 | `0x58bee8` | **CBRANCH** | `` | `(ram, 0x58bef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x58beec` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 84 | `0x58bef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 85 | `0x58bef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x58bf00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x58bf00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x58bf08` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 89 | `0x58bf0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x58bf10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x58bf10` | **CBRANCH** | `` | `(ram, 0x58bf50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x58bf14` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x58bf18` | **BRANCH** | `` | `(ram, 0x58bf60, 1)` | Unconditional jump to target address |
| 94 | `0x58bf1c` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3f800000, 8)` | Direct copy/assignment of a value |
| 95 | `0x58bf24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 96 | `0x58bf24` | **CBRANCH** | `` | `(ram, 0x58bf3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x58bf24` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000263, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x58bf24` | **COPY** | `(unique, 0x1000021d, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 99 | `0x58bf24` | **CAST** | `(unique, 0x10000263, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 100 | `0x58bf34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 101 | `0x58bf38` | **CBRANCH** | `` | `(ram, 0x58bf50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 102 | `0x58bf38` | **COPY** | `(unique, 0x10000225, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 103 | `0x58bf3c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 104 | `0x58bf3c` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x1000021d, 8), (unique, 0x10000225, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x58bf3c` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x58bf3c` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 107 | `0x58bf40` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 108 | `0x58bf40` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x10000267, 16)` | P-code operation |
| 109 | `0x58bf40` | **CAST** | `(unique, 0x10000267, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 110 | `0x58bf48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 111 | `0x58bf48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 112 | `0x58bf4c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x58bf50` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x58bf50` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 115 | `0x58bf50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x58bf54` | **LOAD** | `(unique, 0x10000277, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x58bf54` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x58bf54` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x58bf54` | **PTRADD** | `(unique, 0x10000169, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x58bf54` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x58bf54` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x58bf54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x58bf54` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 124 | `0x58bf58` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 125 | `0x58bf5c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x58bf5c` | **CBRANCH** | `` | `(ram, 0x58bf54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x58bf60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x58bf60` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x58bf60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x58bf64` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x58bf68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x58bf70` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 133 | `0x58bf8c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000087, 4)` | Integer subtraction |
| 134 | `0x58bf8c` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b8, 4)` | Integer addition |
| 135 | `0x58bf8c` | **SUBPIECE** | `(unique, 0x10000087, 4)` | `(unique, 0x10000215, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x58bf8c` | **INT_SEXT** | `(unique, 0x100000b0, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x58bf8c` | **INT_SDIV** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x5, 4)` | Signed integer division |
| 138 | `0x58bf8c` | **INT_SRIGHT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 139 | `0x58bf8c` | **INT_SRIGHT** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 140 | `0x58bf9c` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x7cb00, 4), (unique, 0x100000ac, 4)` | Integer addition |
| 141 | `0x58bf9c` | **INT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffb, 4)` | Integer multiplication |
| 142 | `0x58bfa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 143 | `0x58bfa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x58bfa4` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x58bfa4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 146 | `0x58bfa4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x985328, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58bfa4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000c9, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x58bfb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3eccccce, 4)` | Floating-point multiplication |
| 149 | `0x58bfb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 150 | `0x58bfbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 151 | `0x58bfc8` | **CALL** | `` | `(ram, 0x595bfc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 152 | `0x58bfc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 278 | 1413 | 1135 |
| BVar1 | (register, 0x4000, 1) | ? | — | 64 | 67 | 3 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 1397 | 1397 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 258 | 1378 | 1120 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1378 | 1387 | 9 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1377 | 1387 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1384 | 1387 | 3 |
| fVar5 | (register, 0x5000, 4) | ? | — | 127 | 1449 | 1322 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1386 | 1387 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 329 | 335 | 6 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 828 | 1410 | 582 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 70 | 1402 | 1332 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 186 | 1451 | 1265 |
| IVar3 | (register, 0x4000, 2) | ? | — | 423 | 426 | 3 |
| sVar2 | (unique, 0x22f00, 2) | ? | — | 1375 | 1382 | 7 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 25 | 1223 | 1198 |
| sVar2 | (register, 0x4000, 2) | ? | — | 46 | 1223 | 1177 |
| sVar2 | (register, 0x4010, 2) | ? | — | 64 | 1223 | 1159 |
| sVar2 | (register, 0x4040, 2) | ? | — | 1379 | 1382 | 3 |
| sVar2 | (register, 0x4040, 2) | ? | — | 1382 | 1383 | 1 |
| sVar2 | (register, 0x4040, 2) | ? | — | 190 | 1375 | 1185 |
| sVar2 | (register, 0x4040, 2) | ? | — | 1374 | 1375 | 1 |
| fVar8 | (unique, 0x1000022d, 4) | ? | — | 1227 | 1440 | 213 |
| fVar8 | (unique, 0x10000231, 4) | ? | — | 1227 | 1441 | 214 |
| fVar8 | (register, 0x5120, 4) | ? | — | 336 | 1227 | 891 |
| uVar7 | (unique, 0x24100, 8) | ? | — | 368 | 1290 | 922 |
| uVar7 | (unique, 0x1000021d, 8) | ? | — | 1143 | 1438 | 295 |
| uVar7 | (unique, 0x10000225, 8) | ? | — | 1143 | 1439 | 296 |
| uVar7 | (register, 0x5100, 8) | ? | — | 1143 | 1436 | 293 |
| Volume | (register, 0x5020, 4) | ? | — | 278 | 950 | 672 |
| Volume | (register, 0x5020, 4) | ? | — | 949 | 950 | 1 |
| Volume | (register, 0x5020, 4) | ? | — | 122 | 949 | 827 |
| Volume | (register, 0x5020, 4) | ? | — | 336 | 949 | 613 |
| Volume | (register, 0x5020, 4) | ? | — | 342 | 950 | 608 |
| auVar6 | (register, 0x5000, 16) | ? | — | 874 | 1450 | 576 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleParams | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x58bf60 | FLOAT_MULT@0x58bfb4 |
| fVar5 | (register, 0x5000, 4) | 0x58bf50 | MULTIEQUAL@0x58bf60 |
| pCVar4 | (register, 0x40a0, 8) | 0x58bf54 | PTRADD@0x58bf54 |
| sVar2 | (register, 0x4010, 2) | 0x58be54 | CALL@0x58be60 |
| sVar2 | (register, 0x4040, 2) | 0x58bf54 | INT_ADD@0x58bf58 |
| sVar2 | (register, 0x4040, 2) | 0x58bf60 | INT_SEXT@0x58bf64, INT_SEXT@0x58bf68, INT_SEXT@0x58bf8c |
| fVar8 | (register, 0x5120, 4) | 0x58be88 | FLOAT_ADD@0x58bf48 |
| uVar7 | (register, 0x5100, 8) | 0x58bf3c | COPY@0x58bf3c, SUBPIECE@0x58bf4c |
| Volume | (register, 0x5020, 4) | 0x58bf60 | CALL@0x58bfc8 |
| Volume | (register, 0x5020, 4) | 0x58bf50 | MULTIEQUAL@0x58bf60 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 98

## Decompiler AST

Nodes: 329 | Edges: 328

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58be10 | — |
| block_1 | BlockNode | B1 | 0x58be38 | — |
| block_2 | BlockNode | B2 | 0x58bef4 | — |
| block_3 | BlockNode | B3 | 0x58be54 | — |
| block_4 | BlockNode | B4 | 0x58beb8 | — |
| block_5 | BlockNode | B5 | 0x58bed4 | — |
| block_6 | BlockNode | B6 | 0x58beec | — |
| block_7 | BlockNode | B7 | 0x58bef4 | — |
| block_8 | BlockNode | B8 | 0x58be6c | — |
| block_9 | BlockNode | B9 | 0x58be84 | — |
| block_10 | BlockNode | B10 | 0x58be88 | — |
| block_11 | BlockNode | B11 | 0x58bf04 | — |
| block_12 | BlockNode | B12 | 0x58bf14 | — |
| block_13 | BlockNode | B13 | 0x58be8c | — |
| block_14 | BlockNode | B14 | 0x58bea4 | — |
| block_15 | BlockNode | B15 | 0x58bf1c | — |
| block_16 | BlockNode | B16 | 0x58bf28 | — |
| block_17 | BlockNode | B17 | 0x58bf3c | — |
| block_18 | BlockNode | B18 | 0x58beb0 | — |
| block_19 | BlockNode | B19 | 0x58bf50 | — |
| block_20 | BlockNode | B20 | 0x58bf54 | — |
| block_21 | BlockNode | B21 | 0x58bf60 | — |
| stmt_0 | StmtNode | load | 0x58be24 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58be24 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58be30 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x58be34 | 3 |
| expr_7 | ExprNode | None (ram, 0x58be54, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58be38 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58be38 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x58be3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | store | 0x58be4c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x58be4c | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58be50 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x58be50 | 10 |
| expr_21 | ExprNode | None (ram, 0x58bef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x58be54 | 11 |
| expr_23 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_24 | StmtNode | load | 0x58be58 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58be58 | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x58be60 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000d1, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x58be60 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x58be68 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x58be68 | 17 |
| expr_35 | ExprNode | None (ram, 0x58beb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x58be6c | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58be6c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x58be70 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58be70 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x58be7c | 22 |
| expr_45 | ExprNode | (unique, 0x1000020d, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x58be7c | 23 |
| expr_47 | ExprNode | (unique, 0x10000111, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_48 | StmtNode | assignment | 0x58be7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58be7c | 25 |
| expr_51 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58be7c | 26 |
| expr_53 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58be7c | 27 |
| expr_55 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001c5, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58be80 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x85, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x58be84 | 29 |
| expr_59 | ExprNode | None (ram, 0x58be88, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x58be84 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x40c00000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x58be84 | 31 |
| expr_63 | ExprNode | (register, 0x5120, 4) (const, 0x41200000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x58be84 | 32 |
| expr_65 | ExprNode | (unique, 0x1000022d, 4) (register, 0x5120, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x58be84 | 33 |
| expr_67 | ExprNode | (unique, 0x10000231, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58be88 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008f, 1), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x58be88 | 35 |
| expr_71 | ExprNode | None (ram, 0x58bf04, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x58be88 | 36 |
| expr_73 | ExprNode | (register, 0x5120, 4) (unique, 0x1000022d, 4), (unique, 0x10000231, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x58be88 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x1000024b, 8), (const, 0x100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58be88 | 38 |
| expr_77 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_78 | StmtNode | load | 0x58be8c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58be8c | 40 |
| expr_81 | ExprNode | (unique, 0x10000129, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_82 | StmtNode | assignment | 0x58be8c | 41 |
| expr_83 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58be8c | 42 |
| expr_85 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58be8c | 43 |
| expr_87 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58be8c | 44 |
| expr_89 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x58be8c | 45 |
| expr_91 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58be8c | 46 |
| expr_93 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58be8c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58be94 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x58be98 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x58be9c | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x58bea0 | 51 |
| expr_103 | ExprNode | None (ram, 0x58bf1c, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x58beac | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x58beac | 53 |
| expr_107 | ExprNode | None (ram, 0x58bf1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x58beb0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x58beb4 | 55 |
| expr_111 | ExprNode | None (ram, 0x58bf50, 1) | — | — |
| stmt_112 | StmtNode | load | 0x58beb8 | 56 |
| expr_113 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58beb8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x10000235, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x58beb8 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58beb8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000235, 2) (unique, 0x4a500, 2) | — | — |
| stmt_120 | StmtNode | load | 0x58bec0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x58bec0 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58bec4 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58bec8 | 63 |
| expr_127 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58bec8 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x58bed0 | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x10000237, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x58bed0 | 66 |
| expr_133 | ExprNode | None (ram, 0x58beec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x58bed0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000237, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x58bedc | 68 |
| expr_137 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000098, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x58bedc | 69 |
| expr_139 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x58bedc | 70 |
| expr_141 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x58bedc | 71 |
| expr_143 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x58bedc | 72 |
| expr_145 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58bedc | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58bedc | 74 |
| expr_149 | ExprNode | (unique, 0x10000098, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_150 | StmtNode | load | 0x58bee0 | 75 |
| expr_151 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58bee0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58bee0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58bee0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x58bee0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000151, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58bee0 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000243, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58bee4 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x58bee8 | 82 |
| expr_165 | ExprNode | None (ram, 0x58bef4, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | call | 0x58beec | 83 |
| expr_167 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | store | 0x58bef0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x58bef0 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_172 | StmtNode | return | 0x58bf00 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x58bf00 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58bf08 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x58bf0c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x58bf10 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x58bf10 | 91 |
| expr_183 | ExprNode | None (ram, 0x58bf50, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x58bf14 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x58bf18 | 93 |
| expr_187 | ExprNode | None (ram, 0x58bf60, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x58bf1c | 94 |
| expr_189 | ExprNode | (register, 0x5100, 8) (const, 0x3f800000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x58bf24 | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x58bf24 | 96 |
| expr_193 | ExprNode | None (ram, 0x58bf3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x58bf24 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 8) (unique, 0x10000263, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x58bf24 | 98 |
| expr_197 | ExprNode | (unique, 0x1000021d, 8) (register, 0x5100, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58bf24 | 99 |
| expr_199 | ExprNode | (unique, 0x10000263, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x58bf34 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (const, 0x3727c5ac, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x58bf38 | 101 |
| expr_203 | ExprNode | None (ram, 0x58bf50, 1), (register, 0x100, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x58bf38 | 102 |
| expr_205 | ExprNode | (unique, 0x10000225, 8) (register, 0x5000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x58bf3c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x58bf3c | 104 |
| expr_209 | ExprNode | (register, 0x5100, 8) (unique, 0x1000021d, 8), (unique, 0x10000225, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x58bf3c | 105 |
| expr_211 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58bf3c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8) | — | — |
| stmt_214 | StmtNode | call | 0x58bf40 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x58bf40 | 108 |
| expr_217 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x10000267, 16) | — | — |
| stmt_218 | StmtNode | assignment | 0x58bf40 | 109 |
| expr_219 | ExprNode | (unique, 0x10000267, 16) (register, 0x5000, 16) | — | — |
| stmt_220 | StmtNode | assignment | 0x58bf48 | 110 |
| expr_221 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58bf48 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58bf4c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x58bf50 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x58bf50 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x58bf50 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_232 | StmtNode | load | 0x58bf54 | 116 |
| expr_233 | ExprNode | (unique, 0x10000277, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x58bf54 | 117 |
| expr_235 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x58bf54 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x22f00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x58bf54 | 119 |
| expr_239 | ExprNode | (unique, 0x10000169, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_240 | StmtNode | assignment | 0x58bf54 | 120 |
| expr_241 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x58bf54 | 121 |
| expr_243 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x58bf54 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8), (const, 0x38, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58bf54 | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000277, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x58bf58 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x58bf5c | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x58bf5c | 126 |
| expr_253 | ExprNode | None (ram, 0x58bf54, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x58bf60 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x58bf60 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x58bf60 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x58bf64 | 130 |
| expr_261 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4040, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x58bf68 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x58bf70 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x66666667, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58bf8c | 133 |
| expr_267 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x10000087, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58bf8c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x58bf8c | 135 |
| expr_271 | ExprNode | (unique, 0x10000087, 4) (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x58bf8c | 136 |
| expr_273 | ExprNode | (unique, 0x100000b0, 4) (register, 0x4040, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x58bf8c | 137 |
| expr_275 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x100000b0, 4), (const, 0x5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58bf8c | 138 |
| expr_277 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b0, 4), (const, 0x1f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58bf8c | 139 |
| expr_279 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58bf9c | 140 |
| expr_281 | ExprNode | (unique, 0x79a00, 4) (unique, 0x7cb00, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x58bf9c | 141 |
| expr_283 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_284 | StmtNode | load | 0x58bfa0 | 142 |
| expr_285 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x58bfa0 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x58bfa4 | 144 |
| expr_289 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x79a00, 4) | — | — |
| stmt_290 | StmtNode | load | 0x58bfa4 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x58bfa4 | 146 |
| expr_293 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x985328, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x58bfa4 | 147 |
| expr_295 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000c9, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_296 | StmtNode | assignment | 0x58bfb4 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3eccccce, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x58bfb4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x58bfbc | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | call | 0x58bfc8 | 151 |
| expr_303 | ExprNode | None (ram, 0x595bfc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4... | — | — |
| stmt_304 | StmtNode | return | 0x58bfc8 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58be24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x58be24 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x58be30 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x58be34 | if ((register, 0x108, 1)) goto (ram, 0x58be54, 1) |  | (ram, 0x58be54, 1), (register, 0x108, 1) | inferred |
| 4 | 0x58be38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x58be38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x58be3c | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x58be4c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 8 | 0x58be4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 9 | 0x58be50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 10 | 0x58be50 | if ((unique, 0x31500, 1)) goto (ram, 0x58bef4, 1) |  | (ram, 0x58bef4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x58be54 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 12 | 0x58be58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x58be58 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 14 | 0x58be60 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000d1, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000d1, 8), (unique, 0x4a500, 2), ... | inferred |
| 15 | 0x58be60 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 16 | 0x58be68 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 17 | 0x58be68 | if ((unique, 0x31500, 1)) goto (ram, 0x58beb8, 1) |  | (ram, 0x58beb8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x58be6c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x58be6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 20 | 0x58be70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x58be70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 22 | 0x58be7c | (unique, 0x1000020d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020d, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 23 | 0x58be7c | (unique, 0x10000111, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000111, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 24 | 0x58be7c | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 25 | 0x58be7c | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 26 | 0x58be7c | (unique, 0x100001c5, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 27 | 0x58be7c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x18, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001c5, 8), (const, 0x18, 8) | inferred |
| 28 | 0x58be80 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x85, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x85, 2) | inferred |
| 29 | 0x58be84 | if ((register, 0x108, 1)) goto (ram, 0x58be88, 1) |  | (ram, 0x58be88, 1), (register, 0x108, 1) | inferred |
| 30 | 0x58be84 | (register, 0x5000, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5000, 4) | (const, 0x40c00000, 4) | inferred |
| 31 | 0x58be84 | (register, 0x5120, 4) = copy((const, 0x41200000, 4)) | (register, 0x5120, 4) | (const, 0x41200000, 4) | inferred |
| 32 | 0x58be84 | (unique, 0x1000022d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000022d, 4) | (register, 0x5120, 4) | inferred |
| 33 | 0x58be84 | (unique, 0x10000231, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000231, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x58be88 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008f, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000008f, 1), (const, 0x0, 8) | inferred |
| 35 | 0x58be88 | if ((unique, 0x30c00, 1)) goto (ram, 0x58bf04, 1) |  | (ram, 0x58bf04, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x58be88 | (register, 0x5120, 4) = phi((unique, 0x1000022d, 4), (unique, 0x10000231, 4)) | (register, 0x5120, 4) | (unique, 0x1000022d, 4), (unique, 0x10000231, 4) | inferred |
| 37 | 0x58be88 | (unique, 0x1000008f, 1) = int_and((unique, 0x1000024b, 8), (const, 0x100, 8)) | (unique, 0x1000008f, 1) | (unique, 0x1000024b, 8), (const, 0x100, 8) | inferred |
| 38 | 0x58be88 | (unique, 0x1000024b, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000020d, 8) | inferred |
| 39 | 0x58be8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x58be8c | (unique, 0x10000129, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000129, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 41 | 0x58be8c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 42 | 0x58be8c | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 43 | 0x58be8c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 44 | 0x58be8c | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x58be8c | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (const, 0x4, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x4, 8) | exact |
| 46 | 0x58be8c | (unique, 0x10000253, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001fd, 8) | inferred |
| 47 | 0x58be8c | (unique, 0xc000, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8) | inferred |
| 48 | 0x58be94 | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 49 | 0x58be98 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x58be9c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x58bea0 | if ((register, 0x100, 1)) goto (ram, 0x58bf1c, 1) |  | (ram, 0x58bf1c, 1), (register, 0x100, 1) | inferred |
| 52 | 0x58beac | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x58beac | if ((unique, 0x2800, 1)) goto (ram, 0x58bf1c, 1) |  | (ram, 0x58bf1c, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x58beb0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x58beb4 | branch((ram, 0x58bf50, 1)) |  | (ram, 0x58bf50, 1) | inferred |
| 56 | 0x58beb8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x58beb8 | (register, 0x4040, 8) = int_zext((unique, 0x10000235, 2)) | (register, 0x4040, 8) | (unique, 0x10000235, 2) | inferred |
| 58 | 0x58beb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 59 | 0x58beb8 | (unique, 0x10000235, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000235, 2) | (unique, 0x4a500, 2) | inferred |
| 60 | 0x58bec0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x58bec0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 62 | 0x58bec4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 63 | 0x58bec8 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 64 | 0x58bec8 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 65 | 0x58bed0 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x10000237, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x10000237, 4) | inferred |
| 66 | 0x58bed0 | if ((unique, 0x1d00, 1)) goto (ram, 0x58beec, 1) |  | (ram, 0x58beec, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x58bed0 | (unique, 0x10000237, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000237, 4) | (unique, 0x4fd00, 4) | inferred |
| 68 | 0x58bedc | (unique, 0x67500, 8) = int_left((unique, 0x10000098, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000098, 8), (const, 0x2, 8) | inferred |
| 69 | 0x58bedc | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 70 | 0x58bedc | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 71 | 0x58bedc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 72 | 0x58bedc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 73 | 0x58bedc | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 74 | 0x58bedc | (unique, 0x10000098, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x10000098, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 75 | 0x58bee0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x58bee0 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 77 | 0x58bee0 | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x58bee0 | (unique, 0x10000243, 8) = (unique, 0x1000023b, 8) + (register, 0x4040, 8) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (register, 0x4040, 8) | exact |
| 79 | 0x58bee0 | (unique, 0x1000023b, 8) = cast((unique, 0x10000151, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000151, 8) | inferred |
| 80 | 0x58bee0 | (unique, 0xe300, 8) = cast((unique, 0x10000243, 8)) | (unique, 0xe300, 8) | (unique, 0x10000243, 8) | inferred |
| 81 | 0x58bee4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 82 | 0x58bee8 | if ((register, 0x108, 1)) goto (ram, 0x58bef4, 1) |  | (ram, 0x58bef4, 1), (register, 0x108, 1) | inferred |
| 83 | 0x58beec | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 84 | 0x58bef0 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 85 | 0x58bef0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 86 | 0x58bf00 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x58bf00 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x58bf08 | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 89 | 0x58bf0c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x58bf10 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x58bf10 | if ((unique, 0x31400, 1)) goto (ram, 0x58bf50, 1) |  | (ram, 0x58bf50, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x58bf14 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x58bf18 | branch((ram, 0x58bf60, 1)) |  | (ram, 0x58bf60, 1) | inferred |
| 94 | 0x58bf1c | (register, 0x5100, 8) = copy((const, 0x3f800000, 8)) | (register, 0x5100, 8) | (const, 0x3f800000, 8) | inferred |
| 95 | 0x58bf24 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x58bf24 | if ((unique, 0x2800, 1)) goto (ram, 0x58bf3c, 1) |  | (ram, 0x58bf3c, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x58bf24 | (register, 0x5000, 8) = int_zext((unique, 0x10000263, 4)) | (register, 0x5000, 8) | (unique, 0x10000263, 4) | inferred |
| 98 | 0x58bf24 | (unique, 0x1000021d, 8) = copy((register, 0x5100, 8)) | (unique, 0x1000021d, 8) | (register, 0x5100, 8) | inferred |
| 99 | 0x58bf24 | (unique, 0x10000263, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000263, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x58bf34 | (register, 0x100, 1) = float_lessequal((const, 0x3727c5ac, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3727c5ac, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x58bf38 | if ((register, 0x100, 1)) goto (ram, 0x58bf50, 1) |  | (ram, 0x58bf50, 1), (register, 0x100, 1) | inferred |
| 102 | 0x58bf38 | (unique, 0x10000225, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000225, 8) | (register, 0x5000, 8) | inferred |
| 103 | 0x58bf3c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 104 | 0x58bf3c | (register, 0x5100, 8) = phi((unique, 0x1000021d, 8), (unique, 0x10000225, 8)) | (register, 0x5100, 8) | (unique, 0x1000021d, 8), (unique, 0x10000225, 8) | inferred |
| 105 | 0x58bf3c | (register, 0x5008, 8) = copy((const, 0x0, 8)) | (register, 0x5008, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x58bf3c | (register, 0x5000, 8) = copy((register, 0x5100, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8) | inferred |
| 107 | 0x58bf40 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 108 | 0x58bf40 | (VARIABLE, 0x0, 4) = float2float((unique, 0x10000267, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x10000267, 16) | inferred |
| 109 | 0x58bf40 | (unique, 0x10000267, 16) = cast((register, 0x5000, 16)) | (unique, 0x10000267, 16) | (register, 0x5000, 16) | inferred |
| 110 | 0x58bf48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 111 | 0x58bf48 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 112 | 0x58bf4c | (register, 0x5000, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 113 | 0x58bf50 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 114 | 0x58bf50 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 115 | 0x58bf50 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 116 | 0x58bf54 | (unique, 0x10000277, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000277, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x58bf54 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 118 | 0x58bf54 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 119 | 0x58bf54 | (unique, 0x10000169, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000169, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 120 | 0x58bf54 | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 121 | 0x58bf54 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 122 | 0x58bf54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8), (const, 0x38, 8) | inferred |
| 123 | 0x58bf54 | (register, 0x40a0, 8) = cast((unique, 0x10000277, 8)) | (register, 0x40a0, 8) | (unique, 0x10000277, 8) | inferred |
| 124 | 0x58bf58 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 125 | 0x58bf5c | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x58bf5c | if ((unique, 0x31400, 1)) goto (ram, 0x58bf54, 1) |  | (ram, 0x58bf54, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x58bf60 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x58bf60 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 129 | 0x58bf60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x58bf64 | (unique, 0x7cb00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x7cb00, 4) | (register, 0x4040, 2) | inferred |
| 131 | 0x58bf68 | (register, 0x4040, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4040, 8) | (register, 0x4040, 2) | inferred |
| 132 | 0x58bf70 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x66666667, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x66666667, 8) | inferred |
| 133 | 0x58bf8c | (unique, 0x23d00, 4) = (register, 0x4040, 4) - (unique, 0x10000087, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x10000087, 4) | exact |
| 134 | 0x58bf8c | (register, 0x4040, 4) = (unique, 0x100000b4, 4) + (unique, 0x100000b8, 4) | (register, 0x4040, 4) | (unique, 0x100000b4, 4), (unique, 0x100000b8, 4) | exact |
| 135 | 0x58bf8c | (unique, 0x10000087, 4) = subpiece((unique, 0x10000215, 8), (const, 0x0, 4)) | (unique, 0x10000087, 4) | (unique, 0x10000215, 8), (const, 0x0, 4) | inferred |
| 136 | 0x58bf8c | (unique, 0x100000b0, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x100000b0, 4) | (register, 0x4040, 2) | inferred |
| 137 | 0x58bf8c | (unique, 0x100000b4, 4) = int_sdiv((unique, 0x100000b0, 4), (const, 0x5, 4)) | (unique, 0x100000b4, 4) | (unique, 0x100000b0, 4), (const, 0x5, 4) | inferred |
| 138 | 0x58bf8c | (unique, 0x100000b8, 4) = int_sright((unique, 0x100000b0, 4), (const, 0x1f, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b0, 4), (const, 0x1f, 4) | inferred |
| 139 | 0x58bf8c | (unique, 0x10000215, 8) = int_sright((register, 0x4040, 8), (const, 0x3f, 4)) | (unique, 0x10000215, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 140 | 0x58bf9c | (unique, 0x79a00, 4) = (unique, 0x7cb00, 4) + (unique, 0x100000ac, 4) | (unique, 0x79a00, 4) | (unique, 0x7cb00, 4), (unique, 0x100000ac, 4) | exact |
| 141 | 0x58bf9c | (unique, 0x100000ac, 4) = int_mult((unique, 0x23d00, 4), (const, 0xfffffffb, 4)) | (unique, 0x100000ac, 4) | (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | inferred |
| 142 | 0x58bfa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 143 | 0x58bfa0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 144 | 0x58bfa4 | (unique, 0x1a3900, 8) = int_sext((unique, 0x79a00, 4)) | (unique, 0x1a3900, 8) | (unique, 0x79a00, 4) | inferred |
| 145 | 0x58bfa4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 146 | 0x58bfa4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x985328, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x985328, 8) | inferred |
| 147 | 0x58bfa4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000c9, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000c9, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 148 | 0x58bfb4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3eccccce, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3eccccce, 4) | inferred |
| 149 | 0x58bfb4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 150 | 0x58bfbc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x58bfc8 | (ram, 0x595bfc, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x2, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x595bfc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 152 | 0x58bfc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x58be10\n0x58be34"]
    BB1["Block 1\n0x58be38\n0x58be50"]
    BB2["Block 2\n0x58bef4\n0x58bf00"]
    BB3["Block 3\n0x58be54\n0x58be68"]
    BB4["Block 4\n0x58beb8\n0x58bed0"]
    BB5["Block 5\n0x58bed4\n0x58bee8"]
    BB6["Block 6\n0x58beec\n0x58bef0"]
    BB7["Block 7\n0x58bef4\n0x58bf00"]
    BB8["Block 8\n0x58be6c\n0x58be84"]
    BB9["Block 9\n0x58be84\n0x58be84"]
    BB10["Block 10\n0x58be88\n0x58be88"]
    BB11["Block 11\n0x58bf04\n0x58bf10"]
    BB12["Block 12\n0x58bf14\n0x58bf18"]
    BB13["Block 13\n0x58be8c\n0x58bea0"]
    BB14["Block 14\n0x58bea4\n0x58beac"]
    BB15["Block 15\n0x58bf1c\n0x58bf24"]
    BB16["Block 16\n0x58bf28\n0x58bf38"]
    BB17["Block 17\n0x58bf3c\n0x58bf4c"]
    BB18["Block 18\n0x58beb0\n0x58beb4"]
    BB19["Block 19\n0x58bf50\n0x58bf50"]
    BB20["Block 20\n0x58bf54\n0x58bf5c"]
    BB21["Block 21\n0x58bf60\n0x58bfc8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58be10 | 0x58be34 | 0 | 2 |
| 1 | 0x58be38 | 0x58be50 | 1 | 2 |
| 2 | 0x58bef4 | 0x58bf00 | 1 | 0 |
| 3 | 0x58be54 | 0x58be68 | 2 | 2 |
| 4 | 0x58beb8 | 0x58bed0 | 1 | 2 |
| 5 | 0x58bed4 | 0x58bee8 | 1 | 2 |
| 6 | 0x58beec | 0x58bef0 | 2 | 1 |
| 7 | 0x58bef4 | 0x58bf00 | 2 | 0 |
| 8 | 0x58be6c | 0x58be84 | 1 | 2 |
| 9 | 0x58be84 | 0x58be84 | 1 | 1 |
| 10 | 0x58be88 | 0x58be88 | 2 | 2 |
| 11 | 0x58bf04 | 0x58bf10 | 1 | 2 |
| 12 | 0x58bf14 | 0x58bf18 | 1 | 1 |
| 13 | 0x58be8c | 0x58bea0 | 1 | 2 |
| 14 | 0x58bea4 | 0x58beac | 1 | 2 |
| 15 | 0x58bf1c | 0x58bf24 | 2 | 2 |
| 16 | 0x58bf28 | 0x58bf38 | 1 | 2 |
| 17 | 0x58bf3c | 0x58bf4c | 2 | 1 |
| 18 | 0x58beb0 | 0x58beb4 | 1 | 1 |
| 19 | 0x58bf50 | 0x58bf50 | 4 | 1 |
| 20 | 0x58bf54 | 0x58bf5c | 2 | 2 |
| 21 | 0x58bf60 | 0x58bfc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x58be10\n0x58be37"]
    BB1["Block 1\n0x58be38\n0x58be53"]
    BB2["Block 2\n0x58be54\n0x58be6b"]
    BB3["Block 3\n0x58be6c\n0x58be8b"]
    BB4["Block 4\n0x58be8c\n0x58bea3"]
    BB5["Block 5\n0x58bea4\n0x58beaf"]
    BB6["Block 6\n0x58beb0\n0x58beb7"]
    BB7["Block 7\n0x58beb8\n0x58bed3"]
    BB8["Block 8\n0x58bed4\n0x58beeb"]
    BB9["Block 9\n0x58beec\n0x58bef3"]
    BB10["Block 10\n0x58bef4\n0x58bf03"]
    BB11["Block 11\n0x58bf04\n0x58bf13"]
    BB12["Block 12\n0x58bf14\n0x58bf1b"]
    BB13["Block 13\n0x58bf1c\n0x58bf27"]
    BB14["Block 14\n0x58bf28\n0x58bf3b"]
    BB15["Block 15\n0x58bf3c\n0x58bf4f"]
    BB16["Block 16\n0x58bf50\n0x58bf53"]
    BB17["Block 17\n0x58bf54\n0x58bf5f"]
    BB18["Block 18\n0x58bf60\n0x58bfcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58be10 | 0x58be37 | 10 |
| 1 | 0x58be38 | 0x58be53 | 7 |
| 2 | 0x58be54 | 0x58be6b | 6 |
| 3 | 0x58be6c | 0x58be8b | 8 |
| 4 | 0x58be8c | 0x58bea3 | 6 |
| 5 | 0x58bea4 | 0x58beaf | 3 |
| 6 | 0x58beb0 | 0x58beb7 | 2 |
| 7 | 0x58beb8 | 0x58bed3 | 7 |
| 8 | 0x58bed4 | 0x58beeb | 6 |
| 9 | 0x58beec | 0x58bef3 | 2 |
| 10 | 0x58bef4 | 0x58bf03 | 4 |
| 11 | 0x58bf04 | 0x58bf13 | 4 |
| 12 | 0x58bf14 | 0x58bf1b | 2 |
| 13 | 0x58bf1c | 0x58bf27 | 3 |
| 14 | 0x58bf28 | 0x58bf3b | 5 |
| 15 | 0x58bf3c | 0x58bf4f | 5 |
| 16 | 0x58bf50 | 0x58bf53 | 1 |
| 17 | 0x58bf54 | 0x58bf5f | 3 |
| 18 | 0x58bf60 | 0x58bfcb | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 10 | 19 |
| 19 | 20 |
| 10 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | VehicleParams | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x595bfc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessTrainTrackSound["ProcessTrainTrackSound"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessTrainTrackSound
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessTrainTrackSound -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessTrainTrackSound -->|"call"| IsSoundBankLoaded_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessTrainTrackSound -->|"call"| RequestBankSlot_callee
    AudioLog10_callee["AudioLog10"]
    ProcessTrainTrackSound -->|"call"| AudioLog10_callee
    UpdateTrainSound_callee["UpdateTrainSound"]
    ProcessTrainTrackSound -->|"call"| UpdateTrainSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58be3c` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58be60` | No | Yes | IsSoundBankLoaded |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58beec` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x58bf40` | No | Yes | AudioLog10 |
| `UpdateTrainSound` | `CAEVehicleAudioEntity` | `0x595bfc` | `0x58bfc8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877120` | — | — | INDIRECTION | No | Yes |
| `0x8ca0e0` | — | — | DATA | No | Yes |
| `0x58b2cc` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEVehicleAudioEntity::ProcessTrainTrackSound | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
