# Function: `ProcessDummyRCPlane`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessDummyRCPlane`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59639c` |
| **Signature** | `void ProcessDummyRCPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 215 |
| **Body Range** | `0x59639c` .. `0x5966f7` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:9747
DWARF DIE: 91dd11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDummyRCPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59639c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessDummyRCPlane(CAEVehicleAudioEntity * this, cVehicleParams * vp)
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
 * TYPE: float | float
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CAESound * * | CAESound
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: double | double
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
/* AEVehicleAudioEntity.cpp:9747
   DWARF DIE: 91dd11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDummyRCPlane(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessDummyRCPlane(CAEVehicleAudioEntity *this,cVehicleParams *vp)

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
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: Int16 i@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fClimb@[???]
                       Unresolved local var: float fRoll@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: float fLinearVolume@[???]
                       Unresolved local var: float fFrequency@[???]
                       Unresolved local var: float fVolume@[???]
                       Unresolved local var: CAutomobile * pAutomobile@[???] */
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
      fVar12 = *(float *)((long)&vp->pVehicle[1].pHandling + 4);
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
      pCVar10 = (vp->pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar15 = (float)NEON_fminnm(fVar12 / 0.34,0x3f800000);
      fVar12 = -0.05;
      if (sVar7 < 1) {
        fVar12 = fVar13;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar13 = pCVar10->xy;
      fVar16 = pCVar10->yy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar19 = pCVar10->xx;
      fVar20 = pCVar10->yx;
      fVar18 = pCVar10->zy;
      fVar17 = pCVar10->zx;
      dVar14 = 0.0;
      if (0.2 <= fVar15) {
        dVar14 = (double)((fVar15 + -0.2) / 0.8);
      }
      if (dVar14 <= 0.2) {
        dVar14 = 0.2;
      }
      fVar15 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(float)dVar14));
      fVar12 = fVar12 + (fVar18 + fVar16 * 0.0 + fVar13 * 0.0) * -0.15 + 1.0 +
                        ABS(fVar17 + fVar20 * 0.0 + fVar19 * 0.0) * 0.1;
      fVar13 = this->m_CurrentRotorFrequency;
      if (this->m_CurrentRotorFrequency < 0.0) {
        this->m_CurrentRotorFrequency = fVar12;
        fVar13 = fVar12;
      }
      if (fVar13 <= fVar12) {
        fVar12 = (float)NEON_fminnm(fVar12,fVar13 + 0.0053333323);
      }
      else if (fVar12 <= fVar13 + -0.0053333323) {
        fVar12 = fVar13 + -0.0053333323;
      }
      this->m_CurrentRotorFrequency = fVar12;
      PlayAircraftSound(this,2,this->m_DummySlot,0,fVar15 * 20.0 + 0.0,fVar12);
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
| 0 | `0x5963c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5963c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5963cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x5963d0` | **CBRANCH** | `` | `(ram, 0x5963f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5963d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x5963d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5963d8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x5963d8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5963d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5963e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 10 | `0x5963e8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5963e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5963e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5963ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x5963ec` | **CBRANCH** | `` | `(ram, 0x596518, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5963f0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5963f0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5963f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5963f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x5963f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5963fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000014b, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 21 | `0x5963fc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5963fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5963fc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x596404` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x596404` | **CBRANCH** | `` | `(ram, 0x5964d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x596408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x596408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59640c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x59640c` | **CBRANCH** | `` | `(ram, 0x596538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x596420` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x59642c` | **BRANCH** | `` | `(ram, 0x596438, 1)` | Unconditional jump to target address |
| 32 | `0x596430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 33 | `0x596430` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100003a1, 2), (unique, 0x100003a3, 2), (unique, 0x100003a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x596430` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x596430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x596430` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x596434` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 38 | `0x596438` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x596438` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x596438` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x59643c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x59643c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59643c` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001b3, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x59643c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x596440` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x596440` | **CBRANCH** | `` | `(ram, 0x5964b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x596444` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x596444` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x596450` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x596450` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x100001d3, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x596450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x596454` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 53 | `0x596454` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x596454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x596458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 56 | `0x59645c` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x59645c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x59645c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x596460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x596460` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x596460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x59646c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x59646c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x596470` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000352, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x596478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 66 | `0x596478` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(unique, 0x10000354, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x596478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000035c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x596478` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x596478` | **COPY** | `(unique, 0x10000371, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 70 | `0x596480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0xffff, 2)` | Store value to memory address |
| 71 | `0x596480` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x596480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x596480` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x596480` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x596480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0xffff, 2)` | Store value to memory address |
| 76 | `0x596484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000371, 4)` | Store value to memory address |
| 77 | `0x596484` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x596484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x596484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x596488` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 81 | `0x596488` | **CBRANCH** | `` | `(ram, 0x5964d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x59648c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x4a500, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x596490` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 84 | `0x596494` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 85 | `0x596498` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 86 | `0x59649c` | **CALLOTHER** | `(unique, 0x100003f1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x59649c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| 88 | `0x5964a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 89 | `0x5964a4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 90 | `0x5964a4` | **SUBPIECE** | `(register, 0x4040, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x5964a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 92 | `0x5964ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5964ac` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 94 | `0x5964ac` | **COPY** | `(unique, 0x100003a3, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 95 | `0x5964ac` | **COPY** | `(unique, 0x100003a5, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 96 | `0x5964b4` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 97 | `0x5964b8` | **INT_NOTEQUAL** | `(unique, 0x10000351, 1)` | `(register, 0x40b0, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 98 | `0x5964bc` | **CBRANCH** | `` | `(ram, 0x59646c, 1), (unique, 0x10000351, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5964bc` | **MULTIEQUAL** | `(unique, 0x10000352, 2)` | `(register, 0x40b8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5964bc` | **MULTIEQUAL** | `(unique, 0x10000354, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5964bc` | **MULTIEQUAL** | `(unique, 0x1000035c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5964c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x5964c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 104 | `0x5964c8` | **CBRANCH** | `` | `(ram, 0x596438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5964d0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 106 | `0x5964d4` | **BRANCH** | `` | `(ram, 0x596430, 1)` | Unconditional jump to target address |
| 107 | `0x5964d4` | **COPY** | `(unique, 0x100003a1, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 108 | `0x5964d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x5964d8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003a7, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5964d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5964d8` | **CAST** | `(unique, 0x100003a7, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 112 | `0x5964e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x5964e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5964e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 115 | `0x5964e8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 116 | `0x5964e8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x5964f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x90000, 4), (unique, 0x100003a9, 4)` | Unsigned integer less-than (<) |
| 118 | `0x5964f0` | **CBRANCH** | `` | `(ram, 0x59650c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5964f0` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 120 | `0x5964fc` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000012b, 8), (const, 0x2, 8)` | Left bit shift |
| 121 | `0x5964fc` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 122 | `0x5964fc` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 123 | `0x5964fc` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 124 | `0x5964fc` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 125 | `0x5964fc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 126 | `0x5964fc` | **INT_AND** | `(unique, 0x1000012b, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 127 | `0x596500` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x596500` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x596500` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x596500` | **INT_ADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (register, 0x4040, 8)` | Integer addition |
| 131 | `0x596500` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 132 | `0x596500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b5, 8)` | Type cast without changing bit representation |
| 133 | `0x596504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 134 | `0x596508` | **CBRANCH** | `` | `(ram, 0x596518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x59650c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 136 | `0x59650c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x59650c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x596510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 139 | `0x596510` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x596510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x596510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x596514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x596514` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x596514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x596514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x596518` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x596518` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x596534` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x596534` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 150 | `0x596534` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 151 | `0x596534` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 152 | `0x596534` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 153 | `0x596534` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x596538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x596538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x59654c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x59654c` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x59654c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x59654c` | **INT_ADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x4, 8)` | Integer addition |
| 160 | `0x59654c` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000243, 8)` | Type cast without changing bit representation |
| 161 | `0x59654c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c5, 8)` | Type cast without changing bit representation |
| 162 | `0x596554` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 163 | `0x596558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x596558` | **CBRANCH** | `` | `(ram, 0x5965b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x59655c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x59655c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x596560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 168 | `0x596560` | **CBRANCH** | `` | `(ram, 0x5965b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x596564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x596564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x596568` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x596568` | **CBRANCH** | `` | `(ram, 0x5965b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x59656c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x59656c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x59656c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x596570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 177 | `0x596574` | **CBRANCH** | `` | `(ram, 0x5965b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x596578` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x100003cd, 8)` | Direct function call |
| 179 | `0x596578` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x596578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x596578` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x59657c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 183 | `0x59657c` | **CBRANCH** | `` | `(ram, 0x5965b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x596584` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 185 | `0x596584` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x596584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x59658c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x59658c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x59658c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x596590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 191 | `0x596590` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x596590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x596590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x596598` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 195 | `0x596598` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x596598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x59659c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 198 | `0x59659c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5965a4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 200 | `0x5965b0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 201 | `0x5965b0` | **CBRANCH** | `` | `(ram, 0x5965b4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5965b0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x5965b8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 204 | `0x5965b8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5965b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5965bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 207 | `0x5965c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 208 | `0x5965c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5965c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5965c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5965c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x5965c4` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5965c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5965c4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5965c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5965c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5965d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 218 | `0x5965d4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5965d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5965d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5965d8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 222 | `0x5965e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x5965e4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5965e4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5965e4` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5965e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000338, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5965ec` | **CALLOTHER** | `(unique, 0x100003d5, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 228 | `0x5965ec` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| 229 | `0x5965f0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 230 | `0x5965f0` | **CBRANCH** | `` | `(ram, 0x5965f4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5965f0` | **COPY** | `(unique, 0x10000375, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 232 | `0x5965f0` | **COPY** | `(unique, 0x10000379, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 233 | `0x5965f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 234 | `0x5965f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x5965f4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000375, 4), (unique, 0x10000379, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5965f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5965f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5965fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 239 | `0x5965fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 240 | `0x5965fc` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5965fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x596600` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 243 | `0x596604` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 244 | `0x596608` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x596608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x59660c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 247 | `0x59660c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x596610` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x596610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x596614` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 251 | `0x596618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 252 | `0x596618` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x59661c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 254 | `0x596620` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 255 | `0x596624` | **FLOAT_ABS** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 256 | `0x596628` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x59662c` | **CBRANCH** | `` | `(ram, 0x59664c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x596640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 259 | `0x596644` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 260 | `0x596648` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 261 | `0x59664c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x596650` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x3fc999999999999a, 8)` | Direct copy/assignment of a value |
| 263 | `0x596654` | **FLOAT_LESSEQUAL** | `(unique, 0x177900, 1)` | `(register, 0x5000, 8), (const, 0x3fc999999999999a, 8)` | Floating-point less-than-or-equal |
| 264 | `0x596654` | **CBRANCH** | `` | `(ram, 0x596658, 1), (unique, 0x177900, 1)` | Conditional branch based on boolean condition |
| 265 | `0x596654` | **COPY** | `(unique, 0x1000037d, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 266 | `0x596654` | **COPY** | `(unique, 0x10000385, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 267 | `0x596658` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000010d, 8)` | P-code operation |
| 268 | `0x596658` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100003d9, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x596658` | **MULTIEQUAL** | `(unique, 0x1000010d, 8)` | `(unique, 0x1000037d, 8), (unique, 0x10000385, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x596658` | **CAST** | `(unique, 0x100003d9, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 271 | `0x59665c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 272 | `0x59665c` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100003dd, 16)` | P-code operation |
| 273 | `0x59665c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x59665c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x59665c` | **CAST** | `(unique, 0x100003dd, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 276 | `0x596670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x596670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x596678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0xbe19999a, 4)` | Floating-point multiplication |
| 279 | `0x596678` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 280 | `0x59667c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 281 | `0x59667c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 282 | `0x596680` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than |
| 283 | `0x596684` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 284 | `0x596688` | **CBRANCH** | `` | `(ram, 0x596694, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x596688` | **COPY** | `(unique, 0x1000038d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 286 | `0x596690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 287 | `0x596690` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x596690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x596690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x596690` | **COPY** | `(unique, 0x10000391, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 291 | `0x596694` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000038d, 4), (unique, 0x10000391, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x596694` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 293 | `0x596694` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x596694` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x596698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 296 | `0x596698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 297 | `0x59669c` | **CBRANCH** | `` | `(ram, 0x5966b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x5966a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbbaec33c, 4)` | Floating-point addition |
| 299 | `0x5966ac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 300 | `0x5966ac` | **CBRANCH** | `` | `(ram, 0x5966b0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5966ac` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 302 | `0x5966ac` | **COPY** | `(unique, 0x1000039d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 303 | `0x5966bc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| 304 | `0x5966c0` | **CALLOTHER** | `(unique, 0x100003ed, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 305 | `0x5966c0` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 306 | `0x5966c0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| 307 | `0x5966c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 308 | `0x5966c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4), (unique, 0x1000039d...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5966c4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5966c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5966c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5966c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 313 | `0x5966c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5966f4` | **CALL** | `` | `(ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 315 | `0x5966f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 316 | `0x5966f4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5966f4` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 318 | `0x5966f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5966f4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x5040, 4) | ? | — | 547 | 564 | 17 |
| this | (register, 0x4000, 8) | ? | — | 786 | 3249 | 2463 |
| fVar18 | (register, 0x5060, 4) | ? | — | 539 | 559 | 20 |
| vp | (register, 0x4008, 8) | ? | — | 3197 | 3209 | 12 |
| fVar19 | (register, 0x5080, 4) | ? | — | 510 | 557 | 47 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 516 | 552 | 36 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 138 | 3228 | 3090 |
| uVar2 | (unique, 0x24100, 8) | ? | — | 823 | 2806 | 1983 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 157 | 185 | 28 |
| uVar4 | (unique, 0x10000371, 4) | ? | — | 181 | 3251 | 3070 |
| BVar5 | (register, 0x4000, 1) | ? | — | 82 | 85 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 375 | 378 | 3 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 43 | 2651 | 2608 |
| sVar7 | (unique, 0x4a500, 2) | ? | — | 123 | 3244 | 3121 |
| sVar7 | (unique, 0x10000352, 2) | ? | — | 160 | 3244 | 3084 |
| sVar7 | (register, 0x4000, 2) | ? | — | 64 | 2651 | 2587 |
| sVar7 | (register, 0x4000, 2) | ? | — | 454 | 2712 | 2258 |
| sVar7 | (register, 0x4000, 2) | ? | — | 2712 | 2717 | 5 |
| sVar7 | (register, 0x4000, 2) | ? | — | 393 | 2712 | 2319 |
| sVar7 | (register, 0x4010, 2) | ? | — | 82 | 2651 | 2569 |
| sVar7 | (register, 0x40b8, 2) | ? | — | 2662 | 3244 | 582 |
| IVar8 | (unique, 0x100003a1, 2) | ? | — | 3075 | 3261 | 186 |
| IVar8 | (unique, 0x100003a3, 2) | ? | — | 3075 | 3262 | 187 |
| IVar8 | (unique, 0x100003a5, 2) | ? | — | 3075 | 3263 | 188 |
| IVar8 | (register, 0x4000, 2) | ? | — | 878 | 881 | 3 |
| IVar8 | (register, 0x4040, 2) | ? | — | 232 | 3075 | 2843 |
| iVar9 | (register, 0x4000, 2) | ? | — | 387 | 390 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 119 | 3183 | 3064 |
| this_01 | (register, 0x4000, 8) | ? | — | 384 | 393 | 9 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 469 | 3217 | 2748 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 240 | 1530 | 1290 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 240 | 3227 | 2987 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 102 | 1530 | 1428 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 233 | 1530 | 1297 |
| fVar12 | (unique, 0x10000375, 4) | ? | — | 2740 | 3252 | 512 |
| fVar12 | (unique, 0x10000379, 4) | ? | — | 2740 | 3253 | 513 |
| fVar12 | (unique, 0x10000395, 4) | ? | — | 2793 | 3258 | 465 |
| fVar12 | (unique, 0x10000399, 4) | ? | — | 2793 | 3259 | 466 |
| fVar12 | (unique, 0x1000039d, 4) | ? | — | 2793 | 3260 | 467 |
| fVar12 | (register, 0x5000, 4) | ? | — | 203 | 3275 | 3072 |
| fVar12 | (register, 0x5020, 4) | ? | — | 336 | 343 | 7 |
| fVar12 | (register, 0x5020, 4) | ? | — | 728 | 2793 | 2065 |
| fVar12 | (register, 0x5020, 4) | ? | — | 3258 | 3274 | 16 |
| fVar12 | (register, 0x5020, 4) | ? | — | 674 | 3259 | 2585 |
| fVar12 | (register, 0x5100, 4) | ? | — | 674 | 2740 | 2066 |
| fVar13 | (unique, 0x1000038d, 4) | ? | — | 2772 | 3256 | 484 |
| fVar13 | (unique, 0x10000391, 4) | ? | — | 2772 | 3257 | 485 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2815 | 3253 | 438 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2815 | 2819 | 4 |
| fVar13 | (register, 0x5000, 4) | ? | — | 399 | 2815 | 2416 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2815 | 2827 | 12 |
| fVar13 | (register, 0x5000, 4) | ? | — | 492 | 544 | 52 |
| fVar13 | (register, 0x5040, 4) | ? | — | 709 | 2784 | 2075 |
| dVar14 | (unique, 0x1000010d, 8) | ? | — | 625 | 2767 | 2142 |
| dVar14 | (unique, 0x1000037d, 8) | ? | — | 2767 | 3254 | 487 |
| dVar14 | (unique, 0x10000385, 8) | ? | — | 2767 | 3255 | 488 |
| dVar14 | (register, 0x5000, 8) | ? | — | 619 | 3254 | 2635 |
| dVar14 | (register, 0x5000, 8) | ? | — | 2801 | 2803 | 2 |
| dVar14 | (register, 0x5000, 8) | ? | — | 605 | 2803 | 2198 |
| fVar15 | (register, 0x5000, 4) | ? | — | 631 | 698 | 67 |
| fVar15 | (register, 0x5020, 4) | ? | — | 595 | 3271 | 2676 |
| fVar16 | (register, 0x5040, 4) | ? | — | 498 | 533 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| vp | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar7 | (unique, 0x10000352, 2) | 0x5964bc | INT_SEXT@0x596470 |
| sVar7 | (register, 0x4000, 2) | 0x5965c4 | STORE@0x5965d4, INT_SLESS@0x5965f0 |
| sVar7 | (register, 0x4010, 2) | 0x5963f0 | CALL@0x5963fc |
| IVar8 | (register, 0x4040, 2) | 0x596430 | STORE@0x596430 |
| lVar11 | (register, 0x40b0, 8) | 0x596438 | PTRADD@0x59643c, PTRADD@0x596450, INT_NOTEQUAL@0x5964b8, INT_ADD@0x5964c0 |
| fVar12 | (register, 0x5020, 4) | 0x5966c4 | STORE@0x5966c4, CALL@0x5966f4 |
| fVar12 | (register, 0x5100, 4) | 0x5965f4 | FLOAT_ADD@0x596684 |
| fVar13 | (register, 0x5000, 4) | 0x5965c4 | COPY@0x5965f0 |
| fVar13 | (register, 0x5040, 4) | 0x596694 | FLOAT_LESSEQUAL@0x596694, FLOAT_ADD@0x5966bc, FLOAT_ADD@0x5966a8 |
| dVar14 | (unique, 0x1000010d, 8) | 0x596658 | FLOAT2FLOAT@0x596658 |
| dVar14 | (register, 0x5000, 8) | 0x59664c | FLOAT_LESSEQUAL@0x596654, COPY@0x596654 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 182

## Decompiler AST

Nodes: 682 | Edges: 681

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59639c | — |
| block_1 | BlockNode | B1 | 0x5963d4 | — |
| block_2 | BlockNode | B2 | 0x596518 | — |
| block_3 | BlockNode | B3 | 0x5963f0 | — |
| block_4 | BlockNode | B4 | 0x5964d8 | — |
| block_5 | BlockNode | B5 | 0x5964f4 | — |
| block_6 | BlockNode | B6 | 0x59650c | — |
| block_7 | BlockNode | B7 | 0x596408 | — |
| block_8 | BlockNode | B8 | 0x596538 | — |
| block_9 | BlockNode | B9 | 0x59655c | — |
| block_10 | BlockNode | B10 | 0x596564 | — |
| block_11 | BlockNode | B11 | 0x59656c | — |
| block_12 | BlockNode | B12 | 0x596578 | — |
| block_13 | BlockNode | B13 | 0x5965b8 | — |
| block_14 | BlockNode | B14 | 0x596580 | — |
| block_15 | BlockNode | B15 | 0x5965b0 | — |
| block_16 | BlockNode | B16 | 0x5965c4 | — |
| block_17 | BlockNode | B17 | 0x5965f0 | — |
| block_18 | BlockNode | B18 | 0x5965f4 | — |
| block_19 | BlockNode | B19 | 0x596630 | — |
| block_20 | BlockNode | B20 | 0x59664c | — |
| block_21 | BlockNode | B21 | 0x596654 | — |
| block_22 | BlockNode | B22 | 0x596658 | — |
| block_23 | BlockNode | B23 | 0x59668c | — |
| block_24 | BlockNode | B24 | 0x596694 | — |
| block_25 | BlockNode | B25 | 0x5966b4 | — |
| block_26 | BlockNode | B26 | 0x5966a0 | — |
| block_27 | BlockNode | B27 | 0x5966ac | — |
| block_28 | BlockNode | B28 | 0x5966c4 | — |
| block_29 | BlockNode | B29 | 0x596410 | — |
| block_30 | BlockNode | B30 | 0x596438 | — |
| block_31 | BlockNode | B31 | 0x5964b4 | — |
| block_32 | BlockNode | B32 | 0x596444 | — |
| block_33 | BlockNode | B33 | 0x5964bc | — |
| block_34 | BlockNode | B34 | 0x59646c | — |
| block_35 | BlockNode | B35 | 0x5964d0 | — |
| block_36 | BlockNode | B36 | 0x59648c | — |
| block_37 | BlockNode | B37 | 0x5964ac | — |
| block_38 | BlockNode | B38 | 0x596430 | — |
| block_39 | BlockNode | B39 | 0x5964c0 | — |
| block_40 | BlockNode | B40 | 0x596518 | — |
| stmt_0 | StmtNode | load | 0x5963c0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5963c0 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5963cc | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5963d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5963f0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5963d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5963d4 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x5963d8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5963d8 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x40, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5963d8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | store | 0x5963e8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5963e8 | 10 |
| expr_21 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5963e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5963e8 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5963ec | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x5963ec | 14 |
| expr_29 | ExprNode | None (ram, 0x596518, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5963f0 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5963f0 | 16 |
| expr_33 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5963f0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5963f4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5963f4 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5963fc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000014b, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x5963fc | 21 |
| expr_43 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5963fc | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5963fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x596404 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x596404 | 25 |
| expr_51 | ExprNode | None (ram, 0x5964d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x596408 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x596408 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59640c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x59640c | 29 |
| expr_59 | ExprNode | None (ram, 0x596538, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x596420 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x59642c | 31 |
| expr_63 | ExprNode | None (ram, 0x596438, 1) | — | — |
| stmt_64 | StmtNode | store | 0x596430 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x596430 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (unique, 0x100003a1, 2), (unique, 0x100003a3, 2), (uniq... | — | — |
| stmt_68 | StmtNode | assignment | 0x596430 | 34 |
| expr_69 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xe8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x596430 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x596430 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x596434 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (const, 0x5, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x596438 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x596438 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000035... | — | — |
| stmt_80 | StmtNode | assignment | 0x596438 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035... | — | — |
| stmt_82 | StmtNode | load | 0x59643c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59643c | 42 |
| expr_85 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59643c | 43 |
| expr_87 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001b3, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x59643c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fe, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x596440 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x596440 | 46 |
| expr_93 | ExprNode | None (ram, 0x5964b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x596444 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x596444 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x596450 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x596450 | 50 |
| expr_101 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x100001d3, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x596450 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x596454 | 52 |
| expr_105 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x596454 | 53 |
| expr_107 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x596454 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | load | 0x596458 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | call | 0x59645c | 56 |
| expr_113 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59645c | 57 |
| expr_115 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x59645c | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | store | 0x596460 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x596460 | 60 |
| expr_121 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x8f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x596460 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | load | 0x59646c | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59646c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x596470 | 64 |
| expr_129 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000352, 2) | — | — |
| stmt_130 | StmtNode | store | 0x596478 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x596478 | 66 |
| expr_133 | ExprNode | (ram, 0xcb6428, 8) (unique, 0x10000354, 8), (const, 0xae, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x596478 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x1000035c, 4), (const, 0xae, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x596478 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x596478 | 69 |
| expr_139 | ExprNode | (unique, 0x10000371, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | store | 0x596480 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x596480 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb3, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x596480 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x596480 | 73 |
| expr_147 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x596480 | 74 |
| expr_149 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_150 | StmtNode | store | 0x596480 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | store | 0x596484 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000371, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x596484 | 77 |
| expr_155 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xb5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x596484 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x596484 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x596488 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x596488 | 81 |
| expr_163 | ExprNode | None (ram, 0x5964d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x59648c | 82 |
| expr_165 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x596490 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x596494 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x596498 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | call | 0x59649c | 86 |
| expr_173 | ExprNode | (unique, 0x100003f1, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_174 | StmtNode | assignment | 0x59649c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x100003f1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5964a0 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5964a4 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5964a4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5964a8 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x5964ac | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5964ac | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5964ac | 94 |
| expr_189 | ExprNode | (unique, 0x100003a3, 2) (unique, 0x3b200, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5964ac | 95 |
| expr_191 | ExprNode | (unique, 0x100003a5, 2) (register, 0x4040, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5964b4 | 96 |
| expr_193 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x5964b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000351, 1) (register, 0x40b0, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x5964bc | 98 |
| expr_197 | ExprNode | None (ram, 0x59646c, 1), (unique, 0x10000351, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5964bc | 99 |
| expr_199 | ExprNode | (unique, 0x10000352, 2) (register, 0x40b8, 2), (unique, 0x4a500, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x5964bc | 100 |
| expr_201 | ExprNode | (unique, 0x10000354, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5964bc | 101 |
| expr_203 | ExprNode | (unique, 0x1000035c, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5964c0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5964c4 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5964c8 | 104 |
| expr_209 | ExprNode | None (ram, 0x596438, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5964d0 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_212 | StmtNode | branch | 0x5964d4 | 106 |
| expr_213 | ExprNode | None (ram, 0x596430, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x5964d4 | 107 |
| expr_215 | ExprNode | (unique, 0x100003a1, 2) (register, 0x4040, 2) | — | — |
| stmt_216 | StmtNode | load | 0x5964d8 | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5964d8 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x100003a7, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5964d8 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5964d8 | 111 |
| expr_223 | ExprNode | (unique, 0x100003a7, 2) (unique, 0x4a500, 2) | — | — |
| stmt_224 | StmtNode | load | 0x5964e0 | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5964e0 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5964e4 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5964e8 | 115 |
| expr_231 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5964e8 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5964f0 | 117 |
| expr_235 | ExprNode | (unique, 0x1d00, 1) (const, 0x90000, 4), (unique, 0x100003a9, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5964f0 | 118 |
| expr_237 | ExprNode | None (ram, 0x59650c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5964f0 | 119 |
| expr_239 | ExprNode | (unique, 0x100003a9, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5964fc | 120 |
| expr_241 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000012b, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5964fc | 121 |
| expr_243 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5964fc | 122 |
| expr_245 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5964fc | 123 |
| expr_247 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5964fc | 124 |
| expr_249 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5964fc | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5964fc | 126 |
| expr_253 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_254 | StmtNode | load | 0x596500 | 127 |
| expr_255 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x596500 | 128 |
| expr_257 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x596500 | 129 |
| expr_259 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x596500 | 130 |
| expr_261 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x596500 | 131 |
| expr_263 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000213, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x596500 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003b5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x596504 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x596508 | 134 |
| expr_269 | ExprNode | None (ram, 0x596518, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x59650c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x59650c | 136 |
| expr_273 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x36e, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x59650c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36e, 4) | — | — |
| stmt_276 | StmtNode | store | 0x596510 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x596510 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x371, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x596510 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x371, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x596510 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_284 | StmtNode | store | 0x596514 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x596514 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x375, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x596514 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x375, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x596514 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x596518 | 146 |
| expr_293 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x1000035... | — | — |
| stmt_294 | StmtNode | assignment | 0x596518 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035... | — | — |
| stmt_296 | StmtNode | return | 0x596534 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x596534 | 149 |
| expr_299 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x596534 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x596534 | 151 |
| expr_303 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x596534 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | return | 0x596534 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x596538 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x596538 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | load | 0x59654c | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59654c | 157 |
| expr_315 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_316 | StmtNode | assignment | 0x59654c | 158 |
| expr_317 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x4a8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x59654c | 159 |
| expr_319 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x59654c | 160 |
| expr_321 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000243, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x59654c | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c5, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x596554 | 162 |
| expr_325 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x596558 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x596558 | 164 |
| expr_329 | ExprNode | None (ram, 0x5965b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | load | 0x59655c | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x59655c | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x596560 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x596560 | 168 |
| expr_337 | ExprNode | None (ram, 0x5965b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | load | 0x596564 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x596564 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x596568 | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x596568 | 172 |
| expr_345 | ExprNode | None (ram, 0x5965b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | load | 0x59656c | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x59656c | 174 |
| expr_349 | ExprNode | (unique, 0x10000263, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x59656c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x54c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x596570 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x596574 | 177 |
| expr_355 | ExprNode | None (ram, 0x5965b8, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x596578 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x100003cd, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x596578 | 179 |
| expr_359 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x177, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x596578 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x177, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x596578 | 181 |
| expr_363 | ExprNode | (unique, 0x100003cd, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x59657c | 182 |
| expr_365 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x59657c | 183 |
| expr_367 | ExprNode | None (ram, 0x5965b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_368 | StmtNode | call | 0x596584 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x596584 | 185 |
| expr_371 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x180, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x596584 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x180, 4) | — | — |
| stmt_374 | StmtNode | call | 0x59658c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x59658c | 188 |
| expr_377 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x183, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x59658c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x183, 4) | — | — |
| stmt_380 | StmtNode | store | 0x596590 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x596590 | 191 |
| expr_383 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x186, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x596590 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x186, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x596590 | 193 |
| expr_387 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | call | 0x596598 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x596598 | 195 |
| expr_391 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x189, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x596598 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x189, 4) | — | — |
| stmt_394 | StmtNode | load | 0x59659c | 197 |
| expr_395 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x59659c | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5965a4 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5965b0 | 200 |
| expr_401 | ExprNode | (unique, 0x4100, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_402 | StmtNode | branch | 0x5965b0 | 201 |
| expr_403 | ExprNode | None (ram, 0x5965b4, 1), (unique, 0x4100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5965b0 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5965b8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x5965b8 | 204 |
| expr_409 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_410 | StmtNode | assignment | 0x5965b8 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_412 | StmtNode | assignment | 0x5965bc | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | store | 0x5965c0 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_416 | StmtNode | assignment | 0x5965c0 | 208 |
| expr_417 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x32c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5965c0 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5965c0 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_422 | StmtNode | load | 0x5965c4 | 211 |
| expr_423 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5965c4 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x5965c4 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_428 | StmtNode | assignment | 0x5965c4 | 214 |
| expr_429 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5965c4 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5965c4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | store | 0x5965d4 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x5965d4 | 218 |
| expr_437 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1c6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5965d4 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5965d4 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5965d8 | 221 |
| expr_443 | ExprNode | (register, 0x5040, 4) (const, 0xbd4ccccd, 4) | — | — |
| stmt_444 | StmtNode | load | 0x5965e4 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5965e4 | 223 |
| expr_447 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5965e4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5965e4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5965e4 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000338, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | call | 0x5965ec | 227 |
| expr_455 | ExprNode | (unique, 0x100003d5, 4) (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f... | — | — |
| stmt_456 | StmtNode | assignment | 0x5965ec | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (unique, 0x100003d5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5963c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5963c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x5963cc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x5963d0 | if ((register, 0x108, 1)) goto (ram, 0x5963f0, 1) |  | (ram, 0x5963f0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5963d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x5963d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x5963d8 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x5963d8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x40, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x40, 4) | inferred |
| 8 | 0x5963d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 9 | 0x5963e8 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 10 | 0x5963e8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x48, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x48, 4) | inferred |
| 11 | 0x5963e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 12 | 0x5963e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 13 | 0x5963ec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x5963ec | if ((unique, 0x31500, 1)) goto (ram, 0x596518, 1) |  | (ram, 0x596518, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5963f0 | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 16 | 0x5963f0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 17 | 0x5963f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x5963f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x5963f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 20 | 0x5963fc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000014b, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000014b, 8), (unique, 0x4a500, 2), ... | inferred |
| 21 | 0x5963fc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x52, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x52, 4) | inferred |
| 22 | 0x5963fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 23 | 0x5963fc | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x596404 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x596404 | if ((unique, 0x31500, 1)) goto (ram, 0x5964d8, 1) |  | (ram, 0x5964d8, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x596408 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x596408 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 28 | 0x59640c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x59640c | if ((unique, 0x31500, 1)) goto (ram, 0x596538, 1) |  | (ram, 0x596538, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x596420 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x59642c | branch((ram, 0x596438, 1)) |  | (ram, 0x596438, 1) | inferred |
| 32 | 0x596430 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 33 | 0x596430 | (register, 0x4040, 2) = phi((unique, 0x100003a1, 2), (unique, 0x100003a3, 2), (unique, 0x100003a5, 2)) | (register, 0x4040, 2) | (unique, 0x100003a1, 2), (unique, 0x100003a3, 2), (unique, 0x100003... | inferred |
| 34 | 0x596430 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xe8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xe8, 4) | inferred |
| 35 | 0x596430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 36 | 0x596430 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 37 | 0x596434 | (register, 0x40b0, 8) = copy((const, 0x5, 8)) | (register, 0x40b0, 8) | (const, 0x5, 8) | inferred |
| 38 | 0x596438 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x596438 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000354, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000354, 8) | inferred |
| 40 | 0x596438 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035c, 4) | inferred |
| 41 | 0x59643c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x59643c | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 43 | 0x59643c | (unique, 0x100002fe, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001b3, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 44 | 0x59643c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fe, 8), (const, 0x8, 8) | inferred |
| 45 | 0x596440 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x596440 | if ((unique, 0x31600, 1)) goto (ram, 0x5964b4, 1) |  | (ram, 0x5964b4, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x596444 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x596444 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 49 | 0x596450 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 50 | 0x596450 | (unique, 0x1000030e, 8) = ptradd((unique, 0x100001d3, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000030e, 8) | (unique, 0x100001d3, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 51 | 0x596450 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 52 | 0x596454 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 53 | 0x596454 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x88, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x88, 4) | inferred |
| 54 | 0x596454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x88, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x88, 4) | inferred |
| 55 | 0x596458 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 56 | 0x59645c | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x59645c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x8c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x8c, 4) | inferred |
| 58 | 0x59645c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 59 | 0x596460 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 60 | 0x596460 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x8f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x8f, 4) | inferred |
| 61 | 0x596460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 62 | 0x59646c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x59646c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 64 | 0x596470 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000352, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000352, 2) | inferred |
| 65 | 0x596478 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 66 | 0x596478 | (ram, 0xcb6428, 8) = indirect((unique, 0x10000354, 8), (const, 0xae, 4)) | (ram, 0xcb6428, 8) | (unique, 0x10000354, 8), (const, 0xae, 4) | inferred |
| 67 | 0x596478 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000035c, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000035c, 4), (const, 0xae, 4) | inferred |
| 68 | 0x596478 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 69 | 0x596478 | (unique, 0x10000371, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000371, 4) | (ram, 0xcdc558, 4) | inferred |
| 70 | 0x596480 | *((unique, 0x10000361, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0xffff, 2) | exact |
| 71 | 0x596480 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb3, 4) | inferred |
| 72 | 0x596480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 73 | 0x596480 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 74 | 0x596480 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 75 | 0x596480 | *((unique, 0x10000369, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (const, 0xffff, 2) | exact |
| 76 | 0x596484 | *((unique, 0xc000, 8)) = (unique, 0x10000371, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000371, 4) | exact |
| 77 | 0x596484 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xb5, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xb5, 4) | inferred |
| 78 | 0x596484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 79 | 0x596484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 80 | 0x596488 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 81 | 0x596488 | if ((unique, 0x2400, 1)) goto (ram, 0x5964d0, 1) |  | (ram, 0x5964d0, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x59648c | (unique, 0x7cb00, 4) = int_sext((unique, 0x4a500, 2)) | (unique, 0x7cb00, 4) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x596490 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 84 | 0x596494 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 85 | 0x596498 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x59649c | (unique, 0x100003f1, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100003f1, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 87 | 0x59649c | (register, 0x5000, 4) = cast((unique, 0x100003f1, 4)) | (register, 0x5000, 4) | (unique, 0x100003f1, 4) | inferred |
| 88 | 0x5964a0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 89 | 0x5964a4 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 90 | 0x5964a4 | (register, 0x4040, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (register, 0x4040, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 91 | 0x5964a8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x5964ac | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 93 | 0x5964ac | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 94 | 0x5964ac | (unique, 0x100003a3, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100003a3, 2) | (unique, 0x3b200, 2) | inferred |
| 95 | 0x5964ac | (unique, 0x100003a5, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003a5, 2) | (register, 0x4040, 2) | inferred |
| 96 | 0x5964b4 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 97 | 0x5964b8 | (unique, 0x10000351, 1) = int_notequal((register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0x10000351, 1) | (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 98 | 0x5964bc | if ((unique, 0x10000351, 1)) goto (ram, 0x59646c, 1) |  | (ram, 0x59646c, 1), (unique, 0x10000351, 1) | inferred |
| 99 | 0x5964bc | (unique, 0x10000352, 2) = phi((register, 0x40b8, 2), (unique, 0x4a500, 2)) | (unique, 0x10000352, 2) | (register, 0x40b8, 2), (unique, 0x4a500, 2) | inferred |
| 100 | 0x5964bc | (unique, 0x10000354, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (unique, 0x10000354, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 101 | 0x5964bc | (unique, 0x1000035c, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000035c, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 102 | 0x5964c0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 103 | 0x5964c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 104 | 0x5964c8 | if ((register, 0x108, 1)) goto (ram, 0x596438, 1) |  | (ram, 0x596438, 1), (register, 0x108, 1) | inferred |
| 105 | 0x5964d0 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 106 | 0x5964d4 | branch((ram, 0x596430, 1)) |  | (ram, 0x596430, 1) | inferred |
| 107 | 0x5964d4 | (unique, 0x100003a1, 2) = copy((register, 0x4040, 2)) | (unique, 0x100003a1, 2) | (register, 0x4040, 2) | inferred |
| 108 | 0x5964d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x5964d8 | (register, 0x4040, 8) = int_zext((unique, 0x100003a7, 2)) | (register, 0x4040, 8) | (unique, 0x100003a7, 2) | inferred |
| 110 | 0x5964d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 111 | 0x5964d8 | (unique, 0x100003a7, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x100003a7, 2) | (unique, 0x4a500, 2) | inferred |
| 112 | 0x5964e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x5964e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 114 | 0x5964e4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 115 | 0x5964e8 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 116 | 0x5964e8 | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 117 | 0x5964f0 | (unique, 0x1d00, 1) = int_less((const, 0x90000, 4), (unique, 0x100003a9, 4)) | (unique, 0x1d00, 1) | (const, 0x90000, 4), (unique, 0x100003a9, 4) | inferred |
| 118 | 0x5964f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x59650c, 1) |  | (ram, 0x59650c, 1), (unique, 0x1d00, 1) | inferred |
| 119 | 0x5964f0 | (unique, 0x100003a9, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x100003a9, 4) | (unique, 0x4fd00, 4) | inferred |
| 120 | 0x5964fc | (unique, 0x67500, 8) = int_left((unique, 0x1000012b, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x1000012b, 8), (const, 0x2, 8) | inferred |
| 121 | 0x5964fc | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 122 | 0x5964fc | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 123 | 0x5964fc | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 124 | 0x5964fc | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 125 | 0x5964fc | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 126 | 0x5964fc | (unique, 0x1000012b, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x1000012b, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 127 | 0x596500 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x596500 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 129 | 0x596500 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 130 | 0x596500 | (unique, 0x100003b5, 8) = (unique, 0x100003ad, 8) + (register, 0x4040, 8) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (register, 0x4040, 8) | exact |
| 131 | 0x596500 | (unique, 0x100003ad, 8) = cast((unique, 0x10000213, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000213, 8) | inferred |
| 132 | 0x596500 | (unique, 0xe300, 8) = cast((unique, 0x100003b5, 8)) | (unique, 0xe300, 8) | (unique, 0x100003b5, 8) | inferred |
| 133 | 0x596504 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 134 | 0x596508 | if ((register, 0x108, 1)) goto (ram, 0x596518, 1) |  | (ram, 0x596518, 1), (register, 0x108, 1) | inferred |
| 135 | 0x59650c | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 136 | 0x59650c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x36e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x36e, 4) | inferred |
| 137 | 0x59650c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36e, 4) | inferred |
| 138 | 0x596510 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 139 | 0x596510 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x371, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x371, 4) | inferred |
| 140 | 0x596510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x371, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x371, 4) | inferred |
| 141 | 0x596510 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 142 | 0x596514 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 143 | 0x596514 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x375, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x375, 4) | inferred |
| 144 | 0x596514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x375, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x375, 4) | inferred |
| 145 | 0x596514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 146 | 0x596518 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000354, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (unique, 0x10000354, 8) | inferred |
| 147 | 0x596518 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000035c, 4) | inferred |
| 148 | 0x596534 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x596534 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 150 | 0x596534 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 151 | 0x596534 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 152 | 0x596534 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 153 | 0x596534 | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x596538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x596538 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 156 | 0x59654c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x59654c | (unique, 0x1000023b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 158 | 0x59654c | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x4a8, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x4a8, 8) | inferred |
| 159 | 0x59654c | (unique, 0x100003c5, 8) = (unique, 0x100003bd, 8) + (const, 0x4, 8) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x4, 8) | exact |
| 160 | 0x59654c | (unique, 0x100003bd, 8) = cast((unique, 0x10000243, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000243, 8) | inferred |
| 161 | 0x59654c | (unique, 0xc000, 8) = cast((unique, 0x100003c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c5, 8) | inferred |
| 162 | 0x596554 | (register, 0x5100, 4) = float_div((register, 0x5020, 4), (const, 0x3eae147b, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3eae147b, 4) | inferred |
| 163 | 0x596558 | (unique, 0x31600, 1) = int_equal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 164 | 0x596558 | if ((unique, 0x31600, 1)) goto (ram, 0x5965b8, 1) |  | (ram, 0x5965b8, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x59655c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x59655c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 167 | 0x596560 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 168 | 0x596560 | if ((unique, 0x31500, 1)) goto (ram, 0x5965b8, 1) |  | (ram, 0x5965b8, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x596564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x596564 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 171 | 0x596568 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 172 | 0x596568 | if ((unique, 0x31300, 1)) goto (ram, 0x5965b8, 1) |  | (ram, 0x5965b8, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x59656c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x59656c | (unique, 0x10000263, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 175 | 0x59656c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x54c, 8) | inferred |
| 176 | 0x596570 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 177 | 0x596574 | if ((register, 0x108, 1)) goto (ram, 0x5965b8, 1) |  | (ram, 0x5965b8, 1), (register, 0x108, 1) | inferred |
| 178 | 0x596578 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x100003cd, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x100003cd, 8) | inferred |
| 179 | 0x596578 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x177, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x177, 4) | inferred |
| 180 | 0x596578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 181 | 0x596578 | (unique, 0x100003cd, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x100003cd, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 182 | 0x59657c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 183 | 0x59657c | if ((unique, 0x30c00, 1)) goto (ram, 0x5965b8, 1) |  | (ram, 0x5965b8, 1), (unique, 0x30c00, 1) | inferred |
| 184 | 0x596584 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 185 | 0x596584 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x180, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x180, 4) | inferred |
| 186 | 0x596584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 187 | 0x59658c | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x59658c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x183, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x183, 4) | inferred |
| 189 | 0x59658c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 190 | 0x596590 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 191 | 0x596590 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x186, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x186, 4) | inferred |
| 192 | 0x596590 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 193 | 0x596590 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 194 | 0x596598 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x596598 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x189, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x189, 4) | inferred |
| 196 | 0x596598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 197 | 0x59659c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 198 | 0x59659c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 199 | 0x5965a4 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 200 | 0x5965b0 | (unique, 0x4100, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 201 | 0x5965b0 | if ((unique, 0x4100, 1)) goto (ram, 0x5965b4, 1) |  | (ram, 0x5965b4, 1), (unique, 0x4100, 1) | inferred |
| 202 | 0x5965b0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x5965b8 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 204 | 0x5965b8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 205 | 0x5965b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 206 | 0x5965bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 207 | 0x5965c0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 208 | 0x5965c0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x32c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x32c, 4) | inferred |
| 209 | 0x5965c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32c, 4) | inferred |
| 210 | 0x5965c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 211 | 0x5965c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x5965c4 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 213 | 0x5965c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x5965c4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 215 | 0x5965c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 216 | 0x5965c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 217 | 0x5965d4 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 218 | 0x5965d4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1c6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1c6, 4) | inferred |
| 219 | 0x5965d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 220 | 0x5965d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 221 | 0x5965d8 | (register, 0x5040, 4) = copy((const, 0xbd4ccccd, 4)) | (register, 0x5040, 4) | (const, 0xbd4ccccd, 4) | inferred |
| 222 | 0x5965e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x5965e4 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5965e4 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5965e4 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5965e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000338, 8), (const, 0x18, 8) | inferred |
| 227 | 0x5965ec | (unique, 0x100003d5, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (const, 0x3f800000, 4)) | (unique, 0x100003d5, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (const, 0x3f800000, 4) | inferred |
| 228 | 0x5965ec | (register, 0x5020, 4) = cast((unique, 0x100003d5, 4)) | (register, 0x5020, 4) | (unique, 0x100003d5, 4) | inferred |
| 229 | 0x5965f0 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 2), (const, 0x1, 2)) | (unique, 0x4100, 1) | (register, 0x4000, 2), (const, 0x1, 2) | inferred |
| 230 | 0x5965f0 | if ((unique, 0x4100, 1)) goto (ram, 0x5965f4, 1) |  | (ram, 0x5965f4, 1), (unique, 0x4100, 1) | inferred |
| 231 | 0x5965f0 | (unique, 0x10000375, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000375, 4) | (register, 0x5040, 4) | inferred |
| 232 | 0x5965f0 | (unique, 0x10000379, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000379, 4) | (register, 0x5000, 4) | inferred |
| 233 | 0x5965f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 234 | 0x5965f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x5965f4 | (register, 0x5100, 4) = phi((unique, 0x10000375, 4), (unique, 0x10000379, 4)) | (register, 0x5100, 4) | (unique, 0x10000375, 4), (unique, 0x10000379, 4) | inferred |
| 236 | 0x5965f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 237 | 0x5965f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 238 | 0x5965fc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 239 | 0x5965fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 240 | 0x5965fc | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5965fc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 242 | 0x596600 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | inferred |
| 243 | 0x596604 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 244 | 0x596608 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x596608 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 246 | 0x59660c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 247 | 0x59660c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x596610 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x596610 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 250 | 0x596614 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 251 | 0x596618 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 252 | 0x596618 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x59661c | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x596620 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 255 | 0x596624 | (register, 0x5180, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4) | inferred |
| 256 | 0x596628 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x59662c | if ((register, 0x100, 1)) goto (ram, 0x59664c, 1) |  | (ram, 0x59664c, 1), (register, 0x100, 1) | inferred |
| 258 | 0x596640 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 259 | 0x596644 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 260 | 0x596648 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 261 | 0x59664c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 262 | 0x596650 | (register, 0x5020, 8) = copy((const, 0x3fc999999999999a, 8)) | (register, 0x5020, 8) | (const, 0x3fc999999999999a, 8) | inferred |
| 263 | 0x596654 | (unique, 0x177900, 1) = float_lessequal((register, 0x5000, 8), (const, 0x3fc999999999999a, 8)) | (unique, 0x177900, 1) | (register, 0x5000, 8), (const, 0x3fc999999999999a, 8) | inferred |
| 264 | 0x596654 | if ((unique, 0x177900, 1)) goto (ram, 0x596658, 1) |  | (ram, 0x596658, 1), (unique, 0x177900, 1) | inferred |
| 265 | 0x596654 | (unique, 0x1000037d, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000037d, 8) | (register, 0x5000, 8) | inferred |
| 266 | 0x596654 | (unique, 0x10000385, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000385, 8) | (register, 0x5020, 8) | inferred |
| 267 | 0x596658 | (register, 0x5000, 4) = float2float((unique, 0x1000010d, 8)) | (register, 0x5000, 4) | (unique, 0x1000010d, 8) | inferred |
| 268 | 0x596658 | (register, 0x5000, 16) = int_zext((unique, 0x100003d9, 4)) | (register, 0x5000, 16) | (unique, 0x100003d9, 4) | inferred |
| 269 | 0x596658 | (unique, 0x1000010d, 8) = phi((unique, 0x1000037d, 8), (unique, 0x10000385, 8)) | (unique, 0x1000010d, 8) | (unique, 0x1000037d, 8), (unique, 0x10000385, 8) | inferred |
| 270 | 0x596658 | (unique, 0x100003d9, 4) = cast((register, 0x5000, 4)) | (unique, 0x100003d9, 4) | (register, 0x5000, 4) | inferred |
| 271 | 0x59665c | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 272 | 0x59665c | (VARIABLE, 0x0, 4) = float2float((unique, 0x100003dd, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100003dd, 16) | inferred |
| 273 | 0x59665c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x277, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x277, 4) | inferred |
| 274 | 0x59665c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x277, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x277, 4) | inferred |
| 275 | 0x59665c | (unique, 0x100003dd, 16) = cast((register, 0x5000, 16)) | (unique, 0x100003dd, 16) | (register, 0x5000, 16) | inferred |
| 276 | 0x596670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x596670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 278 | 0x596678 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0xbe19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0xbe19999a, 4) | inferred |
| 279 | 0x596678 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 280 | 0x59667c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (const, 0x3dcccccd, 4) | inferred |
| 281 | 0x59667c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 282 | 0x596680 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 283 | 0x596684 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x596688 | if ((register, 0x100, 1)) goto (ram, 0x596694, 1) |  | (ram, 0x596694, 1), (register, 0x100, 1) | inferred |
| 285 | 0x596688 | (unique, 0x1000038d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000038d, 4) | (register, 0x5040, 4) | inferred |
| 286 | 0x596690 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 287 | 0x596690 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ad, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ad, 4) | inferred |
| 288 | 0x596690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ad, 4) | inferred |
| 289 | 0x596690 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 290 | 0x596690 | (unique, 0x10000391, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000391, 4) | (register, 0x5020, 4) | inferred |
| 291 | 0x596694 | (register, 0x5040, 4) = phi((unique, 0x1000038d, 4), (unique, 0x10000391, 4)) | (register, 0x5040, 4) | (unique, 0x1000038d, 4), (unique, 0x10000391, 4) | inferred |
| 292 | 0x596694 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 293 | 0x596694 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 294 | 0x596694 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 295 | 0x596698 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 296 | 0x596698 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 297 | 0x59669c | if ((register, 0x100, 1)) goto (ram, 0x5966b4, 1) |  | (ram, 0x5966b4, 1), (register, 0x100, 1) | inferred |
| 298 | 0x5966a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xbbaec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbbaec33c, 4) | inferred |
| 299 | 0x5966ac | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 300 | 0x5966ac | if ((unique, 0x177b00, 1)) goto (ram, 0x5966b0, 1) |  | (ram, 0x5966b0, 1), (unique, 0x177b00, 1) | inferred |
| 301 | 0x5966ac | (unique, 0x10000399, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000399, 4) | (register, 0x5020, 4) | inferred |
| 302 | 0x5966ac | (unique, 0x1000039d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000039d, 4) | (register, 0x5040, 4) | inferred |
| 303 | 0x5966bc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3baec33c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3baec33c, 4) | inferred |
| 304 | 0x5966c0 | (unique, 0x100003ed, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x100003ed, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x5966c0 | (unique, 0x10000395, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000395, 4) | (register, 0x5020, 4) | inferred |
| 306 | 0x5966c0 | (register, 0x5020, 4) = cast((unique, 0x100003ed, 4)) | (register, 0x5020, 4) | (unique, 0x100003ed, 4) | inferred |
| 307 | 0x5966c4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 308 | 0x5966c4 | (register, 0x5020, 4) = phi((unique, 0x10000395, 4), (unique, 0x10000399, 4), (unique, 0x1000039d, 4)) | (register, 0x5020, 4) | (unique, 0x10000395, 4), (unique, 0x10000399, 4), (unique, 0x100003... | inferred |
| 309 | 0x5966c4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2d8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2d8, 4) | inferred |
| 310 | 0x5966c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d8, 4) | inferred |
| 311 | 0x5966c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 312 | 0x5966c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 313 | 0x5966c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 314 | 0x5966f4 | (ram, 0x594de0, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x594de0, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 315 | 0x5966f4 | return  |  | (const, 0x0, 8) | inferred |
| 316 | 0x5966f4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x312, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x312, 4) | inferred |
| 317 | 0x5966f4 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 318 | 0x5966f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x312, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x312, 4) | inferred |
| 319 | 0x5966f4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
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
    BB0["Block 0\n0x59639c\n0x5963d0"]
    BB1["Block 1\n0x5963d4\n0x5963ec"]
    BB2["Block 2\n0x596518\n0x596534"]
    BB3["Block 3\n0x5963f0\n0x596404"]
    BB4["Block 4\n0x5964d8\n0x5964f0"]
    BB5["Block 5\n0x5964f4\n0x596508"]
    BB6["Block 6\n0x59650c\n0x596514"]
    BB7["Block 7\n0x596408\n0x59640c"]
    BB8["Block 8\n0x596538\n0x596558"]
    BB9["Block 9\n0x59655c\n0x596560"]
    BB10["Block 10\n0x596564\n0x596568"]
    BB11["Block 11\n0x59656c\n0x596574"]
    BB12["Block 12\n0x596578\n0x59657c"]
    BB13["Block 13\n0x5965b8\n0x5965c0"]
    BB14["Block 14\n0x596580\n0x5965b0"]
    BB15["Block 15\n0x5965b0\n0x5965b0"]
    BB16["Block 16\n0x5965c4\n0x5965f0"]
    BB17["Block 17\n0x5965f0\n0x5965f0"]
    BB18["Block 18\n0x5965f4\n0x59662c"]
    BB19["Block 19\n0x596630\n0x596648"]
    BB20["Block 20\n0x59664c\n0x596654"]
    BB21["Block 21\n0x596654\n0x596654"]
    BB22["Block 22\n0x596658\n0x596688"]
    BB23["Block 23\n0x59668c\n0x596690"]
    BB24["Block 24\n0x596694\n0x59669c"]
    BB25["Block 25\n0x5966b4\n0x5966c0"]
    BB26["Block 26\n0x5966a0\n0x5966ac"]
    BB27["Block 27\n0x5966ac\n0x5966ac"]
    BB28["Block 28\n0x5966c4\n0x5966f4"]
    BB29["Block 29\n0x596410\n0x59642c"]
    BB30["Block 30\n0x596438\n0x596440"]
    BB31["Block 31\n0x5964b4\n0x5964bc"]
    BB32["Block 32\n0x596444\n0x596468"]
    BB33["Block 33\n0x5964bc\n0x5964bc"]
    BB34["Block 34\n0x59646c\n0x596488"]
    BB35["Block 35\n0x5964d0\n0x5964d4"]
    BB36["Block 36\n0x59648c\n0x5964ac"]
    BB37["Block 37\n0x5964ac\n0x5964ac"]
    BB38["Block 38\n0x596430\n0x596434"]
    BB39["Block 39\n0x5964c0\n0x5964c8"]
    BB40["Block 40\n0x596518\n0x596534"]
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
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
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
| 0 | 0x59639c | 0x5963d0 | 0 | 2 |
| 1 | 0x5963d4 | 0x5963ec | 1 | 2 |
| 2 | 0x596518 | 0x596534 | 1 | 0 |
| 3 | 0x5963f0 | 0x596404 | 2 | 2 |
| 4 | 0x5964d8 | 0x5964f0 | 1 | 2 |
| 5 | 0x5964f4 | 0x596508 | 1 | 2 |
| 6 | 0x59650c | 0x596514 | 2 | 1 |
| 7 | 0x596408 | 0x59640c | 1 | 2 |
| 8 | 0x596538 | 0x596558 | 1 | 2 |
| 9 | 0x59655c | 0x596560 | 1 | 2 |
| 10 | 0x596564 | 0x596568 | 1 | 2 |
| 11 | 0x59656c | 0x596574 | 1 | 2 |
| 12 | 0x596578 | 0x59657c | 1 | 2 |
| 13 | 0x5965b8 | 0x5965c0 | 5 | 1 |
| 14 | 0x596580 | 0x5965b0 | 1 | 2 |
| 15 | 0x5965b0 | 0x5965b0 | 1 | 1 |
| 16 | 0x5965c4 | 0x5965f0 | 3 | 2 |
| 17 | 0x5965f0 | 0x5965f0 | 1 | 1 |
| 18 | 0x5965f4 | 0x59662c | 2 | 2 |
| 19 | 0x596630 | 0x596648 | 1 | 1 |
| 20 | 0x59664c | 0x596654 | 2 | 2 |
| 21 | 0x596654 | 0x596654 | 1 | 1 |
| 22 | 0x596658 | 0x596688 | 2 | 2 |
| 23 | 0x59668c | 0x596690 | 1 | 1 |
| 24 | 0x596694 | 0x59669c | 2 | 2 |
| 25 | 0x5966b4 | 0x5966c0 | 1 | 1 |
| 26 | 0x5966a0 | 0x5966ac | 1 | 2 |
| 27 | 0x5966ac | 0x5966ac | 1 | 1 |
| 28 | 0x5966c4 | 0x5966f4 | 3 | 0 |
| 29 | 0x596410 | 0x59642c | 1 | 1 |
| 30 | 0x596438 | 0x596440 | 3 | 2 |
| 31 | 0x5964b4 | 0x5964bc | 1 | 1 |
| 32 | 0x596444 | 0x596468 | 1 | 1 |
| 33 | 0x5964bc | 0x5964bc | 2 | 2 |
| 34 | 0x59646c | 0x596488 | 1 | 2 |
| 35 | 0x5964d0 | 0x5964d4 | 1 | 1 |
| 36 | 0x59648c | 0x5964ac | 1 | 2 |
| 37 | 0x5964ac | 0x5964ac | 1 | 1 |
| 38 | 0x596430 | 0x596434 | 3 | 1 |
| 39 | 0x5964c0 | 0x5964c8 | 1 | 2 |
| 40 | 0x596518 | 0x596534 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x59639c\n0x5963d3"]
    BB1["Block 1\n0x5963d4\n0x5963ef"]
    BB2["Block 2\n0x5963f0\n0x596407"]
    BB3["Block 3\n0x596408\n0x59640f"]
    BB4["Block 4\n0x596410\n0x59642f"]
    BB5["Block 5\n0x596430\n0x596437"]
    BB6["Block 6\n0x596438\n0x596443"]
    BB7["Block 7\n0x596444\n0x59646b"]
    BB8["Block 8\n0x59646c\n0x59648b"]
    BB9["Block 9\n0x59648c\n0x5964b3"]
    BB10["Block 10\n0x5964b4\n0x5964bf"]
    BB11["Block 11\n0x5964c0\n0x5964cb"]
    BB12["Block 12\n0x5964cc\n0x5964cf"]
    BB13["Block 13\n0x5964d0\n0x5964d7"]
    BB14["Block 14\n0x5964d8\n0x5964f3"]
    BB15["Block 15\n0x5964f4\n0x59650b"]
    BB16["Block 16\n0x59650c\n0x596517"]
    BB17["Block 17\n0x596518\n0x596537"]
    BB18["Block 18\n0x596538\n0x59655b"]
    BB19["Block 19\n0x59655c\n0x596563"]
    BB20["Block 20\n0x596564\n0x59656b"]
    BB21["Block 21\n0x59656c\n0x596577"]
    BB22["Block 22\n0x596578\n0x59657f"]
    BB23["Block 23\n0x596580\n0x5965b7"]
    BB24["Block 24\n0x5965b8\n0x5965c3"]
    BB25["Block 25\n0x5965c4\n0x59662f"]
    BB26["Block 26\n0x596630\n0x59664b"]
    BB27["Block 27\n0x59664c\n0x59668b"]
    BB28["Block 28\n0x59668c\n0x596693"]
    BB29["Block 29\n0x596694\n0x59669f"]
    BB30["Block 30\n0x5966a0\n0x5966b3"]
    BB31["Block 31\n0x5966b4\n0x5966c3"]
    BB32["Block 32\n0x5966c4\n0x5966f7"]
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
| 0 | 0x59639c | 0x5963d3 | 14 |
| 1 | 0x5963d4 | 0x5963ef | 7 |
| 2 | 0x5963f0 | 0x596407 | 6 |
| 3 | 0x596408 | 0x59640f | 2 |
| 4 | 0x596410 | 0x59642f | 8 |
| 5 | 0x596430 | 0x596437 | 2 |
| 6 | 0x596438 | 0x596443 | 3 |
| 7 | 0x596444 | 0x59646b | 10 |
| 8 | 0x59646c | 0x59648b | 8 |
| 9 | 0x59648c | 0x5964b3 | 10 |
| 10 | 0x5964b4 | 0x5964bf | 3 |
| 11 | 0x5964c0 | 0x5964cb | 3 |
| 12 | 0x5964cc | 0x5964cf | 1 |
| 13 | 0x5964d0 | 0x5964d7 | 2 |
| 14 | 0x5964d8 | 0x5964f3 | 7 |
| 15 | 0x5964f4 | 0x59650b | 6 |
| 16 | 0x59650c | 0x596517 | 3 |
| 17 | 0x596518 | 0x596537 | 8 |
| 18 | 0x596538 | 0x59655b | 9 |
| 19 | 0x59655c | 0x596563 | 2 |
| 20 | 0x596564 | 0x59656b | 2 |
| 21 | 0x59656c | 0x596577 | 3 |
| 22 | 0x596578 | 0x59657f | 2 |
| 23 | 0x596580 | 0x5965b7 | 14 |
| 24 | 0x5965b8 | 0x5965c3 | 3 |
| 25 | 0x5965c4 | 0x59662f | 27 |
| 26 | 0x596630 | 0x59664b | 7 |
| 27 | 0x59664c | 0x59668b | 16 |
| 28 | 0x59668c | 0x596693 | 2 |
| 29 | 0x596694 | 0x59669f | 3 |
| 30 | 0x5966a0 | 0x5966b3 | 5 |
| 31 | 0x5966b4 | 0x5966c3 | 4 |
| 32 | 0x5966c4 | 0x5966f7 | 13 |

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
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000369, 8) |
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
    ProcessDummyRCPlane["ProcessDummyRCPlane"]
    ProcessSpecialVehicle_caller["ProcessSpecialVehicle"]
    ProcessSpecialVehicle_caller --> ProcessDummyRCPlane
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyRCPlane -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessDummyRCPlane -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessDummyRCPlane -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessDummyRCPlane -->|"call"| StopSound_callee
    None_callee[""]
    ProcessDummyRCPlane -->|"call"| None_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessDummyRCPlane -->|"call"| RequestBankSlot_callee
    IsAlive_callee["IsAlive"]
    ProcessDummyRCPlane -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessDummyRCPlane -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessDummyRCPlane -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessDummyRCPlane -->|"call"| GetBrake_callee
    None_callee[""]
    ProcessDummyRCPlane -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    ProcessDummyRCPlane -->|"call"| AudioLog10_callee
    None_callee[""]
    ProcessDummyRCPlane -->|"call"| None_callee
    PlayAircraftSound_callee["PlayAircraftSound"]
    ProcessDummyRCPlane -->|"call"| PlayAircraftSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessSpecialVehicle` | `CAEVehicleAudioEntity` | `0x58b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x5963d8` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5963fc` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x596454` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x59645c` | No | Yes | StopSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59649c` | No | No |  |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x59650c` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x596578` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x596584` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x59658c` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x596598` | No | Yes | GetBrake |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5965ec` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x59665c` | No | Yes | AudioLog10 |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5966c0` | No | No |  |
| `PlayAircraftSound` | `CAEVehicleAudioEntity` | `0x594de0` | `0x5966f4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877350` | — | — | INDIRECTION | No | Yes |
| `0x8cab78` | — | — | DATA | No | Yes |
| `0x58b870` | CAEVehicleAudioEntity::ProcessSpecialVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAEVehicleAudioEntity::ProcessDummyRCPlane | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
