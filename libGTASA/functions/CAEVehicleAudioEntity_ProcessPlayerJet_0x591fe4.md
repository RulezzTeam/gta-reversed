# Function: `ProcessPlayerJet`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessPlayerJet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591fe4` |
| **Signature** | `void ProcessPlayerJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x591fe4` .. `0x59230b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:5958
DWARF DIE: 91ab29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x591fe4
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessPlayerJet(CAEVehicleAudioEntity * this, cVehicleParams * vp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: ProcessGenericJet @ 0x59493c | CAEVehicleAudioEntity
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: CPad * | CPad
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: char | char
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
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
/* AEVehicleAudioEntity.cpp:5958
   DWARF DIE: 91ab29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerJet(CAEVehicleAudioEntity * this, cVehicleParams *
   vp) */

void __thiscall
CAEVehicleAudioEntity::ProcessPlayerJet(CAEVehicleAudioEntity *this,cVehicleParams *vp)

{
  char cVar1;
  uint32 uVar2;
  Bool8 BVar3;
  bool bVar4;
  int16 iVar5;
  short sVar6;
  Int32 IVar7;
  CPad *this_00;
  short sVar8;
  Int32 *pIVar9;
  Int32 *pIVar10;
  Int32 *pIVar11;
  Int32 *pIVar12;
  float fVar13;
  float fVar14;
  float fStalledFrequency;
  
                    /* Unresolved local var: float FreqAdd@[???]
                       Unresolved local var: float fMaxDrive@[???]
                       Unresolved local var: float fSpinNorm@[???]
                       Unresolved local var: float fSpinNorm2@[???]
                       Unresolved local var: float fStalledVolume@[???]
                       Unresolved local var: float fStalledFreqFactor@[???]
                       Unresolved local var: Bool8 bEngineShagged@[???]
                       Unresolved local var: CPlane * pPlane@[???]
                       Unresolved local var: Bool8 bRecording@[???]
                       Unresolved local var: float fRatio@[???] */
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if (BVar3 == '\0') {
    return;
  }
  cVar1 = (vp->pVehicle->AutoPilot).RecordingNumber;
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
  if ((((cVar1 < '\0') && (s_pPlayerDriver != (CPlayerPed *)0x0)) &&
      (this->m_bPlayerDriverAboutToExit == '\0')) &&
     (((s_pPlayerDriver->super_CPed).m_nPedState != PED_ARRESTED &&
      (bVar4 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), bVar4)))) {
    this_00 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
    iVar5 = CPad::GetAccelerate(this_00);
    vp->ThisAccel = iVar5;
    sVar6 = CPad::GetBrake(this_00);
    sVar8 = vp->ThisAccel;
  }
  else {
    sVar8 = 0;
    sVar6 = 0;
    vp->ThisAccel = 0;
  }
  if (sVar8 <= sVar6) {
    sVar8 = sVar6;
  }
  fStalledFrequency = 1.0;
  fVar14 = (float)NEON_fminnm((float)(int)sVar8 / 255.0,0x3f800000);
  fVar13 = 0.7;
  if (0.0 <= fVar14) {
    fVar13 = fVar14 * 0.3 + 0.7;
  }
  vp->ThisBrake = sVar6;
  if (cVar1 < '\0') {
    fVar13 = *(float *)((long)&vp->pVehicle[1].pHandling + 4) / 0.34;
  }
  fVar14 = (float)NEON_fminnm(fVar13,0x3f800000);
  fVar13 = 0.0;
  if (0.2 <= fVar14) {
    fVar13 = (fVar14 + -0.2) / 0.8;
  }
  if (this->m_nStallCounter != 0) {
    this->m_nStalledCount = 0xf;
  }
  fVar14 = vp->pVehicle->m_nHealth;
  if (250.0 <= fVar14) {
    if (fVar14 < 390.0) {
      fStalledFrequency = 0.85;
      fVar14 = -12.0;
      goto LAB_005921e0;
    }
    if (fVar14 < 460.0) {
      fStalledFrequency = 0.9;
      fVar14 = -9.0;
      goto LAB_005921e0;
    }
    if (fVar14 < 650.0) {
      fStalledFrequency = 0.95;
      fVar14 = -6.0;
      goto LAB_005921e0;
    }
  }
  else {
    fStalledFrequency = 0.8;
    fVar14 = -18.0;
LAB_005921e0:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->m_nSwapStalledTime < CTimer::m_snTimeInMilliseconds) {
      if (this->m_bSilentStalled == '\0') {
        this->m_bSilentStalled = '\x01';
        BVar3 = CAEAudioUtility::ResolveProbability(0.95);
        pIVar9 = &AE_MIN_STALL_LONG_SILENT_TIME;
        pIVar10 = &AE_MIN_STALL_SHORT_SILENT_TIME;
        pIVar11 = &AE_MAX_STALL_LONG_SILENT_TIME;
        pIVar12 = &AE_MAX_STALL_SHORT_SILENT_TIME;
      }
      else {
        this->m_bSilentStalled = '\0';
        BVar3 = CAEAudioUtility::ResolveProbability(0.85);
        pIVar9 = &AE_MAX_STALL_SHORT_SILENT_TIME;
        pIVar10 = &AE_MIN_STALL_SHORT_PLAYING_TIME;
        pIVar11 = &AE_MAX_STALL_LONG_PLAYING_TIME;
        pIVar12 = &AE_MIN_STALL_SHORT_SILENT_TIME;
      }
      uVar2 = CTimer::m_snTimeInMilliseconds;
      if (BVar3 == '\0') {
        pIVar12 = pIVar11;
        pIVar10 = pIVar9;
      }
      IVar7 = CAEAudioUtility::GetRandomNumberInRange(*pIVar10,*pIVar12);
      this->m_nSwapStalledTime = IVar7 + uVar2;
    }
    sVar8 = 0;
    if (0 < this->m_nStalledCount) {
      sVar8 = this->m_nStalledCount + -1;
    }
    this->m_nStalledCount = sVar8;
    if (this->m_bSilentStalled != '\0') goto LAB_005922b4;
  }
  fVar14 = 0.0;
LAB_005922b4:
  ProcessGenericJet(this,(byte)(*(uint *)&vp->pVehicle->m_nVehicleFlags >> 4) & 1,vp,fVar13,
                    (float)(int)vp->ThisAccel / 255.0,(float)(int)vp->ThisBrake / 255.0,fVar14,
                    fStalledFrequency);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x592014` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000d0, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 1 | `0x592014` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x592014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x592014` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59201c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x59201c` | **CBRANCH** | `` | `(ram, 0x592114, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x592020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x592020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x592024` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x592024` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x592024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e0, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x592028` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 12 | `0x592028` | **CBRANCH** | `` | `(ram, 0x59214c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x592034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x592034` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 15 | `0x592034` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x592034` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x592034` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x592034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x592034` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x592034` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x592038` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x592038` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x592038` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x592038` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x59204c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f333333, 4)` | Direct copy/assignment of a value |
| 26 | `0x592054` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4040, 2), (register, 0x4000, 2)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x592054` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x592054` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000209, 2), (unique, 0x1000020b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x592054` | **COPY** | `(unique, 0x10000209, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 30 | `0x592054` | **COPY** | `(unique, 0x1000020b, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 31 | `0x59205c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x3b200, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x592060` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 33 | `0x592064` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 34 | `0x592068` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 35 | `0x59206c` | **CALLOTHER** | `(unique, 0x10000215, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x59206c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| 37 | `0x592070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 38 | `0x592070` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 39 | `0x592074` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 40 | `0x592078` | **CBRANCH** | `` | `(ram, 0x59207c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x592078` | **COPY** | `(unique, 0x100001ed, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x592078` | **COPY** | `(unique, 0x100001f1, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x59207c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 44 | `0x59207c` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x100001ed, 4), (unique, 0x100001f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x59207c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x59207c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x59207c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x592080` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 49 | `0x592080` | **CBRANCH** | `` | `(ram, 0x592098, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x592084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x592084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x592090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x592090` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x592090` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x592090` | **INT_ADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x4, 8)` | Integer addition |
| 56 | `0x592090` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0x10000110, 8)` | Type cast without changing bit representation |
| 57 | `0x592090` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 58 | `0x592094` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eae147b, 4)` | Floating-point division |
| 59 | `0x592098` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000058, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5920a0` | **CALLOTHER** | `(unique, 0x10000229, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x5920a0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| 62 | `0x5920a4` | **COPY** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x5920a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 64 | `0x5920ac` | **CBRANCH** | `` | `(ram, 0x5920cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5920c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbe4ccccd, 4)` | Floating-point addition |
| 66 | `0x5920c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 67 | `0x5920cc` | **MULTIEQUAL** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5920d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x5920d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5920dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 71 | `0x5920dc` | **CBRANCH** | `` | `(ram, 0x5920e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5920e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2)` | Store value to memory address |
| 73 | `0x5920e4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5920e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5920e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5920e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x5920e8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5920e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5920e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5920f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x5920f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5920fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437a0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 83 | `0x592100` | **CBRANCH** | `` | `(ram, 0x59212c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x592108` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 85 | `0x59210c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc1900000, 4)` | Direct copy/assignment of a value |
| 86 | `0x592110` | **BRANCH** | `` | `(ram, 0x5921e0, 1)` | Unconditional jump to target address |
| 87 | `0x592128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x592128` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 89 | `0x592128` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 90 | `0x592134` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43c30000, 4)` | Floating-point less-than |
| 91 | `0x592138` | **CBRANCH** | `` | `(ram, 0x59219c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x592140` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 93 | `0x592144` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc1400000, 4)` | Direct copy/assignment of a value |
| 94 | `0x592148` | **BRANCH** | `` | `(ram, 0x5921e0, 1)` | Unconditional jump to target address |
| 95 | `0x592158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x592158` | **CBRANCH** | `` | `(ram, 0x5921bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x59215c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x59215c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x592160` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x592160` | **CBRANCH** | `` | `(ram, 0x59202c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x592164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x592164` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x592164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x592168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 105 | `0x59216c` | **CBRANCH** | `` | `(ram, 0x59202c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x592170` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x1000020d, 8)` | Direct function call |
| 107 | `0x592170` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x592170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x592170` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x592174` | **CBRANCH** | `` | `(ram, 0x59202c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 111 | `0x59217c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 112 | `0x59217c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x59217c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x592184` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x592184` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x592184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x592188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 118 | `0x592188` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x592188` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x592188` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x592190` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 122 | `0x592190` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x592190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x592194` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x592194` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x592198` | **BRANCH** | `` | `(ram, 0x592038, 1)` | Unconditional jump to target address |
| 127 | `0x5921a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43e60000, 4)` | Floating-point less-than |
| 128 | `0x5921a8` | **CBRANCH** | `` | `(ram, 0x5921c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5921b0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 130 | `0x5921b4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc1100000, 4)` | Direct copy/assignment of a value |
| 131 | `0x5921b8` | **BRANCH** | `` | `(ram, 0x5921e0, 1)` | Unconditional jump to target address |
| 132 | `0x5921cc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x44228000, 4)` | Floating-point less-than |
| 133 | `0x5921d0` | **CBRANCH** | `` | `(ram, 0x5922b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5921d8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f733333, 4)` | Direct copy/assignment of a value |
| 135 | `0x5921dc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 136 | `0x5921e0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x5921e0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5921e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x5921e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5921f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 141 | `0x5921f4` | **CBRANCH** | `` | `(ram, 0x592290, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5921f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x5921f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5921fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x5921fc` | **CBRANCH** | `` | `(ram, 0x592238, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x592208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x592208` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x592208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x592208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x59220c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f59999a, 4)` | Direct function call |
| 151 | `0x59220c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x59220c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x592220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x592224` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5bc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x592228` | **INT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x59222c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x592230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x592234` | **BRANCH** | `` | `(ram, 0x592270, 1)` | Unconditional jump to target address |
| 159 | `0x59223c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 160 | `0x59223c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x59223c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x59223c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x592248` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f733333, 4)` | Direct function call |
| 164 | `0x592248` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x592248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x59225c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5cc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x592260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x592268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5d0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x59226c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x84c5c8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x592270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 171 | `0x592270` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x592270` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x592270` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x592270` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x592270` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x592270` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x592270` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x592270` | **COPY** | `(unique, 0x100001d9, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 179 | `0x592270` | **COPY** | `(unique, 0x100001dd, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 180 | `0x592270` | **COPY** | `(unique, 0x100001f9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 181 | `0x592274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001dd, 8), (unique, 0x100001e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x592274` | **MULTIEQUAL** | `(unique, 0x100000a5, 8)` | `(unique, 0x100001f9, 8), (unique, 0x10000201, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x592274` | **COPY** | `(unique, 0x100001e5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 184 | `0x592274` | **COPY** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 185 | `0x592278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8)` | Load value from memory address |
| 186 | `0x59227c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 187 | `0x592284` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 188 | `0x592284` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x592284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x592288` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x100001d9, 4)` | Integer addition |
| 191 | `0x59228c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 192 | `0x59228c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x59228c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x59228c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x592290` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 196 | `0x592290` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x592290` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x592290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x592294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x592294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x59229c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer addition |
| 202 | `0x5922a4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 203 | `0x5922a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5922a4` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 205 | `0x5922a4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100001f5, 2), (unique, 0x100001f7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5922a4` | **COPY** | `(unique, 0x100001f5, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 207 | `0x5922a4` | **COPY** | `(unique, 0x100001f7, 2)` | `(unique, 0x23d00, 2)` | Direct copy/assignment of a value |
| 208 | `0x5922a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 209 | `0x5922a8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5922a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5922a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5922ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x5922ac` | **CBRANCH** | `` | `(ram, 0x5922b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5922b0` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x5922b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5922b0` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5922b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5922b4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x5922b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5922b4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5922b4` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5922b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5922b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5922b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x5922b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5922bc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 227 | `0x5922bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5922c4` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x5922c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 230 | `0x5922c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5922c8` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 232 | `0x5922cc` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 233 | `0x5922d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 234 | `0x5922d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 235 | `0x5922d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 236 | `0x5922f8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x5922f8` | **INT_AND** | `(unique, 0x1000009f, 1)` | `(unique, 0x1000009d, 1), (const, 0x1, 1)` | Bitwise AND |
| 238 | `0x5922fc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 239 | `0x592308` | **CALL** | `` | `(ram, 0x59493c, 8), (register, 0x4000, 8), (unique, 0x1000009f, 1), (...` | Direct function call |
| 240 | `0x592308` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x592308` | **SUBPIECE** | `(unique, 0x1000009d, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x592308` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x592308` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 244 | `0x592308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x592308` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 573 | 2208 | 1635 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 2207 | 2208 | 1 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 2207 | 2210 | 3 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 1943 | 2207 | 264 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 301 | 2210 | 1909 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 650 | 2210 | 1560 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 684 | 2210 | 1526 |
| fStalledFrequency | (register, 0x5100, 4) | ? | — | 718 | 2210 | 1492 |
| fVar14 | (register, 0x5000, 4) | ? | — | 280 | 2289 | 2009 |
| fVar14 | (register, 0x5020, 4) | ? | — | 224 | 2653 | 2429 |
| fVar14 | (register, 0x5040, 4) | ? | — | 127 | 2650 | 2523 |
| fVar14 | (register, 0x5140, 4) | ? | — | 573 | 2257 | 1684 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2256 | 2257 | 1 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2069 | 2256 | 187 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2256 | 2262 | 6 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2256 | 2261 | 5 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2256 | 2260 | 4 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2068 | 2257 | 189 |
| fVar13 | (unique, 0x10000058, 4) | ? | — | 2222 | 2227 | 5 |
| fVar13 | (unique, 0x1000008f, 4) | ? | — | 573 | 2334 | 1761 |
| fVar13 | (unique, 0x10000097, 4) | ? | — | 2334 | 2336 | 2 |
| fVar13 | (unique, 0x100001ed, 4) | ? | — | 2227 | 2641 | 414 |
| fVar13 | (unique, 0x100001f1, 4) | ? | — | 2227 | 2642 | 415 |
| fVar13 | (register, 0x5000, 4) | ? | — | 190 | 2222 | 2032 |
| fVar13 | (register, 0x5000, 4) | ? | — | 178 | 2222 | 2044 |
| fVar13 | (register, 0x5000, 4) | ? | — | 229 | 2334 | 2105 |
| sVar8 | (unique, 0x3b200, 2) | ? | — | 109 | 2516 | 2407 |
| sVar8 | (unique, 0x3b200, 2) | ? | — | 455 | 2344 | 1889 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 775 | 2544 | 1769 |
| sVar8 | (unique, 0x100001f5, 2) | ? | — | 2344 | 2643 | 299 |
| sVar8 | (unique, 0x100001f7, 2) | ? | — | 2344 | 2644 | 300 |
| sVar8 | (unique, 0x10000209, 2) | ? | — | 2516 | 2647 | 131 |
| sVar8 | (unique, 0x1000020b, 2) | ? | — | 2516 | 2648 | 132 |
| sVar8 | (register, 0x4040, 2) | ? | — | 97 | 2647 | 2550 |
| sVar8 | (register, 0x4040, 2) | ? | — | 2544 | 2545 | 1 |
| vp | (register, 0x4008, 8) | ? | — | 573 | 2633 | 2060 |
| this_00 | (register, 0x4000, 8) | ? | — | 764 | 773 | 9 |
| IVar7 | (register, 0x4000, 4) | ? | — | 411 | 415 | 4 |
| sVar6 | (register, 0x4000, 2) | ? | — | 97 | 2648 | 2551 |
| sVar6 | (register, 0x4000, 2) | ? | — | 2546 | 2548 | 2 |
| sVar6 | (register, 0x4000, 2) | ? | — | 773 | 2548 | 1775 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 386 | 1368 | 982 |
| pIVar12 | (unique, 0x23700, 8) | ? | — | 623 | 1368 | 745 |
| pIVar12 | (unique, 0x3b500, 8) | ? | — | 405 | 968 | 563 |
| pIVar12 | (unique, 0x100001dd, 8) | ? | — | 968 | 2639 | 1671 |
| pIVar12 | (unique, 0x100001e5, 8) | ? | — | 968 | 2640 | 1672 |
| pIVar12 | (register, 0x4058, 8) | ? | — | 1368 | 2639 | 1271 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 379 | 1352 | 973 |
| pIVar11 | (unique, 0x23700, 8) | ? | — | 616 | 1352 | 736 |
| pIVar11 | (register, 0x4050, 8) | ? | — | 1352 | 2640 | 1288 |
| pIVar10 | (unique, 0x23700, 8) | ? | — | 365 | 1334 | 969 |
| pIVar10 | (unique, 0x23700, 8) | ? | — | 602 | 1334 | 732 |
| pIVar10 | (unique, 0x100000a5, 8) | ? | — | 402 | 2354 | 1952 |
| pIVar10 | (unique, 0x100001f9, 8) | ? | — | 2354 | 2645 | 291 |
| pIVar10 | (unique, 0x10000201, 8) | ? | — | 2354 | 2646 | 292 |
| pIVar10 | (register, 0x4048, 8) | ? | — | 1334 | 2645 | 1311 |
| pIVar9 | (unique, 0x23700, 8) | ? | — | 358 | 1309 | 951 |
| pIVar9 | (unique, 0x23700, 8) | ? | — | 595 | 1309 | 714 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 1309 | 2646 | 1337 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 49 | 160 | 111 |
| iVar5 | (register, 0x4000, 2) | ? | — | 767 | 770 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 755 | 760 | 5 |
| BVar3 | (register, 0x4000, 1) | ? | — | 41 | 44 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 371 | 2341 | 1970 |
| BVar3 | (register, 0x4000, 1) | ? | — | 350 | 2341 | 1991 |
| BVar3 | (register, 0x4000, 1) | ? | — | 587 | 2341 | 1754 |
| uVar2 | (unique, 0x100001d9, 4) | ? | — | 415 | 2638 | 2223 |
| this | (register, 0x4000, 8) | ? | — | 573 | 2630 | 2057 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vp | cVehicleParams * | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fStalledFrequency | (register, 0x5100, 4) | 0x5922b4 | CALL@0x592308 |
| fStalledFrequency | (register, 0x5100, 4) | 0x5922b0 | MULTIEQUAL@0x5922b4 |
| fStalledFrequency | (register, 0x5100, 4) | 0x5921e0 | MULTIEQUAL@0x5922b0, MULTIEQUAL@0x5922b4 |
| fVar14 | (register, 0x5140, 4) | 0x5922b4 | CALL@0x592308 |
| fVar14 | (register, 0x5140, 4) | 0x5921e0 | MULTIEQUAL@0x5922b4 |
| fVar13 | (unique, 0x10000058, 4) | 0x59207c | MULTIEQUAL@0x592098 |
| fVar13 | (unique, 0x1000008f, 4) | 0x5920cc | CALL@0x592308 |
| fVar13 | (register, 0x5000, 4) | 0x592098 | CALLOTHER@0x5920a0 |
| sVar8 | (unique, 0x3b200, 2) | 0x592054 | INT_SEXT@0x59205c |
| sVar8 | (unique, 0x3b200, 2) | 0x5922a4 | STORE@0x5922a8 |
| sVar8 | (register, 0x4040, 2) | 0x592038 | INT_SLESSEQUAL@0x592054, COPY@0x592054 |
| sVar6 | (register, 0x4000, 2) | 0x592038 | INT_SLESSEQUAL@0x592054, COPY@0x592054, STORE@0x59207c |
| pIVar12 | (unique, 0x3b500, 8) | 0x592274 | LOAD@0x59227c |
| pIVar12 | (register, 0x4058, 8) | 0x592270 | COPY@0x592270 |
| pIVar11 | (register, 0x4050, 8) | 0x592270 | COPY@0x592274 |
| pIVar10 | (unique, 0x100000a5, 8) | 0x592274 | LOAD@0x592278 |
| pIVar10 | (register, 0x4048, 8) | 0x592270 | COPY@0x592270 |
| pIVar9 | (register, 0x4040, 8) | 0x592270 | COPY@0x592274 |
| BVar3 | (register, 0x4000, 1) | 0x592270 | INT_EQUAL@0x592228 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 166

## Decompiler AST

Nodes: 532 | Edges: 531

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x591fe4 | — |
| block_1 | BlockNode | B1 | 0x592114 | — |
| block_2 | BlockNode | B2 | 0x592020 | — |
| block_3 | BlockNode | B3 | 0x59214c | — |
| block_4 | BlockNode | B4 | 0x59215c | — |
| block_5 | BlockNode | B5 | 0x592164 | — |
| block_6 | BlockNode | B6 | 0x592170 | — |
| block_7 | BlockNode | B7 | 0x592034 | — |
| block_8 | BlockNode | B8 | 0x592178 | — |
| block_9 | BlockNode | B9 | 0x592038 | — |
| block_10 | BlockNode | B10 | 0x592054 | — |
| block_11 | BlockNode | B11 | 0x592054 | — |
| block_12 | BlockNode | B12 | 0x592078 | — |
| block_13 | BlockNode | B13 | 0x59207c | — |
| block_14 | BlockNode | B14 | 0x592084 | — |
| block_15 | BlockNode | B15 | 0x592098 | — |
| block_16 | BlockNode | B16 | 0x5920b0 | — |
| block_17 | BlockNode | B17 | 0x5920cc | — |
| block_18 | BlockNode | B18 | 0x5920e0 | — |
| block_19 | BlockNode | B19 | 0x5920e8 | — |
| block_20 | BlockNode | B20 | 0x59212c | — |
| block_21 | BlockNode | B21 | 0x59213c | — |
| block_22 | BlockNode | B22 | 0x59219c | — |
| block_23 | BlockNode | B23 | 0x5921ac | — |
| block_24 | BlockNode | B24 | 0x5921c4 | — |
| block_25 | BlockNode | B25 | 0x5921d4 | — |
| block_26 | BlockNode | B26 | 0x592104 | — |
| block_27 | BlockNode | B27 | 0x5921e0 | — |
| block_28 | BlockNode | B28 | 0x5921f8 | — |
| block_29 | BlockNode | B29 | 0x592238 | — |
| block_30 | BlockNode | B30 | 0x592200 | — |
| block_31 | BlockNode | B31 | 0x592270 | — |
| block_32 | BlockNode | B32 | 0x592270 | — |
| block_33 | BlockNode | B33 | 0x592274 | — |
| block_34 | BlockNode | B34 | 0x592290 | — |
| block_35 | BlockNode | B35 | 0x5922a4 | — |
| block_36 | BlockNode | B36 | 0x5922a4 | — |
| block_37 | BlockNode | B37 | 0x5922b0 | — |
| block_38 | BlockNode | B38 | 0x5922b4 | — |
| stmt_0 | StmtNode | call | 0x592014 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000d0, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x592014 | 1 |
| expr_3 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x592014 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x29, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x592014 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59201c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x59201c | 5 |
| expr_11 | ExprNode | None (ram, 0x592114, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x592020 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x592020 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x592024 | 8 |
| expr_17 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x592024 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x592024 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e0, 8), (const, 0xa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x592028 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x592028 | 12 |
| expr_25 | ExprNode | None (ram, 0x59214c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | store | 0x592034 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x592034 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x592034 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x592034 | 16 |
| expr_33 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x3f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x592034 | 17 |
| expr_35 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x592034 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x592034 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_40 | StmtNode | assignment | 0x592034 | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x592038 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x592038 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x592038 | 23 |
| expr_47 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x592038 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59204c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3f333333, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x592054 | 26 |
| expr_53 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 2), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | branch | 0x592054 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x592054 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000209, 2), (unique, 0x1000020b, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x592054 | 29 |
| expr_59 | ExprNode | (unique, 0x10000209, 2) (register, 0x4040, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x592054 | 30 |
| expr_61 | ExprNode | (unique, 0x1000020b, 2) (register, 0x4000, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x59205c | 31 |
| expr_63 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x3b200, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x592060 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x592064 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x592068 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_70 | StmtNode | call | 0x59206c | 35 |
| expr_71 | ExprNode | (unique, 0x10000215, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_72 | StmtNode | assignment | 0x59206c | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x10000215, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x592070 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x592070 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x592074 | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x592078 | 40 |
| expr_81 | ExprNode | None (ram, 0x59207c, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x592078 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ed, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x592078 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f1, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | store | 0x59207c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x59207c | 44 |
| expr_89 | ExprNode | (unique, 0x10000058, 4) (unique, 0x100001ed, 4), (unique, 0x100001f1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x59207c | 45 |
| expr_91 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x9d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x59207c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x59207c | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x592080 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x592080 | 49 |
| expr_99 | ExprNode | None (ram, 0x592098, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x592084 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x592084 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | load | 0x592090 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x592090 | 53 |
| expr_107 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_108 | StmtNode | assignment | 0x592090 | 54 |
| expr_109 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0x4a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x592090 | 55 |
| expr_111 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x592090 | 56 |
| expr_113 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000110, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x592090 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x592094 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eae147b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x592098 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x10000058, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | call | 0x5920a0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000229, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_122 | StmtNode | assignment | 0x5920a0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x10000229, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5920a4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000097, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5920a8 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5920ac | 64 |
| expr_129 | ExprNode | None (ram, 0x5920cc, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5920c0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5920c4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5920cc | 67 |
| expr_135 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x10000097, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | load | 0x5920d4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5920d4 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5920dc | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x5920dc | 71 |
| expr_143 | ExprNode | None (ram, 0x5920e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | store | 0x5920e4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x5920e4 | 73 |
| expr_147 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x108, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5920e4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5920e4 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5920e8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5920e8 | 77 |
| expr_155 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5920e8 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5920e8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | load | 0x5920f8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5920f8 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x634, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5920fc | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (const, 0x437a0000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x592100 | 83 |
| expr_167 | ExprNode | None (ram, 0x59212c, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x592108 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (const, 0x3f4ccccd, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59210c | 85 |
| expr_171 | ExprNode | (register, 0x5140, 4) (const, 0xc1900000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x592110 | 86 |
| expr_173 | ExprNode | None (ram, 0x5921e0, 1) | — | — |
| stmt_174 | StmtNode | return | 0x592128 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x592128 | 88 |
| expr_177 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x592128 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x592134 | 90 |
| expr_181 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43c30000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x592138 | 91 |
| expr_183 | ExprNode | None (ram, 0x59219c, 1), (register, 0x100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x592140 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 4) (const, 0x3f59999a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x592144 | 93 |
| expr_187 | ExprNode | (register, 0x5140, 4) (const, 0xc1400000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x592148 | 94 |
| expr_189 | ExprNode | None (ram, 0x5921e0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x592158 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x592158 | 96 |
| expr_193 | ExprNode | None (ram, 0x5921bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | load | 0x59215c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x59215c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x592160 | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x592160 | 100 |
| expr_201 | ExprNode | None (ram, 0x59202c, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | load | 0x592164 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x592164 | 102 |
| expr_205 | ExprNode | (unique, 0x10000148, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x592164 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x54c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x592168 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x59216c | 105 |
| expr_211 | ExprNode | None (ram, 0x59202c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | call | 0x592170 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x1000020d, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x592170 | 107 |
| expr_215 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2f3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x592170 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x592170 | 109 |
| expr_219 | ExprNode | (unique, 0x1000020d, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x592174 | 110 |
| expr_221 | ExprNode | None (ram, 0x59202c, 1), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | call | 0x59217c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x59217c | 112 |
| expr_225 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2fc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x59217c | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2fc, 4) | — | — |
| stmt_228 | StmtNode | call | 0x592184 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x592184 | 115 |
| expr_231 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2ff, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x592184 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2ff, 4) | — | — |
| stmt_234 | StmtNode | store | 0x592188 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x592188 | 118 |
| expr_237 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x302, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x592188 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x302, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x592188 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | call | 0x592190 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x592190 | 122 |
| expr_245 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x305, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x592190 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x305, 4) | — | — |
| stmt_248 | StmtNode | load | 0x592194 | 124 |
| expr_249 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x592194 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x592198 | 126 |
| expr_253 | ExprNode | None (ram, 0x592038, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x5921a4 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43e60000, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5921a8 | 128 |
| expr_257 | ExprNode | None (ram, 0x5921c4, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5921b0 | 129 |
| expr_259 | ExprNode | (register, 0x5100, 4) (const, 0x3f666666, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5921b4 | 130 |
| expr_261 | ExprNode | (register, 0x5140, 4) (const, 0xc1100000, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5921b8 | 131 |
| expr_263 | ExprNode | None (ram, 0x5921e0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5921cc | 132 |
| expr_265 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x44228000, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5921d0 | 133 |
| expr_267 | ExprNode | None (ram, 0x5922b0, 1), (register, 0x100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x5921d8 | 134 |
| expr_269 | ExprNode | (register, 0x5100, 4) (const, 0x3f733333, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5921dc | 135 |
| expr_271 | ExprNode | (register, 0x5140, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5921e0 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x5921e0 | 137 |
| expr_275 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4), (register... | — | — |
| stmt_276 | StmtNode | load | 0x5921e8 | 138 |
| expr_277 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5921e8 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5921f4 | 140 |
| expr_281 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x5921f4 | 141 |
| expr_283 | ExprNode | None (ram, 0x592290, 1), (unique, 0x2000, 1) | — | — |
| stmt_284 | StmtNode | load | 0x5921f8 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5921f8 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5921fc | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x5921fc | 145 |
| expr_291 | ExprNode | None (ram, 0x592238, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | store | 0x592208 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x592208 | 147 |
| expr_295 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x15c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x592208 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x592208 | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_300 | StmtNode | call | 0x59220c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f59999a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x59220c | 151 |
| expr_303 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x15e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x59220c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x592220 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5c8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x592224 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5bc, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x592228 | 155 |
| expr_311 | ExprNode | (register, 0x101, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x59222c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5c0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x592230 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5c4, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x592234 | 158 |
| expr_317 | ExprNode | None (ram, 0x592270, 1) | — | — |
| stmt_318 | StmtNode | store | 0x59223c | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x59223c | 160 |
| expr_321 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x242, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59223c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x242, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x59223c | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_326 | StmtNode | call | 0x592248 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f733333, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x592248 | 164 |
| expr_329 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x24b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x592248 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x59225c | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5cc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x592260 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5c4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x592268 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5d0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x59226c | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x84c5c8, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x592270 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x592270 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x592270 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x592270 | 173 |
| expr_347 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x592270 | 174 |
| expr_349 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x592270 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x592270 | 176 |
| expr_353 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x592270 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x592270 | 178 |
| expr_357 | ExprNode | (unique, 0x100001d9, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x592270 | 179 |
| expr_359 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4058, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x592270 | 180 |
| expr_361 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x592274 | 181 |
| expr_363 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001dd, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x592274 | 182 |
| expr_365 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x100001f9, 8), (unique, 0x10000201, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x592274 | 183 |
| expr_367 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4050, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x592274 | 184 |
| expr_369 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | load | 0x592278 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a5, 8) | — | — |
| stmt_372 | StmtNode | load | 0x59227c | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_374 | StmtNode | call | 0x592284 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_376 | StmtNode | assignment | 0x592284 | 188 |
| expr_377 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x19b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x592284 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19b, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x592288 | 190 |
| expr_381 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_382 | StmtNode | store | 0x59228c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x59228c | 192 |
| expr_385 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1a4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x59228c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x59228c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_390 | StmtNode | load | 0x592290 | 195 |
| expr_391 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x592290 | 196 |
| expr_393 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x592290 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x592290 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x592294 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x592294 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x59229c | 201 |
| expr_403 | ExprNode | (unique, 0x23d00, 2) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x5922a4 | 202 |
| expr_405 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x5922a4 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5922a4 | 204 |
| expr_409 | ExprNode | (unique, 0x3b200, 2) (const, 0x0, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x5922a4 | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100001f5, 2), (unique, 0x100001f7, 2) | — | — |
| stmt_412 | StmtNode | assignment | 0x5922a4 | 206 |
| expr_413 | ExprNode | (unique, 0x100001f5, 2) (unique, 0x3b200, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x5922a4 | 207 |
| expr_415 | ExprNode | (unique, 0x100001f7, 2) (unique, 0x23d00, 2) | — | — |
| stmt_416 | StmtNode | store | 0x5922a8 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_418 | StmtNode | assignment | 0x5922a8 | 209 |
| expr_419 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x1c7, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5922a8 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c7, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5922a8 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5922ac | 212 |
| expr_425 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x5922ac | 213 |
| expr_427 | ExprNode | None (ram, 0x5922b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5922b0 | 214 |
| expr_429 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5922b0 | 215 |
| expr_431 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5922b0 | 216 |
| expr_433 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5922b0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_436 | StmtNode | load | 0x5922b4 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5922b4 | 219 |
| expr_439 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5922b4 | 220 |
| expr_441 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5922b4 | 221 |
| expr_443 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5922b4 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5922b4 | 223 |
| expr_447 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_448 | StmtNode | load | 0x5922b8 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5922b8 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | load | 0x5922bc | 226 |
| expr_453 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5922bc | 227 |
| expr_455 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5922c4 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_458 | StmtNode | load | 0x5922c8 | 229 |
| expr_459 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x592014 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000d0, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000d0, 8), (const, 0x8a, 2), (con... | inferred |
| 1 | 0x592014 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x29, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x29, 4) | inferred |
| 2 | 0x592014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29, 4) | inferred |
| 3 | 0x592014 | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x59201c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x59201c | if ((unique, 0x31500, 1)) goto (ram, 0x592114, 1) |  | (ram, 0x592114, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x592020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x592020 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 8 | 0x592024 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x592024 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 10 | 0x592024 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e0, 8), (const, 0xa0, 8) | inferred |
| 11 | 0x592028 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 12 | 0x592028 | if ((unique, 0x30c00, 1)) goto (ram, 0x59214c, 1) |  | (ram, 0x59214c, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x592034 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 14 | 0x592034 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 15 | 0x592034 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x592034 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3f, 4) | inferred |
| 17 | 0x592034 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0... | inferred |
| 18 | 0x592034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3f, 4) | inferred |
| 19 | 0x592034 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 20 | 0x592034 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 21 | 0x592038 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x4a500, 2) | inferred |
| 22 | 0x592038 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 23 | 0x592038 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 24 | 0x592038 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 25 | 0x59204c | (register, 0x5000, 4) = copy((const, 0x3f333333, 4)) | (register, 0x5000, 4) | (const, 0x3f333333, 4) | inferred |
| 26 | 0x592054 | (unique, 0x4100, 1) = int_slessequal((register, 0x4040, 2), (register, 0x4000, 2)) | (unique, 0x4100, 1) | (register, 0x4040, 2), (register, 0x4000, 2) | inferred |
| 27 | 0x592054 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 28 | 0x592054 | (unique, 0x3b200, 2) = phi((unique, 0x10000209, 2), (unique, 0x1000020b, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000209, 2), (unique, 0x1000020b, 2) | inferred |
| 29 | 0x592054 | (unique, 0x10000209, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000209, 2) | (register, 0x4040, 2) | inferred |
| 30 | 0x592054 | (unique, 0x1000020b, 2) = copy((register, 0x4000, 2)) | (unique, 0x1000020b, 2) | (register, 0x4000, 2) | inferred |
| 31 | 0x59205c | (unique, 0x7cb00, 4) = int_sext((unique, 0x3b200, 2)) | (unique, 0x7cb00, 4) | (unique, 0x3b200, 2) | inferred |
| 32 | 0x592060 | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 33 | 0x592064 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 34 | 0x592068 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 35 | 0x59206c | (unique, 0x10000215, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x10000215, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 36 | 0x59206c | (register, 0x5040, 4) = cast((unique, 0x10000215, 4)) | (register, 0x5040, 4) | (unique, 0x10000215, 4) | inferred |
| 37 | 0x592070 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 38 | 0x592070 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 39 | 0x592074 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x592078 | if ((register, 0x100, 1)) goto (ram, 0x59207c, 1) |  | (ram, 0x59207c, 1), (register, 0x100, 1) | inferred |
| 41 | 0x592078 | (unique, 0x100001ed, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001ed, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x592078 | (unique, 0x100001f1, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001f1, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x59207c | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 44 | 0x59207c | (unique, 0x10000058, 4) = phi((unique, 0x100001ed, 4), (unique, 0x100001f1, 4)) | (unique, 0x10000058, 4) | (unique, 0x100001ed, 4), (unique, 0x100001f1, 4) | inferred |
| 45 | 0x59207c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x9d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x9d, 4) | inferred |
| 46 | 0x59207c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 47 | 0x59207c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 48 | 0x592080 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x592080 | if ((unique, 0x30c00, 1)) goto (ram, 0x592098, 1) |  | (ram, 0x592098, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x592084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x592084 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 52 | 0x592090 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x592090 | (unique, 0x10000108, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 54 | 0x592090 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x4a8, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0x4a8, 8) | inferred |
| 55 | 0x592090 | (unique, 0x10000221, 8) = (unique, 0x10000219, 8) + (const, 0x4, 8) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x4, 8) | exact |
| 56 | 0x592090 | (unique, 0x10000219, 8) = cast((unique, 0x10000110, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000110, 8) | inferred |
| 57 | 0x592090 | (unique, 0xc000, 8) = cast((unique, 0x10000221, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8) | inferred |
| 58 | 0x592094 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3eae147b, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eae147b, 4) | inferred |
| 59 | 0x592098 | (register, 0x5000, 4) = phi((unique, 0x10000058, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000058, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x5920a0 | (unique, 0x10000229, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000229, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 61 | 0x5920a0 | (register, 0x5020, 4) = cast((unique, 0x10000229, 4)) | (register, 0x5020, 4) | (unique, 0x10000229, 4) | inferred |
| 62 | 0x5920a4 | (unique, 0x10000097, 4) = copy((const, 0x0, 4)) | (unique, 0x10000097, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x5920a8 | (register, 0x100, 1) = float_lessequal((const, 0x3e4ccccd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x3e4ccccd, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x5920ac | if ((register, 0x100, 1)) goto (ram, 0x5920cc, 1) |  | (ram, 0x5920cc, 1), (register, 0x100, 1) | inferred |
| 65 | 0x5920c0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbe4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbe4ccccd, 4) | inferred |
| 66 | 0x5920c4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 67 | 0x5920cc | (unique, 0x1000008f, 4) = phi((unique, 0x10000097, 4), (register, 0x5000, 4)) | (unique, 0x1000008f, 4) | (unique, 0x10000097, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x5920d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x5920d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 70 | 0x5920dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 71 | 0x5920dc | if ((unique, 0x31500, 1)) goto (ram, 0x5920e8, 1) |  | (ram, 0x5920e8, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x5920e4 | *((unique, 0xbe00, 8)) = (const, 0xf, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xf, 2) | exact |
| 73 | 0x5920e4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x108, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x108, 4) | inferred |
| 74 | 0x5920e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 75 | 0x5920e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 76 | 0x5920e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x5920e8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 78 | 0x5920e8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 79 | 0x5920e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 80 | 0x5920f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x5920f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x634, 8) | inferred |
| 82 | 0x5920fc | (register, 0x100, 1) = float_lessequal((const, 0x437a0000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x437a0000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x592100 | if ((register, 0x100, 1)) goto (ram, 0x59212c, 1) |  | (ram, 0x59212c, 1), (register, 0x100, 1) | inferred |
| 84 | 0x592108 | (register, 0x5100, 4) = copy((const, 0x3f4ccccd, 4)) | (register, 0x5100, 4) | (const, 0x3f4ccccd, 4) | inferred |
| 85 | 0x59210c | (register, 0x5140, 4) = copy((const, 0xc1900000, 4)) | (register, 0x5140, 4) | (const, 0xc1900000, 4) | inferred |
| 86 | 0x592110 | branch((ram, 0x5921e0, 1)) |  | (ram, 0x5921e0, 1) | inferred |
| 87 | 0x592128 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x592128 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 89 | 0x592128 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 90 | 0x592134 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43c30000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43c30000, 4) | inferred |
| 91 | 0x592138 | if ((register, 0x100, 1)) goto (ram, 0x59219c, 1) |  | (ram, 0x59219c, 1), (register, 0x100, 1) | inferred |
| 92 | 0x592140 | (register, 0x5100, 4) = copy((const, 0x3f59999a, 4)) | (register, 0x5100, 4) | (const, 0x3f59999a, 4) | inferred |
| 93 | 0x592144 | (register, 0x5140, 4) = copy((const, 0xc1400000, 4)) | (register, 0x5140, 4) | (const, 0xc1400000, 4) | inferred |
| 94 | 0x592148 | branch((ram, 0x5921e0, 1)) |  | (ram, 0x5921e0, 1) | inferred |
| 95 | 0x592158 | (unique, 0x31600, 1) = int_notequal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 96 | 0x592158 | if ((unique, 0x31600, 1)) goto (ram, 0x5921bc, 1) |  | (ram, 0x5921bc, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x59215c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x59215c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 99 | 0x592160 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 100 | 0x592160 | if ((unique, 0x31300, 1)) goto (ram, 0x59202c, 1) |  | (ram, 0x59202c, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x592164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x592164 | (unique, 0x10000148, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 103 | 0x592164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x54c, 8) | inferred |
| 104 | 0x592168 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 105 | 0x59216c | if ((register, 0x108, 1)) goto (ram, 0x59202c, 1) |  | (ram, 0x59202c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x592170 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x1000020d, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x1000020d, 8) | inferred |
| 107 | 0x592170 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2f3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2f3, 4) | inferred |
| 108 | 0x592170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f3, 4) | inferred |
| 109 | 0x592170 | (unique, 0x1000020d, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x1000020d, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 110 | 0x592174 | if ((register, 0x4000, 1)) goto (ram, 0x59202c, 1) |  | (ram, 0x59202c, 1), (register, 0x4000, 1) | inferred |
| 111 | 0x59217c | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 112 | 0x59217c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2fc, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2fc, 4) | inferred |
| 113 | 0x59217c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fc, 4) | inferred |
| 114 | 0x592184 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x592184 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2ff, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2ff, 4) | inferred |
| 116 | 0x592184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ff, 4) | inferred |
| 117 | 0x592188 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 118 | 0x592188 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x302, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x302, 4) | inferred |
| 119 | 0x592188 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x302, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x302, 4) | inferred |
| 120 | 0x592188 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 121 | 0x592190 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x592190 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x305, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x305, 4) | inferred |
| 123 | 0x592190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x305, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x305, 4) | inferred |
| 124 | 0x592194 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x592194 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 126 | 0x592198 | branch((ram, 0x592038, 1)) |  | (ram, 0x592038, 1) | inferred |
| 127 | 0x5921a4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43e60000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43e60000, 4) | inferred |
| 128 | 0x5921a8 | if ((register, 0x100, 1)) goto (ram, 0x5921c4, 1) |  | (ram, 0x5921c4, 1), (register, 0x100, 1) | inferred |
| 129 | 0x5921b0 | (register, 0x5100, 4) = copy((const, 0x3f666666, 4)) | (register, 0x5100, 4) | (const, 0x3f666666, 4) | inferred |
| 130 | 0x5921b4 | (register, 0x5140, 4) = copy((const, 0xc1100000, 4)) | (register, 0x5140, 4) | (const, 0xc1100000, 4) | inferred |
| 131 | 0x5921b8 | branch((ram, 0x5921e0, 1)) |  | (ram, 0x5921e0, 1) | inferred |
| 132 | 0x5921cc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x44228000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x44228000, 4) | inferred |
| 133 | 0x5921d0 | if ((register, 0x100, 1)) goto (ram, 0x5922b0, 1) |  | (ram, 0x5922b0, 1), (register, 0x100, 1) | inferred |
| 134 | 0x5921d8 | (register, 0x5100, 4) = copy((const, 0x3f733333, 4)) | (register, 0x5100, 4) | (const, 0x3f733333, 4) | inferred |
| 135 | 0x5921dc | (register, 0x5140, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5140, 4) | (const, 0xc0c00000, 4) | inferred |
| 136 | 0x5921e0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 137 | 0x5921e0 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)... | inferred |
| 138 | 0x5921e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x5921e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 140 | 0x5921f4 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 141 | 0x5921f4 | if ((unique, 0x2000, 1)) goto (ram, 0x592290, 1) |  | (ram, 0x592290, 1), (unique, 0x2000, 1) | inferred |
| 142 | 0x5921f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x5921f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 144 | 0x5921fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x5921fc | if ((unique, 0x31500, 1)) goto (ram, 0x592238, 1) |  | (ram, 0x592238, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x592208 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 147 | 0x592208 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x15c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x15c, 4) | inferred |
| 148 | 0x592208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15c, 4) | inferred |
| 149 | 0x592208 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 150 | 0x59220c | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f59999a, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f59999a, 4) | inferred |
| 151 | 0x59220c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x15e, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x15e, 4) | inferred |
| 152 | 0x59220c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 153 | 0x592220 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5c8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5c8, 8) | inferred |
| 154 | 0x592224 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5bc, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5bc, 8) | inferred |
| 155 | 0x592228 | (register, 0x101, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x101, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 156 | 0x59222c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5c0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5c0, 8) | inferred |
| 157 | 0x592230 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5c4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5c4, 8) | inferred |
| 158 | 0x592234 | branch((ram, 0x592270, 1)) |  | (ram, 0x592270, 1) | inferred |
| 159 | 0x59223c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 160 | 0x59223c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x242, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x242, 4) | inferred |
| 161 | 0x59223c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x242, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x242, 4) | inferred |
| 162 | 0x59223c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 163 | 0x592248 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f733333, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f733333, 4) | inferred |
| 164 | 0x592248 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x24b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x24b, 4) | inferred |
| 165 | 0x592248 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24b, 4) | inferred |
| 166 | 0x59225c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5cc, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5cc, 8) | inferred |
| 167 | 0x592260 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5c4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5c4, 8) | inferred |
| 168 | 0x592268 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5d0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5d0, 8) | inferred |
| 169 | 0x59226c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x84c5c8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x84c5c8, 8) | inferred |
| 170 | 0x592270 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 171 | 0x592270 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x592270 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x592270 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 174 | 0x592270 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 175 | 0x592270 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 176 | 0x592270 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 177 | 0x592270 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x592270 | (unique, 0x100001d9, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001d9, 4) | (ram, 0xcdc558, 4) | inferred |
| 179 | 0x592270 | (unique, 0x100001dd, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001dd, 8) | (register, 0x4058, 8) | inferred |
| 180 | 0x592270 | (unique, 0x100001f9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001f9, 8) | (register, 0x4048, 8) | inferred |
| 181 | 0x592274 | (unique, 0x3b500, 8) = phi((unique, 0x100001dd, 8), (unique, 0x100001e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001dd, 8), (unique, 0x100001e5, 8) | inferred |
| 182 | 0x592274 | (unique, 0x100000a5, 8) = phi((unique, 0x100001f9, 8), (unique, 0x10000201, 8)) | (unique, 0x100000a5, 8) | (unique, 0x100001f9, 8), (unique, 0x10000201, 8) | inferred |
| 183 | 0x592274 | (unique, 0x100001e5, 8) = copy((register, 0x4050, 8)) | (unique, 0x100001e5, 8) | (register, 0x4050, 8) | inferred |
| 184 | 0x592274 | (unique, 0x10000201, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8) | inferred |
| 185 | 0x592278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a5, 8) | exact |
| 186 | 0x59227c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 187 | 0x592284 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 188 | 0x592284 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x19b, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x19b, 4) | inferred |
| 189 | 0x592284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 190 | 0x592288 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x100001d9, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x100001d9, 4) | exact |
| 191 | 0x59228c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 192 | 0x59228c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1a4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1a4, 4) | inferred |
| 193 | 0x59228c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a4, 4) | inferred |
| 194 | 0x59228c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 195 | 0x592290 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 196 | 0x592290 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 197 | 0x592290 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 198 | 0x592290 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 199 | 0x592294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x592294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 201 | 0x59229c | (unique, 0x23d00, 2) = (unique, 0x4bb00, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | exact |
| 202 | 0x5922a4 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 203 | 0x5922a4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 204 | 0x5922a4 | (unique, 0x3b200, 2) = copy((const, 0x0, 2)) | (unique, 0x3b200, 2) | (const, 0x0, 2) | inferred |
| 205 | 0x5922a4 | (unique, 0x3b200, 2) = phi((unique, 0x100001f5, 2), (unique, 0x100001f7, 2)) | (unique, 0x3b200, 2) | (unique, 0x100001f5, 2), (unique, 0x100001f7, 2) | inferred |
| 206 | 0x5922a4 | (unique, 0x100001f5, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100001f5, 2) | (unique, 0x3b200, 2) | inferred |
| 207 | 0x5922a4 | (unique, 0x100001f7, 2) = copy((unique, 0x23d00, 2)) | (unique, 0x100001f7, 2) | (unique, 0x23d00, 2) | inferred |
| 208 | 0x5922a8 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 209 | 0x5922a8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1c7, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1c7, 4) | inferred |
| 210 | 0x5922a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 211 | 0x5922a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 212 | 0x5922ac | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 213 | 0x5922ac | if ((unique, 0x31300, 1)) goto (ram, 0x5922b4, 1) |  | (ram, 0x5922b4, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x5922b0 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x5922b0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 216 | 0x5922b0 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 217 | 0x5922b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 218 | 0x5922b4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x5922b4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 220 | 0x5922b4 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 221 | 0x5922b4 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 222 | 0x5922b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 223 | 0x5922b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 224 | 0x5922b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x5922b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 226 | 0x5922bc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 227 | 0x5922bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 228 | 0x5922c4 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 229 | 0x5922c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 230 | 0x5922c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 231 | 0x5922c8 | (unique, 0x1000022d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022d, 8) | (unique, 0xc000, 8) | inferred |
| 232 | 0x5922cc | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 233 | 0x5922d0 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 234 | 0x5922d4 | (register, 0x5040, 4) = int2float((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 235 | 0x5922d8 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 236 | 0x5922f8 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 237 | 0x5922f8 | (unique, 0x1000009f, 1) = int_and((unique, 0x1000009d, 1), (const, 0x1, 1)) | (unique, 0x1000009f, 1) | (unique, 0x1000009d, 1), (const, 0x1, 1) | inferred |
| 238 | 0x5922fc | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 239 | 0x592308 | (ram, 0x59493c, 8)((register, 0x4000, 8), (unique, 0x1000009f, 1), (register, 0x4008, 8), (unique, 0x1000008f, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5140, 4), (register, 0x5100, 4)) |  | (ram, 0x59493c, 8), (register, 0x4000, 8), (unique, 0x1000009f, 1),... | inferred |
| 240 | 0x592308 | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x592308 | (unique, 0x1000009d, 1) = subpiece((unique, 0x81900, 4), (const, 0x0, 4)) | (unique, 0x1000009d, 1) | (unique, 0x81900, 4), (const, 0x0, 4) | inferred |
| 242 | 0x592308 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x23d, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x23d, 4) | inferred |
| 243 | 0x592308 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 244 | 0x592308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 245 | 0x592308 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x591fe4\n0x59201c"]
    BB1["Block 1\n0x592114\n0x592128"]
    BB2["Block 2\n0x592020\n0x592028"]
    BB3["Block 3\n0x59214c\n0x592158"]
    BB4["Block 4\n0x59215c\n0x592160"]
    BB5["Block 5\n0x592164\n0x59216c"]
    BB6["Block 6\n0x592170\n0x592174"]
    BB7["Block 7\n0x592034\n0x592034"]
    BB8["Block 8\n0x592178\n0x592198"]
    BB9["Block 9\n0x592038\n0x592054"]
    BB10["Block 10\n0x592054\n0x592054"]
    BB11["Block 11\n0x592054\n0x592078"]
    BB12["Block 12\n0x592078\n0x592078"]
    BB13["Block 13\n0x59207c\n0x592080"]
    BB14["Block 14\n0x592084\n0x592094"]
    BB15["Block 15\n0x592098\n0x5920ac"]
    BB16["Block 16\n0x5920b0\n0x5920c8"]
    BB17["Block 17\n0x5920cc\n0x5920dc"]
    BB18["Block 18\n0x5920e0\n0x5920e4"]
    BB19["Block 19\n0x5920e8\n0x592100"]
    BB20["Block 20\n0x59212c\n0x592138"]
    BB21["Block 21\n0x59213c\n0x592148"]
    BB22["Block 22\n0x59219c\n0x5921a8"]
    BB23["Block 23\n0x5921ac\n0x5921b8"]
    BB24["Block 24\n0x5921c4\n0x5921d0"]
    BB25["Block 25\n0x5921d4\n0x5921dc"]
    BB26["Block 26\n0x592104\n0x592110"]
    BB27["Block 27\n0x5921e0\n0x5921f4"]
    BB28["Block 28\n0x5921f8\n0x5921fc"]
    BB29["Block 29\n0x592238\n0x59226c"]
    BB30["Block 30\n0x592200\n0x592234"]
    BB31["Block 31\n0x592270\n0x592270"]
    BB32["Block 32\n0x592270\n0x592274"]
    BB33["Block 33\n0x592274\n0x59228c"]
    BB34["Block 34\n0x592290\n0x5922a4"]
    BB35["Block 35\n0x5922a4\n0x5922a4"]
    BB36["Block 36\n0x5922a4\n0x5922ac"]
    BB37["Block 37\n0x5922b0\n0x5922b0"]
    BB38["Block 38\n0x5922b4\n0x592308"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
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
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB37
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591fe4 | 0x59201c | 0 | 2 |
| 1 | 0x592114 | 0x592128 | 1 | 0 |
| 2 | 0x592020 | 0x592028 | 1 | 2 |
| 3 | 0x59214c | 0x592158 | 1 | 2 |
| 4 | 0x59215c | 0x592160 | 1 | 2 |
| 5 | 0x592164 | 0x59216c | 1 | 2 |
| 6 | 0x592170 | 0x592174 | 1 | 2 |
| 7 | 0x592034 | 0x592034 | 5 | 1 |
| 8 | 0x592178 | 0x592198 | 1 | 1 |
| 9 | 0x592038 | 0x592054 | 2 | 2 |
| 10 | 0x592054 | 0x592054 | 1 | 1 |
| 11 | 0x592054 | 0x592078 | 2 | 2 |
| 12 | 0x592078 | 0x592078 | 1 | 1 |
| 13 | 0x59207c | 0x592080 | 2 | 2 |
| 14 | 0x592084 | 0x592094 | 1 | 1 |
| 15 | 0x592098 | 0x5920ac | 2 | 2 |
| 16 | 0x5920b0 | 0x5920c8 | 1 | 1 |
| 17 | 0x5920cc | 0x5920dc | 2 | 2 |
| 18 | 0x5920e0 | 0x5920e4 | 1 | 1 |
| 19 | 0x5920e8 | 0x592100 | 2 | 2 |
| 20 | 0x59212c | 0x592138 | 1 | 2 |
| 21 | 0x59213c | 0x592148 | 1 | 1 |
| 22 | 0x59219c | 0x5921a8 | 1 | 2 |
| 23 | 0x5921ac | 0x5921b8 | 1 | 1 |
| 24 | 0x5921c4 | 0x5921d0 | 1 | 2 |
| 25 | 0x5921d4 | 0x5921dc | 1 | 1 |
| 26 | 0x592104 | 0x592110 | 1 | 1 |
| 27 | 0x5921e0 | 0x5921f4 | 4 | 2 |
| 28 | 0x5921f8 | 0x5921fc | 1 | 2 |
| 29 | 0x592238 | 0x59226c | 1 | 1 |
| 30 | 0x592200 | 0x592234 | 1 | 1 |
| 31 | 0x592270 | 0x592270 | 2 | 2 |
| 32 | 0x592270 | 0x592274 | 1 | 1 |
| 33 | 0x592274 | 0x59228c | 2 | 1 |
| 34 | 0x592290 | 0x5922a4 | 2 | 2 |
| 35 | 0x5922a4 | 0x5922a4 | 1 | 1 |
| 36 | 0x5922a4 | 0x5922ac | 2 | 2 |
| 37 | 0x5922b0 | 0x5922b0 | 2 | 1 |
| 38 | 0x5922b4 | 0x592308 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x591fe4\n0x59201f"]
    BB1["Block 1\n0x592020\n0x59202b"]
    BB2["Block 2\n0x59202c\n0x592033"]
    BB3["Block 3\n0x592034\n0x592037"]
    BB4["Block 4\n0x592038\n0x592083"]
    BB5["Block 5\n0x592084\n0x592097"]
    BB6["Block 6\n0x592098\n0x5920af"]
    BB7["Block 7\n0x5920b0\n0x5920cb"]
    BB8["Block 8\n0x5920cc\n0x5920df"]
    BB9["Block 9\n0x5920e0\n0x5920e7"]
    BB10["Block 10\n0x5920e8\n0x592103"]
    BB11["Block 11\n0x592104\n0x592113"]
    BB12["Block 12\n0x592114\n0x59212b"]
    BB13["Block 13\n0x59212c\n0x59213b"]
    BB14["Block 14\n0x59213c\n0x59214b"]
    BB15["Block 15\n0x59214c\n0x59215b"]
    BB16["Block 16\n0x59215c\n0x592163"]
    BB17["Block 17\n0x592164\n0x59216f"]
    BB18["Block 18\n0x592170\n0x592177"]
    BB19["Block 19\n0x592178\n0x59219b"]
    BB20["Block 20\n0x59219c\n0x5921ab"]
    BB21["Block 21\n0x5921ac\n0x5921bb"]
    BB22["Block 22\n0x5921bc\n0x5921c3"]
    BB23["Block 23\n0x5921c4\n0x5921d3"]
    BB24["Block 24\n0x5921d4\n0x5921df"]
    BB25["Block 25\n0x5921e0\n0x5921f7"]
    BB26["Block 26\n0x5921f8\n0x5921ff"]
    BB27["Block 27\n0x592200\n0x592237"]
    BB28["Block 28\n0x592238\n0x59226f"]
    BB29["Block 29\n0x592270\n0x59228f"]
    BB30["Block 30\n0x592290\n0x5922af"]
    BB31["Block 31\n0x5922b0\n0x5922b3"]
    BB32["Block 32\n0x5922b4\n0x59230b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB4
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"UNCONDITIONAL JUMP"| BB3
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x591fe4 | 0x59201f | 15 |
| 1 | 0x592020 | 0x59202b | 3 |
| 2 | 0x59202c | 0x592033 | 2 |
| 3 | 0x592034 | 0x592037 | 1 |
| 4 | 0x592038 | 0x592083 | 19 |
| 5 | 0x592084 | 0x592097 | 5 |
| 6 | 0x592098 | 0x5920af | 6 |
| 7 | 0x5920b0 | 0x5920cb | 7 |
| 8 | 0x5920cc | 0x5920df | 5 |
| 9 | 0x5920e0 | 0x5920e7 | 2 |
| 10 | 0x5920e8 | 0x592103 | 7 |
| 11 | 0x592104 | 0x592113 | 4 |
| 12 | 0x592114 | 0x59212b | 6 |
| 13 | 0x59212c | 0x59213b | 4 |
| 14 | 0x59213c | 0x59214b | 4 |
| 15 | 0x59214c | 0x59215b | 4 |
| 16 | 0x59215c | 0x592163 | 2 |
| 17 | 0x592164 | 0x59216f | 3 |
| 18 | 0x592170 | 0x592177 | 2 |
| 19 | 0x592178 | 0x59219b | 9 |
| 20 | 0x59219c | 0x5921ab | 4 |
| 21 | 0x5921ac | 0x5921bb | 4 |
| 22 | 0x5921bc | 0x5921c3 | 2 |
| 23 | 0x5921c4 | 0x5921d3 | 4 |
| 24 | 0x5921d4 | 0x5921df | 3 |
| 25 | 0x5921e0 | 0x5921f7 | 6 |
| 26 | 0x5921f8 | 0x5921ff | 2 |
| 27 | 0x592200 | 0x592237 | 14 |
| 28 | 0x592238 | 0x59226f | 14 |
| 29 | 0x592270 | 0x59228f | 8 |
| 30 | 0x592290 | 0x5922af | 8 |
| 31 | 0x5922b0 | 0x5922b3 | 1 |
| 32 | 0x5922b4 | 0x59230b | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 6 | 8 |
| 2 | 9 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 19 | 26 |
| 19 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vp | cVehicleParams * |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x59493c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessPlayerJet["ProcessPlayerJet"]
    ProcessAircraft_caller["ProcessAircraft"]
    ProcessAircraft_caller --> ProcessPlayerJet
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessPlayerJet -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    ProcessPlayerJet -->|"call"| None_callee
    None_callee[""]
    ProcessPlayerJet -->|"call"| None_callee
    IsAlive_callee["IsAlive"]
    ProcessPlayerJet -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPlayerJet -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessPlayerJet -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessPlayerJet -->|"call"| GetBrake_callee
    ResolveProbability_callee["ResolveProbability"]
    ProcessPlayerJet -->|"call"| ResolveProbability_callee
    ResolveProbability_callee["ResolveProbability"]
    ProcessPlayerJet -->|"call"| ResolveProbability_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ProcessPlayerJet -->|"call"| GetRandomNumberInRange_callee
    ProcessGenericJet_callee["ProcessGenericJet"]
    ProcessPlayerJet -->|"call"| ProcessGenericJet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessAircraft` | `CAEVehicleAudioEntity` | `0x58f2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x592014` | No | Yes | IsSoundBankLoaded |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59206c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5920a0` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x592170` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x59217c` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x592184` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x592190` | No | Yes | GetBrake |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x59220c` | No | Yes | ResolveProbability |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x592248` | No | Yes | ResolveProbability |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x592284` | No | Yes | GetRandomNumberInRange |
| `ProcessGenericJet` | `CAEVehicleAudioEntity` | `0x59493c` | `0x592308` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877298` | — | — | INDIRECTION | No | Yes |
| `0x8ca758` | — | — | DATA | No | Yes |
| `0x58f35c` | CAEVehicleAudioEntity::ProcessAircraft | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
