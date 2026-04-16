# Function: `ProcessDummyRCHeli`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyRCHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595e28` |
| **Signature** | `void ProcessDummyRCHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x595e28` .. `0x596187` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9879
DWARF DIE: 91da4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyRCHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x595e28
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyRCHeli(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: PlayAircraftSound @ 0x594de0 | CAEVehicleAudioEntity
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:9879
   DWARF DIE: 91da4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyRCHeli(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyRCHeli(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  CAESound **ppCVar1;
  ulong uVar2;
  short sVar3;
  uint32 uVar4;
  Bool8 BVar5;
  bool bVar6;
  short sVar7;
  Int16 IVar8;
  int16 iVar9;
  CAESound *this_00;
  CPad *this_01;
  CMatrix *pCVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fVolume@[???] */
  sVar7 = this->m_DummySlot;
  if (sVar7 == -1) {
    sVar7 = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = sVar7;
    if (sVar7 == -1) {
      return;
    }
  }
  BVar5 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,sVar7);
  if (BVar5 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar2 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if ((0x90000 < (uint)((int)uVar2 << 0x10)) ||
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar2 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar2 & 0xffff) << 2)) !=
        this->m_DummyEngineBank)) {
      IVar8 = RequestBankSlot(this->m_DummyEngineBank);
      this->m_DummySlot = IVar8;
      this->m_State = '\0';
    }
  }
  else {
    if (this->m_bWreckedVehicle == '\0') {
      fVar12 = *(float *)(vp->pVehicle[1].m_VehicleAudioEntity.m_EngineSounds + 8);
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
      if ((((s_pPlayerDriver == (CPlayerPed *)0x0) || (this->m_bPlayerDriven == '\0')) ||
          (this->m_bPlayerDriverAboutToExit != '\0')) ||
         (((s_pPlayerDriver->super_CPed).m_nPedState == PED_ARRESTED ||
          (bVar6 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), !bVar6)))) {
        sVar7 = 0;
        fVar13 = 0.0;
        vp->ThisAccel = 0;
      }
      else {
        this_01 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
        iVar9 = CPad::GetAccelerate(this_01);
        vp->ThisAccel = iVar9;
        sVar7 = CPad::GetBrake(this_01);
        fVar13 = 0.1;
        if (vp->ThisAccel < 1) {
          fVar13 = 0.0;
        }
      }
      vp->ThisBrake = sVar7;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      pCVar10 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar14 = -0.05;
      if (sVar7 < 1) {
        fVar14 = fVar13;
      }
      fVar15 = (0.5 - (pCVar10->zz + pCVar10->yz * 0.0 + pCVar10->xz * 0.0) * 0.5) / 0.07;
      fVar13 = (float)NEON_fminnm(fVar12 / 0.22,0x3f800000);
      fVar12 = fVar15 * 0.2;
      if (1.0 <= fVar15) {
        fVar12 = 0.2;
      }
      fVar15 = 0.0;
      if (0.2 <= fVar13) {
        fVar15 = (fVar13 + -0.2) / 0.8;
      }
      fVar13 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)fVar15));
      fVar14 = fVar14 + fVar12 + fVar15 * 0.19999999 + 0.8;
      fVar12 = this->m_CurrentRotorFrequency;
      if (this->m_CurrentRotorFrequency < 0.0) {
        this->m_CurrentRotorFrequency = fVar14;
        fVar12 = fVar14;
      }
      if (fVar12 <= fVar14) {
        fVar14 = (float)NEON_fminnm(fVar14,fVar12 + 0.0053333323);
      }
      else if (fVar14 <= fVar12 + -0.0053333323) {
        fVar14 = fVar12 + -0.0053333323;
      }
      this->m_CurrentRotorFrequency = fVar14;
      PlayAircraftSound(this,2,this->m_DummySlot,0,fVar13 * 20.0 + -6.0,fVar14);
      return;
    }
    lVar11 = 0;
    do {
      while( true ) {
                    /* Begin: inline void CancelVehicleEngineSound(CAEVehicleAudioEntity * this,
                       Int16 SoundType)
                       Unresolved local var: Int16 SoundLength@[???]
                       Unresolved local var: float fPlayProportion@[???] */
        this_00 = this->m_EngineSounds[lVar11].SoundPtr;
        if (this_00 == (CAESound *)0x0) {
          sVar7 = -1;
        }
        else {
          sVar7 = this_00->m_nLength;
          ppCVar1 = &this->m_EngineSounds[lVar11].SoundPtr;
          CAESound::SetIndividualEnvironment(this_00,4,0);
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
        if (sVar7 < 1) {
          IVar8 = 0;
        }
        else {
          fVar12 = (float)NEON_fminnm((float)(int)sVar3 / (float)(int)sVar7,0x3f800000);
          IVar8 = 0;
          if (0.0 <= fVar12) {
            IVar8 = (Int16)(int)(fVar12 * 100.0);
          }
        }
        this->m_ACPlayPercentWhenStopped = IVar8;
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
| 0 | `0x595e48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x595e48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x595e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x595e58` | **CBRANCH** | `` | `(ram, 0x595e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x595e5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x595e5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x595e60` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x595e60` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x595e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x595e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 10 | `0x595e70` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x595e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x595e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x595e74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x595e74` | **CBRANCH** | `` | `(ram, 0x595fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x595e78` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x595e78` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x595e78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x595e7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x595e7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x595e84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000013a, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 21 | `0x595e84` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x595e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x595e84` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x595e8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x595e8c` | **CBRANCH** | `` | `(ram, 0x595f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x595e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x595e90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x595e94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x595e94` | **CBRANCH** | `` | `(ram, 0x595fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x595ea8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x595eb4` | **BRANCH** | `` | `(ram, 0x595ec0, 1)` | Unconditional jump to target address |
| 32 | `0x595eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 33 | `0x595eb8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000388, 2), (unique, 0x1000038a, 2), (unique, 0x1000038c...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x595eb8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x595eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x595eb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x595ebc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 38 | `0x595ec0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x595ec0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000343, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x595ec0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x595ec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x595ec4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x595ec4` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100001a2, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x595ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x595ec8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x595ec8` | **CBRANCH** | `` | `(ram, 0x595f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x595ecc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x595ecc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x595ed8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x595ed8` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100001c2, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x595ed8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x595edc` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 53 | `0x595edc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x595edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x595ee0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 56 | `0x595ee4` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x595ee4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x595ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x595ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x595ee8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x595ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x595eec` | **INT_NOTEQUAL** | `(unique, 0x10000342, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 63 | `0x595ef0` | **CBRANCH** | `` | `(ram, 0x595f48, 1), (unique, 0x10000342, 1)` | Conditional branch based on boolean condition |
| 64 | `0x595ef0` | **MULTIEQUAL** | `(unique, 0x10000340, 2)` | `(unique, 0x4a500, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x595ef0` | **MULTIEQUAL** | `(unique, 0x10000343, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x595ef0` | **MULTIEQUAL** | `(unique, 0x1000034b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x595ef4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x595ef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x595ef8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000340, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x595f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 71 | `0x595f00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x10000343, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x595f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000034b, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x595f00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x595f00` | **COPY** | `(unique, 0x10000360, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 75 | `0x595f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0xffff, 2)` | Store value to memory address |
| 76 | `0x595f08` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x595f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x595f08` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x595f08` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x595f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0xffff, 2)` | Store value to memory address |
| 81 | `0x595f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000360, 4)` | Store value to memory address |
| 82 | `0x595f0c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x595f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x595f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x595f10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 86 | `0x595f10` | **CBRANCH** | `` | `(ram, 0x595f58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x595f14` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x595f18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 89 | `0x595f1c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 90 | `0x595f20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 91 | `0x595f24` | **CALLOTHER** | `(unique, 0x100003d0, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x595f24` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003d0, 4)` | Type cast without changing bit representation |
| 93 | `0x595f28` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 94 | `0x595f2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 95 | `0x595f2c` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x595f30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 97 | `0x595f34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x595f34` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x595f34` | **COPY** | `(unique, 0x1000038a, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 100 | `0x595f34` | **COPY** | `(unique, 0x1000038c, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 101 | `0x595f3c` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 102 | `0x595f48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x595f4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 104 | `0x595f50` | **CBRANCH** | `` | `(ram, 0x595ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x595f58` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 106 | `0x595f5c` | **BRANCH** | `` | `(ram, 0x595eb8, 1)` | Unconditional jump to target address |
| 107 | `0x595f5c` | **COPY** | `(unique, 0x10000388, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 108 | `0x595f60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x595f60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000038e, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x595f60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x595f60` | **CAST** | `(unique, 0x1000038e, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 112 | `0x595f68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x595f68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x595f6c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 115 | `0x595f70` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 116 | `0x595f70` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x595f78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x10000390, 4)` | Unsigned integer less-than (<) |
| 118 | `0x595f78` | **CBRANCH** | `` | `(ram, 0x595f94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x595f78` | **CAST** | `(unique, 0x10000390, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 120 | `0x595f84` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000010a, 8), (const, 0x2, 8)` | Left bit shift |
| 121 | `0x595f84` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 122 | `0x595f84` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 123 | `0x595f84` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 124 | `0x595f84` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 125 | `0x595f84` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 126 | `0x595f84` | **INT_AND** | `(unique, 0x1000010a, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 127 | `0x595f88` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x595f88` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x595f88` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x595f88` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (register, 0x4040, 8)` | Integer addition |
| 131 | `0x595f88` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 132 | `0x595f88` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 133 | `0x595f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 134 | `0x595f90` | **CBRANCH** | `` | `(ram, 0x595fa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x595f94` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 136 | `0x595f94` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x595f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x595f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 139 | `0x595f98` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x595f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x595f98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x595f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x595f9c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x595f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x595f9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x595fa0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000343, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x595fa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x595fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x595fb8` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 150 | `0x595fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 151 | `0x595fb8` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 152 | `0x595fb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 153 | `0x595fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x595fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x595fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x595fd0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 157 | `0x595fd0` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x595fd0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x595fd0` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000232, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x595fd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x595fd0` | **CAST** | `(unique, 0x100003a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 162 | `0x595fd8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3e6147ae, 4)` | Floating-point division |
| 163 | `0x595fdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x595fdc` | **CBRANCH** | `` | `(ram, 0x59603c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x595fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x595fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x595fe4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x595fe4` | **CBRANCH** | `` | `(ram, 0x59603c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x595fe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x595fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x595fec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x595fec` | **CBRANCH** | `` | `(ram, 0x59603c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x595ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x595ff0` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x595ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x595ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 177 | `0x595ff8` | **CBRANCH** | `` | `(ram, 0x59603c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x595ffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100003ac, 8)` | Direct function call |
| 179 | `0x595ffc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x595ffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x595ffc` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x596000` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 183 | `0x596000` | **CBRANCH** | `` | `(ram, 0x59603c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x596008` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 185 | `0x596008` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x596008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x596010` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x596010` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x596010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x596014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 191 | `0x596014` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x596014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x596014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x59601c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x59601c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x59601c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x596020` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 198 | `0x596020` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x596028` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 200 | `0x596034` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 201 | `0x596034` | **CBRANCH** | `` | `(ram, 0x596038, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x596034` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x59603c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 204 | `0x59603c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x59603c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x596040` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x596044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 208 | `0x596044` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x596044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x596044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x596048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x596048` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x596048` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x596048` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x596048` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x596048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x59604c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 218 | `0x59604c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x59604c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x59604c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x596058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x596058` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x596058` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x596058` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x596058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x596068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 227 | `0x596068` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 228 | `0x596068` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x596068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x59606c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 231 | `0x596070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 232 | `0x596070` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x596074` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 234 | `0x596078` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x596078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x596084` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 237 | `0x596084` | **CBRANCH** | `` | `(ram, 0x596088, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 238 | `0x596084` | **COPY** | `(unique, 0x10000364, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 239 | `0x596084` | **COPY** | `(unique, 0x10000368, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 240 | `0x596088` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000364, 4), (unique, 0x10000368, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x59608c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 242 | `0x596090` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 243 | `0x596094` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 244 | `0x596094` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 245 | `0x59609c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3d8f5c29, 4)` | Floating-point division |
| 246 | `0x5960a0` | **CALLOTHER** | `(unique, 0x100003b4, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 247 | `0x5960a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003b4, 4)` | Type cast without changing bit representation |
| 248 | `0x5960a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 249 | `0x5960a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 250 | `0x5960ac` | **CBRANCH** | `` | `(ram, 0x5960b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x5960ac` | **COPY** | `(unique, 0x1000036c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 252 | `0x5960ac` | **COPY** | `(unique, 0x10000370, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 253 | `0x5960b0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000036c, 4), (unique, 0x10000370, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5960b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 255 | `0x5960b4` | **COPY** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x5960b8` | **CBRANCH** | `` | `(ram, 0x5960d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5960cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 258 | `0x5960d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 259 | `0x5960d8` | **MULTIEQUAL** | `(unique, 0x10000112, 4)` | `(unique, 0x1000011a, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5960e8` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003b8, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x5960e8` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| 262 | `0x5960ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 263 | `0x5960ec` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003bc, 16)` | P-code operation |
| 264 | `0x5960ec` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5960ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5960ec` | **CAST** | `(unique, 0x100003bc, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 267 | `0x596100` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x596100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x59610c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000112, 4), (const, 0x3e4ccccc, 4)` | Floating-point multiplication |
| 270 | `0x59610c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f4ccccd, 4)` | Floating-point addition |
| 271 | `0x596110` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point addition |
| 272 | `0x596114` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 273 | `0x596118` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 274 | `0x59611c` | **CBRANCH** | `` | `(ram, 0x596128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 275 | `0x59611c` | **COPY** | `(unique, 0x10000374, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 276 | `0x596124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 277 | `0x596124` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x596124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x596124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x596124` | **COPY** | `(unique, 0x10000378, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 281 | `0x596128` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000374, 4), (unique, 0x10000378, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x596128` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 283 | `0x596128` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x596128` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x59612c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 286 | `0x59612c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 287 | `0x596130` | **CBRANCH** | `` | `(ram, 0x596148, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 288 | `0x59613c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 289 | `0x596140` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 290 | `0x596140` | **CBRANCH** | `` | `(ram, 0x596144, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x596140` | **COPY** | `(unique, 0x10000380, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 292 | `0x596140` | **COPY** | `(unique, 0x10000384, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 293 | `0x596150` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 294 | `0x596154` | **CALLOTHER** | `(unique, 0x100003cc, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 295 | `0x596154` | **COPY** | `(unique, 0x1000037c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 296 | `0x596154` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003cc, 4)` | Type cast without changing bit representation |
| 297 | `0x596158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 298 | `0x596158` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000037c, 4), (unique, 0x10000380, 4), (unique, 0x10000384...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x596158` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x596158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x596158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x59615c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x59615c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x596184` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 305 | `0x596184` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x596184` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x596184` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 308 | `0x596184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x596184` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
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
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 39 | 2552 | 2513 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 119 | 3123 | 3004 |
| sVar7 | (unique, 0x10000340, 2) | ? | — | 156 | 3123 | 2967 |
| sVar7 | (register, 0x4000, 2) | ? | — | 60 | 2552 | 2492 |
| sVar7 | (register, 0x4000, 2) | ? | — | 426 | 2613 | 2187 |
| sVar7 | (register, 0x4000, 2) | ? | — | 2613 | 2618 | 5 |
| sVar7 | (register, 0x4000, 2) | ? | — | 379 | 2613 | 2234 |
| sVar7 | (register, 0x4010, 2) | ? | — | 78 | 2552 | 2474 |
| sVar7 | (register, 0x40b8, 2) | ? | — | 2563 | 3123 | 560 |
| IVar8 | (unique, 0x10000388, 2) | ? | — | 2951 | 3141 | 190 |
| IVar8 | (unique, 0x1000038a, 2) | ? | — | 2951 | 3142 | 191 |
| IVar8 | (unique, 0x1000038c, 2) | ? | — | 2951 | 3143 | 192 |
| IVar8 | (register, 0x4000, 2) | ? | — | 879 | 882 | 3 |
| IVar8 | (register, 0x4040, 2) | ? | — | 228 | 2951 | 2723 |
| BVar5 | (register, 0x4000, 1) | ? | — | 78 | 81 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 361 | 364 | 3 |
| this_01 | (register, 0x4000, 8) | ? | — | 370 | 379 | 9 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 437 | 3094 | 2657 |
| iVar9 | (register, 0x4000, 2) | ? | — | 373 | 376 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 115 | 3063 | 2948 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2727 | 3133 | 406 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2727 | 2731 | 4 |
| fVar13 | (register, 0x5000, 4) | ? | — | 385 | 2727 | 2342 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2727 | 2739 | 12 |
| fVar13 | (register, 0x5000, 4) | ? | — | 595 | 3150 | 2555 |
| fVar13 | (register, 0x5000, 4) | ? | — | 634 | 709 | 75 |
| fVar14 | (unique, 0x10000364, 4) | ? | — | 2646 | 3132 | 486 |
| fVar14 | (unique, 0x10000368, 4) | ? | — | 2646 | 3133 | 487 |
| fVar14 | (unique, 0x1000037c, 4) | ? | — | 2705 | 3138 | 433 |
| fVar14 | (unique, 0x10000380, 4) | ? | — | 2705 | 3139 | 434 |
| fVar14 | (unique, 0x10000384, 4) | ? | — | 2705 | 3140 | 435 |
| fVar14 | (register, 0x5020, 4) | ? | — | 739 | 2705 | 1966 |
| fVar14 | (register, 0x5020, 4) | ? | — | 3138 | 3153 | 15 |
| fVar14 | (register, 0x5020, 4) | ? | — | 685 | 3139 | 2454 |
| fVar14 | (register, 0x5120, 4) | ? | — | 685 | 2646 | 1961 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 236 | 1537 | 1301 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 145 | 3104 | 2959 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 98 | 1537 | 1439 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 229 | 1537 | 1308 |
| fVar12 | (unique, 0x1000036c, 4) | ? | — | 2661 | 3134 | 473 |
| fVar12 | (unique, 0x10000370, 4) | ? | — | 2661 | 3135 | 474 |
| fVar12 | (unique, 0x10000374, 4) | ? | — | 2683 | 3136 | 453 |
| fVar12 | (unique, 0x10000378, 4) | ? | — | 2683 | 3137 | 454 |
| fVar12 | (register, 0x5000, 4) | ? | — | 199 | 3154 | 2955 |
| fVar12 | (register, 0x5020, 4) | ? | — | 322 | 329 | 7 |
| fVar12 | (register, 0x5040, 4) | ? | — | 720 | 2696 | 1976 |
| fVar12 | (register, 0x5140, 4) | ? | — | 667 | 2661 | 1994 |
| fVar15 | (unique, 0x10000112, 4) | ? | — | 665 | 3151 | 2486 |
| fVar15 | (unique, 0x1000011a, 4) | ? | — | 2718 | 2720 | 2 |
| fVar15 | (register, 0x5000, 4) | ? | — | 600 | 2718 | 2118 |
| fVar15 | (register, 0x5040, 4) | ? | — | 526 | 2657 | 2131 |
| this | (register, 0x4000, 8) | ? | — | 787 | 3129 | 2342 |
| vp | (register, 0x4008, 8) | ? | — | 3077 | 3089 | 12 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 153 | 181 | 28 |
| uVar4 | (unique, 0x10000360, 4) | ? | — | 177 | 3131 | 2954 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 134 | 3105 | 2971 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 824 | 2715 | 1891 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar7 | (unique, 0x10000340, 2) | 0x595ef0 | INT_SEXT@0x595ef8 |
| sVar7 | (register, 0x4000, 2) | 0x596048 | STORE@0x59604c, INT_SLESS@0x596084 |
| sVar7 | (register, 0x4010, 2) | 0x595e78 | CALL@0x595e84 |
| IVar8 | (register, 0x4040, 2) | 0x595eb8 | STORE@0x595eb8 |
| fVar13 | (register, 0x5000, 4) | 0x596048 | COPY@0x596084 |
| fVar14 | (register, 0x5020, 4) | 0x596158 | STORE@0x596158, CALL@0x596184 |
| fVar14 | (register, 0x5120, 4) | 0x596088 | FLOAT_ADD@0x596118 |
| lVar11 | (register, 0x40b0, 8) | 0x595ec0 | PTRADD@0x595ec4, PTRADD@0x595ed8, INT_NOTEQUAL@0x595eec, INT_ADD@0x595f48 |
| fVar12 | (register, 0x5040, 4) | 0x596128 | FLOAT_LESSEQUAL@0x596128, FLOAT_ADD@0x596150, FLOAT_ADD@0x59613c |
| fVar12 | (register, 0x5140, 4) | 0x5960b0 | FLOAT_ADD@0x596110 |
| fVar15 | (unique, 0x10000112, 4) | 0x5960d8 | CAST@0x5960e8, FLOAT_MULT@0x59610c |

### SSA Def-Use Graph

Nodes: 57 | Edges: 170

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x595e28 | — |
| block_1 | BlockNode | B1 | 0x595e5c | — |
| block_2 | BlockNode | B2 | 0x595fa0 | — |
| block_3 | BlockNode | B3 | 0x595e78 | — |
| block_4 | BlockNode | B4 | 0x595f60 | — |
| block_5 | BlockNode | B5 | 0x595f7c | — |
| block_6 | BlockNode | B6 | 0x595f94 | — |
| block_7 | BlockNode | B7 | 0x595e90 | — |
| block_8 | BlockNode | B8 | 0x595fbc | — |
| block_9 | BlockNode | B9 | 0x595fe0 | — |
| block_10 | BlockNode | B10 | 0x595fe8 | — |
| block_11 | BlockNode | B11 | 0x595ff0 | — |
| block_12 | BlockNode | B12 | 0x595ffc | — |
| block_13 | BlockNode | B13 | 0x59603c | — |
| block_14 | BlockNode | B14 | 0x596004 | — |
| block_15 | BlockNode | B15 | 0x596034 | — |
| block_16 | BlockNode | B16 | 0x596048 | — |
| block_17 | BlockNode | B17 | 0x596084 | — |
| block_18 | BlockNode | B18 | 0x596088 | — |
| block_19 | BlockNode | B19 | 0x5960ac | — |
| block_20 | BlockNode | B20 | 0x5960b0 | — |
| block_21 | BlockNode | B21 | 0x5960bc | — |
| block_22 | BlockNode | B22 | 0x5960d8 | — |
| block_23 | BlockNode | B23 | 0x596120 | — |
| block_24 | BlockNode | B24 | 0x596128 | — |
| block_25 | BlockNode | B25 | 0x596148 | — |
| block_26 | BlockNode | B26 | 0x596134 | — |
| block_27 | BlockNode | B27 | 0x596140 | — |
| block_28 | BlockNode | B28 | 0x596158 | — |
| block_29 | BlockNode | B29 | 0x595e98 | — |
| block_30 | BlockNode | B30 | 0x595ec0 | — |
| block_31 | BlockNode | B31 | 0x595ecc | — |
| block_32 | BlockNode | B32 | 0x595f3c | — |
| block_33 | BlockNode | B33 | 0x595ef0 | — |
| block_34 | BlockNode | B34 | 0x595ef4 | — |
| block_35 | BlockNode | B35 | 0x595f58 | — |
| block_36 | BlockNode | B36 | 0x595f14 | — |
| block_37 | BlockNode | B37 | 0x595f34 | — |
| block_38 | BlockNode | B38 | 0x595eb8 | — |
| block_39 | BlockNode | B39 | 0x595f48 | — |
| block_40 | BlockNode | B40 | 0x595fa0 | — |
| stmt_0 | StmtNode | load | 0x595e48 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x595e48 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x595e54 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x595e58 | 3 |
| expr_7 | ExprNode | None (ram, 0x595e78, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x595e5c | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x595e5c | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x595e60 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x595e60 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x3c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x595e60 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | store | 0x595e70 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x595e70 | 10 |
| expr_21 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x44, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x595e70 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x595e70 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x595e74 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x595e74 | 14 |
| expr_29 | ExprNode | None (ram, 0x595fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x595e78 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x595e78 | 16 |
| expr_33 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x595e78 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | load | 0x595e7c | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x595e7c | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x595e84 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000013a, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x595e84 | 21 |
| expr_43 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x595e84 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x595e84 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x595e8c | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x595e8c | 25 |
| expr_51 | ExprNode | None (ram, 0x595f60, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x595e90 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x595e90 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x595e94 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x595e94 | 29 |
| expr_59 | ExprNode | None (ram, 0x595fbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x595ea8 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x595eb4 | 31 |
| expr_63 | ExprNode | None (ram, 0x595ec0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x595eb8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x595eb8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (unique, 0x10000388, 2), (unique, 0x1000038a, 2), (uniq... | — | — |
| stmt_68 | StmtNode | assignment | 0x595eb8 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xe4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x595eb8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x595eb8 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x595ebc | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x595ec0 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x595ec0 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000034... | — | — |
| stmt_80 | StmtNode | assignment | 0x595ec0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034... | — | — |
| stmt_82 | StmtNode | load | 0x595ec4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x595ec4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x595ec4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100001a2, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x595ec4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x595ec8 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x595ec8 | 46 |
| expr_93 | ExprNode | None (ram, 0x595f3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x595ecc | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x595ecc | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x595ed8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x595ed8 | 50 |
| expr_101 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100001c2, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x595ed8 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x595edc | 52 |
| expr_105 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x595edc | 53 |
| expr_107 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x595edc | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x84, 4) | — | — |
| stmt_110 | StmtNode | load | 0x595ee0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | call | 0x595ee4 | 56 |
| expr_113 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x595ee4 | 57 |
| expr_115 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x595ee4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | store | 0x595ee8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x595ee8 | 60 |
| expr_121 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x8b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x595ee8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x595eec | 62 |
| expr_125 | ExprNode | (unique, 0x10000342, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x595ef0 | 63 |
| expr_127 | ExprNode | None (ram, 0x595f48, 1), (unique, 0x10000342, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x595ef0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000340, 2) (unique, 0x4a500, 2), (register, 0x40b8, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x595ef0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000343, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x595ef0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000034b, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | load | 0x595ef4 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x595ef4 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x595ef8 | 69 |
| expr_139 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000340, 2) | — | — |
| stmt_140 | StmtNode | store | 0x595f00 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x595f00 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6428, 8) (unique, 0x10000343, 8), (const, 0xaa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x595f00 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000034b, 4), (const, 0xaa, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x595f00 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x595f00 | 74 |
| expr_149 | ExprNode | (unique, 0x10000360, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | store | 0x595f08 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x595f08 | 76 |
| expr_153 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xaf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x595f08 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x595f08 | 78 |
| expr_157 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x595f08 | 79 |
| expr_159 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_160 | StmtNode | store | 0x595f08 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | store | 0x595f0c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000360, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x595f0c | 82 |
| expr_165 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x595f0c | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x595f0c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x595f10 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x595f10 | 86 |
| expr_173 | ExprNode | None (ram, 0x595f58, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x595f14 | 87 |
| expr_175 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x595f18 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x595f1c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x595f20 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | call | 0x595f24 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d0, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_184 | StmtNode | assignment | 0x595f24 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (unique, 0x100003d0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x595f28 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x595f2c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x595f2c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x595f30 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x595f34 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x595f34 | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x595f34 | 99 |
| expr_199 | ExprNode | (unique, 0x1000038a, 2) (unique, 0x3b200, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x595f34 | 100 |
| expr_201 | ExprNode | (unique, 0x1000038c, 2) (register, 0x4040, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x595f3c | 101 |
| expr_203 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x595f48 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x595f4c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x595f50 | 104 |
| expr_209 | ExprNode | None (ram, 0x595ec0, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x595f58 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_212 | StmtNode | branch | 0x595f5c | 106 |
| expr_213 | ExprNode | None (ram, 0x595eb8, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x595f5c | 107 |
| expr_215 | ExprNode | (unique, 0x10000388, 2) (register, 0x4040, 2) | — | — |
| stmt_216 | StmtNode | load | 0x595f60 | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x595f60 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x1000038e, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x595f60 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x595f60 | 111 |
| expr_223 | ExprNode | (unique, 0x1000038e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_224 | StmtNode | load | 0x595f68 | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x595f68 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x595f6c | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x595f70 | 115 |
| expr_231 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x595f70 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x595f78 | 117 |
| expr_235 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x10000390, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x595f78 | 118 |
| expr_237 | ExprNode | None (ram, 0x595f94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x595f78 | 119 |
| expr_239 | ExprNode | (unique, 0x10000390, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x595f84 | 120 |
| expr_241 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000010a, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x595f84 | 121 |
| expr_243 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x595f84 | 122 |
| expr_245 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x595f84 | 123 |
| expr_247 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x595f84 | 124 |
| expr_249 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x595f84 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x595f84 | 126 |
| expr_253 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_254 | StmtNode | load | 0x595f88 | 127 |
| expr_255 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x595f88 | 128 |
| expr_257 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x595f88 | 129 |
| expr_259 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x595f88 | 130 |
| expr_261 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x595f88 | 131 |
| expr_263 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000202, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x595f88 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x595f8c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x595f90 | 134 |
| expr_269 | ExprNode | None (ram, 0x595fa0, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x595f94 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x595f94 | 136 |
| expr_273 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x36f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x595f94 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36f, 4) | — | — |
| stmt_276 | StmtNode | store | 0x595f98 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x595f98 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x372, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x595f98 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x372, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x595f98 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_284 | StmtNode | store | 0x595f9c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x595f9c | 143 |
| expr_287 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x376, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x595f9c | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x376, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x595f9c | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x595fa0 | 146 |
| expr_293 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000034... | — | — |
| stmt_294 | StmtNode | assignment | 0x595fa0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034... | — | — |
| stmt_296 | StmtNode | return | 0x595fb8 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x595fb8 | 149 |
| expr_299 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x595fb8 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x595fb8 | 151 |
| expr_303 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x595fb8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | return | 0x595fb8 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x595fbc | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x595fbc | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | load | 0x595fd0 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x595fd0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_316 | StmtNode | assignment | 0x595fd0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x198, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x595fd0 | 159 |
| expr_319 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000232, 8), (const, 0xf8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x595fd0 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x595fd0 | 161 |
| expr_323 | ExprNode | (unique, 0x100003a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x595fd8 | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3e6147ae, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x595fdc | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x595fdc | 164 |
| expr_329 | ExprNode | None (ram, 0x59603c, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | load | 0x595fe0 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x595fe0 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x595fe4 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x595fe4 | 168 |
| expr_337 | ExprNode | None (ram, 0x59603c, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | load | 0x595fe8 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x595fe8 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x595fec | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x595fec | 172 |
| expr_345 | ExprNode | None (ram, 0x59603c, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | load | 0x595ff0 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x595ff0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000252, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x595ff0 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0x54c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x595ff4 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x595ff8 | 177 |
| expr_355 | ExprNode | None (ram, 0x59603c, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x595ffc | 178 |
| expr_357 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100003ac, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x595ffc | 179 |
| expr_359 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x169, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x595ffc | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x169, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x595ffc | 181 |
| expr_363 | ExprNode | (unique, 0x100003ac, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x596000 | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x596000 | 183 |
| expr_367 | ExprNode | None (ram, 0x59603c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | call | 0x596008 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x596008 | 185 |
| expr_371 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x172, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x596008 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x172, 4) | — | — |
| stmt_374 | StmtNode | call | 0x596010 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x596010 | 188 |
| expr_377 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x175, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x596010 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_380 | StmtNode | store | 0x596014 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x596014 | 191 |
| expr_383 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x178, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x596014 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x596014 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | call | 0x59601c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x59601c | 195 |
| expr_391 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x17b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x59601c | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_394 | StmtNode | load | 0x596020 | 197 |
| expr_395 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x596020 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x596028 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x596034 | 200 |
| expr_401 | ExprNode | (unique, 0x4100, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x596034 | 201 |
| expr_403 | ExprNode | None (ram, 0x596038, 1), (unique, 0x4100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x596034 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x59603c | 203 |
| expr_407 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x59603c | 204 |
| expr_409 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_410 | StmtNode | assignment | 0x59603c | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x596040 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | store | 0x596044 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x596044 | 208 |
| expr_417 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x32d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x596044 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x596044 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_422 | StmtNode | load | 0x596048 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x596048 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x596048 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_428 | StmtNode | assignment | 0x596048 | 214 |
| expr_429 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x596048 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x596048 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | store | 0x59604c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x59604c | 218 |
| expr_437 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1aa, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x59604c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x59604c | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_442 | StmtNode | load | 0x596058 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x596058 | 222 |
| expr_445 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x596058 | 223 |
| expr_447 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x596058 | 224 |
| expr_449 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x596058 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | load | 0x596068 | 226 |
| expr_453 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_454 | StmtNode | load | 0x596068 | 227 |
| expr_455 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x596068 | 228 |
| expr_457 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x595e48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x595e48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x595e54 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x595e58 | if ((register, 0x108, 1)) goto (ram, 0x595e78, 1) |  | (ram, 0x595e78, 1), (register, 0x108, 1) | inferred |
| 4 | 0x595e5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x595e5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x595e60 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x595e60 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3c, 4) | inferred |
| 8 | 0x595e60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 9 | 0x595e70 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 10 | 0x595e70 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x44, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x44, 4) | inferred |
| 11 | 0x595e70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 12 | 0x595e70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 13 | 0x595e74 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x595e74 | if ((unique, 0x31500, 1)) goto (ram, 0x595fa0, 1) |  | (ram, 0x595fa0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x595e78 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 16 | 0x595e78 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 17 | 0x595e78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x595e7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x595e7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 20 | 0x595e84 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000013a, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000013a, 8), (unique, 0x4a500, 2), ... | inferred |
| 21 | 0x595e84 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x4e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x595e84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x595e84 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x595e8c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x595e8c | if ((unique, 0x31500, 1)) goto (ram, 0x595f60, 1) |  | (ram, 0x595f60, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x595e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x595e90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 28 | 0x595e94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x595e94 | if ((unique, 0x31500, 1)) goto (ram, 0x595fbc, 1) |  | (ram, 0x595fbc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x595ea8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x595eb4 | branch((ram, 0x595ec0, 1)) |  | (ram, 0x595ec0, 1) | inferred |
| 32 | 0x595eb8 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 33 | 0x595eb8 | (register, 0x4040, 2) = phi((unique, 0x10000388, 2), (unique, 0x1000038a, 2), (unique, 0x1000038c, 2)) | (register, 0x4040, 2) | (unique, 0x10000388, 2), (unique, 0x1000038a, 2), (unique, 0x100003... | inferred |
| 34 | 0x595eb8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe4, 4) | inferred |
| 35 | 0x595eb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 36 | 0x595eb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 37 | 0x595ebc | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 38 | 0x595ec0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x595ec0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000343, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000343, 8) | inferred |
| 40 | 0x595ec0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034b, 4) | inferred |
| 41 | 0x595ec4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x595ec4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 43 | 0x595ec4 | (unique, 0x100002d5, 8) = ptradd((unique, 0x100001a2, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100001a2, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 44 | 0x595ec4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 45 | 0x595ec8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x595ec8 | if ((unique, 0x31600, 1)) goto (ram, 0x595f3c, 1) |  | (ram, 0x595f3c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x595ecc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x595ecc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 49 | 0x595ed8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 50 | 0x595ed8 | (unique, 0x100002e5, 8) = ptradd((unique, 0x100001c2, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100001c2, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 51 | 0x595ed8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x595edc | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 53 | 0x595edc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x84, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x84, 4) | inferred |
| 54 | 0x595edc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x84, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x84, 4) | inferred |
| 55 | 0x595ee0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 56 | 0x595ee4 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x595ee4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x88, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x88, 4) | inferred |
| 58 | 0x595ee4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 59 | 0x595ee8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 60 | 0x595ee8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x8b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x8b, 4) | inferred |
| 61 | 0x595ee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8b, 4) | inferred |
| 62 | 0x595eec | (unique, 0x10000342, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000342, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 63 | 0x595ef0 | if ((unique, 0x10000342, 1)) goto (ram, 0x595f48, 1) |  | (ram, 0x595f48, 1), (unique, 0x10000342, 1) | inferred |
| 64 | 0x595ef0 | (unique, 0x10000340, 2) = phi((unique, 0x4a500, 2), (register, 0x40b8, 2)) | (unique, 0x10000340, 2) | (unique, 0x4a500, 2), (register, 0x40b8, 2) | inferred |
| 65 | 0x595ef0 | (unique, 0x10000343, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x10000343, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 66 | 0x595ef0 | (unique, 0x1000034b, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000034b, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x595ef4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x595ef4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 69 | 0x595ef8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000340, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000340, 2) | inferred |
| 70 | 0x595f00 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 71 | 0x595f00 | (ram, 0xcb6428, 8) = indirect((unique, 0x10000343, 8), (const, 0xaa, 4)) | (ram, 0xcb6428, 8) | (unique, 0x10000343, 8), (const, 0xaa, 4) | inferred |
| 72 | 0x595f00 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000034b, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000034b, 4), (const, 0xaa, 4) | inferred |
| 73 | 0x595f00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 74 | 0x595f00 | (unique, 0x10000360, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000360, 4) | (ram, 0xcdc558, 4) | inferred |
| 75 | 0x595f08 | *((unique, 0x10000350, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000350, 8), (const, 0xffff, 2) | exact |
| 76 | 0x595f08 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xaf, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xaf, 4) | inferred |
| 77 | 0x595f08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 78 | 0x595f08 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 79 | 0x595f08 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 80 | 0x595f08 | *((unique, 0x10000358, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0xffff, 2) | exact |
| 81 | 0x595f0c | *((unique, 0xc000, 8)) = (unique, 0x10000360, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000360, 4) | exact |
| 82 | 0x595f0c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb1, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb1, 4) | inferred |
| 83 | 0x595f0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 84 | 0x595f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 85 | 0x595f10 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 86 | 0x595f10 | if ((unique, 0x2400, 1)) goto (ram, 0x595f58, 1) |  | (ram, 0x595f58, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x595f14 | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 88 | 0x595f18 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 89 | 0x595f1c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 90 | 0x595f20 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x595f24 | (unique, 0x100003d0, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003d0, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 92 | 0x595f24 | (register, 0x5000, 4) = cast((unique, 0x100003d0, 4)) | (register, 0x5000, 4) | (unique, 0x100003d0, 4) | inferred |
| 93 | 0x595f28 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 94 | 0x595f2c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x595f2c | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 96 | 0x595f30 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x595f34 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 98 | 0x595f34 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 99 | 0x595f34 | (unique, 0x1000038a, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000038a, 2) | (unique, 0x3b200, 2) | inferred |
| 100 | 0x595f34 | (unique, 0x1000038c, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000038c, 2) | (register, 0x4040, 2) | inferred |
| 101 | 0x595f3c | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 102 | 0x595f48 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 103 | 0x595f4c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 104 | 0x595f50 | if ((register, 0x108, 1)) goto (ram, 0x595ec0, 1) |  | (ram, 0x595ec0, 1), (register, 0x108, 1) | inferred |
| 105 | 0x595f58 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 106 | 0x595f5c | branch((ram, 0x595eb8, 1)) |  | (ram, 0x595eb8, 1) | inferred |
| 107 | 0x595f5c | (unique, 0x10000388, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000388, 2) | (register, 0x4040, 2) | inferred |
| 108 | 0x595f60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x595f60 | (register, 0x4040, 8) = int_zext((unique, 0x1000038e, 2)) | (register, 0x4040, 8) | (unique, 0x1000038e, 2) | inferred |
| 110 | 0x595f60 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 111 | 0x595f60 | (unique, 0x1000038e, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000038e, 2) | (unique, 0x4a500, 2) | inferred |
| 112 | 0x595f68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x595f68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 114 | 0x595f6c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 115 | 0x595f70 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 116 | 0x595f70 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 117 | 0x595f78 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x10000390, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x10000390, 4) | inferred |
| 118 | 0x595f78 | if ((unique, 0x1d00, 1)) goto (ram, 0x595f94, 1) |  | (ram, 0x595f94, 1), (unique, 0x1d00, 1) | inferred |
| 119 | 0x595f78 | (unique, 0x10000390, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000390, 4) | (unique, 0x4fd00, 4) | inferred |
| 120 | 0x595f84 | (unique, 0x67500, 8) = int_left((unique, 0x1000010a, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x1000010a, 8), (const, 0x2, 8) | inferred |
| 121 | 0x595f84 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 122 | 0x595f84 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 123 | 0x595f84 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 124 | 0x595f84 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 125 | 0x595f84 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 126 | 0x595f84 | (unique, 0x1000010a, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x1000010a, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 127 | 0x595f88 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x595f88 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 129 | 0x595f88 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 130 | 0x595f88 | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (register, 0x4040, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (register, 0x4040, 8) | exact |
| 131 | 0x595f88 | (unique, 0x10000394, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000202, 8) | inferred |
| 132 | 0x595f88 | (unique, 0xe300, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039c, 8) | inferred |
| 133 | 0x595f8c | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 134 | 0x595f90 | if ((register, 0x108, 1)) goto (ram, 0x595fa0, 1) |  | (ram, 0x595fa0, 1), (register, 0x108, 1) | inferred |
| 135 | 0x595f94 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 136 | 0x595f94 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x36f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x36f, 4) | inferred |
| 137 | 0x595f94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36f, 4) | inferred |
| 138 | 0x595f98 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 139 | 0x595f98 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x372, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x372, 4) | inferred |
| 140 | 0x595f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x372, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x372, 4) | inferred |
| 141 | 0x595f98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 142 | 0x595f9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 143 | 0x595f9c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x376, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x376, 4) | inferred |
| 144 | 0x595f9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x376, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x376, 4) | inferred |
| 145 | 0x595f9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 146 | 0x595fa0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000343, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000343, 8) | inferred |
| 147 | 0x595fa0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000034b, 4) | inferred |
| 148 | 0x595fb8 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x595fb8 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 150 | 0x595fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 151 | 0x595fb8 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 152 | 0x595fb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 153 | 0x595fb8 | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x595fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x595fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 156 | 0x595fd0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 157 | 0x595fd0 | (unique, 0x1000022a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 158 | 0x595fd0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x198, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x198, 8) | inferred |
| 159 | 0x595fd0 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x10000232, 8), (const, 0xf8, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000232, 8), (const, 0xf8, 8) | inferred |
| 160 | 0x595fd0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 161 | 0x595fd0 | (unique, 0x100003a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003a4, 8) | (unique, 0xc000, 8) | inferred |
| 162 | 0x595fd8 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (const, 0x3e6147ae, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3e6147ae, 4) | inferred |
| 163 | 0x595fdc | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 164 | 0x595fdc | if ((unique, 0x31600, 1)) goto (ram, 0x59603c, 1) |  | (ram, 0x59603c, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x595fe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x595fe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 167 | 0x595fe4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 168 | 0x595fe4 | if ((unique, 0x31500, 1)) goto (ram, 0x59603c, 1) |  | (ram, 0x59603c, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x595fe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x595fe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 171 | 0x595fec | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 172 | 0x595fec | if ((unique, 0x31300, 1)) goto (ram, 0x59603c, 1) |  | (ram, 0x59603c, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x595ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x595ff0 | (unique, 0x10000252, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 175 | 0x595ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0x54c, 8) | inferred |
| 176 | 0x595ff4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 177 | 0x595ff8 | if ((register, 0x108, 1)) goto (ram, 0x59603c, 1) |  | (ram, 0x59603c, 1), (register, 0x108, 1) | inferred |
| 178 | 0x595ffc | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100003ac, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100003ac, 8) | inferred |
| 179 | 0x595ffc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x169, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x169, 4) | inferred |
| 180 | 0x595ffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 181 | 0x595ffc | (unique, 0x100003ac, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x100003ac, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 182 | 0x596000 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 183 | 0x596000 | if ((unique, 0x30c00, 1)) goto (ram, 0x59603c, 1) |  | (ram, 0x59603c, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x596008 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 185 | 0x596008 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x172, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x172, 4) | inferred |
| 186 | 0x596008 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x172, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x172, 4) | inferred |
| 187 | 0x596010 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x596010 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x175, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x175, 4) | inferred |
| 189 | 0x596010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 190 | 0x596014 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 191 | 0x596014 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x178, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x178, 4) | inferred |
| 192 | 0x596014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 193 | 0x596014 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 194 | 0x59601c | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x59601c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x17b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x17b, 4) | inferred |
| 196 | 0x59601c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 197 | 0x596020 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 198 | 0x596020 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 199 | 0x596028 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 200 | 0x596034 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 201 | 0x596034 | if ((unique, 0x4100, 1)) goto (ram, 0x596038, 1) |  | (ram, 0x596038, 1), (unique, 0x4100, 1) | inferred |
| 202 | 0x596034 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x59603c | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 204 | 0x59603c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 205 | 0x59603c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 206 | 0x596040 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x596044 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 208 | 0x596044 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x32d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x32d, 4) | inferred |
| 209 | 0x596044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32d, 4) | inferred |
| 210 | 0x596044 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 211 | 0x596048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x596048 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 213 | 0x596048 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x596048 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 215 | 0x596048 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 216 | 0x596048 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 217 | 0x59604c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 218 | 0x59604c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1aa, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1aa, 4) | inferred |
| 219 | 0x59604c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 220 | 0x59604c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 221 | 0x596058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x596058 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x596058 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 224 | 0x596058 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 225 | 0x596058 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x18, 8) | inferred |
| 226 | 0x596068 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 227 | 0x596068 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 228 | 0x596068 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 229 | 0x596068 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 230 | 0x59606c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 231 | 0x596070 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 232 | 0x596070 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x596074 | (register, 0x5040, 4) = copy((const, 0xbd4ccccd, 4)) | (register, 0x5040, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 234 | 0x596078 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x596078 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 236 | 0x596084 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 237 | 0x596084 | if ((unique, 0x4100, 1)) goto (ram, 0x596088, 1) |  | (ram, 0x596088, 1), (unique, 0x4100, 1) | inferred |
| 238 | 0x596084 | (unique, 0x10000364, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000364, 4) | (register, 0x5040, 4) | inferred |
| 239 | 0x596084 | (unique, 0x10000368, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000368, 4) | (register, 0x5000, 4) | inferred |
| 240 | 0x596088 | (register, 0x5120, 4) = phi((unique, 0x10000364, 4), (unique, 0x10000368, 4)) | (register, 0x5120, 4) | (unique, 0x10000364, 4), (unique, 0x10000368, 4) | inferred |
| 241 | 0x59608c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x596090 | (register, 0x5020, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 243 | 0x596094 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 244 | 0x596094 | (register, 0x5060, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 245 | 0x59609c | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x3d8f5c29, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3d8f5c29, 4) | inferred |
| 246 | 0x5960a0 | (unique, 0x100003b4, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x100003b4, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 247 | 0x5960a0 | (register, 0x5000, 4) = cast((unique, 0x100003b4, 4)) | (register, 0x5000, 4) | (unique, 0x100003b4, 4) | inferred |
| 248 | 0x5960a4 | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 249 | 0x5960a8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 250 | 0x5960ac | if ((register, 0x100, 1)) goto (ram, 0x5960b0, 1) |  | (ram, 0x5960b0, 1), (register, 0x100, 1) | inferred |
| 251 | 0x5960ac | (unique, 0x1000036c, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000036c, 4) | (register, 0x5060, 4) | inferred |
| 252 | 0x5960ac | (unique, 0x10000370, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000370, 4) | (register, 0x5020, 4) | inferred |
| 253 | 0x5960b0 | (register, 0x5140, 4) = phi((unique, 0x1000036c, 4), (unique, 0x10000370, 4)) | (register, 0x5140, 4) | (unique, 0x1000036c, 4), (unique, 0x10000370, 4) | inferred |
| 254 | 0x5960b0 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x5960b4 | (unique, 0x1000011a, 4) = copy((const, 0x0, 4)) | (unique, 0x1000011a, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x5960b8 | if ((register, 0x100, 1)) goto (ram, 0x5960d8, 1) |  | (ram, 0x5960d8, 1), (register, 0x100, 1) | inferred |
| 257 | 0x5960cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe4ccccd, 4) | inferred |
| 258 | 0x5960d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 259 | 0x5960d8 | (unique, 0x10000112, 4) = phi((unique, 0x1000011a, 4), (register, 0x5000, 4)) | (unique, 0x10000112, 4) | (unique, 0x1000011a, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x5960e8 | (register, 0x5000, 16) = int_zext((unique, 0x100003b8, 4)) | (register, 0x5000, 16) | (unique, 0x100003b8, 4) | inferred |
| 261 | 0x5960e8 | (unique, 0x100003b8, 4) = cast((unique, 0x10000112, 4)) | (unique, 0x100003b8, 4) | (unique, 0x10000112, 4) | inferred |
| 262 | 0x5960ec | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 263 | 0x5960ec | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003bc, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003bc, 16) | inferred |
| 264 | 0x5960ec | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x27a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x27a, 4) | inferred |
| 265 | 0x5960ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27a, 4) | inferred |
| 266 | 0x5960ec | (unique, 0x100003bc, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003bc, 16) | (register, 0x5000, 16) | inferred |
| 267 | 0x596100 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x596100 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 269 | 0x59610c | (unique, 0x176400, 4) = float_mult((unique, 0x10000112, 4), (const, 0x3e4ccccc, 4)) | (unique, 0x176400, 4) | (unique, 0x10000112, 4), (const, 0x3e4ccccc, 4) | inferred |
| 270 | 0x59610c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f4ccccd, 4) | inferred |
| 271 | 0x596110 | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 272 | 0x596114 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 273 | 0x596118 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x59611c | if ((register, 0x100, 1)) goto (ram, 0x596128, 1) |  | (ram, 0x596128, 1), (register, 0x100, 1) | inferred |
| 275 | 0x59611c | (unique, 0x10000374, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000374, 4) | (register, 0x5040, 4) | inferred |
| 276 | 0x596124 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 277 | 0x596124 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2b8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2b8, 4) | inferred |
| 278 | 0x596124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b8, 4) | inferred |
| 279 | 0x596124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 280 | 0x596124 | (unique, 0x10000378, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000378, 4) | (register, 0x5020, 4) | inferred |
| 281 | 0x596128 | (register, 0x5040, 4) = phi((unique, 0x10000374, 4), (unique, 0x10000378, 4)) | (register, 0x5040, 4) | (unique, 0x10000374, 4), (unique, 0x10000378, 4) | inferred |
| 282 | 0x596128 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 283 | 0x596128 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 284 | 0x596128 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 285 | 0x59612c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 286 | 0x59612c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0c00000, 4) | inferred |
| 287 | 0x596130 | if ((register, 0x100, 1)) goto (ram, 0x596148, 1) |  | (ram, 0x596148, 1), (register, 0x100, 1) | inferred |
| 288 | 0x59613c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbbaec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbbaec33c, 4) | inferred |
| 289 | 0x596140 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 290 | 0x596140 | if ((unique, 0x177b00, 1)) goto (ram, 0x596144, 1) |  | (ram, 0x596144, 1), (unique, 0x177b00, 1) | inferred |
| 291 | 0x596140 | (unique, 0x10000380, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000380, 4) | (register, 0x5020, 4) | inferred |
| 292 | 0x596140 | (unique, 0x10000384, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000384, 4) | (register, 0x5040, 4) | inferred |
| 293 | 0x596150 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3baec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3baec33c, 4) | inferred |
| 294 | 0x596154 | (unique, 0x100003cc, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100003cc, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 295 | 0x596154 | (unique, 0x1000037c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000037c, 4) | (register, 0x5020, 4) | inferred |
| 296 | 0x596154 | (register, 0x5020, 4) = cast((unique, 0x100003cc, 4)) | (register, 0x5020, 4) | (unique, 0x100003cc, 4) | inferred |
| 297 | 0x596158 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 298 | 0x596158 | (register, 0x5020, 4) = phi((unique, 0x1000037c, 4), (unique, 0x10000380, 4), (unique, 0x10000384, 4)) | (register, 0x5020, 4) | (unique, 0x1000037c, 4), (unique, 0x10000380, 4), (unique, 0x100003... | inferred |
| 299 | 0x596158 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2e3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2e3, 4) | inferred |
| 300 | 0x596158 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 301 | 0x596158 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 302 | 0x59615c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x59615c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 304 | 0x596184 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 305 | 0x596184 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x596184 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x313, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x313, 4) | inferred |
| 307 | 0x596184 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 308 | 0x596184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x313, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x313, 4) | inferred |
| 309 | 0x596184 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 41 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x595e28\n0x595e58"]
    BB1["Block 1\n0x595e5c\n0x595e74"]
    BB2["Block 2\n0x595fa0\n0x595fb8"]
    BB3["Block 3\n0x595e78\n0x595e8c"]
    BB4["Block 4\n0x595f60\n0x595f78"]
    BB5["Block 5\n0x595f7c\n0x595f90"]
    BB6["Block 6\n0x595f94\n0x595f9c"]
    BB7["Block 7\n0x595e90\n0x595e94"]
    BB8["Block 8\n0x595fbc\n0x595fdc"]
    BB9["Block 9\n0x595fe0\n0x595fe4"]
    BB10["Block 10\n0x595fe8\n0x595fec"]
    BB11["Block 11\n0x595ff0\n0x595ff8"]
    BB12["Block 12\n0x595ffc\n0x596000"]
    BB13["Block 13\n0x59603c\n0x596044"]
    BB14["Block 14\n0x596004\n0x596034"]
    BB15["Block 15\n0x596034\n0x596034"]
    BB16["Block 16\n0x596048\n0x596084"]
    BB17["Block 17\n0x596084\n0x596084"]
    BB18["Block 18\n0x596088\n0x5960ac"]
    BB19["Block 19\n0x5960ac\n0x5960ac"]
    BB20["Block 20\n0x5960b0\n0x5960b8"]
    BB21["Block 21\n0x5960bc\n0x5960d4"]
    BB22["Block 22\n0x5960d8\n0x59611c"]
    BB23["Block 23\n0x596120\n0x596124"]
    BB24["Block 24\n0x596128\n0x596130"]
    BB25["Block 25\n0x596148\n0x596154"]
    BB26["Block 26\n0x596134\n0x596140"]
    BB27["Block 27\n0x596140\n0x596140"]
    BB28["Block 28\n0x596158\n0x596184"]
    BB29["Block 29\n0x595e98\n0x595eb4"]
    BB30["Block 30\n0x595ec0\n0x595ec8"]
    BB31["Block 31\n0x595ecc\n0x595ef0"]
    BB32["Block 32\n0x595f3c\n0x595f44"]
    BB33["Block 33\n0x595ef0\n0x595ef0"]
    BB34["Block 34\n0x595ef4\n0x595f10"]
    BB35["Block 35\n0x595f58\n0x595f5c"]
    BB36["Block 36\n0x595f14\n0x595f34"]
    BB37["Block 37\n0x595f34\n0x595f34"]
    BB38["Block 38\n0x595eb8\n0x595ebc"]
    BB39["Block 39\n0x595f48\n0x595f50"]
    BB40["Block 40\n0x595fa0\n0x595fb8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB40
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB40
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB40
    BB7 -->|"branch false"| BB29
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB30
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595e28 | 0x595e58 | 0 | 2 |
| 1 | 0x595e5c | 0x595e74 | 1 | 2 |
| 2 | 0x595fa0 | 0x595fb8 | 1 | 0 |
| 3 | 0x595e78 | 0x595e8c | 2 | 2 |
| 4 | 0x595f60 | 0x595f78 | 1 | 2 |
| 5 | 0x595f7c | 0x595f90 | 1 | 2 |
| 6 | 0x595f94 | 0x595f9c | 2 | 1 |
| 7 | 0x595e90 | 0x595e94 | 1 | 2 |
| 8 | 0x595fbc | 0x595fdc | 1 | 2 |
| 9 | 0x595fe0 | 0x595fe4 | 1 | 2 |
| 10 | 0x595fe8 | 0x595fec | 1 | 2 |
| 11 | 0x595ff0 | 0x595ff8 | 1 | 2 |
| 12 | 0x595ffc | 0x596000 | 1 | 2 |
| 13 | 0x59603c | 0x596044 | 5 | 1 |
| 14 | 0x596004 | 0x596034 | 1 | 2 |
| 15 | 0x596034 | 0x596034 | 1 | 1 |
| 16 | 0x596048 | 0x596084 | 3 | 2 |
| 17 | 0x596084 | 0x596084 | 1 | 1 |
| 18 | 0x596088 | 0x5960ac | 2 | 2 |
| 19 | 0x5960ac | 0x5960ac | 1 | 1 |
| 20 | 0x5960b0 | 0x5960b8 | 2 | 2 |
| 21 | 0x5960bc | 0x5960d4 | 1 | 1 |
| 22 | 0x5960d8 | 0x59611c | 2 | 2 |
| 23 | 0x596120 | 0x596124 | 1 | 1 |
| 24 | 0x596128 | 0x596130 | 2 | 2 |
| 25 | 0x596148 | 0x596154 | 1 | 1 |
| 26 | 0x596134 | 0x596140 | 1 | 2 |
| 27 | 0x596140 | 0x596140 | 1 | 1 |
| 28 | 0x596158 | 0x596184 | 3 | 0 |
| 29 | 0x595e98 | 0x595eb4 | 1 | 1 |
| 30 | 0x595ec0 | 0x595ec8 | 3 | 2 |
| 31 | 0x595ecc | 0x595ef0 | 1 | 1 |
| 32 | 0x595f3c | 0x595f44 | 1 | 1 |
| 33 | 0x595ef0 | 0x595ef0 | 2 | 2 |
| 34 | 0x595ef4 | 0x595f10 | 1 | 2 |
| 35 | 0x595f58 | 0x595f5c | 1 | 1 |
| 36 | 0x595f14 | 0x595f34 | 1 | 2 |
| 37 | 0x595f34 | 0x595f34 | 1 | 1 |
| 38 | 0x595eb8 | 0x595ebc | 3 | 1 |
| 39 | 0x595f48 | 0x595f50 | 1 | 2 |
| 40 | 0x595fa0 | 0x595fb8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x595e28\n0x595e5b"]
    BB1["Block 1\n0x595e5c\n0x595e77"]
    BB2["Block 2\n0x595e78\n0x595e8f"]
    BB3["Block 3\n0x595e90\n0x595e97"]
    BB4["Block 4\n0x595e98\n0x595eb7"]
    BB5["Block 5\n0x595eb8\n0x595ebf"]
    BB6["Block 6\n0x595ec0\n0x595ecb"]
    BB7["Block 7\n0x595ecc\n0x595ef3"]
    BB8["Block 8\n0x595ef4\n0x595f13"]
    BB9["Block 9\n0x595f14\n0x595f3b"]
    BB10["Block 10\n0x595f3c\n0x595f47"]
    BB11["Block 11\n0x595f48\n0x595f53"]
    BB12["Block 12\n0x595f54\n0x595f57"]
    BB13["Block 13\n0x595f58\n0x595f5f"]
    BB14["Block 14\n0x595f60\n0x595f7b"]
    BB15["Block 15\n0x595f7c\n0x595f93"]
    BB16["Block 16\n0x595f94\n0x595f9f"]
    BB17["Block 17\n0x595fa0\n0x595fbb"]
    BB18["Block 18\n0x595fbc\n0x595fdf"]
    BB19["Block 19\n0x595fe0\n0x595fe7"]
    BB20["Block 20\n0x595fe8\n0x595fef"]
    BB21["Block 21\n0x595ff0\n0x595ffb"]
    BB22["Block 22\n0x595ffc\n0x596003"]
    BB23["Block 23\n0x596004\n0x59603b"]
    BB24["Block 24\n0x59603c\n0x596047"]
    BB25["Block 25\n0x596048\n0x5960bb"]
    BB26["Block 26\n0x5960bc\n0x5960d7"]
    BB27["Block 27\n0x5960d8\n0x59611f"]
    BB28["Block 28\n0x596120\n0x596127"]
    BB29["Block 29\n0x596128\n0x596133"]
    BB30["Block 30\n0x596134\n0x596147"]
    BB31["Block 31\n0x596148\n0x596157"]
    BB32["Block 32\n0x596158\n0x596187"]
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
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x595e28 | 0x595e5b | 13 |
| 1 | 0x595e5c | 0x595e77 | 7 |
| 2 | 0x595e78 | 0x595e8f | 6 |
| 3 | 0x595e90 | 0x595e97 | 2 |
| 4 | 0x595e98 | 0x595eb7 | 8 |
| 5 | 0x595eb8 | 0x595ebf | 2 |
| 6 | 0x595ec0 | 0x595ecb | 3 |
| 7 | 0x595ecc | 0x595ef3 | 10 |
| 8 | 0x595ef4 | 0x595f13 | 8 |
| 9 | 0x595f14 | 0x595f3b | 10 |
| 10 | 0x595f3c | 0x595f47 | 3 |
| 11 | 0x595f48 | 0x595f53 | 3 |
| 12 | 0x595f54 | 0x595f57 | 1 |
| 13 | 0x595f58 | 0x595f5f | 2 |
| 14 | 0x595f60 | 0x595f7b | 7 |
| 15 | 0x595f7c | 0x595f93 | 6 |
| 16 | 0x595f94 | 0x595f9f | 3 |
| 17 | 0x595fa0 | 0x595fbb | 7 |
| 18 | 0x595fbc | 0x595fdf | 9 |
| 19 | 0x595fe0 | 0x595fe7 | 2 |
| 20 | 0x595fe8 | 0x595fef | 2 |
| 21 | 0x595ff0 | 0x595ffb | 3 |
| 22 | 0x595ffc | 0x596003 | 2 |
| 23 | 0x596004 | 0x59603b | 14 |
| 24 | 0x59603c | 0x596047 | 3 |
| 25 | 0x596048 | 0x5960bb | 29 |
| 26 | 0x5960bc | 0x5960d7 | 7 |
| 27 | 0x5960d8 | 0x59611f | 18 |
| 28 | 0x596120 | 0x596127 | 2 |
| 29 | 0x596128 | 0x596133 | 3 |
| 30 | 0x596134 | 0x596147 | 5 |
| 31 | 0x596148 | 0x596157 | 4 |
| 32 | 0x596158 | 0x596187 | 12 |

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
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 12 | 14 |
| 14 | 15 |
| 8 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 7 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 34 | 38 |
| 33 | 39 |
| 0 | 40 |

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
| global_write | addr: (unique, 0x10000350, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x330d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x594de0, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessDummyRCHeli["ProcessDummyRCHeli"]
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessDummyRCHeli
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyRCHeli -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyRCHeli -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyRCHeli -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyRCHeli -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyRCHeli -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyRCHeli -->|"call"| RequestBankSlot_callee
    IsAlive_callee["IsAlive"]
    ProcessDummyRCHeli -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessDummyRCHeli -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessDummyRCHeli -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessDummyRCHeli -->|"call"| GetBrake_callee
    None_callee[""]
    ProcessDummyRCHeli -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyRCHeli -->|"call"| AudioLog10_callee
    None_callee[""]
    ProcessDummyRCHeli -->|"call"| None_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyRCHeli -->|"call"| PlayAircraftSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x595e60` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595e84` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x595edc` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x595ee4` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x595f24` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x595f94` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x595ffc` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x596008` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x596010` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x59601c` | No | Yes | GetBrake |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5960a0` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x5960ec` | No | Yes | AudioLog10 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x596154` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x596184` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877340` | — | — | INDIRECTION | No | Yes |
| `0x8cab18` | — | — | DATA | No | Yes |
| `0x58b804` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEVehicleAudioEntity::ProcessDummyRCHeli | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
