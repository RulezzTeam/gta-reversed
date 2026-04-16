# Function: `ProcessDummyGolfCart`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyGolfCart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596a38` |
| **Signature** | `void ProcessDummyGolfCart(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x596a38` .. `0x596cb3` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10263
DWARF DIE: 91e03f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyGolfCart(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596a38
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyGolfCart(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetPiecewiseLinear @ 0x320c90 | CAEAudioUtility
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAESound * * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: undefined1[12] | undefined1[12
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
/* AEVehicleAudioEntity.cpp:10263
   DWARF DIE: 91e03f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyGolfCart(CAEVehicleAudioEntity * this, cVehicleParams
   * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyGolfCart(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  ulong uVar2;
  short sVar3;
  uint32 uVar4;
  Bool8 BVar5;
  short sVar6;
  Int16 IVar7;
  CAESound *pCVar8;
  long lVar9;
  float fVar10;
  undefined1[16] auVar11 [16];
  float fVar12;
  undefined1[12] extraout_var [12];
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fRatio@[???]
                       Unresolved local var: float fVolumeLinear@[???]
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
  else if (((*(byte *)&vp->pVehicle->m_nVehicleFlags >> 4 & 1) == 0) ||
          (this->m_bWreckedVehicle != '\0')) {
    lVar9 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        pCVar8 = this->m_EngineSounds[lVar9].SoundPtr;
        if (pCVar8 == (CAESound *)0x0) {
          sVar6 = -1;
        }
        else {
          sVar6 = pCVar8->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar9].SoundPtr;
          CAESound::SetIndividualEnvironment(pCVar8,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar9 != 4) break;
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
          fVar10 = (float)NEON_fminnm((float)(int)sVar3 / (float)(int)sVar6,0x3f800000);
          IVar7 = 0;
          if (0.0 <= fVar10) {
            IVar7 = (Int16)(int)(fVar10 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar7;
        lVar9 = 5;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0xc);
  }
  else {
    fVar10 = 0.0;
    if (vp->pTransmission != (cTransmission *)0x0) {
                    /* Begin: inline float Abs(float f) */
      fVar12 = ABS(vp->fSpeed / vp->pTransmission->m_fMaxVelocity);
      fVar10 = 1.0;
      if (fVar12 <= 1.0) {
        fVar10 = fVar12;
      }
    }
    fVar12 = 0.0;
    if (((byte)((this->super_CAEAudioEntity).m_pGameEntity)->m_info & 0xf8) != 0x20) {
      fVar12 = fVar10;
    }
    if (0.05 <= fVar12) {
      auVar11._0_4_ = CAEAudioUtility::GetPiecewiseLinear(fVar12,4,fGolfcartDummyVolume);
      auVar11._4_12_ = extraout_var;
      fVar10 = CAEAudioUtility::AudioLog10((float)(float16)auVar11);
      UpdateGenericVehicleSound
                (this,1,this->m_DummySlot,this->m_DummyEngineBank,0,fVar12 * 0.35000002 + 0.85,
                 fVar10 * 20.0 + -3.0,2.0);
      return;
    }
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???] */
    pCVar8 = this->m_EngineSounds[1].SoundPtr;
    if (pCVar8 != (CAESound *)0x0) {
      CAESound::SetIndividualEnvironment(pCVar8,4,0);
      CAESound::StopSound(this->m_EngineSounds[1].SoundPtr);
      this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596a54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x596a54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x596a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x596a64` | **CBRANCH** | `` | `(ram, 0x596a84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x596a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x596a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x596a6c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x596a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x596a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 9 | `0x596a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x596a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x596a80` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 12 | `0x596a80` | **CBRANCH** | `` | `(ram, 0x596bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x596a84` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x596a84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x596a88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x596a88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x596a90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000100, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 18 | `0x596a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x596a90` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x596a98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x596a98` | **CBRANCH** | `` | `(ram, 0x596b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x596a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x596a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x596aa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 25 | `0x596aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x596aa0` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 27 | `0x596aa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x596aa4` | **CBRANCH** | `` | `(ram, 0x596ab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x596aa4` | **INT_RIGHT** | `(unique, 0x100000ca, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x596aa4` | **INT_AND** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000ca, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x596aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x596aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x596aac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x596aac` | **CBRANCH** | `` | `(ram, 0x596bd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x596ac0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x596acc` | **BRANCH** | `` | `(ram, 0x596ad8, 1)` | Unconditional jump to target address |
| 37 | `0x596ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 38 | `0x596ad0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100002f6, 2), (unique, 0x100002f8, 2), (unique, 0x100002fa...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x596ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x596ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x596ad4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 42 | `0x596ad8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x596ad8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x596adc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x596adc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x596adc` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000178, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x596adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x596ae0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x596ae0` | **CBRANCH** | `` | `(ram, 0x596b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x596ae4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x596ae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x596af0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x596af0` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000198, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x596af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x596af4` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 56 | `0x596af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x596af8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x596afc` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x596afc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x596b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x596b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x596b0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x596b0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x596b10` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100002c7, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x596b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 66 | `0x596b18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002c9, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x596b18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x596b18` | **COPY** | `(unique, 0x100002de, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 69 | `0x596b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0xffff, 2)` | Store value to memory address |
| 70 | `0x596b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x596b20` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x596b20` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x596b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0xffff, 2)` | Store value to memory address |
| 74 | `0x596b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002de, 4)` | Store value to memory address |
| 75 | `0x596b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x596b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x596b28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 78 | `0x596b28` | **CBRANCH** | `` | `(ram, 0x596b70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x596b2c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x596b30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 81 | `0x596b34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 82 | `0x596b38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 83 | `0x596b3c` | **CALLOTHER** | `(unique, 0x1000031a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x596b3c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| 85 | `0x596b40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 86 | `0x596b44` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 87 | `0x596b44` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x596b48` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 89 | `0x596b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x596b4c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 91 | `0x596b4c` | **COPY** | `(unique, 0x100002f8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 92 | `0x596b4c` | **COPY** | `(unique, 0x100002fa, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 93 | `0x596b54` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 94 | `0x596b58` | **INT_NOTEQUAL** | `(unique, 0x100002c6, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 95 | `0x596b5c` | **CBRANCH** | `` | `(ram, 0x596b0c, 1), (unique, 0x100002c6, 1)` | Conditional branch based on boolean condition |
| 96 | `0x596b5c` | **MULTIEQUAL** | `(unique, 0x100002c7, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x596b5c` | **MULTIEQUAL** | `(unique, 0x100002c9, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x596b60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x596b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 100 | `0x596b68` | **CBRANCH** | `` | `(ram, 0x596ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x596b70` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 102 | `0x596b74` | **BRANCH** | `` | `(ram, 0x596ad0, 1)` | Unconditional jump to target address |
| 103 | `0x596b74` | **COPY** | `(unique, 0x100002f6, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 104 | `0x596b78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x596b78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002fc, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x596b78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x596b78` | **CAST** | `(unique, 0x100002fc, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 108 | `0x596b80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x596b80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x596b84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 111 | `0x596b88` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 112 | `0x596b88` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x596b90` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x100002fe, 4)` | Unsigned integer less-than (<) |
| 114 | `0x596b90` | **CBRANCH** | `` | `(ram, 0x596bac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x596b90` | **CAST** | `(unique, 0x100002fe, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 116 | `0x596b9c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8)` | Left bit shift |
| 117 | `0x596b9c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 118 | `0x596b9c` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 119 | `0x596b9c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 120 | `0x596b9c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 121 | `0x596b9c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 122 | `0x596b9c` | **INT_AND** | `(unique, 0x100000d8, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 123 | `0x596ba0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x596ba0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x596ba0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x596ba0` | **INT_ADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (register, 0x4040, 8)` | Integer addition |
| 127 | `0x596ba0` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 128 | `0x596ba0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000030a, 8)` | Type cast without changing bit representation |
| 129 | `0x596ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 130 | `0x596ba8` | **CBRANCH** | `` | `(ram, 0x596bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x596bac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 132 | `0x596bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x596bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 134 | `0x596bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x596bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x596bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x596bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x596bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x596bb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x596bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x596bcc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 142 | `0x596bcc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 143 | `0x596bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 144 | `0x596bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x596bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x596bd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x596bd8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x596bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x596bdc` | **CBRANCH** | `` | `(ram, 0x596c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x596bdc` | **COPY** | `(unique, 0x100002e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 151 | `0x596be0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x596be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x596be4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x596be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x596be8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 156 | `0x596bec` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 157 | `0x596bf0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 158 | `0x596bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 159 | `0x596bf8` | **CBRANCH** | `` | `(ram, 0x596c00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 160 | `0x596bf8` | **COPY** | `(unique, 0x100002e6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 161 | `0x596bfc` | **COPY** | `(unique, 0x100002ea, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 162 | `0x596c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x596c00` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100002e2, 4), (unique, 0x100002e6, 4), (unique, 0x100002ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x596c00` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x596c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x596c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x596c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x596c10` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000031e, 1), (const, 0xf8, 1)` | Bitwise AND |
| 169 | `0x596c10` | **CAST** | `(unique, 0x1000031e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 170 | `0x596c14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 171 | `0x596c18` | **CBRANCH** | `` | `(ram, 0x596c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x596c18` | **COPY** | `(unique, 0x100002ee, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 173 | `0x596c18` | **COPY** | `(unique, 0x100002f2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 174 | `0x596c1c` | **MULTIEQUAL** | `(unique, 0x100000c3, 4)` | `(unique, 0x100002ee, 4), (unique, 0x100002f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x596c20` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x100000c3, 4)` | Floating-point less-than-or-equal |
| 176 | `0x596c24` | **CBRANCH** | `` | `(ram, 0x596c4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x596c28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x596c28` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x596c28` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x596c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x596c2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 182 | `0x596c2c` | **CBRANCH** | `` | `(ram, 0x596bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x596c38` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 184 | `0x596c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x596c3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x596c3c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x596c3c` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x596c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x596c40` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x596c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x596c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 192 | `0x596c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x596c44` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x596c44` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x596c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x596c48` | **BRANCH** | `` | `(ram, 0x596bb8, 1)` | Unconditional jump to target address |
| 197 | `0x596c5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320c90, 8), (unique, 0x100000c3, 4), (const, 0x4, 2), (unique...` | Direct function call |
| 198 | `0x596c5c` | **INDIRECT** | `(register, 0x5004, 12)` | `(const, 0x0, 12), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x596c5c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5004, 12), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 200 | `0x596c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x596c5c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0x98539c, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x596c5c` | **COPY** | `(register, 0x5004, 12)` | `(register, 0x5004, 12)` | Direct copy/assignment of a value |
| 203 | `0x596c60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 204 | `0x596c60` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000031f, 16)` | P-code operation |
| 205 | `0x596c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x596c60` | **CAST** | `(unique, 0x1000031f, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 207 | `0x596c74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 208 | `0x596c74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x596c78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 210 | `0x596c78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x596c98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 212 | `0x596c98` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 213 | `0x596c9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c3, 4), (const, 0x3eb33334, 4)` | Floating-point multiplication |
| 214 | `0x596c9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 215 | `0x596cb0` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 216 | `0x596cb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 217 | `0x596cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x596cb0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_ABS | Floating-point absolute value |
| PIECE | Concatenate two values into a larger one |
| FLOAT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 538 | 2152 | 1614 |
| vp | (register, 0x4008, 8) | ? | — | 2088 | 2114 | 26 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 142 | 2133 | 1991 |
| BVar5 | (register, 0x4000, 1) | ? | — | 76 | 79 | 3 |
| uVar4 | (unique, 0x100002de, 4) | ? | — | 185 | 2155 | 1970 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 161 | 189 | 28 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 550 | 1873 | 1323 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 244 | 1181 | 937 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 244 | 2132 | 1888 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 106 | 1181 | 1075 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 237 | 1181 | 944 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 123 | 2099 | 1976 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 428 | 435 | 7 |
| IVar7 | (unique, 0x100002f6, 2) | ? | — | 2031 | 2161 | 130 |
| IVar7 | (unique, 0x100002f8, 2) | ? | — | 2031 | 2162 | 131 |
| IVar7 | (unique, 0x100002fa, 2) | ? | — | 2031 | 2163 | 132 |
| IVar7 | (register, 0x4000, 2) | ? | — | 605 | 608 | 3 |
| IVar7 | (register, 0x4040, 2) | ? | — | 236 | 2031 | 1795 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 37 | 1770 | 1733 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 127 | 2148 | 2021 |
| sVar6 | (unique, 0x100002c7, 2) | ? | — | 164 | 2148 | 1984 |
| sVar6 | (register, 0x4000, 2) | ? | — | 58 | 1770 | 1712 |
| sVar6 | (register, 0x4010, 2) | ? | — | 76 | 1770 | 1694 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 1781 | 2148 | 367 |
| fVar12 | (unique, 0x100000c3, 4) | ? | — | 457 | 1855 | 1398 |
| fVar12 | (unique, 0x100002ee, 4) | ? | — | 1853 | 2159 | 306 |
| fVar12 | (unique, 0x100002f2, 4) | ? | — | 1853 | 2160 | 307 |
| fVar12 | (register, 0x5040, 4) | ? | — | 345 | 2158 | 1813 |
| extraout_var | (register, 0x5004, 12) | ? | — | 1220 | 2154 | 934 |
| auVar11 | (register, 0x5000, 16) | ? | — | 1221 | 2171 | 950 |
| fVar10 | (unique, 0x100002e2, 4) | ? | — | 1824 | 2156 | 332 |
| fVar10 | (unique, 0x100002e6, 4) | ? | — | 1824 | 2157 | 333 |
| fVar10 | (unique, 0x100002ea, 4) | ? | — | 1824 | 2158 | 334 |
| fVar10 | (register, 0x5000, 4) | ? | — | 207 | 2169 | 1962 |
| fVar10 | (register, 0x5000, 4) | ? | — | 459 | 515 | 56 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1824 | 2160 | 336 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40b0, 8) | 0x596ad8 | PTRADD@0x596adc, PTRADD@0x596af0, INT_NOTEQUAL@0x596b58, INT_ADD@0x596b60 |
| IVar7 | (register, 0x4040, 2) | 0x596ad0 | STORE@0x596ad0 |
| sVar6 | (unique, 0x100002c7, 2) | 0x596b5c | INT_SEXT@0x596b10 |
| sVar6 | (register, 0x4010, 2) | 0x596a84 | CALL@0x596a90 |
| fVar12 | (unique, 0x100000c3, 4) | 0x596c1c | FLOAT_LESSEQUAL@0x596c20, CALL@0x596c5c, FLOAT_MULT@0x596c9c |
| fVar10 | (register, 0x5020, 4) | 0x596c00 | COPY@0x596c18 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 113

## Decompiler AST

Nodes: 469 | Edges: 468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596a38 | — |
| block_1 | BlockNode | B1 | 0x596a68 | — |
| block_2 | BlockNode | B2 | 0x596bb8 | — |
| block_3 | BlockNode | B3 | 0x596a84 | — |
| block_4 | BlockNode | B4 | 0x596b78 | — |
| block_5 | BlockNode | B5 | 0x596b94 | — |
| block_6 | BlockNode | B6 | 0x596bac | — |
| block_7 | BlockNode | B7 | 0x596a9c | — |
| block_8 | BlockNode | B8 | 0x596aa8 | — |
| block_9 | BlockNode | B9 | 0x596ab0 | — |
| block_10 | BlockNode | B10 | 0x596ad8 | — |
| block_11 | BlockNode | B11 | 0x596b54 | — |
| block_12 | BlockNode | B12 | 0x596ae4 | — |
| block_13 | BlockNode | B13 | 0x596b5c | — |
| block_14 | BlockNode | B14 | 0x596b0c | — |
| block_15 | BlockNode | B15 | 0x596b70 | — |
| block_16 | BlockNode | B16 | 0x596b2c | — |
| block_17 | BlockNode | B17 | 0x596b4c | — |
| block_18 | BlockNode | B18 | 0x596ad0 | — |
| block_19 | BlockNode | B19 | 0x596b60 | — |
| block_20 | BlockNode | B20 | 0x596bd0 | — |
| block_21 | BlockNode | B21 | 0x596be0 | — |
| block_22 | BlockNode | B22 | 0x596bfc | — |
| block_23 | BlockNode | B23 | 0x596c00 | — |
| block_24 | BlockNode | B24 | 0x596c18 | — |
| block_25 | BlockNode | B25 | 0x596c1c | — |
| block_26 | BlockNode | B26 | 0x596c4c | — |
| block_27 | BlockNode | B27 | 0x596c28 | — |
| block_28 | BlockNode | B28 | 0x596c30 | — |
| block_29 | BlockNode | B29 | 0x596bb8 | — |
| stmt_0 | StmtNode | load | 0x596a54 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x596a54 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x596a60 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x596a64 | 3 |
| expr_7 | ExprNode | None (ram, 0x596a84, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x596a68 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596a68 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x596a6c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x596a6c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | store | 0x596a7c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x596a7c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x596a7c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x596a80 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x596a80 | 12 |
| expr_25 | ExprNode | None (ram, 0x596bb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x596a84 | 13 |
| expr_27 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x596a84 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_30 | StmtNode | load | 0x596a88 | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x596a88 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x596a90 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000100, 8), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x596a90 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x596a90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x596a98 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x596a98 | 21 |
| expr_43 | ExprNode | None (ram, 0x596b78, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x596a9c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x596a9c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x596aa0 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x596aa0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x596aa0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000312, 8) (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x596aa4 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x596aa4 | 28 |
| expr_57 | ExprNode | None (ram, 0x596ab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x596aa4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x596aa4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000ca, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | load | 0x596aa8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x596aa8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x596aac | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x596aac | 34 |
| expr_69 | ExprNode | None (ram, 0x596bd0, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x596ac0 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x596acc | 36 |
| expr_73 | ExprNode | None (ram, 0x596ad8, 1) | — | — |
| stmt_74 | StmtNode | store | 0x596ad0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x596ad0 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 2) (unique, 0x100002f6, 2), (unique, 0x100002f8, 2), (uniq... | — | — |
| stmt_78 | StmtNode | assignment | 0x596ad0 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x596ad0 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x596ad4 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x596ad8 | 42 |
| expr_85 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_86 | StmtNode | assignment | 0x596ad8 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002c... | — | — |
| stmt_88 | StmtNode | load | 0x596adc | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x596adc | 45 |
| expr_91 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x596adc | 46 |
| expr_93 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000178, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x596adc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x596ae0 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x596ae0 | 49 |
| expr_99 | ExprNode | None (ram, 0x596b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x596ae4 | 50 |
| expr_101 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x596ae4 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x596af0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x596af0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000198, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x596af0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x596af4 | 55 |
| expr_111 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x596af4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | load | 0x596af8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | call | 0x596afc | 58 |
| expr_117 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x596afc | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x90, 4) | — | — |
| stmt_120 | StmtNode | store | 0x596b00 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x596b00 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_124 | StmtNode | load | 0x596b0c | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x596b0c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x596b10 | 64 |
| expr_129 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100002c7, 2) | — | — |
| stmt_130 | StmtNode | store | 0x596b18 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x596b18 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002c9, 4), (const, 0xb2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x596b18 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x596b18 | 68 |
| expr_137 | ExprNode | (unique, 0x100002de, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_138 | StmtNode | store | 0x596b20 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x596b20 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x596b20 | 71 |
| expr_143 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x596b20 | 72 |
| expr_145 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_146 | StmtNode | store | 0x596b20 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | store | 0x596b24 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002de, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x596b24 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x596b24 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x596b28 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x596b28 | 78 |
| expr_157 | ExprNode | None (ram, 0x596b70, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x596b2c | 79 |
| expr_159 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x596b30 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x596b34 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x596b38 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | call | 0x596b3c | 83 |
| expr_167 | ExprNode | (unique, 0x1000031a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_168 | StmtNode | assignment | 0x596b3c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x1000031a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x596b40 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x596b44 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x596b44 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x596b48 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x596b4c | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x596b4c | 90 |
| expr_181 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x596b4c | 91 |
| expr_183 | ExprNode | (unique, 0x100002f8, 2) (unique, 0x3b200, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x596b4c | 92 |
| expr_185 | ExprNode | (unique, 0x100002fa, 2) (register, 0x4040, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x596b54 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x596b58 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c6, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x596b5c | 95 |
| expr_191 | ExprNode | None (ram, 0x596b0c, 1), (unique, 0x100002c6, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x596b5c | 96 |
| expr_193 | ExprNode | (unique, 0x100002c7, 2) (register, 0x40b8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x596b5c | 97 |
| expr_195 | ExprNode | (unique, 0x100002c9, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x596b60 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x596b64 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x596b68 | 100 |
| expr_201 | ExprNode | None (ram, 0x596ad8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x596b70 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x596b74 | 102 |
| expr_205 | ExprNode | None (ram, 0x596ad0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x596b74 | 103 |
| expr_207 | ExprNode | (unique, 0x100002f6, 2) (register, 0x4040, 2) | — | — |
| stmt_208 | StmtNode | load | 0x596b78 | 104 |
| expr_209 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x596b78 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x100002fc, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x596b78 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x596b78 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fc, 2) (unique, 0x4a500, 2) | — | — |
| stmt_216 | StmtNode | load | 0x596b80 | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x596b80 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x596b84 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x596b88 | 111 |
| expr_223 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x596b88 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x596b90 | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x100002fe, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x596b90 | 114 |
| expr_229 | ExprNode | None (ram, 0x596bac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x596b90 | 115 |
| expr_231 | ExprNode | (unique, 0x100002fe, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x596b9c | 116 |
| expr_233 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000d8, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x596b9c | 117 |
| expr_235 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x596b9c | 118 |
| expr_237 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x596b9c | 119 |
| expr_239 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x596b9c | 120 |
| expr_241 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x596b9c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x596b9c | 122 |
| expr_245 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_246 | StmtNode | load | 0x596ba0 | 123 |
| expr_247 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x596ba0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x596ba0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x596ba0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x596ba0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x596ba0 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000030a, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x596ba4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x596ba8 | 130 |
| expr_261 | ExprNode | None (ram, 0x596bb8, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | call | 0x596bac | 131 |
| expr_263 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x596bac | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25d, 4) | — | — |
| stmt_266 | StmtNode | store | 0x596bb0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x596bb0 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x260, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x596bb0 | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_272 | StmtNode | store | 0x596bb4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x596bb4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x264, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x596bb4 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x596bb8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_280 | StmtNode | return | 0x596bcc | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x596bcc | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x596bcc | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | return | 0x596bcc | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | load | 0x596bd0 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x596bd0 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x596bd4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x596bd8 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x596bdc | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x596bdc | 149 |
| expr_299 | ExprNode | None (ram, 0x596c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x596bdc | 150 |
| expr_301 | ExprNode | (unique, 0x100002e2, 4) (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | load | 0x596be0 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x596be0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_306 | StmtNode | load | 0x596be4 | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x596be4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x596be8 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x596bec | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x596bf0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x596bf8 | 158 |
| expr_317 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x596bf8 | 159 |
| expr_319 | ExprNode | None (ram, 0x596c00, 1), (unique, 0x2800, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x596bf8 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e6, 4) (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x596bfc | 161 |
| expr_323 | ExprNode | (unique, 0x100002ea, 4) (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | load | 0x596c00 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x596c00 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (unique, 0x100002e2, 4), (unique, 0x100002e6, 4), (uniq... | — | — |
| stmt_328 | StmtNode | assignment | 0x596c00 | 164 |
| expr_329 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x596c00 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | load | 0x596c0c | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x596c0c | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x596c10 | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000031e, 1), (const, 0xf8, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x596c10 | 169 |
| expr_339 | ExprNode | (unique, 0x1000031e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x596c14 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x20, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x596c18 | 171 |
| expr_343 | ExprNode | None (ram, 0x596c1c, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x596c18 | 172 |
| expr_345 | ExprNode | (unique, 0x100002ee, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x596c18 | 173 |
| expr_347 | ExprNode | (unique, 0x100002f2, 4) (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x596c1c | 174 |
| expr_349 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x100002ee, 4), (unique, 0x100002f2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x596c20 | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x596c24 | 176 |
| expr_353 | ExprNode | None (ram, 0x596c4c, 1), (register, 0x100, 1) | — | — |
| stmt_354 | StmtNode | load | 0x596c28 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x596c28 | 178 |
| expr_357 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x596c28 | 179 |
| expr_359 | ExprNode | (unique, 0x10000293, 8) (unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_360 | StmtNode | assignment | 0x596c28 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x596c2c | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x596c2c | 182 |
| expr_365 | ExprNode | None (ram, 0x596bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | call | 0x596c38 | 183 |
| expr_367 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x596c38 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b3, 4) | — | — |
| stmt_370 | StmtNode | load | 0x596c3c | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x596c3c | 186 |
| expr_373 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x596c3c | 187 |
| expr_375 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_376 | StmtNode | assignment | 0x596c3c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x596c40 | 189 |
| expr_379 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x596c40 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b7, 4) | — | — |
| stmt_382 | StmtNode | store | 0x596c44 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x596c44 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ba, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x596c44 | 193 |
| expr_387 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x596c44 | 194 |
| expr_389 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_390 | StmtNode | assignment | 0x596c44 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x596c48 | 196 |
| expr_393 | ExprNode | None (ram, 0x596bb8, 1) | — | — |
| stmt_394 | StmtNode | call | 0x596c5c | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0x320c90, 8), (unique, 0x100000c3, 4), (const, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x596c5c | 198 |
| expr_397 | ExprNode | (register, 0x5004, 12) (const, 0x0, 12), (const, 0x1c9, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x596c5c | 199 |
| expr_399 | ExprNode | (register, 0x5000, 16) (register, 0x5004, 12), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x596c5c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c9, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x596c5c | 201 |
| expr_403 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0x98539c, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x596c5c | 202 |
| expr_405 | ExprNode | (register, 0x5004, 12) (register, 0x5004, 12) | — | — |
| stmt_406 | StmtNode | call | 0x596c60 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x596c60 | 204 |
| expr_409 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000031f, 16) | — | — |
| stmt_410 | StmtNode | assignment | 0x596c60 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cb, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x596c60 | 206 |
| expr_413 | ExprNode | (unique, 0x1000031f, 16) (register, 0x5000, 16) | — | — |
| stmt_414 | StmtNode | load | 0x596c74 | 207 |
| expr_415 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x596c74 | 208 |
| expr_417 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x596c78 | 209 |
| expr_419 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x596c78 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x596c98 | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x596c98 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc0400000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x596c9c | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c3, 4), (const, 0x3eb33334, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x596c9c | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_430 | StmtNode | call | 0x596cb0 | 215 |
| expr_431 | ExprNode | None (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4... | — | — |
| stmt_432 | StmtNode | return | 0x596cb0 | 216 |
| expr_433 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x596cb0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21a, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x596cb0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596a54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x596a54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x596a60 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x596a64 | if ((register, 0x108, 1)) goto (ram, 0x596a84, 1) |  | (ram, 0x596a84, 1), (register, 0x108, 1) | inferred |
| 4 | 0x596a68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x596a68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x596a6c | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x596a6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 8 | 0x596a7c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 9 | 0x596a7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42, 4) | inferred |
| 10 | 0x596a7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 11 | 0x596a80 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x596a80 | if ((unique, 0x31500, 1)) goto (ram, 0x596bb8, 1) |  | (ram, 0x596bb8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x596a84 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 14 | 0x596a84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 15 | 0x596a88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x596a88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 17 | 0x596a90 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000100, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000100, 8), (unique, 0x4a500, 2), ... | inferred |
| 18 | 0x596a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c, 4) | inferred |
| 19 | 0x596a90 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 20 | 0x596a98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x596a98 | if ((unique, 0x31500, 1)) goto (ram, 0x596b78, 1) |  | (ram, 0x596b78, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x596a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x596a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 24 | 0x596aa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 25 | 0x596aa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 26 | 0x596aa0 | (unique, 0x10000312, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000312, 8) | (unique, 0xbc00, 8) | inferred |
| 27 | 0x596aa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 28 | 0x596aa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x596ab0, 1) |  | (ram, 0x596ab0, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x596aa4 | (unique, 0x100000ca, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000ca, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 30 | 0x596aa4 | (unique, 0x100000cb, 1) = int_and((unique, 0x100000ca, 1), (const, 0x1, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000ca, 1), (const, 0x1, 1) | inferred |
| 31 | 0x596aa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x596aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 33 | 0x596aac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 34 | 0x596aac | if ((unique, 0x31500, 1)) goto (ram, 0x596bd0, 1) |  | (ram, 0x596bd0, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x596ac0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x596acc | branch((ram, 0x596ad8, 1)) |  | (ram, 0x596ad8, 1) | inferred |
| 37 | 0x596ad0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 38 | 0x596ad0 | (register, 0x4040, 2) = phi((unique, 0x100002f6, 2), (unique, 0x100002f8, 2), (unique, 0x100002fa, 2)) | (register, 0x4040, 2) | (unique, 0x100002f6, 2), (unique, 0x100002f8, 2), (unique, 0x100002... | inferred |
| 39 | 0x596ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 40 | 0x596ad0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 41 | 0x596ad4 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 42 | 0x596ad8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x596ad8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002c9, 4) | inferred |
| 44 | 0x596adc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x596adc | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 46 | 0x596adc | (unique, 0x1000026b, 8) = ptradd((unique, 0x10000178, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000178, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 47 | 0x596adc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 48 | 0x596ae0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x596ae0 | if ((unique, 0x31600, 1)) goto (ram, 0x596b54, 1) |  | (ram, 0x596b54, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x596ae4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x596ae4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 52 | 0x596af0 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 53 | 0x596af0 | (unique, 0x1000027b, 8) = ptradd((unique, 0x10000198, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000198, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 54 | 0x596af0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 55 | 0x596af4 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 56 | 0x596af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x596af8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x596afc | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x596afc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x90, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x90, 4) | inferred |
| 60 | 0x596b00 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 61 | 0x596b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 62 | 0x596b0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x596b0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 64 | 0x596b10 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100002c7, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100002c7, 2) | inferred |
| 65 | 0x596b18 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 66 | 0x596b18 | (ram, 0xcdc558, 4) = indirect((unique, 0x100002c9, 4), (const, 0xb2, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002c9, 4), (const, 0xb2, 4) | inferred |
| 67 | 0x596b18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 68 | 0x596b18 | (unique, 0x100002de, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002de, 4) | (ram, 0xcdc558, 4) | inferred |
| 69 | 0x596b20 | *((unique, 0x100002ce, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0xffff, 2) | exact |
| 70 | 0x596b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 71 | 0x596b20 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 72 | 0x596b20 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 73 | 0x596b20 | *((unique, 0x100002d6, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0xffff, 2) | exact |
| 74 | 0x596b24 | *((unique, 0xc000, 8)) = (unique, 0x100002de, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002de, 4) | exact |
| 75 | 0x596b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb9, 4) | inferred |
| 76 | 0x596b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 77 | 0x596b28 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 78 | 0x596b28 | if ((unique, 0x2400, 1)) goto (ram, 0x596b70, 1) |  | (ram, 0x596b70, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x596b2c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 80 | 0x596b30 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 81 | 0x596b34 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 82 | 0x596b38 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x596b3c | (unique, 0x1000031a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000031a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 84 | 0x596b3c | (register, 0x5000, 4) = cast((unique, 0x1000031a, 4)) | (register, 0x5000, 4) | (unique, 0x1000031a, 4) | inferred |
| 85 | 0x596b40 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 86 | 0x596b44 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x596b44 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 88 | 0x596b48 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x596b4c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 90 | 0x596b4c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 91 | 0x596b4c | (unique, 0x100002f8, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100002f8, 2) | (unique, 0x3b200, 2) | inferred |
| 92 | 0x596b4c | (unique, 0x100002fa, 2) = copy((register, 0x4040, 2)) | (unique, 0x100002fa, 2) | (register, 0x4040, 2) | inferred |
| 93 | 0x596b54 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 94 | 0x596b58 | (unique, 0x100002c6, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100002c6, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 95 | 0x596b5c | if ((unique, 0x100002c6, 1)) goto (ram, 0x596b0c, 1) |  | (ram, 0x596b0c, 1), (unique, 0x100002c6, 1) | inferred |
| 96 | 0x596b5c | (unique, 0x100002c7, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100002c7, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 97 | 0x596b5c | (unique, 0x100002c9, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100002c9, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 98 | 0x596b60 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 99 | 0x596b64 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 100 | 0x596b68 | if ((register, 0x108, 1)) goto (ram, 0x596ad8, 1) |  | (ram, 0x596ad8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x596b70 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 102 | 0x596b74 | branch((ram, 0x596ad0, 1)) |  | (ram, 0x596ad0, 1) | inferred |
| 103 | 0x596b74 | (unique, 0x100002f6, 2) = copy((register, 0x4040, 2)) | (unique, 0x100002f6, 2) | (register, 0x4040, 2) | inferred |
| 104 | 0x596b78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x596b78 | (register, 0x4040, 8) = int_zext((unique, 0x100002fc, 2)) | (register, 0x4040, 8) | (unique, 0x100002fc, 2) | inferred |
| 106 | 0x596b78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 107 | 0x596b78 | (unique, 0x100002fc, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100002fc, 2) | (unique, 0x4a500, 2) | inferred |
| 108 | 0x596b80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x596b80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 110 | 0x596b84 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 111 | 0x596b88 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 112 | 0x596b88 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 113 | 0x596b90 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x100002fe, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x100002fe, 4) | inferred |
| 114 | 0x596b90 | if ((unique, 0x1d00, 1)) goto (ram, 0x596bac, 1) |  | (ram, 0x596bac, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x596b90 | (unique, 0x100002fe, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100002fe, 4) | (unique, 0x4fd00, 4) | inferred |
| 116 | 0x596b9c | (unique, 0x67500, 8) = int_left((unique, 0x100000d8, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8) | inferred |
| 117 | 0x596b9c | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 118 | 0x596b9c | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 119 | 0x596b9c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 120 | 0x596b9c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 121 | 0x596b9c | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 122 | 0x596b9c | (unique, 0x100000d8, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x100000d8, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 123 | 0x596ba0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x596ba0 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 125 | 0x596ba0 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 126 | 0x596ba0 | (unique, 0x1000030a, 8) = (unique, 0x10000302, 8) + (register, 0x4040, 8) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (register, 0x4040, 8) | exact |
| 127 | 0x596ba0 | (unique, 0x10000302, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000302, 8) | (unique, 0x100001d8, 8) | inferred |
| 128 | 0x596ba0 | (unique, 0xe300, 8) = cast((unique, 0x1000030a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030a, 8) | inferred |
| 129 | 0x596ba4 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 130 | 0x596ba8 | if ((register, 0x108, 1)) goto (ram, 0x596bb8, 1) |  | (ram, 0x596bb8, 1), (register, 0x108, 1) | inferred |
| 131 | 0x596bac | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 132 | 0x596bac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25d, 4) | inferred |
| 133 | 0x596bb0 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 134 | 0x596bb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x260, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x260, 4) | inferred |
| 135 | 0x596bb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 136 | 0x596bb4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 137 | 0x596bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x264, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x264, 4) | inferred |
| 138 | 0x596bb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 139 | 0x596bb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 140 | 0x596bcc | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x596bcc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 142 | 0x596bcc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 143 | 0x596bcc | return  |  | (const, 0x0, 8) | inferred |
| 144 | 0x596bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x596bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 146 | 0x596bd4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x596bd8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x596bdc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x596bdc | if ((unique, 0x31600, 1)) goto (ram, 0x596c00, 1) |  | (ram, 0x596c00, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x596bdc | (unique, 0x100002e2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002e2, 4) | (register, 0x5020, 4) | inferred |
| 151 | 0x596be0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x596be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 153 | 0x596be4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x596be4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 155 | 0x596be8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x596bec | (register, 0x5040, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 157 | 0x596bf0 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 158 | 0x596bf8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 159 | 0x596bf8 | if ((unique, 0x2800, 1)) goto (ram, 0x596c00, 1) |  | (ram, 0x596c00, 1), (unique, 0x2800, 1) | inferred |
| 160 | 0x596bf8 | (unique, 0x100002e6, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002e6, 4) | (register, 0x5020, 4) | inferred |
| 161 | 0x596bfc | (unique, 0x100002ea, 4) = copy((register, 0x5040, 4)) | (unique, 0x100002ea, 4) | (register, 0x5040, 4) | inferred |
| 162 | 0x596c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x596c00 | (register, 0x5020, 4) = phi((unique, 0x100002e2, 4), (unique, 0x100002e6, 4), (unique, 0x100002ea, 4)) | (register, 0x5020, 4) | (unique, 0x100002e2, 4), (unique, 0x100002e6, 4), (unique, 0x100002... | inferred |
| 164 | 0x596c00 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x596c00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 166 | 0x596c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x596c0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 168 | 0x596c10 | (unique, 0x24300, 1) = int_and((unique, 0x1000031e, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x1000031e, 1), (const, 0xf8, 1) | inferred |
| 169 | 0x596c10 | (unique, 0x1000031e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000031e, 1) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x596c14 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 171 | 0x596c18 | if ((register, 0x108, 1)) goto (ram, 0x596c1c, 1) |  | (ram, 0x596c1c, 1), (register, 0x108, 1) | inferred |
| 172 | 0x596c18 | (unique, 0x100002ee, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002ee, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x596c18 | (unique, 0x100002f2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002f2, 4) | (register, 0x5020, 4) | inferred |
| 174 | 0x596c1c | (unique, 0x100000c3, 4) = phi((unique, 0x100002ee, 4), (unique, 0x100002f2, 4)) | (unique, 0x100000c3, 4) | (unique, 0x100002ee, 4), (unique, 0x100002f2, 4) | inferred |
| 175 | 0x596c20 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (unique, 0x100000c3, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (unique, 0x100000c3, 4) | inferred |
| 176 | 0x596c24 | if ((register, 0x100, 1)) goto (ram, 0x596c4c, 1) |  | (ram, 0x596c4c, 1), (register, 0x100, 1) | inferred |
| 177 | 0x596c28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x596c28 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 179 | 0x596c28 | (unique, 0x10000293, 8) = ptradd((unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000293, 8) | (unique, 0x10000228, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x596c28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x8, 8) | inferred |
| 181 | 0x596c2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x596c2c | if ((unique, 0x31600, 1)) goto (ram, 0x596bb8, 1) |  | (ram, 0x596bb8, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x596c38 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 184 | 0x596c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b3, 4) | inferred |
| 185 | 0x596c3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x596c3c | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 187 | 0x596c3c | (unique, 0x100002a3, 8) = ptradd((unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000238, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 188 | 0x596c3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 189 | 0x596c40 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x596c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b7, 4) | inferred |
| 191 | 0x596c44 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 192 | 0x596c44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 193 | 0x596c44 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 194 | 0x596c44 | (unique, 0x100002b3, 8) = ptradd((unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002b3, 8) | (unique, 0x10000248, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 195 | 0x596c44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 196 | 0x596c48 | branch((ram, 0x596bb8, 1)) |  | (ram, 0x596bb8, 1) | inferred |
| 197 | 0x596c5c | (register, 0x5000, 4) = (ram, 0x320c90, 8)((unique, 0x100000c3, 4), (const, 0x4, 2), (unique, 0x100000f8, 8)) | (register, 0x5000, 4) | (ram, 0x320c90, 8), (unique, 0x100000c3, 4), (const, 0x4, 2), (uniq... | inferred |
| 198 | 0x596c5c | (register, 0x5004, 12) = indirect((const, 0x0, 12), (const, 0x1c9, 4)) | (register, 0x5004, 12) | (const, 0x0, 12), (const, 0x1c9, 4) | inferred |
| 199 | 0x596c5c | (register, 0x5000, 16) = piece((register, 0x5004, 12), (register, 0x5000, 4)) | (register, 0x5000, 16) | (register, 0x5004, 12), (register, 0x5000, 4) | inferred |
| 200 | 0x596c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 201 | 0x596c5c | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0x98539c, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0x98539c, 8) | inferred |
| 202 | 0x596c5c | (register, 0x5004, 12) = copy((register, 0x5004, 12)) | (register, 0x5004, 12) | (register, 0x5004, 12) | inferred |
| 203 | 0x596c60 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 204 | 0x596c60 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000031f, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000031f, 16) | inferred |
| 205 | 0x596c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 206 | 0x596c60 | (unique, 0x1000031f, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000031f, 16) | (register, 0x5000, 16) | inferred |
| 207 | 0x596c74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 208 | 0x596c74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 209 | 0x596c78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 210 | 0x596c78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 211 | 0x596c98 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 212 | 0x596c98 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc0400000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc0400000, 4) | inferred |
| 213 | 0x596c9c | (unique, 0x176400, 4) = float_mult((unique, 0x100000c3, 4), (const, 0x3eb33334, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c3, 4), (const, 0x3eb33334, 4) | inferred |
| 214 | 0x596c9c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f59999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f59999a, 4) | inferred |
| 215 | 0x596cb0 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x40000000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 216 | 0x596cb0 | return  |  | (const, 0x0, 8) | inferred |
| 217 | 0x596cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21a, 4) | inferred |
| 218 | 0x596cb0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x596a38\n0x596a64"]
    BB1["Block 1\n0x596a68\n0x596a80"]
    BB2["Block 2\n0x596bb8\n0x596bcc"]
    BB3["Block 3\n0x596a84\n0x596a98"]
    BB4["Block 4\n0x596b78\n0x596b90"]
    BB5["Block 5\n0x596b94\n0x596ba8"]
    BB6["Block 6\n0x596bac\n0x596bb4"]
    BB7["Block 7\n0x596a9c\n0x596aa4"]
    BB8["Block 8\n0x596aa8\n0x596aac"]
    BB9["Block 9\n0x596ab0\n0x596acc"]
    BB10["Block 10\n0x596ad8\n0x596ae0"]
    BB11["Block 11\n0x596b54\n0x596b5c"]
    BB12["Block 12\n0x596ae4\n0x596b08"]
    BB13["Block 13\n0x596b5c\n0x596b5c"]
    BB14["Block 14\n0x596b0c\n0x596b28"]
    BB15["Block 15\n0x596b70\n0x596b74"]
    BB16["Block 16\n0x596b2c\n0x596b4c"]
    BB17["Block 17\n0x596b4c\n0x596b4c"]
    BB18["Block 18\n0x596ad0\n0x596ad4"]
    BB19["Block 19\n0x596b60\n0x596b68"]
    BB20["Block 20\n0x596bd0\n0x596bdc"]
    BB21["Block 21\n0x596be0\n0x596bf8"]
    BB22["Block 22\n0x596bfc\n0x596bfc"]
    BB23["Block 23\n0x596c00\n0x596c18"]
    BB24["Block 24\n0x596c18\n0x596c18"]
    BB25["Block 25\n0x596c1c\n0x596c24"]
    BB26["Block 26\n0x596c4c\n0x596cb0"]
    BB27["Block 27\n0x596c28\n0x596c2c"]
    BB28["Block 28\n0x596c30\n0x596c48"]
    BB29["Block 29\n0x596bb8\n0x596bcc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB29
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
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
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB10
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596a38 | 0x596a64 | 0 | 2 |
| 1 | 0x596a68 | 0x596a80 | 1 | 2 |
| 2 | 0x596bb8 | 0x596bcc | 1 | 0 |
| 3 | 0x596a84 | 0x596a98 | 2 | 2 |
| 4 | 0x596b78 | 0x596b90 | 1 | 2 |
| 5 | 0x596b94 | 0x596ba8 | 1 | 2 |
| 6 | 0x596bac | 0x596bb4 | 2 | 1 |
| 7 | 0x596a9c | 0x596aa4 | 1 | 2 |
| 8 | 0x596aa8 | 0x596aac | 1 | 2 |
| 9 | 0x596ab0 | 0x596acc | 2 | 1 |
| 10 | 0x596ad8 | 0x596ae0 | 3 | 2 |
| 11 | 0x596b54 | 0x596b5c | 1 | 1 |
| 12 | 0x596ae4 | 0x596b08 | 1 | 1 |
| 13 | 0x596b5c | 0x596b5c | 2 | 2 |
| 14 | 0x596b0c | 0x596b28 | 1 | 2 |
| 15 | 0x596b70 | 0x596b74 | 1 | 1 |
| 16 | 0x596b2c | 0x596b4c | 1 | 2 |
| 17 | 0x596b4c | 0x596b4c | 1 | 1 |
| 18 | 0x596ad0 | 0x596ad4 | 3 | 1 |
| 19 | 0x596b60 | 0x596b68 | 1 | 2 |
| 20 | 0x596bd0 | 0x596bdc | 1 | 2 |
| 21 | 0x596be0 | 0x596bf8 | 1 | 2 |
| 22 | 0x596bfc | 0x596bfc | 1 | 1 |
| 23 | 0x596c00 | 0x596c18 | 3 | 2 |
| 24 | 0x596c18 | 0x596c18 | 1 | 1 |
| 25 | 0x596c1c | 0x596c24 | 2 | 2 |
| 26 | 0x596c4c | 0x596cb0 | 1 | 0 |
| 27 | 0x596c28 | 0x596c2c | 1 | 2 |
| 28 | 0x596c30 | 0x596c48 | 1 | 1 |
| 29 | 0x596bb8 | 0x596bcc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x596a38\n0x596a67"]
    BB1["Block 1\n0x596a68\n0x596a83"]
    BB2["Block 2\n0x596a84\n0x596a9b"]
    BB3["Block 3\n0x596a9c\n0x596aa7"]
    BB4["Block 4\n0x596aa8\n0x596aaf"]
    BB5["Block 5\n0x596ab0\n0x596acf"]
    BB6["Block 6\n0x596ad0\n0x596ad7"]
    BB7["Block 7\n0x596ad8\n0x596ae3"]
    BB8["Block 8\n0x596ae4\n0x596b0b"]
    BB9["Block 9\n0x596b0c\n0x596b2b"]
    BB10["Block 10\n0x596b2c\n0x596b53"]
    BB11["Block 11\n0x596b54\n0x596b5f"]
    BB12["Block 12\n0x596b60\n0x596b6b"]
    BB13["Block 13\n0x596b6c\n0x596b6f"]
    BB14["Block 14\n0x596b70\n0x596b77"]
    BB15["Block 15\n0x596b78\n0x596b93"]
    BB16["Block 16\n0x596b94\n0x596bab"]
    BB17["Block 17\n0x596bac\n0x596bb7"]
    BB18["Block 18\n0x596bb8\n0x596bcf"]
    BB19["Block 19\n0x596bd0\n0x596bdf"]
    BB20["Block 20\n0x596be0\n0x596bfb"]
    BB21["Block 21\n0x596bfc\n0x596bff"]
    BB22["Block 22\n0x596c00\n0x596c27"]
    BB23["Block 23\n0x596c28\n0x596c2f"]
    BB24["Block 24\n0x596c30\n0x596c4b"]
    BB25["Block 25\n0x596c4c\n0x596cb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB6
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596a38 | 0x596a67 | 12 |
| 1 | 0x596a68 | 0x596a83 | 7 |
| 2 | 0x596a84 | 0x596a9b | 6 |
| 3 | 0x596a9c | 0x596aa7 | 3 |
| 4 | 0x596aa8 | 0x596aaf | 2 |
| 5 | 0x596ab0 | 0x596acf | 8 |
| 6 | 0x596ad0 | 0x596ad7 | 2 |
| 7 | 0x596ad8 | 0x596ae3 | 3 |
| 8 | 0x596ae4 | 0x596b0b | 10 |
| 9 | 0x596b0c | 0x596b2b | 8 |
| 10 | 0x596b2c | 0x596b53 | 10 |
| 11 | 0x596b54 | 0x596b5f | 3 |
| 12 | 0x596b60 | 0x596b6b | 3 |
| 13 | 0x596b6c | 0x596b6f | 1 |
| 14 | 0x596b70 | 0x596b77 | 2 |
| 15 | 0x596b78 | 0x596b93 | 7 |
| 16 | 0x596b94 | 0x596bab | 6 |
| 17 | 0x596bac | 0x596bb7 | 3 |
| 18 | 0x596bb8 | 0x596bcf | 6 |
| 19 | 0x596bd0 | 0x596bdf | 4 |
| 20 | 0x596be0 | 0x596bfb | 7 |
| 21 | 0x596bfc | 0x596bff | 1 |
| 22 | 0x596c00 | 0x596c27 | 10 |
| 23 | 0x596c28 | 0x596c2f | 2 |
| 24 | 0x596c30 | 0x596c4b | 7 |
| 25 | 0x596c4c | 0x596cb3 | 26 |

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
| 8 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 0 | 29 |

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
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0x100002d6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x320c90, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyGolfCart["ProcessDummyGolfCart"]
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessDummyGolfCart
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyGolfCart -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyGolfCart -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyGolfCart -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyGolfCart -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyGolfCart -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyGolfCart -->|"call"| RequestBankSlot_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyGolfCart -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyGolfCart -->|"call"| StopSound_callee
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    ProcessDummyGolfCart -->|"call"| GetPiecewiseLinear_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyGolfCart -->|"call"| AudioLog10_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessDummyGolfCart -->|"call"| UpdateGenericVehicleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x596a6c` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x596a90` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x596af4` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x596afc` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x596b3c` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x596bac` | No | No |  |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x596c38` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x596c40` | No | Yes | StopSound |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x320c90` | `0x596c5c` | No | Yes | GetPiecewiseLinear |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x596c60` | No | Yes | AudioLog10 |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x596cb0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877360` | — | — | INDIRECTION | No | Yes |
| `0x8cabe0` | — | — | DATA | No | Yes |
| `0x58b8ac` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
