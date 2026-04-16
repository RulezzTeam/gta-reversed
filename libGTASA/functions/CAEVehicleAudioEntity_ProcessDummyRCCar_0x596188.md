# Function: `ProcessDummyRCCar`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyRCCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596188` |
| **Signature** | `void ProcessDummyRCCar(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x596188` .. `0x59639b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10019
DWARF DIE: 91dbff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyRCCar(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596188
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyRCCar(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: ulong | ulong
 * TYPE: CAESound * * | CAESound
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: cVehicleParams * | cVehicleParams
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
/* AEVehicleAudioEntity.cpp:10019
   DWARF DIE: 91dbff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyRCCar(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyRCCar(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  ulong uVar2;
  short sVar3;
  uint32 uVar4;
  Bool8 BVar5;
  short sVar6;
  Int16 IVar7;
  CAESound *this_00;
  long lVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???] */
  sVar6 = this->m_DummySlot;
  if (sVar6 == -1) {
    sVar6 = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = sVar6;
    if (sVar6 == -1) {
      return;
    }
  }
  BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,sVar6);
  if (BVar5 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar2 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if ((0x90000 < (uint)((int)uVar2 << 0x10)) ||
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar2 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar2 & 0xffff) << 2)) !=
        this->m_DummyEngineBank)) {
      IVar7 = RequestBankSlot(this->m_DummyEngineBank);
      this->m_DummySlot = IVar7;
      this->m_State = '\0';
    }
  }
  else {
    if (this->m_bWreckedVehicle == '\0') {
      fVar10 = (float)NEON_fminnm(ABS(vp->fSpeed / vp->pTransmission->m_fMaxVelocity),0x3f800000);
      fVar9 = CAEAudioUtility::GetPiecewiseLinear(fVar10,4,fRCCarDummyVolume);
      fVar10 = CAEAudioUtility::GetPiecewiseLinear(fVar10,4,fRCCarDummyFrequency);
      UpdateGenericVehicleSound(this,2,this->m_DummySlot,this->m_DummyEngineBank,0,fVar10,fVar9,1.0)
      ;
      return;
    }
    lVar8 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        this_00 = this->m_EngineSounds[lVar8].SoundPtr;
        if (this_00 == (CAESound *)0x0) {
          sVar6 = -1;
        }
        else {
          sVar6 = this_00->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar8].SoundPtr;
          CAESound::SetIndividualEnvironment(this_00,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar8 != 4) break;
        sVar3 = this->m_ACPlayPositionThisFrame;
        this->m_ACPlayPositionWhenStopped = sVar3;
        uVar4 = CTimer::m_snTimeInMilliseconds;
        this->m_ACPlayPositionThisFrame = -1;
        this->m_ACPlayPositionLastFrame = -1;
        this->m_TimeACStopped = uVar4;
        if (sVar6 < 1) {
          IVar7 = 0;
        }
        else {
          fVar9 = (float)NEON_fminnm((float)(int)sVar3 / (float)(int)sVar6,0x3f800000);
          IVar7 = 0;
          if (0.0 <= fVar9) {
            IVar7 = (Int16)(int)(fVar9 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar7;
        lVar8 = 5;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0xc);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5961a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5961a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5961b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x5961b8` | **CBRANCH** | `` | `(ram, 0x5961d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5961bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5961bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5961c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x5961c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5961d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 9 | `0x5961d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5961d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5961d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 12 | `0x5961d4` | **CBRANCH** | `` | `(ram, 0x596300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5961d8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5961d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5961dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5961dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5961e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000a2, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 18 | `0x5961e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5961e4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5961ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x5961ec` | **CBRANCH** | `` | `(ram, 0x5962c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5961f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x5961f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5961f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x5961f4` | **CBRANCH** | `` | `(ram, 0x59631c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x596208` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x596214` | **BRANCH** | `` | `(ram, 0x596220, 1)` | Unconditional jump to target address |
| 28 | `0x596218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 29 | `0x596218` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100001f4, 2), (unique, 0x100001f6, 2), (unique, 0x100001f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x596218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x596218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59621c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 33 | `0x596220` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x596220` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x596224` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x596224` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x596224` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000010a, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x596224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x596228` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x596228` | **CBRANCH** | `` | `(ram, 0x59629c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x59622c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x59622c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x596238` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x596238` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x1000012a, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x596238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59623c` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 47 | `0x59623c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x596240` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 49 | `0x596244` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x596244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x596248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x596248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x596254` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x596254` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x596258` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100001d9, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x596260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 57 | `0x596260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100001db, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x596260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x596260` | **COPY** | `(unique, 0x100001f0, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 60 | `0x596268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x596268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x596268` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x596268` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x596268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 65 | `0x59626c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f0, 4)` | Store value to memory address |
| 66 | `0x59626c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59626c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x596270` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 69 | `0x596270` | **CBRANCH** | `` | `(ram, 0x5962b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x596274` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x596278` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 72 | `0x59627c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 73 | `0x596280` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 74 | `0x596284` | **CALLOTHER** | `(unique, 0x10000214, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x596284` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| 76 | `0x596288` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 77 | `0x59628c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 78 | `0x59628c` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x596290` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 80 | `0x596294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x596294` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 82 | `0x596294` | **COPY** | `(unique, 0x100001f6, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 83 | `0x596294` | **COPY** | `(unique, 0x100001f8, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 84 | `0x59629c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 85 | `0x5962a0` | **INT_NOTEQUAL** | `(unique, 0x100001d8, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 86 | `0x5962a4` | **CBRANCH** | `` | `(ram, 0x596254, 1), (unique, 0x100001d8, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5962a4` | **MULTIEQUAL** | `(unique, 0x100001d9, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5962a4` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5962a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x5962ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 91 | `0x5962b0` | **CBRANCH** | `` | `(ram, 0x596220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5962b8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x5962bc` | **BRANCH** | `` | `(ram, 0x596218, 1)` | Unconditional jump to target address |
| 94 | `0x5962bc` | **COPY** | `(unique, 0x100001f4, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 95 | `0x5962c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x5962c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001fa, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x5962c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5962c0` | **CAST** | `(unique, 0x100001fa, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 99 | `0x5962c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x5962c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5962cc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 102 | `0x5962d0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 103 | `0x5962d0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x5962d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x100001fc, 4)` | Unsigned integer less-than (<) |
| 105 | `0x5962d8` | **CBRANCH** | `` | `(ram, 0x5962f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5962d8` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 107 | `0x5962e4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000083, 8), (const, 0x2, 8)` | Left bit shift |
| 108 | `0x5962e4` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 109 | `0x5962e4` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 110 | `0x5962e4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 111 | `0x5962e4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 112 | `0x5962e4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 113 | `0x5962e4` | **INT_AND** | `(unique, 0x10000083, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 114 | `0x5962e8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x5962e8` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5962e8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5962e8` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (register, 0x4040, 8)` | Integer addition |
| 118 | `0x5962e8` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 119 | `0x5962e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 120 | `0x5962ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 121 | `0x5962f0` | **CBRANCH** | `` | `(ram, 0x596300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5962f4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 123 | `0x5962f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5962f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 125 | `0x5962f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5962f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5962fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x5962fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5962fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x596300` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x596318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x596318` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 133 | `0x596318` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 134 | `0x596318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x59631c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x59631c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x596320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x596320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x59632c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x59632c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x596338` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 142 | `0x59633c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 143 | `0x596340` | **CALLOTHER** | `(unique, 0x10000210, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 144 | `0x596340` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| 145 | `0x596348` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5120, 4), (const, 0x4, 2), (unique, ...` | Direct function call |
| 146 | `0x596348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x596348` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x98535c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x596360` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (register, 0x5120, 4), (const, 0x4, 2), (unique, ...` | Direct function call |
| 149 | `0x596360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x596360` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0x98537c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x596364` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 152 | `0x596364` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x596368` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 154 | `0x596368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x596398` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 156 | `0x596398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x596398` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x596398` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_ABS | Floating-point absolute value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 426 | 1688 | 1262 |
| uVar4 | (unique, 0x100001f0, 4) | ? | — | 177 | 1690 | 1513 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 153 | 181 | 28 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 438 | 1449 | 1011 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 134 | 1676 | 1542 |
| fVar10 | (register, 0x5000, 4) | ? | — | 369 | 426 | 57 |
| fVar10 | (register, 0x5120, 4) | ? | — | 352 | 1698 | 1346 |
| fVar9 | (register, 0x5000, 4) | ? | — | 352 | 426 | 74 |
| fVar9 | (register, 0x5000, 4) | ? | — | 199 | 1699 | 1500 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 236 | 997 | 761 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 236 | 1675 | 1439 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 98 | 997 | 899 |
| lVar8 | (register, 0x40b0, 8) | ? | — | 229 | 997 | 768 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 1651 | 1536 |
| IVar7 | (unique, 0x100001f4, 2) | ? | — | 1599 | 1691 | 92 |
| IVar7 | (unique, 0x100001f6, 2) | ? | — | 1599 | 1692 | 93 |
| IVar7 | (unique, 0x100001f8, 2) | ? | — | 1599 | 1693 | 94 |
| IVar7 | (register, 0x4000, 2) | ? | — | 493 | 496 | 3 |
| IVar7 | (register, 0x4040, 2) | ? | — | 228 | 1599 | 1371 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 39 | 1377 | 1338 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 119 | 1684 | 1565 |
| sVar6 | (unique, 0x100001d9, 2) | ? | — | 156 | 1684 | 1528 |
| sVar6 | (register, 0x4000, 2) | ? | — | 60 | 1377 | 1317 |
| sVar6 | (register, 0x4010, 2) | ? | — | 78 | 1377 | 1299 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 1388 | 1684 | 296 |
| BVar5 | (register, 0x4000, 1) | ? | — | 78 | 81 | 3 |
| vp | (register, 0x4008, 8) | ? | — | 1665 | 1666 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40b0, 8) | 0x596220 | PTRADD@0x596224, PTRADD@0x596238, INT_NOTEQUAL@0x5962a0, INT_ADD@0x5962a8 |
| IVar7 | (register, 0x4040, 2) | 0x596218 | STORE@0x596218 |
| sVar6 | (unique, 0x100001d9, 2) | 0x5962a4 | INT_SEXT@0x596258 |
| sVar6 | (register, 0x4010, 2) | 0x5961d8 | CALL@0x5961e4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 87

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596188 | — |
| block_1 | BlockNode | B1 | 0x5961bc | — |
| block_2 | BlockNode | B2 | 0x596300 | — |
| block_3 | BlockNode | B3 | 0x5961d8 | — |
| block_4 | BlockNode | B4 | 0x5962c0 | — |
| block_5 | BlockNode | B5 | 0x5962dc | — |
| block_6 | BlockNode | B6 | 0x5962f4 | — |
| block_7 | BlockNode | B7 | 0x5961f0 | — |
| block_8 | BlockNode | B8 | 0x59631c | — |
| block_9 | BlockNode | B9 | 0x5961f8 | — |
| block_10 | BlockNode | B10 | 0x596220 | — |
| block_11 | BlockNode | B11 | 0x59629c | — |
| block_12 | BlockNode | B12 | 0x59622c | — |
| block_13 | BlockNode | B13 | 0x5962a4 | — |
| block_14 | BlockNode | B14 | 0x596254 | — |
| block_15 | BlockNode | B15 | 0x5962b8 | — |
| block_16 | BlockNode | B16 | 0x596274 | — |
| block_17 | BlockNode | B17 | 0x596294 | — |
| block_18 | BlockNode | B18 | 0x596218 | — |
| block_19 | BlockNode | B19 | 0x5962a8 | — |
| block_20 | BlockNode | B20 | 0x596300 | — |
| stmt_0 | StmtNode | load | 0x5961a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5961a8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5961b4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5961b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x5961d8, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5961bc | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5961bc | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5961c0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5961c0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | store | 0x5961d0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x5961d0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5961d0 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5961d4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x5961d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x596300, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5961d8 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5961d8 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5961dc | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5961dc | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5961e4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000a2, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5961e4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5961e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5961ec | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5961ec | 21 |
| expr_43 | ExprNode | None (ram, 0x5962c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x5961f0 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5961f0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5961f4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5961f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x59631c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x596208 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x596214 | 27 |
| expr_55 | ExprNode | None (ram, 0x596220, 1) | — | — |
| stmt_56 | StmtNode | store | 0x596218 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x596218 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 2) (unique, 0x100001f4, 2), (unique, 0x100001f6, 2), (uniq... | — | — |
| stmt_60 | StmtNode | assignment | 0x596218 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x596218 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59621c | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x596220 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x596220 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001d... | — | — |
| stmt_70 | StmtNode | load | 0x596224 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x596224 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x596224 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000010a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x596224 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x596228 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x596228 | 40 |
| expr_81 | ExprNode | None (ram, 0x59629c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x59622c | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59622c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x596238 | 43 |
| expr_87 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x596238 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x1000012a, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x596238 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | call | 0x59623c | 46 |
| expr_93 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x59623c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_96 | StmtNode | load | 0x596240 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | call | 0x596244 | 49 |
| expr_99 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x596244 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_102 | StmtNode | store | 0x596248 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x596248 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | load | 0x596254 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x596254 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x596258 | 55 |
| expr_111 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100001d9, 2) | — | — |
| stmt_112 | StmtNode | store | 0x596260 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x596260 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100001db, 4), (const, 0xaa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x596260 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x596260 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f0, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_120 | StmtNode | store | 0x596268 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x596268 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x596268 | 62 |
| expr_125 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x596268 | 63 |
| expr_127 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_128 | StmtNode | store | 0x596268 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2) | — | — |
| stmt_130 | StmtNode | store | 0x59626c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59626c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59626c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x596270 | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x596270 | 69 |
| expr_139 | ExprNode | None (ram, 0x5962b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x596274 | 70 |
| expr_141 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x596278 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x59627c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x596280 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x596284 | 74 |
| expr_149 | ExprNode | (unique, 0x10000214, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_150 | StmtNode | assignment | 0x596284 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x10000214, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x596288 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x59628c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x59628c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x596290 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x596294 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x596294 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x596294 | 82 |
| expr_165 | ExprNode | (unique, 0x100001f6, 2) (unique, 0x3b200, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x596294 | 83 |
| expr_167 | ExprNode | (unique, 0x100001f8, 2) (register, 0x4040, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x59629c | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x5962a0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d8, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x5962a4 | 86 |
| expr_173 | ExprNode | None (ram, 0x596254, 1), (unique, 0x100001d8, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5962a4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d9, 2) (register, 0x40b8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x5962a4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001db, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5962a8 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5962ac | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x5962b0 | 91 |
| expr_183 | ExprNode | None (ram, 0x596220, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5962b8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x5962bc | 93 |
| expr_187 | ExprNode | None (ram, 0x596218, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5962bc | 94 |
| expr_189 | ExprNode | (unique, 0x100001f4, 2) (register, 0x4040, 2) | — | — |
| stmt_190 | StmtNode | load | 0x5962c0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5962c0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fa, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5962c0 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5962c0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001fa, 2) (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | load | 0x5962c8 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5962c8 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5962cc | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5962d0 | 102 |
| expr_205 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5962d0 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5962d8 | 104 |
| expr_209 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x100001fc, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x5962d8 | 105 |
| expr_211 | ExprNode | None (ram, 0x5962f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5962d8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001fc, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5962e4 | 107 |
| expr_215 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000083, 8), (const, 0x2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5962e4 | 108 |
| expr_217 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5962e4 | 109 |
| expr_219 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5962e4 | 110 |
| expr_221 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5962e4 | 111 |
| expr_223 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5962e4 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5962e4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000083, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5962e8 | 114 |
| expr_229 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5962e8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5962e8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5962e8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (register, 0x4040, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5962e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5962e8 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000208, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5962ec | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x5962f0 | 121 |
| expr_243 | ExprNode | None (ram, 0x596300, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5962f4 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x5962f4 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ed, 4) | — | — |
| stmt_248 | StmtNode | store | 0x5962f8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x5962f8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5962f8 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5962fc | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5962fc | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5962fc | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x596300 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001d... | — | — |
| stmt_262 | StmtNode | return | 0x596318 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x596318 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x596318 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | return | 0x596318 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x59631c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x59631c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | load | 0x596320 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x596320 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_278 | StmtNode | load | 0x59632c | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x59632c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x596338 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x59633c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | call | 0x596340 | 143 |
| expr_287 | ExprNode | (unique, 0x10000210, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_288 | StmtNode | assignment | 0x596340 | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (unique, 0x10000210, 4) | — | — |
| stmt_290 | StmtNode | call | 0x596348 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5120, 4), (const, 0x4,... | — | — |
| stmt_292 | StmtNode | assignment | 0x596348 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x160, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x596348 | 147 |
| expr_295 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x98535c, 8) | — | — |
| stmt_296 | StmtNode | call | 0x596360 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (register, 0x5120, 4), (const, 0x4,... | — | — |
| stmt_298 | StmtNode | assignment | 0x596360 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x596360 | 150 |
| expr_301 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0x98537c, 8) | — | — |
| stmt_302 | StmtNode | load | 0x596364 | 151 |
| expr_303 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x596364 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x596368 | 153 |
| expr_307 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x596368 | 154 |
| expr_309 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_310 | StmtNode | call | 0x596398 | 155 |
| expr_311 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4... | — | — |
| stmt_312 | StmtNode | return | 0x596398 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x596398 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x596398 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5961a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5961a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x5961b4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x5961b8 | if ((register, 0x108, 1)) goto (ram, 0x5961d8, 1) |  | (ram, 0x5961d8, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5961bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5961bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x5961c0 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x5961c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 8 | 0x5961d0 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 9 | 0x5961d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 10 | 0x5961d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 11 | 0x5961d4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x5961d4 | if ((unique, 0x31500, 1)) goto (ram, 0x596300, 1) |  | (ram, 0x596300, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5961d8 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 14 | 0x5961d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x5961dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5961dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 17 | 0x5961e4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000a2, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000a2, 8), (unique, 0x4a500, 2), ... | inferred |
| 18 | 0x5961e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x5961e4 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 20 | 0x5961ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x5961ec | if ((unique, 0x31500, 1)) goto (ram, 0x5962c0, 1) |  | (ram, 0x5962c0, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x5961f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x5961f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 24 | 0x5961f4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x5961f4 | if ((unique, 0x31500, 1)) goto (ram, 0x59631c, 1) |  | (ram, 0x59631c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x596208 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x596214 | branch((ram, 0x596220, 1)) |  | (ram, 0x596220, 1) | inferred |
| 28 | 0x596218 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 29 | 0x596218 | (register, 0x4040, 2) = phi((unique, 0x100001f4, 2), (unique, 0x100001f6, 2), (unique, 0x100001f8, 2)) | (register, 0x4040, 2) | (unique, 0x100001f4, 2), (unique, 0x100001f6, 2), (unique, 0x100001... | inferred |
| 30 | 0x596218 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 31 | 0x596218 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 32 | 0x59621c | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 33 | 0x596220 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x596220 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001db, 4) | inferred |
| 35 | 0x596224 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x596224 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 37 | 0x596224 | (unique, 0x100001b5, 8) = ptradd((unique, 0x1000010a, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000010a, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 38 | 0x596224 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x596228 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x596228 | if ((unique, 0x31600, 1)) goto (ram, 0x59629c, 1) |  | (ram, 0x59629c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x59622c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x59622c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 43 | 0x596238 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 44 | 0x596238 | (unique, 0x100001c5, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100001c5, 8) | (unique, 0x1000012a, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 45 | 0x596238 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 46 | 0x59623c | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 47 | 0x59623c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 48 | 0x596240 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 49 | 0x596244 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x596244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 51 | 0x596248 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 52 | 0x596248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 53 | 0x596254 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x596254 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 55 | 0x596258 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100001d9, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100001d9, 2) | inferred |
| 56 | 0x596260 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 57 | 0x596260 | (ram, 0xcdc558, 4) = indirect((unique, 0x100001db, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100001db, 4), (const, 0xaa, 4) | inferred |
| 58 | 0x596260 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 59 | 0x596260 | (unique, 0x100001f0, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001f0, 4) | (ram, 0xcdc558, 4) | inferred |
| 60 | 0x596268 | *((unique, 0x100001e0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0xffff, 2) | exact |
| 61 | 0x596268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 62 | 0x596268 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 63 | 0x596268 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 64 | 0x596268 | *((unique, 0x100001e8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2) | exact |
| 65 | 0x59626c | *((unique, 0xc000, 8)) = (unique, 0x100001f0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001f0, 4) | exact |
| 66 | 0x59626c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 67 | 0x59626c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 68 | 0x596270 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 69 | 0x596270 | if ((unique, 0x2400, 1)) goto (ram, 0x5962b8, 1) |  | (ram, 0x5962b8, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x596274 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 71 | 0x596278 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 72 | 0x59627c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 73 | 0x596280 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x596284 | (unique, 0x10000214, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000214, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 75 | 0x596284 | (register, 0x5000, 4) = cast((unique, 0x10000214, 4)) | (register, 0x5000, 4) | (unique, 0x10000214, 4) | inferred |
| 76 | 0x596288 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 77 | 0x59628c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x59628c | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 79 | 0x596290 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x596294 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 81 | 0x596294 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 82 | 0x596294 | (unique, 0x100001f6, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001f6, 2) | (unique, 0x3b200, 2) | inferred |
| 83 | 0x596294 | (unique, 0x100001f8, 2) = copy((register, 0x4040, 2)) | (unique, 0x100001f8, 2) | (register, 0x4040, 2) | inferred |
| 84 | 0x59629c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 85 | 0x5962a0 | (unique, 0x100001d8, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100001d8, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 86 | 0x5962a4 | if ((unique, 0x100001d8, 1)) goto (ram, 0x596254, 1) |  | (ram, 0x596254, 1), (unique, 0x100001d8, 1) | inferred |
| 87 | 0x5962a4 | (unique, 0x100001d9, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100001d9, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 88 | 0x5962a4 | (unique, 0x100001db, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100001db, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 89 | 0x5962a8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 90 | 0x5962ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 91 | 0x5962b0 | if ((register, 0x108, 1)) goto (ram, 0x596220, 1) |  | (ram, 0x596220, 1), (register, 0x108, 1) | inferred |
| 92 | 0x5962b8 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x5962bc | branch((ram, 0x596218, 1)) |  | (ram, 0x596218, 1) | inferred |
| 94 | 0x5962bc | (unique, 0x100001f4, 2) = copy((register, 0x4040, 2)) | (unique, 0x100001f4, 2) | (register, 0x4040, 2) | inferred |
| 95 | 0x5962c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x5962c0 | (register, 0x4040, 8) = int_zext((unique, 0x100001fa, 2)) | (register, 0x4040, 8) | (unique, 0x100001fa, 2) | inferred |
| 97 | 0x5962c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 98 | 0x5962c0 | (unique, 0x100001fa, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100001fa, 2) | (unique, 0x4a500, 2) | inferred |
| 99 | 0x5962c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x5962c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 101 | 0x5962cc | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 102 | 0x5962d0 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 103 | 0x5962d0 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 104 | 0x5962d8 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x100001fc, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x100001fc, 4) | inferred |
| 105 | 0x5962d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5962f4, 1) |  | (ram, 0x5962f4, 1), (unique, 0x1d00, 1) | inferred |
| 106 | 0x5962d8 | (unique, 0x100001fc, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100001fc, 4) | (unique, 0x4fd00, 4) | inferred |
| 107 | 0x5962e4 | (unique, 0x67500, 8) = int_left((unique, 0x10000083, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000083, 8), (const, 0x2, 8) | inferred |
| 108 | 0x5962e4 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 109 | 0x5962e4 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 110 | 0x5962e4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 111 | 0x5962e4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 112 | 0x5962e4 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 113 | 0x5962e4 | (unique, 0x10000083, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x10000083, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 114 | 0x5962e8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x5962e8 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 116 | 0x5962e8 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5962e8 | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (register, 0x4040, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (register, 0x4040, 8) | exact |
| 118 | 0x5962e8 | (unique, 0x10000200, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x10000200, 8) | (unique, 0x1000016a, 8) | inferred |
| 119 | 0x5962e8 | (unique, 0xe300, 8) = cast((unique, 0x10000208, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8) | inferred |
| 120 | 0x5962ec | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 121 | 0x5962f0 | if ((register, 0x108, 1)) goto (ram, 0x596300, 1) |  | (ram, 0x596300, 1), (register, 0x108, 1) | inferred |
| 122 | 0x5962f4 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 123 | 0x5962f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ed, 4) | inferred |
| 124 | 0x5962f8 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 125 | 0x5962f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 126 | 0x5962f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 127 | 0x5962fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 128 | 0x5962fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f4, 4) | inferred |
| 129 | 0x5962fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 130 | 0x596300 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100001db, 4) | inferred |
| 131 | 0x596318 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x596318 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 133 | 0x596318 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 134 | 0x596318 | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x59631c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x59631c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 137 | 0x596320 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x596320 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 139 | 0x59632c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x59632c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 141 | 0x596338 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x59633c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x596340 | (unique, 0x10000210, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000210, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 144 | 0x596340 | (register, 0x5120, 4) = cast((unique, 0x10000210, 4)) | (register, 0x5120, 4) | (unique, 0x10000210, 4) | inferred |
| 145 | 0x596348 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5120, 4), (const, 0x4, 2), (unique, 0x10000092, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5120, 4), (const, 0x4, 2), (unique... | inferred |
| 146 | 0x596348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x160, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x160, 4) | inferred |
| 147 | 0x596348 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x98535c, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x98535c, 8) | inferred |
| 148 | 0x596360 | (register, 0x5000, 4) = (ram, 0x320c90, 8)((register, 0x5120, 4), (const, 0x4, 2), (unique, 0x1000009a, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (register, 0x5120, 4), (const, 0x4, 2), (unique... | inferred |
| 149 | 0x596360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 150 | 0x596360 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0x98537c, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0x98537c, 8) | inferred |
| 151 | 0x596364 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 152 | 0x596364 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 153 | 0x596368 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 154 | 0x596368 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 155 | 0x596398 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5000, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 156 | 0x596398 | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x596398 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 158 | 0x596398 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x596188\n0x5961b8"]
    BB1["Block 1\n0x5961bc\n0x5961d4"]
    BB2["Block 2\n0x596300\n0x596318"]
    BB3["Block 3\n0x5961d8\n0x5961ec"]
    BB4["Block 4\n0x5962c0\n0x5962d8"]
    BB5["Block 5\n0x5962dc\n0x5962f0"]
    BB6["Block 6\n0x5962f4\n0x5962fc"]
    BB7["Block 7\n0x5961f0\n0x5961f4"]
    BB8["Block 8\n0x59631c\n0x596398"]
    BB9["Block 9\n0x5961f8\n0x596214"]
    BB10["Block 10\n0x596220\n0x596228"]
    BB11["Block 11\n0x59629c\n0x5962a4"]
    BB12["Block 12\n0x59622c\n0x596250"]
    BB13["Block 13\n0x5962a4\n0x5962a4"]
    BB14["Block 14\n0x596254\n0x596270"]
    BB15["Block 15\n0x5962b8\n0x5962bc"]
    BB16["Block 16\n0x596274\n0x596294"]
    BB17["Block 17\n0x596294\n0x596294"]
    BB18["Block 18\n0x596218\n0x59621c"]
    BB19["Block 19\n0x5962a8\n0x5962b0"]
    BB20["Block 20\n0x596300\n0x596318"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB10
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596188 | 0x5961b8 | 0 | 2 |
| 1 | 0x5961bc | 0x5961d4 | 1 | 2 |
| 2 | 0x596300 | 0x596318 | 1 | 0 |
| 3 | 0x5961d8 | 0x5961ec | 2 | 2 |
| 4 | 0x5962c0 | 0x5962d8 | 1 | 2 |
| 5 | 0x5962dc | 0x5962f0 | 1 | 2 |
| 6 | 0x5962f4 | 0x5962fc | 2 | 1 |
| 7 | 0x5961f0 | 0x5961f4 | 1 | 2 |
| 8 | 0x59631c | 0x596398 | 1 | 0 |
| 9 | 0x5961f8 | 0x596214 | 1 | 1 |
| 10 | 0x596220 | 0x596228 | 3 | 2 |
| 11 | 0x59629c | 0x5962a4 | 1 | 1 |
| 12 | 0x59622c | 0x596250 | 1 | 1 |
| 13 | 0x5962a4 | 0x5962a4 | 2 | 2 |
| 14 | 0x596254 | 0x596270 | 1 | 2 |
| 15 | 0x5962b8 | 0x5962bc | 1 | 1 |
| 16 | 0x596274 | 0x596294 | 1 | 2 |
| 17 | 0x596294 | 0x596294 | 1 | 1 |
| 18 | 0x596218 | 0x59621c | 3 | 1 |
| 19 | 0x5962a8 | 0x5962b0 | 1 | 2 |
| 20 | 0x596300 | 0x596318 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x596188\n0x5961bb"]
    BB1["Block 1\n0x5961bc\n0x5961d7"]
    BB2["Block 2\n0x5961d8\n0x5961ef"]
    BB3["Block 3\n0x5961f0\n0x5961f7"]
    BB4["Block 4\n0x5961f8\n0x596217"]
    BB5["Block 5\n0x596218\n0x59621f"]
    BB6["Block 6\n0x596220\n0x59622b"]
    BB7["Block 7\n0x59622c\n0x596253"]
    BB8["Block 8\n0x596254\n0x596273"]
    BB9["Block 9\n0x596274\n0x59629b"]
    BB10["Block 10\n0x59629c\n0x5962a7"]
    BB11["Block 11\n0x5962a8\n0x5962b3"]
    BB12["Block 12\n0x5962b4\n0x5962b7"]
    BB13["Block 13\n0x5962b8\n0x5962bf"]
    BB14["Block 14\n0x5962c0\n0x5962db"]
    BB15["Block 15\n0x5962dc\n0x5962f3"]
    BB16["Block 16\n0x5962f4\n0x5962ff"]
    BB17["Block 17\n0x596300\n0x59631b"]
    BB18["Block 18\n0x59631c\n0x59639b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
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
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596188 | 0x5961bb | 13 |
| 1 | 0x5961bc | 0x5961d7 | 7 |
| 2 | 0x5961d8 | 0x5961ef | 6 |
| 3 | 0x5961f0 | 0x5961f7 | 2 |
| 4 | 0x5961f8 | 0x596217 | 8 |
| 5 | 0x596218 | 0x59621f | 2 |
| 6 | 0x596220 | 0x59622b | 3 |
| 7 | 0x59622c | 0x596253 | 10 |
| 8 | 0x596254 | 0x596273 | 8 |
| 9 | 0x596274 | 0x59629b | 10 |
| 10 | 0x59629c | 0x5962a7 | 3 |
| 11 | 0x5962a8 | 0x5962b3 | 3 |
| 12 | 0x5962b4 | 0x5962b7 | 1 |
| 13 | 0x5962b8 | 0x5962bf | 2 |
| 14 | 0x5962c0 | 0x5962db | 7 |
| 15 | 0x5962dc | 0x5962f3 | 6 |
| 16 | 0x5962f4 | 0x5962ff | 3 |
| 17 | 0x596300 | 0x59631b | 7 |
| 18 | 0x59631c | 0x59639b | 32 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 13 | 19 |
| 0 | 20 |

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
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyRCCar["ProcessDummyRCCar"]
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessDummyRCCar
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyRCCar -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyRCCar -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyRCCar -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyRCCar -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyRCCar -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyRCCar -->|"call"| RequestBankSlot_callee
    None_callee[""]
    ProcessDummyRCCar -->|"call"| None_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyRCCar -->|"call"| GetPiecewiseLinear_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyRCCar -->|"call"| GetPiecewiseLinear_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessDummyRCCar -->|"call"| UpdateGenericVehicleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x5961c0` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5961e4` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x59623c` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x596244` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x596284` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x5962f4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x596340` | No | No |  |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x596348` | No | Yes | GetPiecewiseLinear |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x596360` | No | Yes | GetPiecewiseLinear |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x596398` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877348` | — | — | INDIRECTION | No | Yes |
| `0x8cab48` | — | — | DATA | No | Yes |
| `0x58b830` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
