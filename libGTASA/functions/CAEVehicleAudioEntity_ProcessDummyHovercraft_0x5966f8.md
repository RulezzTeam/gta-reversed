# Function: `ProcessDummyHovercraft`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyHovercraft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5966f8` |
| **Signature** | `void ProcessDummyHovercraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 208 |
| **Body Range** | `0x5966f8` .. `0x596a37` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:10129
DWARF DIE: 91dee3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyHovercraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5966f8
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyHovercraft(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: UpdateGenericVehicleSound @ 0x596cb4 | CAEVehicleAudioEntity
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAESound * * | CAESound
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: float | float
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
/* AEVehicleAudioEntity.cpp:10129
   DWARF DIE: 91dee3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyHovercraft(CAEVehicleAudioEntity * this,
   cVehicleParams * vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyHovercraft(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  ulong uVar2;
  short sVar3;
  uint32 uVar4;
  Bool8 BVar5;
  short sVar6;
  Int16 IVar7;
  int16 iVar8;
  int16 iVar9;
  CPad *this_00;
  CAESound *this_01;
  CVehicle *pCVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: Int16 Brake@[???]
                       Unresolved local var: Int16 Gas@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CPlane * pPlane@[???] */
  this_00 = CPad::GetPad(0);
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
    pCVar10 = vp->pVehicle;
    if (((*(byte *)&pCVar10->m_nVehicleFlags >> 4 & 1) != 0) && (this->m_bWreckedVehicle == '\0')) {
      fVar13 = ABS(*(float *)&pCVar10[1].m_VehicleAudioEntity.m_SkidSound.m_bPlayingFirst / 1.5);
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      fVar12 = 0.0;
      if (0.0 <= fVar13 || 1.0 < fVar13) {
        fVar12 = 0.15;
      }
      if (0.0 <= fVar13 && fVar13 <= 1.0) {
        fVar12 = fVar13 * 0.15;
      }
      fVar13 = 0.0;
      if ((byte)(pCVar10->super_CPhysical).super_CEntity.m_info < 8) {
        if (0.001 <= vp->fSpeed) {
          iVar8 = CPad::GetBrake(this_00);
          iVar9 = CPad::GetAccelerate(this_00);
          fVar14 = 0.1;
          if (iVar9 < 1) {
            fVar14 = 0.0;
          }
          fVar13 = -0.05;
          if (iVar8 < 1) {
            fVar13 = fVar14;
          }
        }
        else {
          iVar8 = CPad::GetAccelerate(this_00);
          iVar9 = CPad::GetBrake(this_00);
          fVar13 = 0.1;
          if ((short)(iVar8 - iVar9) < 1) {
            fVar13 = 0.0;
          }
        }
      }
      fVar14 = (float)NEON_fminnm(*(float *)((long)&pCVar10[1].pHandling + 4) / 0.34,0x3f800000);
      if (fVar14 <= 0.0) {
        fVar14 = 0.0;
      }
      fVar13 = fVar13 + fVar12 + fVar14 * 0.34999996 + 0.8;
      fVar12 = this->m_CurrentRotorFrequency;
      if (this->m_CurrentRotorFrequency < 0.0) {
        this->m_CurrentRotorFrequency = fVar13;
        fVar12 = fVar13;
      }
      if (fVar12 <= fVar13) {
        fVar13 = (float)NEON_fminnm(fVar13,fVar12 + 0.0053333323);
      }
      else if (fVar13 <= fVar12 + -0.0053333323) {
        fVar13 = fVar12 + -0.0053333323;
      }
      this->m_CurrentRotorFrequency = fVar13;
      UpdateGenericVehicleSound
                (this,1,this->m_DummySlot,this->m_DummyEngineBank,0,fVar13,fVar14 * 6.0 + -12.0,3.5)
      ;
      return;
    }
    lVar11 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        this_01 = this->m_EngineSounds[lVar11].SoundPtr;
        if (this_01 == (CAESound *)0x0) {
          sVar6 = -1;
        }
        else {
          sVar6 = this_01->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar11].SoundPtr;
          CAESound::SetIndividualEnvironment(this_01,4,0);
          CAESound::StopSound(*ppCVar1);
          *ppCVar1 = (CAESound *)0x0;
        }
        if (lVar11 != 4) break;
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
          fVar12 = (float)NEON_fminnm((float)(int)sVar3 / (float)(int)sVar6,0x3f800000);
          IVar7 = 0;
          if (0.0 <= fVar12) {
            IVar7 = (Int16)(int)(fVar12 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar7;
        lVar11 = 5;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0xc);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x596720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x596724` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x596724` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x596730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 5 | `0x596734` | **CBRANCH** | `` | `(ram, 0x596754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x596738` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x596738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59673c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 9 | `0x59673c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x59674c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 11 | `0x59674c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59674c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x596750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x596750` | **CBRANCH** | `` | `(ram, 0x596888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x596754` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x596754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x596758` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x596758` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x596760` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000129, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 20 | `0x596760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x596760` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x596768` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x596768` | **CBRANCH** | `` | `(ram, 0x596848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x59676c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x59676c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x596770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 27 | `0x596770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x596770` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 29 | `0x596774` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x596774` | **CBRANCH** | `` | `(ram, 0x596780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x596774` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x596774` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x596778` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x596778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x59677c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x59677c` | **CBRANCH** | `` | `(ram, 0x5968a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x596790` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x59679c` | **BRANCH** | `` | `(ram, 0x5967a8, 1)` | Unconditional jump to target address |
| 39 | `0x5967a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 40 | `0x5967a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000333, 2), (unique, 0x10000335, 2), (unique, 0x10000337...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5967a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5967a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5967a4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 44 | `0x5967a8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5967a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5967ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5967ac` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5967ac` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x100001a1, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5967ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5967b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x5967b0` | **CBRANCH** | `` | `(ram, 0x596824, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5967b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x5967b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5967c0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5967c0` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001c1, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5967c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5967c4` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 58 | `0x5967c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5967c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 60 | `0x5967cc` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x5967cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5967d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x5967d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5967dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x5967dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5967e0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100002e8, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5967e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 68 | `0x5967e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002ea, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5967e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5967e8` | **COPY** | `(unique, 0x100002ff, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 71 | `0x5967f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x5967f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5967f0` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5967f0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5967f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 76 | `0x5967f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4)` | Store value to memory address |
| 77 | `0x5967f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5967f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5967f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 80 | `0x5967f8` | **CBRANCH** | `` | `(ram, 0x596840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5967fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x596800` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 83 | `0x596804` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 84 | `0x596808` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 85 | `0x59680c` | **CALLOTHER** | `(unique, 0x1000037a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x59680c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| 87 | `0x596810` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 88 | `0x596814` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 89 | `0x596814` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x596818` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 91 | `0x59681c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x59681c` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x59681c` | **COPY** | `(unique, 0x10000335, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 94 | `0x59681c` | **COPY** | `(unique, 0x10000337, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 95 | `0x596824` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 96 | `0x596828` | **INT_NOTEQUAL** | `(unique, 0x100002e7, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 97 | `0x59682c` | **CBRANCH** | `` | `(ram, 0x5967dc, 1), (unique, 0x100002e7, 1)` | Conditional branch based on boolean condition |
| 98 | `0x59682c` | **MULTIEQUAL** | `(unique, 0x100002e8, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x59682c` | **MULTIEQUAL** | `(unique, 0x100002ea, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x596830` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 101 | `0x596834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 102 | `0x596838` | **CBRANCH** | `` | `(ram, 0x5967a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x596840` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 104 | `0x596844` | **BRANCH** | `` | `(ram, 0x5967a0, 1)` | Unconditional jump to target address |
| 105 | `0x596844` | **COPY** | `(unique, 0x10000333, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 106 | `0x596848` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x596848` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000339, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x596848` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x596848` | **CAST** | `(unique, 0x10000339, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 110 | `0x596850` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x596850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x596854` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 113 | `0x596858` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 114 | `0x596858` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x596860` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x1000033b, 4)` | Unsigned integer less-than (<) |
| 116 | `0x596860` | **CBRANCH** | `` | `(ram, 0x59687c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x596860` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 118 | `0x59686c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000e7, 8), (const, 0x2, 8)` | Left bit shift |
| 119 | `0x59686c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 120 | `0x59686c` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 121 | `0x59686c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 122 | `0x59686c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 123 | `0x59686c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 124 | `0x59686c` | **INT_AND** | `(unique, 0x100000e7, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 125 | `0x596870` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x596870` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x596870` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x596870` | **INT_ADD** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (register, 0x4040, 8)` | Integer addition |
| 129 | `0x596870` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 130 | `0x596870` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 131 | `0x596874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 132 | `0x596878` | **CBRANCH** | `` | `(ram, 0x596888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x59687c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 134 | `0x59687c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x596880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 136 | `0x596880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x596880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x596884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x596884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x596884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x596888` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5968a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x5968a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 144 | `0x5968a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 145 | `0x5968a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x5968a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 147 | `0x5968a4` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5968a4` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5968a4` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000229, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5968a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5968a4` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 152 | `0x5968b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point division |
| 153 | `0x5968b8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 154 | `0x5968c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 155 | `0x5968c4` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 156 | `0x5968cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 157 | `0x5968d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x5968d8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5968d8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5968d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5968dc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x5968e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 163 | `0x5968e8` | **CBRANCH** | `` | `(ram, 0x5968ec, 1), (unique, 0x10000115, 1)` | Conditional branch based on boolean condition |
| 164 | `0x5968e8` | **BOOL_OR** | `(unique, 0x10000115, 1)` | `(register, 0x100, 1), (unique, 0x5d00, 1)` | Boolean OR |
| 165 | `0x5968e8` | **COPY** | `(unique, 0x1000031b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 166 | `0x5968e8` | **COPY** | `(unique, 0x1000031f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 167 | `0x5968ec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000031f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5968f0` | **CBRANCH** | `` | `(ram, 0x5968f4, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5968f0` | **FLOAT_LESSEQUAL** | `(unique, 0x100000f8, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 170 | `0x5968f0` | **BOOL_AND** | `(unique, 0x10000118, 1)` | `(register, 0x100, 1), (unique, 0x100000f8, 1)` | Boolean AND |
| 171 | `0x5968f0` | **COPY** | `(unique, 0x10000323, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 172 | `0x5968f0` | **COPY** | `(unique, 0x10000327, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 173 | `0x5968f4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000323, 4), (unique, 0x10000327, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5968f8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x5968fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000035f, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 176 | `0x5968fc` | **CBRANCH** | `` | `(ram, 0x596980, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x5968fc` | **COPY** | `(unique, 0x1000030f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 178 | `0x5968fc` | **CAST** | `(unique, 0x1000035f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 179 | `0x596904` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x596904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x596910` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 182 | `0x596914` | **CBRANCH** | `` | `(ram, 0x596948, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x596918` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 184 | `0x596918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x596924` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 186 | `0x596924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x59692c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 188 | `0x596930` | **INT_SUB** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | Integer subtraction |
| 189 | `0x596940` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000360, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 190 | `0x596940` | **CBRANCH** | `` | `(ram, 0x596944, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 191 | `0x596940` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x596940` | **CAST** | `(unique, 0x10000360, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 193 | `0x596948` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 194 | `0x596948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x596954` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 196 | `0x596954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x59695c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 198 | `0x596964` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 199 | `0x596974` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 200 | `0x596974` | **CBRANCH** | `` | `(ram, 0x596978, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x596974` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x596978` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x59697c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 204 | `0x59697c` | **CBRANCH** | `` | `(ram, 0x596980, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 205 | `0x59697c` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 206 | `0x59697c` | **COPY** | `(unique, 0x10000317, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 207 | `0x596980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000030f, 4), (unique, 0x10000313, 4), (unique, 0x10000317...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x596980` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x596984` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x596984` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x596984` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x596984` | **INT_ADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x4, 8)` | Integer addition |
| 213 | `0x596984` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 214 | `0x596984` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8)` | Type cast without changing bit representation |
| 215 | `0x596998` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 216 | `0x5969a0` | **CALLOTHER** | `(unique, 0x10000372, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x5969a0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| 218 | `0x5969a4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 219 | `0x5969a4` | **CBRANCH** | `` | `(ram, 0x5969a8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5969a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x5969a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x5969a8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5969a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5969ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3eb33332, 4)` | Floating-point multiplication |
| 225 | `0x5969ac` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 226 | `0x5969b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 227 | `0x5969bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 228 | `0x5969c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 229 | `0x5969c4` | **CBRANCH** | `` | `(ram, 0x5969d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5969c4` | **COPY** | `(unique, 0x1000032b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 231 | `0x5969cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 232 | `0x5969cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5969cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5969cc` | **COPY** | `(unique, 0x1000032f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 235 | `0x5969d0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5969d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 237 | `0x5969d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5969d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 239 | `0x5969d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc1400000, 4)` | Floating-point addition |
| 240 | `0x5969d8` | **CBRANCH** | `` | `(ram, 0x5969f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x5969e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 242 | `0x5969e8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 243 | `0x5969e8` | **CBRANCH** | `` | `(ram, 0x5969ec, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5969e8` | **COPY** | `(unique, 0x10000307, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 245 | `0x5969e8` | **COPY** | `(unique, 0x1000030b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 246 | `0x5969f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 247 | `0x5969fc` | **CALLOTHER** | `(unique, 0x10000376, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x5969fc` | **COPY** | `(unique, 0x10000303, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 249 | `0x5969fc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| 250 | `0x596a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 251 | `0x596a00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000307, 4), (unique, 0x1000030b...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x596a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x596a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x596a04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 255 | `0x596a04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x596a08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x596a08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x596a34` | **CALL** | `` | `(ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique, ...` | Direct function call |
| 259 | `0x596a34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x596a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x596a34` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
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
| FLOAT_LESS | Floating-point less-than |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| INT_SUB | Integer subtraction |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 738 | 2861 | 2123 |
| vp | (register, 0x4008, 8) | ? | — | 2798 | 2828 | 30 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 149 | 2843 | 2694 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 844 | 2503 | 1659 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 168 | 196 | 28 |
| uVar4 | (unique, 0x100002ff, 4) | ? | — | 192 | 2863 | 2671 |
| BVar5 | (register, 0x4000, 1) | ? | — | 83 | 86 | 3 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 44 | 2377 | 2333 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 134 | 2857 | 2723 |
| sVar6 | (unique, 0x100002e8, 2) | ? | — | 171 | 2857 | 2686 |
| sVar6 | (register, 0x4000, 2) | ? | — | 65 | 2377 | 2312 |
| sVar6 | (register, 0x4010, 2) | ? | — | 83 | 2377 | 2294 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 2388 | 2857 | 469 |
| IVar7 | (unique, 0x10000333, 2) | ? | — | 2728 | 2876 | 148 |
| IVar7 | (unique, 0x10000335, 2) | ? | — | 2728 | 2877 | 149 |
| IVar7 | (unique, 0x10000337, 2) | ? | — | 2728 | 2878 | 150 |
| IVar7 | (register, 0x4000, 2) | ? | — | 899 | 902 | 3 |
| IVar7 | (register, 0x4040, 2) | ? | — | 243 | 2728 | 2485 |
| iVar8 | (register, 0x4000, 2) | ? | — | 754 | 821 | 67 |
| iVar8 | (register, 0x4000, 2) | ? | — | 498 | 510 | 12 |
| iVar9 | (register, 0x4000, 2) | ? | — | 760 | 796 | 36 |
| iVar9 | (register, 0x4000, 2) | ? | — | 502 | 510 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 760 | 718 |
| this_01 | (register, 0x4000, 8) | ? | — | 130 | 2809 | 2679 |
| pCVar10 | (register, 0x40b0, 8) | ? | — | 89 | 2829 | 2740 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 251 | 1560 | 1309 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 251 | 2842 | 2591 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 113 | 1560 | 1447 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 244 | 1560 | 1316 |
| fVar12 | (unique, 0x1000031b, 4) | ? | — | 1700 | 2870 | 1170 |
| fVar12 | (unique, 0x1000031f, 4) | ? | — | 1700 | 2871 | 1171 |
| fVar12 | (unique, 0x10000323, 4) | ? | — | 2446 | 2872 | 426 |
| fVar12 | (unique, 0x10000327, 4) | ? | — | 2446 | 2873 | 427 |
| fVar12 | (unique, 0x1000032b, 4) | ? | — | 2476 | 2874 | 398 |
| fVar12 | (unique, 0x1000032f, 4) | ? | — | 2476 | 2875 | 399 |
| fVar12 | (register, 0x5000, 4) | ? | — | 214 | 2891 | 2677 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1700 | 2872 | 1172 |
| fVar12 | (register, 0x5040, 4) | ? | — | 663 | 2484 | 1821 |
| fVar12 | (register, 0x5140, 4) | ? | — | 600 | 2446 | 1846 |
| fVar13 | (unique, 0x10000303, 4) | ? | — | 1590 | 2864 | 1274 |
| fVar13 | (unique, 0x10000307, 4) | ? | — | 1590 | 2865 | 1275 |
| fVar13 | (unique, 0x1000030b, 4) | ? | — | 1590 | 2866 | 1276 |
| fVar13 | (unique, 0x1000030f, 4) | ? | — | 1591 | 2867 | 1276 |
| fVar13 | (unique, 0x10000313, 4) | ? | — | 1591 | 2868 | 1277 |
| fVar13 | (unique, 0x10000317, 4) | ? | — | 1591 | 2869 | 1278 |
| fVar13 | (register, 0x5000, 4) | ? | — | 346 | 2513 | 2167 |
| fVar13 | (register, 0x5000, 4) | ? | — | 682 | 1590 | 908 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2864 | 2890 | 26 |
| fVar13 | (register, 0x5000, 4) | ? | — | 628 | 2875 | 2247 |
| fVar13 | (register, 0x5000, 4) | ? | — | 628 | 1591 | 963 |
| fVar13 | (register, 0x5000, 4) | ? | — | 505 | 1591 | 1086 |
| fVar13 | (register, 0x5000, 4) | ? | — | 541 | 1591 | 1050 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1592 | 2869 | 1277 |
| fVar14 | (register, 0x5000, 4) | ? | — | 804 | 1592 | 788 |
| fVar14 | (register, 0x5020, 4) | ? | — | 763 | 1592 | 829 |
| fVar14 | (register, 0x5040, 4) | ? | — | 585 | 2889 | 2304 |
| fVar14 | (register, 0x5060, 4) | ? | — | 598 | 1922 | 1324 |
| fVar14 | (register, 0x5060, 4) | ? | — | 587 | 1922 | 1335 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar6 | (unique, 0x100002e8, 2) | 0x59682c | INT_SEXT@0x5967e0 |
| sVar6 | (register, 0x4010, 2) | 0x596754 | CALL@0x596760 |
| IVar7 | (register, 0x4040, 2) | 0x5967a0 | STORE@0x5967a0 |
| lVar11 | (register, 0x40b0, 8) | 0x5967a8 | PTRADD@0x5967ac, PTRADD@0x5967c0, INT_NOTEQUAL@0x596828, INT_ADD@0x596830 |
| fVar12 | (register, 0x5020, 4) | 0x5968ec | COPY@0x5968f0 |
| fVar12 | (register, 0x5040, 4) | 0x5969d0 | FLOAT_LESSEQUAL@0x5969d0, FLOAT_ADD@0x5969f8, FLOAT_ADD@0x5969e4 |
| fVar12 | (register, 0x5140, 4) | 0x5968f4 | FLOAT_ADD@0x5969b0 |
| fVar13 | (register, 0x5000, 4) | 0x596a00 | STORE@0x596a00, CALL@0x596a34 |
| fVar13 | (register, 0x5000, 4) | 0x596980 | FLOAT_ADD@0x5969c0 |
| fVar14 | (register, 0x5000, 4) | 0x596978 | COPY@0x59697c |
| fVar14 | (register, 0x5060, 4) | 0x5969a8 | FLOAT_MULT@0x5969ac, FLOAT_MULT@0x5969d4 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 170

## Decompiler AST

Nodes: 567 | Edges: 566

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5966f8 | — |
| block_1 | BlockNode | B1 | 0x596738 | — |
| block_2 | BlockNode | B2 | 0x596888 | — |
| block_3 | BlockNode | B3 | 0x596754 | — |
| block_4 | BlockNode | B4 | 0x596848 | — |
| block_5 | BlockNode | B5 | 0x596864 | — |
| block_6 | BlockNode | B6 | 0x59687c | — |
| block_7 | BlockNode | B7 | 0x59676c | — |
| block_8 | BlockNode | B8 | 0x596778 | — |
| block_9 | BlockNode | B9 | 0x5968a4 | — |
| block_10 | BlockNode | B10 | 0x5968e8 | — |
| block_11 | BlockNode | B11 | 0x5968ec | — |
| block_12 | BlockNode | B12 | 0x5968f0 | — |
| block_13 | BlockNode | B13 | 0x5968f4 | — |
| block_14 | BlockNode | B14 | 0x596900 | — |
| block_15 | BlockNode | B15 | 0x596948 | — |
| block_16 | BlockNode | B16 | 0x596974 | — |
| block_17 | BlockNode | B17 | 0x596978 | — |
| block_18 | BlockNode | B18 | 0x59697c | — |
| block_19 | BlockNode | B19 | 0x596918 | — |
| block_20 | BlockNode | B20 | 0x596940 | — |
| block_21 | BlockNode | B21 | 0x596980 | — |
| block_22 | BlockNode | B22 | 0x5969a4 | — |
| block_23 | BlockNode | B23 | 0x5969a8 | — |
| block_24 | BlockNode | B24 | 0x5969c8 | — |
| block_25 | BlockNode | B25 | 0x5969d0 | — |
| block_26 | BlockNode | B26 | 0x5969f0 | — |
| block_27 | BlockNode | B27 | 0x5969dc | — |
| block_28 | BlockNode | B28 | 0x5969e8 | — |
| block_29 | BlockNode | B29 | 0x596a00 | — |
| block_30 | BlockNode | B30 | 0x596780 | — |
| block_31 | BlockNode | B31 | 0x5967a8 | — |
| block_32 | BlockNode | B32 | 0x596824 | — |
| block_33 | BlockNode | B33 | 0x5967b4 | — |
| block_34 | BlockNode | B34 | 0x59682c | — |
| block_35 | BlockNode | B35 | 0x5967dc | — |
| block_36 | BlockNode | B36 | 0x596840 | — |
| block_37 | BlockNode | B37 | 0x5967fc | — |
| block_38 | BlockNode | B38 | 0x59681c | — |
| block_39 | BlockNode | B39 | 0x5967a0 | — |
| block_40 | BlockNode | B40 | 0x596830 | — |
| block_41 | BlockNode | B41 | 0x596888 | — |
| stmt_0 | StmtNode | call | 0x596720 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x596720 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_4 | StmtNode | load | 0x596724 | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x596724 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x596730 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x596734 | 5 |
| expr_11 | ExprNode | None (ram, 0x596754, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x596738 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x596738 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x59673c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x59673c | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | store | 0x59674c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x59674c | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59674c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x596750 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x596750 | 14 |
| expr_29 | ExprNode | None (ram, 0x596888, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x596754 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x596754 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | load | 0x596758 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x596758 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x596760 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000129, 8), (unique, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x596760 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x596760 | 21 |
| expr_43 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x596768 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x596768 | 23 |
| expr_47 | ExprNode | None (ram, 0x596848, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | load | 0x59676c | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59676c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x596770 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x596770 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x568, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x596770 | 28 |
| expr_57 | ExprNode | (unique, 0x1000034f, 8) (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x596774 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x596774 | 30 |
| expr_61 | ExprNode | None (ram, 0x596780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x596774 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x596774 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d8, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x596778 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x596778 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59677c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x59677c | 36 |
| expr_73 | ExprNode | None (ram, 0x5968a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x596790 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x59679c | 38 |
| expr_77 | ExprNode | None (ram, 0x5967a8, 1) | — | — |
| stmt_78 | StmtNode | store | 0x5967a0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x5967a0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 2) (unique, 0x10000333, 2), (unique, 0x10000335, 2), (uniq... | — | — |
| stmt_82 | StmtNode | assignment | 0x5967a0 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5967a0 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5967a4 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5967a8 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x5967a8 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002e... | — | — |
| stmt_92 | StmtNode | load | 0x5967ac | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5967ac | 47 |
| expr_95 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5967ac | 48 |
| expr_97 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001a1, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x5967ac | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5967b0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5967b0 | 51 |
| expr_103 | ExprNode | None (ram, 0x596824, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x5967b4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5967b4 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5967c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5967c0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001c1, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x5967c0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a4, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5967c4 | 57 |
| expr_115 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x5967c4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x93, 4) | — | — |
| stmt_118 | StmtNode | load | 0x5967c8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | call | 0x5967cc | 60 |
| expr_121 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5967cc | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_124 | StmtNode | store | 0x5967d0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5967d0 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_128 | StmtNode | load | 0x5967dc | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5967dc | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5967e0 | 66 |
| expr_133 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x100002e8, 2) | — | — |
| stmt_134 | StmtNode | store | 0x5967e8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x5967e8 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002ea, 4), (const, 0xb9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5967e8 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5967e8 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ff, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | store | 0x5967f0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x5967f0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5967f0 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5967f0 | 74 |
| expr_149 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5967f0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | store | 0x5967f4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5967f4 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5967f4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5967f8 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5967f8 | 80 |
| expr_161 | ExprNode | None (ram, 0x596840, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5967fc | 81 |
| expr_163 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x596800 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x596804 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x596808 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | call | 0x59680c | 85 |
| expr_171 | ExprNode | (unique, 0x1000037a, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_172 | StmtNode | assignment | 0x59680c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x1000037a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x596810 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x596814 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x596814 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x596818 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x59681c | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x59681c | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x59681c | 93 |
| expr_187 | ExprNode | (unique, 0x10000335, 2) (unique, 0x3b200, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x59681c | 94 |
| expr_189 | ExprNode | (unique, 0x10000337, 2) (register, 0x4040, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x596824 | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x596828 | 96 |
| expr_193 | ExprNode | (unique, 0x100002e7, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x59682c | 97 |
| expr_195 | ExprNode | None (ram, 0x5967dc, 1), (unique, 0x100002e7, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x59682c | 98 |
| expr_197 | ExprNode | (unique, 0x100002e8, 2) (register, 0x40b8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x59682c | 99 |
| expr_199 | ExprNode | (unique, 0x100002ea, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x596830 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x596834 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x596838 | 102 |
| expr_205 | ExprNode | None (ram, 0x5967a8, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x596840 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x596844 | 104 |
| expr_209 | ExprNode | None (ram, 0x5967a0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x596844 | 105 |
| expr_211 | ExprNode | (unique, 0x10000333, 2) (register, 0x4040, 2) | — | — |
| stmt_212 | StmtNode | load | 0x596848 | 106 |
| expr_213 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x596848 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x10000339, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x596848 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x596848 | 109 |
| expr_219 | ExprNode | (unique, 0x10000339, 2) (unique, 0x4a500, 2) | — | — |
| stmt_220 | StmtNode | load | 0x596850 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x596850 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x596854 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x596858 | 113 |
| expr_227 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x596858 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x596860 | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x1000033b, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x596860 | 116 |
| expr_233 | ExprNode | None (ram, 0x59687c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x596860 | 117 |
| expr_235 | ExprNode | (unique, 0x1000033b, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59686c | 118 |
| expr_237 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000e7, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x59686c | 119 |
| expr_239 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59686c | 120 |
| expr_241 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x59686c | 121 |
| expr_243 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x59686c | 122 |
| expr_245 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x59686c | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59686c | 124 |
| expr_249 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_250 | StmtNode | load | 0x596870 | 125 |
| expr_251 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x596870 | 126 |
| expr_253 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x596870 | 127 |
| expr_255 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x596870 | 128 |
| expr_257 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000033f, 8), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x596870 | 129 |
| expr_259 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000201, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x596870 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000347, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x596874 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x596878 | 132 |
| expr_265 | ExprNode | None (ram, 0x596888, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | call | 0x59687c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x59687c | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x383, 4) | — | — |
| stmt_270 | StmtNode | store | 0x596880 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x596880 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x386, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x596880 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_276 | StmtNode | store | 0x596884 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x596884 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x596884 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x596888 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002e... | — | — |
| stmt_284 | StmtNode | return | 0x5968a0 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5968a0 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5968a0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | return | 0x5968a0 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5968a4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000357, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5968a4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000221, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_296 | StmtNode | assignment | 0x5968a4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x198, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5968a4 | 149 |
| expr_299 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000229, 8), (const, 0x228, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5968a4 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8), (const, 0xb0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5968a4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000357, 8) (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5968b4 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5968b8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5968c0 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (const, 0x3e19999a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5968c4 | 155 |
| expr_311 | ExprNode | (unique, 0x5d00, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5968cc | 156 |
| expr_313 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_314 | StmtNode | load | 0x5968d8 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5968d8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000239, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5968d8 | 159 |
| expr_319 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5968d8 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c4, 8), (const, 0x5a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5968dc | 161 |
| expr_323 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5968e4 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x5968e8 | 163 |
| expr_327 | ExprNode | None (ram, 0x5968ec, 1), (unique, 0x10000115, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x5968e8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000115, 1) (register, 0x100, 1), (unique, 0x5d00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5968e8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000031b, 4) (register, 0x5120, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5968e8 | 166 |
| expr_333 | ExprNode | (unique, 0x1000031f, 4) (register, 0x5040, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5968ec | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (unique, 0x1000031b, 4), (unique, 0x1000031f, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5968f0 | 168 |
| expr_337 | ExprNode | None (ram, 0x5968f4, 1), (unique, 0x10000118, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5968f0 | 169 |
| expr_339 | ExprNode | (unique, 0x100000f8, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5968f0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000118, 1) (register, 0x100, 1), (unique, 0x100000f8, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5968f0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000323, 4) (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5968f0 | 172 |
| expr_345 | ExprNode | (unique, 0x10000327, 4) (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5968f4 | 173 |
| expr_347 | ExprNode | (register, 0x5140, 4) (unique, 0x10000323, 4), (unique, 0x10000327, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5968f8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5968fc | 175 |
| expr_351 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000035f, 1), (const, 0x8, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x5968fc | 176 |
| expr_353 | ExprNode | None (ram, 0x596980, 1), (unique, 0x1d00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5968fc | 177 |
| expr_355 | ExprNode | (unique, 0x1000030f, 4) (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5968fc | 178 |
| expr_357 | ExprNode | (unique, 0x1000035f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_358 | StmtNode | load | 0x596904 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x596904 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x24, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x596910 | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (const, 0x3a83126f, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x596914 | 182 |
| expr_365 | ExprNode | None (ram, 0x596948, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | call | 0x596918 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x596918 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f2, 4) | — | — |
| stmt_370 | StmtNode | call | 0x596924 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x596924 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f6, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x59692c | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x596930 | 188 |
| expr_377 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x596940 | 189 |
| expr_379 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000360, 2), (const, 0x1, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x596940 | 190 |
| expr_381 | ExprNode | None (ram, 0x596944, 1), (unique, 0x4100, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x596940 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x596940 | 192 |
| expr_385 | ExprNode | (unique, 0x10000360, 2) (unique, 0x7c800, 2) | — | — |
| stmt_386 | StmtNode | call | 0x596948 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x596948 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f2, 4) | — | — |
| stmt_390 | StmtNode | call | 0x596954 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x596954 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x59695c | 197 |
| expr_395 | ExprNode | (register, 0x5020, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x596964 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (const, 0xbd4ccccd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x596974 | 199 |
| expr_399 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_400 | StmtNode | branch | 0x596974 | 200 |
| expr_401 | ExprNode | None (ram, 0x596978, 1), (unique, 0x4100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x596974 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x596978 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x59697c | 203 |
| expr_407 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_408 | StmtNode | branch | 0x59697c | 204 |
| expr_409 | ExprNode | None (ram, 0x596980, 1), (unique, 0x4100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x59697c | 205 |
| expr_411 | ExprNode | (unique, 0x10000313, 4) (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x59697c | 206 |
| expr_413 | ExprNode | (unique, 0x10000317, 4) (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x596980 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (unique, 0x1000030f, 4), (unique, 0x10000313, 4), (uniq... | — | — |
| stmt_416 | StmtNode | assignment | 0x596980 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_418 | StmtNode | load | 0x596984 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x596984 | 210 |
| expr_421 | ExprNode | (unique, 0x10000251, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_422 | StmtNode | assignment | 0x596984 | 211 |
| expr_423 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x4a8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x596984 | 212 |
| expr_425 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000362, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x596984 | 213 |
| expr_427 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000259, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x596984 | 214 |
| expr_429 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036a, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x596998 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_432 | StmtNode | call | 0x5969a0 | 216 |
| expr_433 | ExprNode | (unique, 0x10000372, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_434 | StmtNode | assignment | 0x5969a0 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (unique, 0x10000372, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5969a4 | 218 |
| expr_437 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x5969a4 | 219 |
| expr_439 | ExprNode | None (ram, 0x5969a8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x5969a4 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | load | 0x5969a8 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5969a8 | 222 |
| expr_445 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5969a8 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2f0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5969ac | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3eb33332, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5969ac | 225 |
| expr_451 | ExprNode | (register, 0x50a0, 4) (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5969b0 | 226 |
| expr_453 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (register, 0x50a0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5969bc | 227 |
| expr_455 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5969c0 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596720 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x596720 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 2 | 0x596724 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x596724 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 4 | 0x596730 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 5 | 0x596734 | if ((register, 0x108, 1)) goto (ram, 0x596754, 1) |  | (ram, 0x596754, 1), (register, 0x108, 1) | inferred |
| 6 | 0x596738 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x596738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 8 | 0x59673c | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 9 | 0x59673c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 10 | 0x59674c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 11 | 0x59674c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 12 | 0x59674c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 13 | 0x596750 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x596750 | if ((unique, 0x31500, 1)) goto (ram, 0x596888, 1) |  | (ram, 0x596888, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x596754 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 16 | 0x596754 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 17 | 0x596758 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x596758 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 19 | 0x596760 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000129, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000129, 8), (unique, 0x4a500, 2), ... | inferred |
| 20 | 0x596760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 21 | 0x596760 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 22 | 0x596768 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x596768 | if ((unique, 0x31500, 1)) goto (ram, 0x596848, 1) |  | (ram, 0x596848, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x59676c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x59676c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 26 | 0x596770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 27 | 0x596770 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x568, 8) | inferred |
| 28 | 0x596770 | (unique, 0x1000034f, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000034f, 8) | (unique, 0xbc00, 8) | inferred |
| 29 | 0x596774 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 1) | inferred |
| 30 | 0x596774 | if ((unique, 0x30c00, 1)) goto (ram, 0x596780, 1) |  | (ram, 0x596780, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x596774 | (unique, 0x100000d8, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000d8, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 32 | 0x596774 | (unique, 0x100000d9, 1) = int_and((unique, 0x100000d8, 1), (const, 0x1, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d8, 1), (const, 0x1, 1) | inferred |
| 33 | 0x596778 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x596778 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 35 | 0x59677c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x59677c | if ((unique, 0x31500, 1)) goto (ram, 0x5968a4, 1) |  | (ram, 0x5968a4, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x596790 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x59679c | branch((ram, 0x5967a8, 1)) |  | (ram, 0x5967a8, 1) | inferred |
| 39 | 0x5967a0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 40 | 0x5967a0 | (register, 0x4040, 2) = phi((unique, 0x10000333, 2), (unique, 0x10000335, 2), (unique, 0x10000337, 2)) | (register, 0x4040, 2) | (unique, 0x10000333, 2), (unique, 0x10000335, 2), (unique, 0x100003... | inferred |
| 41 | 0x5967a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 42 | 0x5967a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 43 | 0x5967a4 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 44 | 0x5967a8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x5967a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002ea, 4) | inferred |
| 46 | 0x5967ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5967ac | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 48 | 0x5967ac | (unique, 0x10000294, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001a1, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 49 | 0x5967ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5967b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5967b0 | if ((unique, 0x31600, 1)) goto (ram, 0x596824, 1) |  | (ram, 0x596824, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x5967b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x5967b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 54 | 0x5967c0 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 55 | 0x5967c0 | (unique, 0x100002a4, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100002a4, 8) | (unique, 0x100001c1, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 56 | 0x5967c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a4, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5967c4 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 58 | 0x5967c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x93, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x93, 4) | inferred |
| 59 | 0x5967c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 60 | 0x5967cc | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x5967cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 62 | 0x5967d0 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 63 | 0x5967d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 64 | 0x5967dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x5967dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 66 | 0x5967e0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100002e8, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100002e8, 2) | inferred |
| 67 | 0x5967e8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 68 | 0x5967e8 | (ram, 0xcdc558, 4) = indirect((unique, 0x100002ea, 4), (const, 0xb9, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002ea, 4), (const, 0xb9, 4) | inferred |
| 69 | 0x5967e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 70 | 0x5967e8 | (unique, 0x100002ff, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100002ff, 4) | (ram, 0xcdc558, 4) | inferred |
| 71 | 0x5967f0 | *((unique, 0x100002ef, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0xffff, 2) | exact |
| 72 | 0x5967f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 73 | 0x5967f0 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 74 | 0x5967f0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 75 | 0x5967f0 | *((unique, 0x100002f7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f7, 8), (const, 0xffff, 2) | exact |
| 76 | 0x5967f4 | *((unique, 0xc000, 8)) = (unique, 0x100002ff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002ff, 4) | exact |
| 77 | 0x5967f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 78 | 0x5967f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 79 | 0x5967f8 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 80 | 0x5967f8 | if ((unique, 0x2400, 1)) goto (ram, 0x596840, 1) |  | (ram, 0x596840, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x5967fc | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 82 | 0x596800 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 83 | 0x596804 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 84 | 0x596808 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x59680c | (unique, 0x1000037a, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000037a, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 86 | 0x59680c | (register, 0x5000, 4) = cast((unique, 0x1000037a, 4)) | (register, 0x5000, 4) | (unique, 0x1000037a, 4) | inferred |
| 87 | 0x596810 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 88 | 0x596814 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 89 | 0x596814 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 90 | 0x596818 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x59681c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 92 | 0x59681c | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x59681c | (unique, 0x10000335, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000335, 2) | (unique, 0x3b200, 2) | inferred |
| 94 | 0x59681c | (unique, 0x10000337, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000337, 2) | (register, 0x4040, 2) | inferred |
| 95 | 0x596824 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 96 | 0x596828 | (unique, 0x100002e7, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x100002e7, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 97 | 0x59682c | if ((unique, 0x100002e7, 1)) goto (ram, 0x5967dc, 1) |  | (ram, 0x5967dc, 1), (unique, 0x100002e7, 1) | inferred |
| 98 | 0x59682c | (unique, 0x100002e8, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x100002e8, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 99 | 0x59682c | (unique, 0x100002ea, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100002ea, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 100 | 0x596830 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 101 | 0x596834 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 102 | 0x596838 | if ((register, 0x108, 1)) goto (ram, 0x5967a8, 1) |  | (ram, 0x5967a8, 1), (register, 0x108, 1) | inferred |
| 103 | 0x596840 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 104 | 0x596844 | branch((ram, 0x5967a0, 1)) |  | (ram, 0x5967a0, 1) | inferred |
| 105 | 0x596844 | (unique, 0x10000333, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000333, 2) | (register, 0x4040, 2) | inferred |
| 106 | 0x596848 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x596848 | (register, 0x4040, 8) = int_zext((unique, 0x10000339, 2)) | (register, 0x4040, 8) | (unique, 0x10000339, 2) | inferred |
| 108 | 0x596848 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 109 | 0x596848 | (unique, 0x10000339, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000339, 2) | (unique, 0x4a500, 2) | inferred |
| 110 | 0x596850 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x596850 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 112 | 0x596854 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 113 | 0x596858 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 114 | 0x596858 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 115 | 0x596860 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x1000033b, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x1000033b, 4) | inferred |
| 116 | 0x596860 | if ((unique, 0x1d00, 1)) goto (ram, 0x59687c, 1) |  | (ram, 0x59687c, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x596860 | (unique, 0x1000033b, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000033b, 4) | (unique, 0x4fd00, 4) | inferred |
| 118 | 0x59686c | (unique, 0x67500, 8) = int_left((unique, 0x100000e7, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100000e7, 8), (const, 0x2, 8) | inferred |
| 119 | 0x59686c | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 120 | 0x59686c | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 121 | 0x59686c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 122 | 0x59686c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 123 | 0x59686c | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 124 | 0x59686c | (unique, 0x100000e7, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x100000e7, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 125 | 0x596870 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x596870 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 127 | 0x596870 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 128 | 0x596870 | (unique, 0x10000347, 8) = (unique, 0x1000033f, 8) + (register, 0x4040, 8) | (unique, 0x10000347, 8) | (unique, 0x1000033f, 8), (register, 0x4040, 8) | exact |
| 129 | 0x596870 | (unique, 0x1000033f, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000201, 8) | inferred |
| 130 | 0x596870 | (unique, 0xe300, 8) = cast((unique, 0x10000347, 8)) | (unique, 0xe300, 8) | (unique, 0x10000347, 8) | inferred |
| 131 | 0x596874 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 132 | 0x596878 | if ((register, 0x108, 1)) goto (ram, 0x596888, 1) |  | (ram, 0x596888, 1), (register, 0x108, 1) | inferred |
| 133 | 0x59687c | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 134 | 0x59687c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x383, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x383, 4) | inferred |
| 135 | 0x596880 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 136 | 0x596880 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x386, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x386, 4) | inferred |
| 137 | 0x596880 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 138 | 0x596884 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 139 | 0x596884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38a, 4) | inferred |
| 140 | 0x596884 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 141 | 0x596888 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100002ea, 4) | inferred |
| 142 | 0x5968a0 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x5968a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 144 | 0x5968a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 145 | 0x5968a0 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x5968a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 147 | 0x5968a4 | (unique, 0x10000221, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000221, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 148 | 0x5968a4 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x198, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x198, 8) | inferred |
| 149 | 0x5968a4 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x228, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000229, 8), (const, 0x228, 8) | inferred |
| 150 | 0x5968a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0xb0, 8) | inferred |
| 151 | 0x5968a4 | (unique, 0x10000357, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000357, 8) | (unique, 0xc000, 8) | inferred |
| 152 | 0x5968b4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 153 | 0x5968b8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x5968c0 | (register, 0x5040, 4) = copy((const, 0x3e19999a, 4)) | (register, 0x5040, 4) | (const, 0x3e19999a, 4) | inferred |
| 155 | 0x5968c4 | (unique, 0x5d00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x5d00, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x5968cc | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 157 | 0x5968d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x5968d8 | (unique, 0x10000239, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5968d8 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5968d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c4, 8), (const, 0x5a, 8) | inferred |
| 161 | 0x5968dc | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x5968e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 163 | 0x5968e8 | if ((unique, 0x10000115, 1)) goto (ram, 0x5968ec, 1) |  | (ram, 0x5968ec, 1), (unique, 0x10000115, 1) | inferred |
| 164 | 0x5968e8 | (unique, 0x10000115, 1) = bool_or((register, 0x100, 1), (unique, 0x5d00, 1)) | (unique, 0x10000115, 1) | (register, 0x100, 1), (unique, 0x5d00, 1) | inferred |
| 165 | 0x5968e8 | (unique, 0x1000031b, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000031b, 4) | (register, 0x5120, 4) | inferred |
| 166 | 0x5968e8 | (unique, 0x1000031f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000031f, 4) | (register, 0x5040, 4) | inferred |
| 167 | 0x5968ec | (register, 0x5020, 4) = phi((unique, 0x1000031b, 4), (unique, 0x1000031f, 4)) | (register, 0x5020, 4) | (unique, 0x1000031b, 4), (unique, 0x1000031f, 4) | inferred |
| 168 | 0x5968f0 | if ((unique, 0x10000118, 1)) goto (ram, 0x5968f4, 1) |  | (ram, 0x5968f4, 1), (unique, 0x10000118, 1) | inferred |
| 169 | 0x5968f0 | (unique, 0x100000f8, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100000f8, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 170 | 0x5968f0 | (unique, 0x10000118, 1) = bool_and((register, 0x100, 1), (unique, 0x100000f8, 1)) | (unique, 0x10000118, 1) | (register, 0x100, 1), (unique, 0x100000f8, 1) | inferred |
| 171 | 0x5968f0 | (unique, 0x10000323, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000323, 4) | (register, 0x5020, 4) | inferred |
| 172 | 0x5968f0 | (unique, 0x10000327, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000327, 4) | (register, 0x5000, 4) | inferred |
| 173 | 0x5968f4 | (register, 0x5140, 4) = phi((unique, 0x10000323, 4), (unique, 0x10000327, 4)) | (register, 0x5140, 4) | (unique, 0x10000323, 4), (unique, 0x10000327, 4) | inferred |
| 174 | 0x5968f8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x5968fc | (unique, 0x1d00, 1) = int_less((unique, 0x1000035f, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000035f, 1), (const, 0x8, 1) | inferred |
| 176 | 0x5968fc | if ((unique, 0x1d00, 1)) goto (ram, 0x596980, 1) |  | (ram, 0x596980, 1), (unique, 0x1d00, 1) | inferred |
| 177 | 0x5968fc | (unique, 0x1000030f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000030f, 4) | (register, 0x5000, 4) | inferred |
| 178 | 0x5968fc | (unique, 0x1000035f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000035f, 1) | (unique, 0x4a100, 1) | inferred |
| 179 | 0x596904 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x596904 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x24, 8) | inferred |
| 181 | 0x596910 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x596914 | if ((register, 0x100, 1)) goto (ram, 0x596948, 1) |  | (ram, 0x596948, 1), (register, 0x100, 1) | inferred |
| 183 | 0x596918 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x596918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 185 | 0x596924 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 186 | 0x596924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 187 | 0x59692c | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 188 | 0x596930 | (unique, 0x7c800, 2) = (register, 0x4000, 2) - (register, 0x4000, 2) | (unique, 0x7c800, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | exact |
| 189 | 0x596940 | (unique, 0x4100, 1) = int_sless((unique, 0x10000360, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x10000360, 2), (const, 0x1, 2) | inferred |
| 190 | 0x596940 | if ((unique, 0x4100, 1)) goto (ram, 0x596944, 1) |  | (ram, 0x596944, 1), (unique, 0x4100, 1) | inferred |
| 191 | 0x596940 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x596940 | (unique, 0x10000360, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000360, 2) | (unique, 0x7c800, 2) | inferred |
| 193 | 0x596948 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x596948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f2, 4) | inferred |
| 195 | 0x596954 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x596954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f8, 4) | inferred |
| 197 | 0x59695c | (register, 0x5020, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (const, 0x3dcccccd, 4) | inferred |
| 198 | 0x596964 | (register, 0x5040, 4) = copy((const, 0xbd4ccccd, 4)) | (register, 0x5040, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 199 | 0x596974 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 200 | 0x596974 | if ((unique, 0x4100, 1)) goto (ram, 0x596978, 1) |  | (ram, 0x596978, 1), (unique, 0x4100, 1) | inferred |
| 201 | 0x596974 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x596978 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x59697c | (unique, 0x4100, 1) = int_sless((register, 0x4000, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 204 | 0x59697c | if ((unique, 0x4100, 1)) goto (ram, 0x596980, 1) |  | (ram, 0x596980, 1), (unique, 0x4100, 1) | inferred |
| 205 | 0x59697c | (unique, 0x10000313, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000313, 4) | (register, 0x5040, 4) | inferred |
| 206 | 0x59697c | (unique, 0x10000317, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000317, 4) | (register, 0x5000, 4) | inferred |
| 207 | 0x596980 | (register, 0x5000, 4) = phi((unique, 0x1000030f, 4), (unique, 0x10000313, 4), (unique, 0x10000317, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000030f, 4), (unique, 0x10000313, 4), (unique, 0x100003... | inferred |
| 208 | 0x596980 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 209 | 0x596984 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x596984 | (unique, 0x10000251, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000251, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 211 | 0x596984 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x4a8, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x4a8, 8) | inferred |
| 212 | 0x596984 | (unique, 0x1000036a, 8) = (unique, 0x10000362, 8) + (const, 0x4, 8) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x4, 8) | exact |
| 213 | 0x596984 | (unique, 0x10000362, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000259, 8) | inferred |
| 214 | 0x596984 | (unique, 0xc000, 8) = cast((unique, 0x1000036a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036a, 8) | inferred |
| 215 | 0x596998 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3eae147b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eae147b, 4) | inferred |
| 216 | 0x5969a0 | (unique, 0x10000372, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000372, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 217 | 0x5969a0 | (register, 0x5040, 4) = cast((unique, 0x10000372, 4)) | (register, 0x5040, 4) | (unique, 0x10000372, 4) | inferred |
| 218 | 0x5969a4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 219 | 0x5969a4 | if ((unique, 0x177b00, 1)) goto (ram, 0x5969a8, 1) |  | (ram, 0x5969a8, 1), (unique, 0x177b00, 1) | inferred |
| 220 | 0x5969a4 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x5969a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x5969a8 | (register, 0x5060, 4) = phi((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 223 | 0x5969a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 224 | 0x5969ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3eb33332, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3eb33332, 4) | inferred |
| 225 | 0x5969ac | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 226 | 0x5969b0 | (register, 0x50a0, 4) = float_add((register, 0x5140, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (register, 0x50a0, 4) | inferred |
| 227 | 0x5969bc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 228 | 0x5969c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 229 | 0x5969c4 | if ((register, 0x100, 1)) goto (ram, 0x5969d0, 1) |  | (ram, 0x5969d0, 1), (register, 0x100, 1) | inferred |
| 230 | 0x5969c4 | (unique, 0x1000032b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000032b, 4) | (register, 0x5040, 4) | inferred |
| 231 | 0x5969cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 232 | 0x5969cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27f, 4) | inferred |
| 233 | 0x5969cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 234 | 0x5969cc | (unique, 0x1000032f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000032f, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x5969d0 | (register, 0x5040, 4) = phi((unique, 0x1000032b, 4), (unique, 0x1000032f, 4)) | (register, 0x5040, 4) | (unique, 0x1000032b, 4), (unique, 0x1000032f, 4) | inferred |
| 236 | 0x5969d0 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x5969d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 238 | 0x5969d4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40c00000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40c00000, 4) | inferred |
| 239 | 0x5969d4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc1400000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc1400000, 4) | inferred |
| 240 | 0x5969d8 | if ((register, 0x100, 1)) goto (ram, 0x5969f0, 1) |  | (ram, 0x5969f0, 1), (register, 0x100, 1) | inferred |
| 241 | 0x5969e4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbbaec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbbaec33c, 4) | inferred |
| 242 | 0x5969e8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 243 | 0x5969e8 | if ((unique, 0x177b00, 1)) goto (ram, 0x5969ec, 1) |  | (ram, 0x5969ec, 1), (unique, 0x177b00, 1) | inferred |
| 244 | 0x5969e8 | (unique, 0x10000307, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000307, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x5969e8 | (unique, 0x1000030b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000030b, 4) | (register, 0x5040, 4) | inferred |
| 246 | 0x5969f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3baec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3baec33c, 4) | inferred |
| 247 | 0x5969fc | (unique, 0x10000376, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x10000376, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x5969fc | (unique, 0x10000303, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000303, 4) | (register, 0x5000, 4) | inferred |
| 249 | 0x5969fc | (register, 0x5000, 4) = cast((unique, 0x10000376, 4)) | (register, 0x5000, 4) | (unique, 0x10000376, 4) | inferred |
| 250 | 0x596a00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 251 | 0x596a00 | (register, 0x5000, 4) = phi((unique, 0x10000303, 4), (unique, 0x10000307, 4), (unique, 0x1000030b, 4)) | (register, 0x5000, 4) | (unique, 0x10000303, 4), (unique, 0x10000307, 4), (unique, 0x100003... | inferred |
| 252 | 0x596a00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2aa, 4) | inferred |
| 253 | 0x596a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 254 | 0x596a04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 255 | 0x596a04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 256 | 0x596a08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x596a08 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 258 | 0x596a34 | (ram, 0x596cb4, 8)((register, 0x4000, 8), (const, 0x1, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x40600000, 4)) |  | (ram, 0x596cb4, 8), (register, 0x4000, 8), (const, 0x1, 2), (unique... | inferred |
| 259 | 0x596a34 | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x596a34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e2, 4) | inferred |
| 261 | 0x596a34 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x5966f8\n0x596734"]
    BB1["Block 1\n0x596738\n0x596750"]
    BB2["Block 2\n0x596888\n0x5968a0"]
    BB3["Block 3\n0x596754\n0x596768"]
    BB4["Block 4\n0x596848\n0x596860"]
    BB5["Block 5\n0x596864\n0x596878"]
    BB6["Block 6\n0x59687c\n0x596884"]
    BB7["Block 7\n0x59676c\n0x596774"]
    BB8["Block 8\n0x596778\n0x59677c"]
    BB9["Block 9\n0x5968a4\n0x5968e8"]
    BB10["Block 10\n0x5968e8\n0x5968e8"]
    BB11["Block 11\n0x5968ec\n0x5968f0"]
    BB12["Block 12\n0x5968f0\n0x5968f0"]
    BB13["Block 13\n0x5968f4\n0x5968fc"]
    BB14["Block 14\n0x596900\n0x596914"]
    BB15["Block 15\n0x596948\n0x596974"]
    BB16["Block 16\n0x596974\n0x596974"]
    BB17["Block 17\n0x596978\n0x59697c"]
    BB18["Block 18\n0x59697c\n0x59697c"]
    BB19["Block 19\n0x596918\n0x596940"]
    BB20["Block 20\n0x596940\n0x596940"]
    BB21["Block 21\n0x596980\n0x5969a4"]
    BB22["Block 22\n0x5969a4\n0x5969a4"]
    BB23["Block 23\n0x5969a8\n0x5969c4"]
    BB24["Block 24\n0x5969c8\n0x5969cc"]
    BB25["Block 25\n0x5969d0\n0x5969d8"]
    BB26["Block 26\n0x5969f0\n0x5969fc"]
    BB27["Block 27\n0x5969dc\n0x5969e8"]
    BB28["Block 28\n0x5969e8\n0x5969e8"]
    BB29["Block 29\n0x596a00\n0x596a34"]
    BB30["Block 30\n0x596780\n0x59679c"]
    BB31["Block 31\n0x5967a8\n0x5967b0"]
    BB32["Block 32\n0x596824\n0x59682c"]
    BB33["Block 33\n0x5967b4\n0x5967d8"]
    BB34["Block 34\n0x59682c\n0x59682c"]
    BB35["Block 35\n0x5967dc\n0x5967f8"]
    BB36["Block 36\n0x596840\n0x596844"]
    BB37["Block 37\n0x5967fc\n0x59681c"]
    BB38["Block 38\n0x59681c\n0x59681c"]
    BB39["Block 39\n0x5967a0\n0x5967a4"]
    BB40["Block 40\n0x596830\n0x596838"]
    BB41["Block 41\n0x596888\n0x5968a0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB41
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB41
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB41
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB31
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5966f8 | 0x596734 | 0 | 2 |
| 1 | 0x596738 | 0x596750 | 1 | 2 |
| 2 | 0x596888 | 0x5968a0 | 1 | 0 |
| 3 | 0x596754 | 0x596768 | 2 | 2 |
| 4 | 0x596848 | 0x596860 | 1 | 2 |
| 5 | 0x596864 | 0x596878 | 1 | 2 |
| 6 | 0x59687c | 0x596884 | 2 | 1 |
| 7 | 0x59676c | 0x596774 | 1 | 2 |
| 8 | 0x596778 | 0x59677c | 1 | 2 |
| 9 | 0x5968a4 | 0x5968e8 | 1 | 2 |
| 10 | 0x5968e8 | 0x5968e8 | 1 | 1 |
| 11 | 0x5968ec | 0x5968f0 | 2 | 2 |
| 12 | 0x5968f0 | 0x5968f0 | 1 | 1 |
| 13 | 0x5968f4 | 0x5968fc | 2 | 2 |
| 14 | 0x596900 | 0x596914 | 1 | 2 |
| 15 | 0x596948 | 0x596974 | 1 | 2 |
| 16 | 0x596974 | 0x596974 | 1 | 1 |
| 17 | 0x596978 | 0x59697c | 2 | 2 |
| 18 | 0x59697c | 0x59697c | 1 | 1 |
| 19 | 0x596918 | 0x596940 | 1 | 2 |
| 20 | 0x596940 | 0x596940 | 1 | 1 |
| 21 | 0x596980 | 0x5969a4 | 5 | 2 |
| 22 | 0x5969a4 | 0x5969a4 | 1 | 1 |
| 23 | 0x5969a8 | 0x5969c4 | 2 | 2 |
| 24 | 0x5969c8 | 0x5969cc | 1 | 1 |
| 25 | 0x5969d0 | 0x5969d8 | 2 | 2 |
| 26 | 0x5969f0 | 0x5969fc | 1 | 1 |
| 27 | 0x5969dc | 0x5969e8 | 1 | 2 |
| 28 | 0x5969e8 | 0x5969e8 | 1 | 1 |
| 29 | 0x596a00 | 0x596a34 | 3 | 0 |
| 30 | 0x596780 | 0x59679c | 2 | 1 |
| 31 | 0x5967a8 | 0x5967b0 | 3 | 2 |
| 32 | 0x596824 | 0x59682c | 1 | 1 |
| 33 | 0x5967b4 | 0x5967d8 | 1 | 1 |
| 34 | 0x59682c | 0x59682c | 2 | 2 |
| 35 | 0x5967dc | 0x5967f8 | 1 | 2 |
| 36 | 0x596840 | 0x596844 | 1 | 1 |
| 37 | 0x5967fc | 0x59681c | 1 | 2 |
| 38 | 0x59681c | 0x59681c | 1 | 1 |
| 39 | 0x5967a0 | 0x5967a4 | 3 | 1 |
| 40 | 0x596830 | 0x596838 | 1 | 2 |
| 41 | 0x596888 | 0x5968a0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5966f8\n0x596737"]
    BB1["Block 1\n0x596738\n0x596753"]
    BB2["Block 2\n0x596754\n0x59676b"]
    BB3["Block 3\n0x59676c\n0x596777"]
    BB4["Block 4\n0x596778\n0x59677f"]
    BB5["Block 5\n0x596780\n0x59679f"]
    BB6["Block 6\n0x5967a0\n0x5967a7"]
    BB7["Block 7\n0x5967a8\n0x5967b3"]
    BB8["Block 8\n0x5967b4\n0x5967db"]
    BB9["Block 9\n0x5967dc\n0x5967fb"]
    BB10["Block 10\n0x5967fc\n0x596823"]
    BB11["Block 11\n0x596824\n0x59682f"]
    BB12["Block 12\n0x596830\n0x59683b"]
    BB13["Block 13\n0x59683c\n0x59683f"]
    BB14["Block 14\n0x596840\n0x596847"]
    BB15["Block 15\n0x596848\n0x596863"]
    BB16["Block 16\n0x596864\n0x59687b"]
    BB17["Block 17\n0x59687c\n0x596887"]
    BB18["Block 18\n0x596888\n0x5968a3"]
    BB19["Block 19\n0x5968a4\n0x5968ff"]
    BB20["Block 20\n0x596900\n0x596917"]
    BB21["Block 21\n0x596918\n0x596947"]
    BB22["Block 22\n0x596948\n0x59697f"]
    BB23["Block 23\n0x596980\n0x5969c7"]
    BB24["Block 24\n0x5969c8\n0x5969cf"]
    BB25["Block 25\n0x5969d0\n0x5969db"]
    BB26["Block 26\n0x5969dc\n0x5969ef"]
    BB27["Block 27\n0x5969f0\n0x5969ff"]
    BB28["Block 28\n0x596a00\n0x596a37"]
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
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5966f8 | 0x596737 | 16 |
| 1 | 0x596738 | 0x596753 | 7 |
| 2 | 0x596754 | 0x59676b | 6 |
| 3 | 0x59676c | 0x596777 | 3 |
| 4 | 0x596778 | 0x59677f | 2 |
| 5 | 0x596780 | 0x59679f | 8 |
| 6 | 0x5967a0 | 0x5967a7 | 2 |
| 7 | 0x5967a8 | 0x5967b3 | 3 |
| 8 | 0x5967b4 | 0x5967db | 10 |
| 9 | 0x5967dc | 0x5967fb | 8 |
| 10 | 0x5967fc | 0x596823 | 10 |
| 11 | 0x596824 | 0x59682f | 3 |
| 12 | 0x596830 | 0x59683b | 3 |
| 13 | 0x59683c | 0x59683f | 1 |
| 14 | 0x596840 | 0x596847 | 2 |
| 15 | 0x596848 | 0x596863 | 7 |
| 16 | 0x596864 | 0x59687b | 6 |
| 17 | 0x59687c | 0x596887 | 3 |
| 18 | 0x596888 | 0x5968a3 | 7 |
| 19 | 0x5968a4 | 0x5968ff | 23 |
| 20 | 0x596900 | 0x596917 | 6 |
| 21 | 0x596918 | 0x596947 | 12 |
| 22 | 0x596948 | 0x59697f | 14 |
| 23 | 0x596980 | 0x5969c7 | 18 |
| 24 | 0x5969c8 | 0x5969cf | 2 |
| 25 | 0x5969d0 | 0x5969db | 3 |
| 26 | 0x5969dc | 0x5969ef | 5 |
| 27 | 0x5969f0 | 0x5969ff | 4 |
| 28 | 0x596a00 | 0x596a37 | 14 |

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
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 14 | 19 |
| 19 | 20 |
| 13 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 7 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 35 | 39 |
| 34 | 40 |
| 0 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | vp | cVehicleParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100002ef, 8) |
| global_write | addr: (unique, 0x100002f7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x596cb4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyHovercraft["ProcessDummyHovercraft"]
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessDummyHovercraft
    GetPad_callee["GetPad"]
    ProcessDummyHovercraft -->|"call"| GetPad_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyHovercraft -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyHovercraft -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyHovercraft -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyHovercraft -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyHovercraft -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyHovercraft -->|"call"| RequestBankSlot_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessDummyHovercraft -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessDummyHovercraft -->|"call"| GetBrake_callee
    GetBrake_callee["GetBrake"]
    ProcessDummyHovercraft -->|"call"| GetBrake_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessDummyHovercraft -->|"call"| GetAccelerate_callee
    None_callee[""]
    ProcessDummyHovercraft -->|"call"| None_callee
    None_callee[""]
    ProcessDummyHovercraft -->|"call"| None_callee
    UpdateGenericVehicleSound_callee["UpdateGenericVehicleSound"]
    ProcessDummyHovercraft -->|"call"| UpdateGenericVehicleSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x596720` | No | Yes | GetPad |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x59673c` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x596760` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x5967c4` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x5967cc` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59680c` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x59687c` | No | No |  |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x596918` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x596924` | No | Yes | GetBrake |
| `GetBrake` | `CPad` | `0x31a550` | `0x596948` | No | Yes | GetBrake |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x596954` | No | Yes | GetAccelerate |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5969a0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5969fc` | No | No |  |
| `UpdateGenericVehicleSound` | `CAEVehicleAudioEntity` | `0x596cb4` | `0x596a34` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877358` | — | — | INDIRECTION | No | Yes |
| `0x8cabb0` | — | — | DATA | No | Yes |
| `0x58b8e0` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEVehicleAudioEntity::ProcessDummyHovercraft | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
