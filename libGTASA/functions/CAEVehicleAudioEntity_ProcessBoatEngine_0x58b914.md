# Function: `ProcessBoatEngine`

> **Qualified Name:** `CAEVehicleAudioEntity::ProcessBoatEngine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58b914` |
| **Signature** | `void ProcessBoatEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x58b914` .. `0x58bc1b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8912
DWARF DIE: 916b1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessBoatEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58b914
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void ProcessBoatEngine(CAEVehicleAudioEntity * this, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: UpdateBoatSound @ 0x5959bc | CAEVehicleAudioEntity
 * TYPE: CPad * | CPad
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
/* AEVehicleAudioEntity.cpp:8912
   DWARF DIE: 916b1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessBoatEngine(CAEVehicleAudioEntity * this, cVehicleParams *
   VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::ProcessBoatEngine(CAEVehicleAudioEntity *this,cVehicleParams *VehicleParams)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  Bool8 BVar4;
  bool bVar5;
  short BankSlotID;
  Int16 IVar6;
  int16 iVar7;
  CAESound *pCVar8;
  CPad *this_00;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  CVehicle *pCVar11;
  float fVar12;
  float fVar13;
  float Volume;
  float fVar14;
  
                    /* Unresolved local var: Bool8 bPlayer@[???]
                       Unresolved local var: float fScaledEngineSpeed@[???]
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: float TargetFreq@[???]
                       Unresolved local var: float TargetVol@[???]
                       Unresolved local var: CBoat * pBoat@[???]
                       Unresolved local var: float fAbsGas@[???] */
  BankSlotID = this->m_DummySlot;
  if (BankSlotID == -1) {
    BankSlotID = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = BankSlotID;
    if (BankSlotID == -1) {
      return;
    }
  }
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,this->m_DummyEngineBank,BankSlotID);
  if (BVar4 == '\0') {
                    /* Begin: inline Bool8 DoesBankSlotContainThisBank(Int16 AbsoluteBankSlotId,
                       Int16 DummyEngineBank) */
    uVar1 = (ulong)(ushort)this->m_DummySlot + 0xfff9;
    if (((uint)((int)uVar1 << 0x10) < 0x90001) &&
       (*(short *)((long)&s_DummyEngineSlots[0].BankId +
                  (-(uVar1 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar1 & 0xffff) << 2)) ==
        this->m_DummyEngineBank)) {
      return;
    }
    IVar6 = RequestBankSlot(this->m_DummyEngineBank);
    this->m_DummySlot = IVar6;
    return;
  }
  pCVar11 = VehicleParams->pVehicle;
  if (((*(byte *)&pCVar11->m_nVehicleFlags >> 4 & 1) != 0) && (this->m_bWreckedVehicle == '\0')) {
    pCVar9 = pCVar11;
    if ((s_pPlayerDriver != (CPlayerPed *)0x0) && (this->m_bPlayerDriven != '\0')) {
                    /* Begin: inline void GetAccelAndBrake(CAEVehicleAudioEntity * this,
                       cVehicleParams * vp)
                       Unresolved local var: CPad * pPad@[???] */
      if (((this->m_bPlayerDriverAboutToExit == '\0') &&
          ((s_pPlayerDriver->super_CPed).m_nPedState != PED_ARRESTED)) &&
         (bVar5 = CPed::IsAlive(&s_pPlayerDriver->super_CPed), bVar5)) {
        this_00 = CPlayerPed::GetPadFromPlayer(s_pPlayerDriver);
        iVar7 = CPad::GetAccelerate(this_00);
        VehicleParams->ThisAccel = iVar7;
        iVar7 = CPad::GetBrake(this_00);
      }
      else {
        iVar7 = 0;
        VehicleParams->ThisAccel = 0;
      }
      VehicleParams->ThisBrake = iVar7;
      pCVar9 = VehicleParams->pVehicle;
    }
    pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar13 = *(float *)((long)&pCVar11[1].super_CPhysical.super_CEntity.super_CPlaceable.
                               _vptr_CPlaceable + 4) * 3.0;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar14 = 1.0;
    if (fVar13 <= 1.0) {
      fVar14 = fVar13;
    }
    fVar12 = 0.0;
    if (0.0 <= fVar14) {
      fVar12 = 1.0;
    }
    bVar5 = false;
    bVar2 = false;
    bVar3 = false;
    if (0.0 <= fVar14) {
      bVar5 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(fVar13)) {
        bVar5 = fVar13 < 1.0;
        bVar2 = fVar13 == 1.0;
        bVar3 = false;
      }
    }
    if (bVar2 || bVar5 != bVar3) {
      fVar12 = fVar13;
    }
    fVar14 = (float)NEON_fminnm(1.0 - (pCVar10->zz + pCVar10->yz * 0.0 + pCVar10->xz * 0.0),
                                0x3f800000);
    fVar14 = fVar12 * *(float *)(&DAT_0084c4f8 +
                                (ulong)(((uint)pCVar11[1].super_CPhysical.super_CEntity.
                                               super_CPlaceable.m_transform.m_translate.super_RwV3d.
                                               y & 2) == 0) * 4) + 0.6 + fVar14 * 0.1;
    fVar13 = this->m_CurrentDummyEngineFrequency;
    if (this->m_CurrentDummyEngineFrequency < 0.0) {
      this->m_CurrentDummyEngineFrequency = fVar14;
      fVar13 = fVar14;
    }
    Volume = fVar12 * 3.0 + -3.0;
    fVar12 = this->m_CurrentDummyEngineVolume;
    if (this->m_CurrentDummyEngineVolume < 0.0) {
      this->m_CurrentDummyEngineVolume = Volume;
      fVar12 = Volume;
    }
    if (fVar14 <= fVar13) {
      if (fVar14 <= fVar13 + -0.02) {
        fVar14 = fVar13 + -0.02;
      }
    }
    else {
      fVar14 = (float)NEON_fminnm(fVar14,fVar13 + 0.02);
    }
    if (Volume <= fVar12) {
      if (Volume <= fVar12 + -3.0) {
        Volume = fVar12 + -3.0;
      }
    }
    else {
      Volume = (float)NEON_fminnm(Volume,fVar12 + 3.0);
    }
    if (0.5 <= CWeather::UnderWaterness) {
      UpdateBoatSound(this,2,this->m_DummySlot,0,1.0,-100.0);
      fVar12 = Volume + 6.0;
      fVar13 = fVar14;
    }
    else {
      UpdateBoatSound(this,2,this->m_DummySlot,0,fVar14,Volume);
      fVar12 = -100.0;
      fVar13 = 1.0;
    }
    UpdateBoatSound(this,3,0x13,0x1c,fVar13,fVar12);
    this->m_CurrentDummyEngineVolume = Volume;
    this->m_CurrentDummyEngineFrequency = fVar14;
    return;
  }
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
  pCVar8 = this->m_EngineSounds[2].SoundPtr;
  if (pCVar8 != (CAESound *)0x0) {
    CAESound::SetIndividualEnvironment(pCVar8,4,0);
    CAESound::StopSound(this->m_EngineSounds[2].SoundPtr);
    this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
  }
                    /* Begin: inline void StopGenericEngineSound(CAEVehicleAudioEntity * this, Int16
                       SoundType) */
  pCVar8 = this->m_EngineSounds[3].SoundPtr;
  if (pCVar8 == (CAESound *)0x0) {
    return;
  }
  CAESound::SetIndividualEnvironment(pCVar8,4,0);
  CAESound::StopSound(this->m_EngineSounds[3].SoundPtr);
  this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58b92c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x58b92c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58b938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x58b93c` | **CBRANCH** | `` | `(ram, 0x58b95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x58b940` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x58b940` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x58b944` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 7 | `0x58b944` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x58b944` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x58b954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 10 | `0x58b954` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x58b954` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x58b954` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x58b958` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 14 | `0x58b958` | **CBRANCH** | `` | `(ram, 0x58bc08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x58b95c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x4a500, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x58b95c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x58b95c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x58b960` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x58b960` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x58b968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000131, 8), (unique, 0x4a500, 2), (r...` | Direct function call |
| 21 | `0x58b968` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x58b968` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x58b968` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x58b970` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x58b970` | **CBRANCH** | `` | `(ram, 0x58b9cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x58b974` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x58b974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58b978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 29 | `0x58b978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x58b978` | **CAST** | `(unique, 0x1000046e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 31 | `0x58b97c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ef, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x58b97c` | **CBRANCH** | `` | `(ram, 0x58b988, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x58b97c` | **INT_RIGHT** | `(unique, 0x100000ee, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x58b97c` | **INT_AND** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000ee, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x58b980` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x58b980` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x58b984` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x58b984` | **CBRANCH** | `` | `(ram, 0x58ba0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x58b988` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x58b988` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x58b988` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x58b988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58b98c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x58b98c` | **CBRANCH** | `` | `(ram, 0x58b9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x58b998` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 46 | `0x58b998` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x58b998` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x58b99c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x58b99c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x58b99c` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x58b99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58b9a0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x58b9a0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x58b9a0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x58b9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x58b9a4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x58b9a4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x58b9a4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58b9a4` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x58b9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x58b9a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x58b9a8` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x58b9a8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x58b9a8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58b9a8` | **PTRADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x58b9a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x58b9ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x58b9ac` | **CBRANCH** | `` | `(ram, 0x58bc08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x58b9b8` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 70 | `0x58b9b8` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x58b9b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x58b9bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x58b9bc` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x58b9bc` | **PTRADD** | `(unique, 0x10000315, 8)` | `(unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x58b9bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x58b9c0` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x58b9c0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x58b9c0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x58b9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 80 | `0x58b9c4` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x58b9c4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x58b9c4` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58b9c4` | **PTRADD** | `(unique, 0x10000325, 8)` | `(unique, 0x100001c9, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x58b9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000325, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x58b9cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x58b9cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000458, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x58b9cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58b9cc` | **CAST** | `(unique, 0x10000458, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 89 | `0x58b9d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x58b9d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x58b9d8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfff9, 8)` | Integer addition |
| 92 | `0x58b9dc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 93 | `0x58b9dc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x58b9e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000045a, 4), (const, 0x90001, 4)` | Unsigned integer less-than (<) |
| 95 | `0x58b9e4` | **CBRANCH** | `` | `(ram, 0x58ba00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x58b9e4` | **CAST** | `(unique, 0x1000045a, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 97 | `0x58b9f0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000f9, 8), (const, 0x2, 8)` | Left bit shift |
| 98 | `0x58b9f0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 99 | `0x58b9f0` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 100 | `0x58b9f0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 101 | `0x58b9f0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 102 | `0x58b9f0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 103 | `0x58b9f0` | **INT_AND** | `(unique, 0x100000f9, 8)` | `(unique, 0x24100, 8), (const, 0xffff, 8)` | Bitwise AND |
| 104 | `0x58b9f4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x58b9f4` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xcb63f0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x58b9f4` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x58b9f4` | **INT_ADD** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (register, 0x4040, 8)` | Integer addition |
| 108 | `0x58b9f4` | **CAST** | `(unique, 0x1000045e, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 109 | `0x58b9f4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 110 | `0x58b9f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 111 | `0x58b9fc` | **CBRANCH** | `` | `(ram, 0x58bc08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x58ba00` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (unique, 0x4a500, 2)` | Direct function call |
| 113 | `0x58ba00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x58ba00` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x58ba04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 116 | `0x58ba04` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x58ba04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x58ba04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58ba18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x58ba18` | **CBRANCH** | `` | `(ram, 0x58ba60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x58ba18` | **COPY** | `(unique, 0x10000408, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 122 | `0x58ba1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 123 | `0x58ba1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x58ba20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x58ba20` | **CBRANCH** | `` | `(ram, 0x58ba60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x58ba24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x58ba24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x58ba28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 129 | `0x58ba28` | **CBRANCH** | `` | `(ram, 0x58ba68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x58ba2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x58ba2c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x58ba2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x58ba30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 134 | `0x58ba34` | **CBRANCH** | `` | `(ram, 0x58ba68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x58ba38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (unique, 0x10000476, 8)` | Direct function call |
| 136 | `0x58ba38` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x58ba38` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x58ba38` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(ram, 0xcb6428, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x58ba3c` | **CBRANCH** | `` | `(ram, 0x58ba68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 140 | `0x58ba44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (ram, 0xcb6428, 8)` | Direct function call |
| 141 | `0x58ba44` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x58ba44` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x58ba4c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x58ba4c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x58ba4c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x58ba50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 147 | `0x58ba50` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x58ba50` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x58ba50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x58ba58` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x58ba58` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x58ba58` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x58ba5c` | **BRANCH** | `` | `(ram, 0x58ba70, 1)` | Unconditional jump to target address |
| 154 | `0x58ba68` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 155 | `0x58ba68` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x58ba68` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x58ba6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 158 | `0x58ba6c` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x58ba6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x58ba6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x58ba70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x58ba70` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x58ba70` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x58ba70` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x58ba70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x58ba74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 167 | `0x58ba74` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x58ba74` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x58ba74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x58ba74` | **COPY** | `(unique, 0x10000400, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 171 | `0x58ba78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x58ba78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000400, 8), (unique, 0x10000408, 8), (unique, 0x10000408...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x58ba78` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x58ba78` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x58ba78` | **PTRADD** | `(unique, 0x10000241, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x58ba78` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x58ba78` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58ba78` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x58ba78` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x58ba78` | **INT_ADD** | `(unique, 0x10000486, 8)` | `(unique, 0x1000047e, 8), (const, 0x4, 8)` | Integer addition |
| 181 | `0x58ba78` | **CAST** | `(unique, 0x1000047e, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 182 | `0x58ba78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000486, 8)` | Type cast without changing bit representation |
| 183 | `0x58ba7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x58ba7c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x58ba7c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x58ba7c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x58ba7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x58ba8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 189 | `0x58ba90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 190 | `0x58ba90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 191 | `0x58ba90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x58ba90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x58baa4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 194 | `0x58baa4` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 195 | `0x58baa4` | **CBRANCH** | `` | `(ram, 0x58baa8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 196 | `0x58baa4` | **COPY** | `(unique, 0x10000420, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 197 | `0x58baa4` | **COPY** | `(unique, 0x10000424, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 198 | `0x58baa8` | **LOAD** | `(unique, 0x100003fc, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x58baa8` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10000420, 4), (unique, 0x10000424, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x58baa8` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x58baa8` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x58baa8` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x58baa8` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x58baa8` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000038f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x58baa8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x58baa8` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x58baa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x58baac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 209 | `0x58bab4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 210 | `0x58bab8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 211 | `0x58bab8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 212 | `0x58babc` | **CBRANCH** | `` | `(ram, 0x58bac0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x58babc` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x58babc` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 215 | `0x58bac0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x58bac0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 217 | `0x58bac0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 218 | `0x58bac0` | **CBRANCH** | `` | `(ram, 0x58bac4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 219 | `0x58bac0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 220 | `0x58bac0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 221 | `0x58bac0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 222 | `0x58bac0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 223 | `0x58bac0` | **CBRANCH** | `` | `(ram, 0x58bac4, 1), (unique, 0x10000113, 1)` | Conditional branch based on boolean condition |
| 224 | `0x58bac0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 225 | `0x58bac0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 226 | `0x58bac0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 227 | `0x58bac0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x58bac0` | **BOOL_NEGATE** | `(unique, 0x10000113, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 229 | `0x58bac4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x58bac4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x58bac4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x58bac4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x58bac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x58bacc` | **INT_NOTEQUAL** | `(unique, 0x3f00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 235 | `0x58bacc` | **CBRANCH** | `` | `(ram, 0x58bad0, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 236 | `0x58bacc` | **BOOL_OR** | `(unique, 0x10000114, 1)` | `(register, 0x101, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 237 | `0x58bacc` | **COPY** | `(unique, 0x10000418, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 238 | `0x58bacc` | **COPY** | `(unique, 0x1000041c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 239 | `0x58bad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100000f0, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x58bad0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000418, 4), (unique, 0x1000041c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x58bad0` | **INT_AND** | `(unique, 0x100000f0, 1)` | `(unique, 0x1000048e, 4), (const, 0x2, 4)` | Bitwise AND |
| 242 | `0x58bad0` | **CAST** | `(unique, 0x1000048e, 4)` | `(unique, 0x100003fc, 4)` | Type cast without changing bit representation |
| 243 | `0x58bad8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x58badc` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 245 | `0x58badc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000129, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x58badc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000492, 8)` | Load value from memory address |
| 247 | `0x58badc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x84c4f8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x58badc` | **CAST** | `(unique, 0x10000492, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 249 | `0x58bae0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x58bae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x58bae4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 252 | `0x58bae8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 253 | `0x58baec` | **CALLOTHER** | `(unique, 0x1000049a, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 254 | `0x58baec` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| 255 | `0x58baf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 256 | `0x58baf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 257 | `0x58baf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point less-than |
| 258 | `0x58baf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 259 | `0x58baf8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x58bb00` | **CBRANCH** | `` | `(ram, 0x58bb0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x58bb00` | **COPY** | `(unique, 0x10000428, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 262 | `0x58bb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 263 | `0x58bb08` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x58bb08` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x58bb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x58bb08` | **COPY** | `(unique, 0x1000042c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 267 | `0x58bb0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x58bb0c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000428, 4), (unique, 0x1000042c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x58bb0c` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x58bb0c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x58bb0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x58bb10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 273 | `0x58bb10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 274 | `0x58bb14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 275 | `0x58bb18` | **CBRANCH** | `` | `(ram, 0x58bb24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 276 | `0x58bb18` | **COPY** | `(unique, 0x10000430, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 277 | `0x58bb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 278 | `0x58bb20` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x58bb20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x58bb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x58bb20` | **COPY** | `(unique, 0x10000434, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 282 | `0x58bb24` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000430, 4), (unique, 0x10000434, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x58bb24` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x58bb24` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x58bb28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 286 | `0x58bb28` | **CBRANCH** | `` | `(ram, 0x58bb50, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x58bb34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 288 | `0x58bb38` | **CALLOTHER** | `(unique, 0x1000049e, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 289 | `0x58bb38` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000049e, 4)` | Type cast without changing bit representation |
| 290 | `0x58bb40` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 291 | `0x58bb44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 292 | `0x58bb48` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 293 | `0x58bb48` | **CBRANCH** | `` | `(ram, 0x58bb4c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x58bb48` | **COPY** | `(unique, 0x10000444, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 295 | `0x58bb48` | **COPY** | `(unique, 0x10000448, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 296 | `0x58bb58` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0xbca3d70a, 4)` | Floating-point addition |
| 297 | `0x58bb5c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 298 | `0x58bb5c` | **CBRANCH** | `` | `(ram, 0x58bb60, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 299 | `0x58bb5c` | **COPY** | `(unique, 0x10000450, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 300 | `0x58bb5c` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 301 | `0x58bb64` | **FLOAT_LESSEQUAL** | `(unique, 0x100003f3, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 302 | `0x58bb64` | **CBRANCH** | `` | `(ram, 0x58bb44, 1), (unique, 0x100003f3, 1)` | Conditional branch based on boolean condition |
| 303 | `0x58bb64` | **MULTIEQUAL** | `(unique, 0x100003f4, 4)` | `(unique, 0x1000044c, 4), (unique, 0x10000450, 4), (unique, 0x10000454...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x58bb68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 305 | `0x58bb6c` | **CALLOTHER** | `(unique, 0x100004a2, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x58bb6c` | **COPY** | `(unique, 0x10000440, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 307 | `0x58bb6c` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| 308 | `0x58bb70` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000440, 4), (unique, 0x10000444, 4), (unique, 0x10000448...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x58bb78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 310 | `0x58bb78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x58bb84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (ram, 0xe21714, 4)` | Floating-point less-than-or-equal |
| 312 | `0x58bb88` | **CBRANCH** | `` | `(ram, 0x58bbc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 313 | `0x58bba0` | **CALL** | `` | `(ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 314 | `0x58bba0` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x58bba0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x58bba8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 317 | `0x58bbac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 318 | `0x58bbc0` | **BRANCH** | `` | `(ram, 0x58bbfc, 1)` | Unconditional jump to target address |
| 319 | `0x58bbc0` | **COPY** | `(unique, 0x10000438, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 320 | `0x58bbdc` | **CALL** | `` | `(ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique, ...` | Direct function call |
| 321 | `0x58bbdc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x58bbdc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x58bbe4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 324 | `0x58bbf8` | **COPY** | `(unique, 0x1000043c, 4)` | `(unique, 0x100003f4, 4)` | Direct copy/assignment of a value |
| 325 | `0x58bbfc` | **CALL** | `` | `(ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x3, 2), (const, 0...` | Direct function call |
| 326 | `0x58bbfc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000438, 4), (unique, 0x1000043c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x58bbfc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x58bbfc` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x58bbfc` | **MULTIEQUAL** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (ram, 0xcb6428, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x58bbfc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x58bbfc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x58bc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 333 | `0x58bc00` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x58bc00` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x58bc00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x58bc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f4, 4)` | Store value to memory address |
| 337 | `0x58bc04` | **INDIRECT** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x58bc04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x58bc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x58bc08` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 341 | `0x58bc08` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 342 | `0x58bc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 343 | `0x58bc18` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 344 | `0x58bc18` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 345 | `0x58bc18` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 346 | `0x58bc18` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 347 | `0x58bc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 348 | `0x58bc18` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 349 | `0x58bc18` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 350 | `0x58bc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 351 | `0x58bc18` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 352 | `0x58bc18` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 353 | `0x58bc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 354 | `0x58bc18` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 355 | `0x58bc18` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 356 | `0x58bc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 357 | `0x58bc18` | **COPY** | `(ram, 0xcb6428, 8)` | `(ram, 0xcb6428, 8)` | Direct copy/assignment of a value |
| 358 | `0x58bc18` | **COPY** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4)` | Direct copy/assignment of a value |
| 359 | `0x58bc18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 195 | 204 | 9 |
| pCVar9 | (unique, 0x10000400, 8) | ? | — | 1426 | 3289 | 1863 |
| pCVar9 | (unique, 0x10000408, 8) | ? | — | 1426 | 3290 | 1864 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1426 | 3198 | 1772 |
| iVar7 | (register, 0x4000, 2) | ? | — | 210 | 2729 | 2519 |
| iVar7 | (register, 0x4000, 2) | ? | — | 204 | 2729 | 2525 |
| iVar7 | (register, 0x4000, 2) | ? | — | 2729 | 2732 | 3 |
| iVar7 | (register, 0x4000, 2) | ? | — | 198 | 201 | 3 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 91 | 98 | 7 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 107 | 114 | 7 |
| fVar12 | (unique, 0x10000418, 4) | ? | — | 1738 | 3292 | 1554 |
| fVar12 | (unique, 0x1000041c, 4) | ? | — | 1738 | 3293 | 1555 |
| fVar12 | (unique, 0x10000430, 4) | ? | — | 2780 | 3298 | 518 |
| fVar12 | (unique, 0x10000434, 4) | ? | — | 2780 | 3299 | 519 |
| fVar12 | (register, 0x5020, 4) | ? | — | 598 | 2855 | 2257 |
| fVar12 | (register, 0x5020, 4) | ? | — | 578 | 2855 | 2277 |
| fVar12 | (register, 0x5020, 4) | ? | — | 626 | 2855 | 2229 |
| fVar12 | (register, 0x5040, 4) | ? | — | 414 | 1738 | 1324 |
| fVar12 | (register, 0x5060, 4) | ? | — | 515 | 2780 | 2265 |
| fVar12 | (register, 0x5080, 4) | ? | — | 2764 | 3292 | 528 |
| fVar12 | (register, 0x5080, 4) | ? | — | 1961 | 2764 | 803 |
| fVar12 | (register, 0x5080, 4) | ? | — | 2764 | 2765 | 1 |
| fVar13 | (unique, 0x10000428, 4) | ? | — | 2769 | 3296 | 527 |
| fVar13 | (unique, 0x1000042c, 4) | ? | — | 2769 | 3297 | 528 |
| fVar13 | (unique, 0x10000438, 4) | ? | — | 2803 | 3300 | 497 |
| fVar13 | (unique, 0x1000043c, 4) | ? | — | 2803 | 3301 | 498 |
| fVar13 | (register, 0x5000, 4) | ? | — | 598 | 2803 | 2205 |
| fVar13 | (register, 0x5040, 4) | ? | — | 230 | 3295 | 3065 |
| fVar13 | (register, 0x5080, 4) | ? | — | 484 | 2769 | 2285 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 218 | 3205 | 2987 |
| pCVar11 | (register, 0x40b0, 8) | ? | — | 76 | 3290 | 3214 |
| Volume | (unique, 0x10000440, 4) | ? | — | 2822 | 3302 | 480 |
| Volume | (unique, 0x10000444, 4) | ? | — | 2822 | 3303 | 481 |
| Volume | (unique, 0x10000448, 4) | ? | — | 2822 | 3304 | 482 |
| Volume | (register, 0x5040, 4) | ? | — | 450 | 3303 | 2853 |
| Volume | (register, 0x5120, 4) | ? | — | 575 | 2822 | 2247 |
| Volume | (register, 0x5120, 4) | ? | — | 3302 | 3320 | 18 |
| fVar14 | (unique, 0x100003f4, 4) | ? | — | 575 | 3301 | 2726 |
| fVar14 | (unique, 0x10000420, 4) | ? | — | 2331 | 3294 | 963 |
| fVar14 | (unique, 0x10000424, 4) | ? | — | 2331 | 3295 | 964 |
| fVar14 | (unique, 0x1000044c, 4) | ? | — | 3284 | 3305 | 21 |
| fVar14 | (unique, 0x10000450, 4) | ? | — | 3284 | 3306 | 22 |
| fVar14 | (unique, 0x10000454, 4) | ? | — | 3284 | 3307 | 23 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 430 | 3306 | 2876 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 429 | 3318 | 2889 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 2331 | 2758 | 427 |
| fVar14 | (register, 0x5100, 4) | ? | — | 3305 | 3319 | 14 |
| this | (register, 0x4000, 8) | ? | — | 575 | 3212 | 2637 |
| bVar2 | (register, 0x101, 1) | ? | — | 1091 | 3069 | 1978 |
| bVar2 | (register, 0x101, 1) | ? | — | 334 | 1091 | 757 |
| bVar2 | (register, 0x101, 1) | ? | — | 341 | 1091 | 750 |
| bVar2 | (register, 0x101, 1) | ? | — | 349 | 1091 | 742 |
| bVar3 | (register, 0x103, 1) | ? | — | 360 | 1159 | 799 |
| bVar3 | (register, 0x103, 1) | ? | — | 338 | 1159 | 821 |
| bVar3 | (register, 0x103, 1) | ? | — | 343 | 1159 | 816 |
| bVar3 | (register, 0x103, 1) | ? | — | 351 | 1159 | 808 |
| uVar1 | (unique, 0x24100, 8) | ? | — | 705 | 2876 | 2171 |
| BankSlotID | (unique, 0x4a500, 2) | ? | — | 31 | 2710 | 2679 |
| BankSlotID | (register, 0x4000, 2) | ? | — | 52 | 2710 | 2658 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 70 | 2710 | 2640 |
| IVar6 | (register, 0x4000, 2) | ? | — | 760 | 763 | 3 |
| VehicleParams | (register, 0x4008, 8) | ? | — | 3167 | 3194 | 27 |
| BVar4 | (register, 0x4000, 1) | ? | — | 70 | 73 | 3 |
| bVar5 | (register, 0x100, 1) | ? | — | 360 | 1057 | 697 |
| bVar5 | (register, 0x100, 1) | ? | — | 332 | 1057 | 725 |
| bVar5 | (register, 0x100, 1) | ? | — | 340 | 1057 | 717 |
| bVar5 | (register, 0x100, 1) | ? | — | 348 | 1057 | 709 |
| bVar5 | (register, 0x4000, 1) | ? | — | 186 | 191 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| VehicleParams | cVehicleParams * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (register, 0x4040, 8) | 0x58ba78 | PTRSUB@0x58ba7c |
| iVar7 | (register, 0x4000, 2) | 0x58ba70 | STORE@0x58ba74 |
| fVar12 | (register, 0x5020, 4) | 0x58bbfc | CALL@0x58bbfc |
| fVar12 | (register, 0x5040, 4) | 0x58bad0 | FLOAT_MULT@0x58baf0, FLOAT_MULT@0x58bb10 |
| fVar12 | (register, 0x5060, 4) | 0x58bb24 | FLOAT_LESSEQUAL@0x58bb64, FLOAT_ADD@0x58bb44, FLOAT_ADD@0x58bb68 |
| fVar12 | (register, 0x5080, 4) | 0x58bac0 | COPY@0x58bacc |
| fVar13 | (register, 0x5000, 4) | 0x58bbfc | CALL@0x58bbfc |
| fVar13 | (register, 0x5080, 4) | 0x58bb0c | FLOAT_LESSEQUAL@0x58bb28, FLOAT_ADD@0x58bb58, FLOAT_ADD@0x58bb34 |
| Volume | (register, 0x5120, 4) | 0x58bb70 | FLOAT_ADD@0x58bbe4, CALL@0x58bba0, STORE@0x58bc00 |
| fVar14 | (unique, 0x100003f4, 4) | 0x58bb64 | COPY@0x58bbf8, CALL@0x58bba0, STORE@0x58bc04 |
| fVar14 | (register, 0x50e0, 4) | 0x58baa8 | FLOAT_LESSEQUAL@0x58baac |
| bVar2 | (register, 0x101, 1) | 0x58bac4 | BOOL_OR@0x58bacc |
| bVar3 | (register, 0x103, 1) | 0x58bac4 | INT_NOTEQUAL@0x58bacc |
| BankSlotID | (register, 0x4010, 2) | 0x58b95c | CALL@0x58b968 |
| bVar5 | (register, 0x100, 1) | 0x58bac4 | INT_NOTEQUAL@0x58bacc |

### SSA Def-Use Graph

Nodes: 68 | Edges: 201

## Decompiler AST

Nodes: 769 | Edges: 768

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58b914 | — |
| block_1 | BlockNode | B1 | 0x58b940 | — |
| block_2 | BlockNode | B2 | 0x58bc08 | — |
| block_3 | BlockNode | B3 | 0x58b95c | — |
| block_4 | BlockNode | B4 | 0x58b9cc | — |
| block_5 | BlockNode | B5 | 0x58b9e8 | — |
| block_6 | BlockNode | B6 | 0x58bc08 | — |
| block_7 | BlockNode | B7 | 0x58ba00 | — |
| block_8 | BlockNode | B8 | 0x58b974 | — |
| block_9 | BlockNode | B9 | 0x58b980 | — |
| block_10 | BlockNode | B10 | 0x58ba0c | — |
| block_11 | BlockNode | B11 | 0x58ba1c | — |
| block_12 | BlockNode | B12 | 0x58ba24 | — |
| block_13 | BlockNode | B13 | 0x58ba2c | — |
| block_14 | BlockNode | B14 | 0x58ba38 | — |
| block_15 | BlockNode | B15 | 0x58ba68 | — |
| block_16 | BlockNode | B16 | 0x58ba40 | — |
| block_17 | BlockNode | B17 | 0x58ba70 | — |
| block_18 | BlockNode | B18 | 0x58ba78 | — |
| block_19 | BlockNode | B19 | 0x58baa4 | — |
| block_20 | BlockNode | B20 | 0x58baa8 | — |
| block_21 | BlockNode | B21 | 0x58babc | — |
| block_22 | BlockNode | B22 | 0x58bac0 | — |
| block_23 | BlockNode | B23 | 0x58bac0 | — |
| block_24 | BlockNode | B24 | 0x58bac0 | — |
| block_25 | BlockNode | B25 | 0x58bac4 | — |
| block_26 | BlockNode | B26 | 0x58bacc | — |
| block_27 | BlockNode | B27 | 0x58bad0 | — |
| block_28 | BlockNode | B28 | 0x58bb04 | — |
| block_29 | BlockNode | B29 | 0x58bb0c | — |
| block_30 | BlockNode | B30 | 0x58bb1c | — |
| block_31 | BlockNode | B31 | 0x58bb24 | — |
| block_32 | BlockNode | B32 | 0x58bb50 | — |
| block_33 | BlockNode | B33 | 0x58bb5c | — |
| block_34 | BlockNode | B34 | 0x58bb2c | — |
| block_35 | BlockNode | B35 | 0x58bb64 | — |
| block_36 | BlockNode | B36 | 0x58bb44 | — |
| block_37 | BlockNode | B37 | 0x58bb48 | — |
| block_38 | BlockNode | B38 | 0x58bb68 | — |
| block_39 | BlockNode | B39 | 0x58bb70 | — |
| block_40 | BlockNode | B40 | 0x58bbc4 | — |
| block_41 | BlockNode | B41 | 0x58bb8c | — |
| block_42 | BlockNode | B42 | 0x58bbfc | — |
| block_43 | BlockNode | B43 | 0x58b988 | — |
| block_44 | BlockNode | B44 | 0x58b990 | — |
| block_45 | BlockNode | B45 | 0x58b9a8 | — |
| block_46 | BlockNode | B46 | 0x58b9b0 | — |
| block_47 | BlockNode | B47 | 0x58bc08 | — |
| stmt_0 | StmtNode | load | 0x58b92c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58b92c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58b938 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x58b93c | 3 |
| expr_7 | ExprNode | None (ram, 0x58b95c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x58b940 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x58b940 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x58b944 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x58b944 | 7 |
| expr_15 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x58b944 | 8 |
| expr_17 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | store | 0x58b954 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x58b954 | 10 |
| expr_21 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x3c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x58b954 | 11 |
| expr_23 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x58b954 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58b958 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 2), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x58b958 | 14 |
| expr_29 | ExprNode | None (ram, 0x58bc08, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x58b95c | 15 |
| expr_31 | ExprNode | (register, 0x4010, 2) (unique, 0x4a500, 2), (register, 0x4000, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x58b95c | 16 |
| expr_33 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58b95c | 17 |
| expr_35 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_36 | StmtNode | load | 0x58b960 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x58b960 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x58b968 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000131, 8), (unique, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x58b968 | 21 |
| expr_43 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x58b968 | 22 |
| expr_45 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x58b968 | 23 |
| expr_47 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x58b970 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x58b970 | 25 |
| expr_51 | ExprNode | None (ram, 0x58b9cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x58b974 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58b974 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x58b978 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000046e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58b978 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x568, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x58b978 | 30 |
| expr_61 | ExprNode | (unique, 0x1000046e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x58b97c | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ef, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x58b97c | 32 |
| expr_65 | ExprNode | None (ram, 0x58b988, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x58b97c | 33 |
| expr_67 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x4a100, 1), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x58b97c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x100000ee, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x58b980 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x58b980 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x58b984 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x58b984 | 38 |
| expr_77 | ExprNode | None (ram, 0x58ba0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x58b988 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58b988 | 40 |
| expr_81 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x58b988 | 41 |
| expr_83 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x58b988 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58b98c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x58b98c | 44 |
| expr_89 | ExprNode | None (ram, 0x58b9a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x58b998 | 45 |
| expr_91 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x58b998 | 46 |
| expr_93 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x58b998 | 47 |
| expr_95 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | load | 0x58b99c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58b99c | 49 |
| expr_99 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x58b99c | 50 |
| expr_101 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | assignment | 0x58b99c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x58b9a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x58b9a0 | 53 |
| expr_107 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x58b9a0 | 54 |
| expr_109 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | store | 0x58b9a4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x58b9a4 | 56 |
| expr_113 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x69, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x58b9a4 | 57 |
| expr_115 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x58b9a4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58b9a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_120 | StmtNode | assignment | 0x58b9a4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x58b9a8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x58b9a8 | 62 |
| expr_125 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x58b9a8 | 63 |
| expr_127 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58b9a8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x58b9a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_132 | StmtNode | assignment | 0x58b9a8 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x58b9ac | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x58b9ac | 68 |
| expr_137 | ExprNode | None (ram, 0x58bc08, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x58b9b8 | 69 |
| expr_139 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x58b9b8 | 70 |
| expr_141 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x72, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x58b9b8 | 71 |
| expr_143 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x72, 4) | — | — |
| stmt_144 | StmtNode | load | 0x58b9bc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58b9bc | 73 |
| expr_147 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x58b9bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | assignment | 0x58b9bc | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | call | 0x58b9c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58b9c0 | 77 |
| expr_155 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x76, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x58b9c0 | 78 |
| expr_157 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x76, 4) | — | — |
| stmt_158 | StmtNode | store | 0x58b9c4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58b9c4 | 80 |
| expr_161 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x58b9c4 | 81 |
| expr_163 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x58b9c4 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x58b9c4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001c9, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x58b9c4 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000325, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x58b9cc | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x58b9cc | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x10000458, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x58b9cc | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58b9cc | 88 |
| expr_177 | ExprNode | (unique, 0x10000458, 2) (unique, 0x4a500, 2) | — | — |
| stmt_178 | StmtNode | load | 0x58b9d4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x58b9d4 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x58b9d8 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfff9, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x58b9dc | 92 |
| expr_185 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x58b9dc | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x58b9e4 | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000045a, 4), (const, 0x90001, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x58b9e4 | 95 |
| expr_191 | ExprNode | None (ram, 0x58ba00, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x58b9e4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000045a, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x58b9f0 | 97 |
| expr_195 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000f9, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x58b9f0 | 98 |
| expr_197 | ExprNode | (unique, 0x67600, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x58b9f0 | 99 |
| expr_199 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58b9f0 | 100 |
| expr_201 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x58b9f0 | 101 |
| expr_203 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x58b9f0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x58b9f0 | 103 |
| expr_207 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x24100, 8), (const, 0xffff, 8) | — | — |
| stmt_208 | StmtNode | load | 0x58b9f4 | 104 |
| expr_209 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x58b9f4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xcb63f0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x58b9f4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x58b9f4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000466, 8) (unique, 0x1000045e, 8), (register, 0x4040, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x58b9f4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x58b9f4 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000466, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x58b9f8 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x58b9fc | 111 |
| expr_223 | ExprNode | None (ram, 0x58bc08, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | call | 0x58ba00 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 2) (ram, 0x588c94, 8), (unique, 0x4a500, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x58ba00 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2f8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x58ba00 | 114 |
| expr_229 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x2f8, 4) | — | — |
| stmt_230 | StmtNode | store | 0x58ba04 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x58ba04 | 116 |
| expr_233 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2fb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x58ba04 | 117 |
| expr_235 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x2fb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x58ba04 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58ba18 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x58ba18 | 120 |
| expr_241 | ExprNode | None (ram, 0x58ba60, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x58ba18 | 121 |
| expr_243 | ExprNode | (unique, 0x10000408, 8) (register, 0x40b0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x58ba1c | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x58ba1c | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x58ba20 | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x58ba20 | 125 |
| expr_251 | ExprNode | None (ram, 0x58ba60, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | load | 0x58ba24 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x58ba24 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x58ba28 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x58ba28 | 129 |
| expr_259 | ExprNode | None (ram, 0x58ba68, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | load | 0x58ba2c | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x58ba2c | 131 |
| expr_263 | ExprNode | (unique, 0x10000211, 8) (ram, 0xcb6428, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x58ba2c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8), (const, 0x54c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x58ba30 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x58ba34 | 134 |
| expr_269 | ExprNode | None (ram, 0x58ba68, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | call | 0x58ba38 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (unique, 0x10000476, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x58ba38 | 136 |
| expr_273 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xba, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x58ba38 | 137 |
| expr_275 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xba, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58ba38 | 138 |
| expr_277 | ExprNode | (unique, 0x10000476, 8) (ram, 0xcb6428, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x58ba3c | 139 |
| expr_279 | ExprNode | None (ram, 0x58ba68, 1), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | call | 0x58ba44 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x58ba44 | 141 |
| expr_283 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x58ba44 | 142 |
| expr_285 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xc3, 4) | — | — |
| stmt_286 | StmtNode | call | 0x58ba4c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x58ba4c | 144 |
| expr_289 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x58ba4c | 145 |
| expr_291 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xc6, 4) | — | — |
| stmt_292 | StmtNode | store | 0x58ba50 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x58ba50 | 147 |
| expr_295 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xc9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x58ba50 | 148 |
| expr_297 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xc9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x58ba50 | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | call | 0x58ba58 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x58ba58 | 151 |
| expr_303 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xcc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x58ba58 | 152 |
| expr_305 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xcc, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x58ba5c | 153 |
| expr_307 | ExprNode | None (ram, 0x58ba70, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x58ba68 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x58ba68 | 155 |
| expr_311 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x58ba68 | 156 |
| expr_313 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_314 | StmtNode | store | 0x58ba6c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x58ba6c | 158 |
| expr_317 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0x2b4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x58ba6c | 159 |
| expr_319 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0x2b4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58ba6c | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_322 | StmtNode | load | 0x58ba70 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x58ba70 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x58ba70 | 163 |
| expr_327 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x58ba70 | 164 |
| expr_329 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x58ba70 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | store | 0x58ba74 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x58ba74 | 167 |
| expr_335 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (const, 0xd2, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x58ba74 | 168 |
| expr_337 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (const, 0xd2, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x58ba74 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2a, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x58ba74 | 170 |
| expr_341 | ExprNode | (unique, 0x10000400, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | load | 0x58ba78 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x58ba78 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x10000400, 8), (unique, 0x10000408, 8), (uniq... | — | — |
| stmt_346 | StmtNode | assignment | 0x58ba78 | 173 |
| expr_347 | ExprNode | (ram, 0xcb6428, 8) (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x58ba78 | 174 |
| expr_349 | ExprNode | (ram, 0xe21714, 4) (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x58ba78 | 175 |
| expr_351 | ExprNode | (unique, 0x10000241, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_352 | StmtNode | assignment | 0x58ba78 | 176 |
| expr_353 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x58ba78 | 177 |
| expr_355 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x58ba78 | 178 |
| expr_357 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x58ba78 | 179 |
| expr_359 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x1000036f, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x58ba78 | 180 |
| expr_361 | ExprNode | (unique, 0x10000486, 8) (unique, 0x1000047e, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x58ba78 | 181 |
| expr_363 | ExprNode | (unique, 0x1000047e, 8) (unique, 0x1000039f, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x58ba78 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000486, 8) | — | — |
| stmt_366 | StmtNode | load | 0x58ba7c | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x58ba7c | 184 |
| expr_369 | ExprNode | (unique, 0x10000259, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x58ba7c | 185 |
| expr_371 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x58ba7c | 186 |
| expr_373 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x58ba7c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037f, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x58ba8c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_378 | StmtNode | load | 0x58ba90 | 189 |
| expr_379 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_380 | StmtNode | load | 0x58ba90 | 190 |
| expr_381 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x58ba90 | 191 |
| expr_383 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x58ba90 | 192 |
| expr_385 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x58baa4 | 193 |
| expr_387 | ExprNode | (unique, 0x4100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x58baa4 | 194 |
| expr_389 | ExprNode | (register, 0x50e0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x58baa4 | 195 |
| expr_391 | ExprNode | None (ram, 0x58baa8, 1), (unique, 0x4100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x58baa4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000420, 4) (register, 0x50e0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x58baa4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000424, 4) (register, 0x5040, 4) | — | — |
| stmt_396 | StmtNode | load | 0x58baa8 | 198 |
| expr_397 | ExprNode | (unique, 0x100003fc, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x58baa8 | 199 |
| expr_399 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000420, 4), (unique, 0x10000424, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x58baa8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000279, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_402 | StmtNode | assignment | 0x58baa8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x58baa8 | 202 |
| expr_405 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x58baa8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x58baa8 | 204 |
| expr_409 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000038f, 8), (const, 0x8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x58baa8 | 205 |
| expr_411 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003b7, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x58baa8 | 206 |
| expr_413 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100003c7, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x58baa8 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d7, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x58baac | 208 |
| expr_417 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x50e0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x58bab4 | 209 |
| expr_419 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x58bab8 | 210 |
| expr_421 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x58bab8 | 211 |
| expr_423 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x58babc | 212 |
| expr_425 | ExprNode | None (ram, 0x58bac0, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x58babc | 213 |
| expr_427 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x58babc | 214 |
| expr_429 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x58bac0 | 215 |
| expr_431 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x58bac0 | 216 |
| expr_433 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x58bac0 | 217 |
| expr_435 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x58bac0 | 218 |
| expr_437 | ExprNode | None (ram, 0x58bac4, 1), (register, 0x100, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x58bac0 | 219 |
| expr_439 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x58bac0 | 220 |
| expr_441 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x58bac0 | 221 |
| expr_443 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x58bac0 | 222 |
| expr_445 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x58bac0 | 223 |
| expr_447 | ExprNode | None (ram, 0x58bac4, 1), (unique, 0x10000113, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x58bac0 | 224 |
| expr_449 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x58bac0 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58b92c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x58b92c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 2 | 0x58b938 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 3 | 0x58b93c | if ((register, 0x108, 1)) goto (ram, 0x58b95c, 1) |  | (ram, 0x58b95c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x58b940 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x58b940 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 6 | 0x58b944 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 7 | 0x58b944 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x34, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x34, 4) | inferred |
| 8 | 0x58b944 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x34, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x34, 4) | inferred |
| 9 | 0x58b954 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 10 | 0x58b954 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x3c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x3c, 4) | inferred |
| 11 | 0x58b954 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x3c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x3c, 4) | inferred |
| 12 | 0x58b954 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 13 | 0x58b958 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4000, 2), (const, 0xffff, 2) | inferred |
| 14 | 0x58b958 | if ((unique, 0x31500, 1)) goto (ram, 0x58bc08, 1) |  | (ram, 0x58bc08, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x58b95c | (register, 0x4010, 2) = phi((unique, 0x4a500, 2), (register, 0x4000, 2)) | (register, 0x4010, 2) | (unique, 0x4a500, 2), (register, 0x4000, 2) | inferred |
| 16 | 0x58b95c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 17 | 0x58b95c | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 18 | 0x58b960 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x58b960 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 20 | 0x58b968 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000131, 8), (unique, 0x4a500, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000131, 8), (unique, 0x4a500, 2), ... | inferred |
| 21 | 0x58b968 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x46, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x46, 4) | inferred |
| 22 | 0x58b968 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x46, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x46, 4) | inferred |
| 23 | 0x58b968 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x58b970 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x58b970 | if ((unique, 0x31500, 1)) goto (ram, 0x58b9cc, 1) |  | (ram, 0x58b9cc, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x58b974 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x58b974 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 28 | 0x58b978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 29 | 0x58b978 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x568, 8) | inferred |
| 30 | 0x58b978 | (unique, 0x1000046e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000046e, 8) | (unique, 0xbc00, 8) | inferred |
| 31 | 0x58b97c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ef, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ef, 1), (const, 0x0, 1) | inferred |
| 32 | 0x58b97c | if ((unique, 0x30c00, 1)) goto (ram, 0x58b988, 1) |  | (ram, 0x58b988, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x58b97c | (unique, 0x100000ee, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x100000ee, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 34 | 0x58b97c | (unique, 0x100000ef, 1) = int_and((unique, 0x100000ee, 1), (const, 0x1, 1)) | (unique, 0x100000ef, 1) | (unique, 0x100000ee, 1), (const, 0x1, 1) | inferred |
| 35 | 0x58b980 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x58b980 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 37 | 0x58b984 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 38 | 0x58b984 | if ((unique, 0x31500, 1)) goto (ram, 0x58ba0c, 1) |  | (ram, 0x58ba0c, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x58b988 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x58b988 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 41 | 0x58b988 | (unique, 0x100002d5, 8) = ptradd((unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000179, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x58b988 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x8, 8) | inferred |
| 43 | 0x58b98c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x58b98c | if ((unique, 0x31600, 1)) goto (ram, 0x58b9a8, 1) |  | (ram, 0x58b9a8, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x58b998 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 46 | 0x58b998 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x62, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x62, 4) | inferred |
| 47 | 0x58b998 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x62, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x62, 4) | inferred |
| 48 | 0x58b99c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x58b99c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 50 | 0x58b99c | (unique, 0x100002e5, 8) = ptradd((unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000189, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 51 | 0x58b99c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x58b9a0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x58b9a0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x66, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x66, 4) | inferred |
| 54 | 0x58b9a0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x66, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x66, 4) | inferred |
| 55 | 0x58b9a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x58b9a4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x69, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x69, 4) | inferred |
| 57 | 0x58b9a4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x69, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x69, 4) | inferred |
| 58 | 0x58b9a4 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 59 | 0x58b9a4 | (unique, 0x100002f5, 8) = ptradd((unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002f5, 8) | (unique, 0x10000199, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 60 | 0x58b9a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x58b9a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x58b9a8 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 63 | 0x58b9a8 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 64 | 0x58b9a8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 65 | 0x58b9a8 | (unique, 0x10000305, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000305, 8) | (unique, 0x100001a9, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 66 | 0x58b9a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x8, 8) | inferred |
| 67 | 0x58b9ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x58b9ac | if ((unique, 0x31600, 1)) goto (ram, 0x58bc08, 1) |  | (ram, 0x58bc08, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x58b9b8 | (ram, 0x3264d0, 8)((register, 0x4000, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4000, 8), (const, 0x4, 2), (const,... | inferred |
| 70 | 0x58b9b8 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x72, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x72, 4) | inferred |
| 71 | 0x58b9b8 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x72, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x72, 4) | inferred |
| 72 | 0x58b9bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x58b9bc | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 74 | 0x58b9bc | (unique, 0x10000315, 8) = ptradd((unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000315, 8) | (unique, 0x100001b9, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 75 | 0x58b9bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 76 | 0x58b9c0 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x58b9c0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x76, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x76, 4) | inferred |
| 78 | 0x58b9c0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x76, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x76, 4) | inferred |
| 79 | 0x58b9c4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 80 | 0x58b9c4 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x79, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x79, 4) | inferred |
| 81 | 0x58b9c4 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x79, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x79, 4) | inferred |
| 82 | 0x58b9c4 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 83 | 0x58b9c4 | (unique, 0x10000325, 8) = ptradd((unique, 0x100001c9, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001c9, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 84 | 0x58b9c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000325, 8), (const, 0x8, 8) | inferred |
| 85 | 0x58b9cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x58b9cc | (register, 0x4040, 8) = int_zext((unique, 0x10000458, 2)) | (register, 0x4040, 8) | (unique, 0x10000458, 2) | inferred |
| 87 | 0x58b9cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 88 | 0x58b9cc | (unique, 0x10000458, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000458, 2) | (unique, 0x4a500, 2) | inferred |
| 89 | 0x58b9d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x58b9d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 91 | 0x58b9d8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfff9, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfff9, 8) | exact |
| 92 | 0x58b9dc | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 93 | 0x58b9dc | (register, 0x4040, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 94 | 0x58b9e4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000045a, 4), (const, 0x90001, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000045a, 4), (const, 0x90001, 4) | inferred |
| 95 | 0x58b9e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x58ba00, 1) |  | (ram, 0x58ba00, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x58b9e4 | (unique, 0x1000045a, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x1000045a, 4) | (unique, 0x4fd00, 4) | inferred |
| 97 | 0x58b9f0 | (unique, 0x67500, 8) = int_left((unique, 0x100000f9, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x100000f9, 8), (const, 0x2, 8) | inferred |
| 98 | 0x58b9f0 | (unique, 0x67600, 8) = int_right((unique, 0x24100, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | inferred |
| 99 | 0x58b9f0 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 100 | 0x58b9f0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 101 | 0x58b9f0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 102 | 0x58b9f0 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 103 | 0x58b9f0 | (unique, 0x100000f9, 8) = int_and((unique, 0x24100, 8), (const, 0xffff, 8)) | (unique, 0x100000f9, 8) | (unique, 0x24100, 8), (const, 0xffff, 8) | inferred |
| 104 | 0x58b9f4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x58b9f4 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xcb63f0, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xcb63f0, 8) | inferred |
| 106 | 0x58b9f4 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 107 | 0x58b9f4 | (unique, 0x10000466, 8) = (unique, 0x1000045e, 8) + (register, 0x4040, 8) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (register, 0x4040, 8) | exact |
| 108 | 0x58b9f4 | (unique, 0x1000045e, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0x1000045e, 8) | (unique, 0x100001e9, 8) | inferred |
| 109 | 0x58b9f4 | (unique, 0xe300, 8) = cast((unique, 0x10000466, 8)) | (unique, 0xe300, 8) | (unique, 0x10000466, 8) | inferred |
| 110 | 0x58b9f8 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 111 | 0x58b9fc | if ((register, 0x108, 1)) goto (ram, 0x58bc08, 1) |  | (ram, 0x58bc08, 1), (register, 0x108, 1) | inferred |
| 112 | 0x58ba00 | (register, 0x4000, 2) = (ram, 0x588c94, 8)((unique, 0x4a500, 2)) | (register, 0x4000, 2) | (ram, 0x588c94, 8), (unique, 0x4a500, 2) | inferred |
| 113 | 0x58ba00 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2f8, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2f8, 4) | inferred |
| 114 | 0x58ba00 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2f8, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2f8, 4) | inferred |
| 115 | 0x58ba04 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 116 | 0x58ba04 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2fb, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2fb, 4) | inferred |
| 117 | 0x58ba04 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2fb, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2fb, 4) | inferred |
| 118 | 0x58ba04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 119 | 0x58ba18 | (unique, 0x31600, 1) = int_notequal((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 120 | 0x58ba18 | if ((unique, 0x31600, 1)) goto (ram, 0x58ba60, 1) |  | (ram, 0x58ba60, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x58ba18 | (unique, 0x10000408, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000408, 8) | (register, 0x40b0, 8) | inferred |
| 122 | 0x58ba1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 123 | 0x58ba1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 124 | 0x58ba20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 125 | 0x58ba20 | if ((unique, 0x31500, 1)) goto (ram, 0x58ba60, 1) |  | (ram, 0x58ba60, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x58ba24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x58ba24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 128 | 0x58ba28 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 129 | 0x58ba28 | if ((unique, 0x31300, 1)) goto (ram, 0x58ba68, 1) |  | (ram, 0x58ba68, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x58ba2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x58ba2c | (unique, 0x10000211, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (ram, 0xcb6428, 8), (const, 0x0, 8) | inferred |
| 132 | 0x58ba2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8), (const, 0x54c, 8) | inferred |
| 133 | 0x58ba30 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 134 | 0x58ba34 | if ((register, 0x108, 1)) goto (ram, 0x58ba68, 1) |  | (ram, 0x58ba68, 1), (register, 0x108, 1) | inferred |
| 135 | 0x58ba38 | (register, 0x4000, 1) = (ram, 0x326350, 8)((unique, 0x10000476, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (unique, 0x10000476, 8) | inferred |
| 136 | 0x58ba38 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xba, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xba, 4) | inferred |
| 137 | 0x58ba38 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xba, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xba, 4) | inferred |
| 138 | 0x58ba38 | (unique, 0x10000476, 8) = ptrsub((ram, 0xcb6428, 8), (const, 0x0, 4)) | (unique, 0x10000476, 8) | (ram, 0xcb6428, 8), (const, 0x0, 4) | inferred |
| 139 | 0x58ba3c | if ((register, 0x4000, 1)) goto (ram, 0x58ba68, 1) |  | (ram, 0x58ba68, 1), (register, 0x4000, 1) | inferred |
| 140 | 0x58ba44 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((ram, 0xcb6428, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (ram, 0xcb6428, 8) | inferred |
| 141 | 0x58ba44 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc3, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc3, 4) | inferred |
| 142 | 0x58ba44 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xc3, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xc3, 4) | inferred |
| 143 | 0x58ba4c | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x58ba4c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc6, 4) | inferred |
| 145 | 0x58ba4c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xc6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xc6, 4) | inferred |
| 146 | 0x58ba50 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 147 | 0x58ba50 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xc9, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xc9, 4) | inferred |
| 148 | 0x58ba50 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xc9, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xc9, 4) | inferred |
| 149 | 0x58ba50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 150 | 0x58ba58 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x58ba58 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xcc, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xcc, 4) | inferred |
| 152 | 0x58ba58 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xcc, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xcc, 4) | inferred |
| 153 | 0x58ba5c | branch((ram, 0x58ba70, 1)) |  | (ram, 0x58ba70, 1) | inferred |
| 154 | 0x58ba68 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 155 | 0x58ba68 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 156 | 0x58ba68 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 157 | 0x58ba6c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 158 | 0x58ba6c | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x2b4, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x2b4, 4) | inferred |
| 159 | 0x58ba6c | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x2b4, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x2b4, 4) | inferred |
| 160 | 0x58ba6c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 161 | 0x58ba70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x58ba70 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 163 | 0x58ba70 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 164 | 0x58ba70 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 165 | 0x58ba70 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 166 | 0x58ba74 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 167 | 0x58ba74 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0xd2, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0xd2, 4) | inferred |
| 168 | 0x58ba74 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0xd2, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0xd2, 4) | inferred |
| 169 | 0x58ba74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2a, 8) | inferred |
| 170 | 0x58ba74 | (unique, 0x10000400, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000400, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x58ba78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x58ba78 | (register, 0x4040, 8) = phi((unique, 0x10000400, 8), (unique, 0x10000408, 8), (unique, 0x10000408, 8)) | (register, 0x4040, 8) | (unique, 0x10000400, 8), (unique, 0x10000408, 8), (unique, 0x100004... | inferred |
| 173 | 0x58ba78 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 174 | 0x58ba78 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 175 | 0x58ba78 | (unique, 0x10000241, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000241, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 176 | 0x58ba78 | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 177 | 0x58ba78 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 178 | 0x58ba78 | (unique, 0x1000036f, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 179 | 0x58ba78 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x1000036f, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x1000036f, 8), (const, 0x0, 8) | inferred |
| 180 | 0x58ba78 | (unique, 0x10000486, 8) = (unique, 0x1000047e, 8) + (const, 0x4, 8) | (unique, 0x10000486, 8) | (unique, 0x1000047e, 8), (const, 0x4, 8) | exact |
| 181 | 0x58ba78 | (unique, 0x1000047e, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0x1000047e, 8) | (unique, 0x1000039f, 8) | inferred |
| 182 | 0x58ba78 | (unique, 0xc000, 8) = cast((unique, 0x10000486, 8)) | (unique, 0xc000, 8) | (unique, 0x10000486, 8) | inferred |
| 183 | 0x58ba7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x58ba7c | (unique, 0x10000259, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x58ba7c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 186 | 0x58ba7c | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 187 | 0x58ba7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037f, 8), (const, 0x18, 8) | inferred |
| 188 | 0x58ba8c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 189 | 0x58ba90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 190 | 0x58ba90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 191 | 0x58ba90 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 192 | 0x58ba90 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 193 | 0x58baa4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x4100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 194 | 0x58baa4 | (register, 0x50e0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50e0, 4) | (const, 0x3f800000, 4) | inferred |
| 195 | 0x58baa4 | if ((unique, 0x4100, 1)) goto (ram, 0x58baa8, 1) |  | (ram, 0x58baa8, 1), (unique, 0x4100, 1) | inferred |
| 196 | 0x58baa4 | (unique, 0x10000420, 4) = copy((register, 0x50e0, 4)) | (unique, 0x10000420, 4) | (register, 0x50e0, 4) | inferred |
| 197 | 0x58baa4 | (unique, 0x10000424, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000424, 4) | (register, 0x5040, 4) | inferred |
| 198 | 0x58baa8 | (unique, 0x100003fc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003fc, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x58baa8 | (register, 0x50e0, 4) = phi((unique, 0x10000420, 4), (unique, 0x10000424, 4)) | (register, 0x50e0, 4) | (unique, 0x10000420, 4), (unique, 0x10000424, 4) | inferred |
| 200 | 0x58baa8 | (unique, 0x10000279, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000279, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 201 | 0x58baa8 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 202 | 0x58baa8 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 203 | 0x58baa8 | (unique, 0x1000038f, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 204 | 0x58baa8 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x8, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000038f, 8), (const, 0x8, 8) | inferred |
| 205 | 0x58baa8 | (unique, 0x100003c7, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 206 | 0x58baa8 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100003c7, 8), (const, 0x0, 8) | inferred |
| 207 | 0x58baa8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d7, 8), (const, 0x4, 8) | inferred |
| 208 | 0x58baac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50e0, 4) | inferred |
| 209 | 0x58bab4 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 210 | 0x58bab8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 211 | 0x58bab8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 212 | 0x58babc | if ((register, 0x100, 1)) goto (ram, 0x58bac0, 1) |  | (ram, 0x58bac0, 1), (register, 0x100, 1) | inferred |
| 213 | 0x58babc | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x58babc | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 215 | 0x58bac0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x58bac0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 217 | 0x58bac0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 218 | 0x58bac0 | if ((register, 0x100, 1)) goto (ram, 0x58bac4, 1) |  | (ram, 0x58bac4, 1), (register, 0x100, 1) | inferred |
| 219 | 0x58bac0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 220 | 0x58bac0 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 221 | 0x58bac0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 222 | 0x58bac0 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 223 | 0x58bac0 | if ((unique, 0x10000113, 1)) goto (ram, 0x58bac4, 1) |  | (ram, 0x58bac4, 1), (unique, 0x10000113, 1) | inferred |
| 224 | 0x58bac0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 225 | 0x58bac0 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 226 | 0x58bac0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 227 | 0x58bac0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 228 | 0x58bac0 | (unique, 0x10000113, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000113, 1) | (unique, 0x1b500, 1) | inferred |
| 229 | 0x58bac4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x58bac4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 231 | 0x58bac4 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 232 | 0x58bac4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 233 | 0x58bac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 234 | 0x58bacc | (unique, 0x3f00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3f00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 235 | 0x58bacc | if ((unique, 0x10000114, 1)) goto (ram, 0x58bad0, 1) |  | (ram, 0x58bad0, 1), (unique, 0x10000114, 1) | inferred |
| 236 | 0x58bacc | (unique, 0x10000114, 1) = bool_or((register, 0x101, 1), (unique, 0x3f00, 1)) | (unique, 0x10000114, 1) | (register, 0x101, 1), (unique, 0x3f00, 1) | inferred |
| 237 | 0x58bacc | (unique, 0x10000418, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000418, 4) | (register, 0x5080, 4) | inferred |
| 238 | 0x58bacc | (unique, 0x1000041c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000041c, 4) | (register, 0x5040, 4) | inferred |
| 239 | 0x58bad0 | (register, 0x108, 1) = int_equal((unique, 0x100000f0, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100000f0, 1), (const, 0x0, 4) | inferred |
| 240 | 0x58bad0 | (register, 0x5040, 4) = phi((unique, 0x10000418, 4), (unique, 0x1000041c, 4)) | (register, 0x5040, 4) | (unique, 0x10000418, 4), (unique, 0x1000041c, 4) | inferred |
| 241 | 0x58bad0 | (unique, 0x100000f0, 1) = int_and((unique, 0x1000048e, 4), (const, 0x2, 4)) | (unique, 0x100000f0, 1) | (unique, 0x1000048e, 4), (const, 0x2, 4) | inferred |
| 242 | 0x58bad0 | (unique, 0x1000048e, 4) = cast((unique, 0x100003fc, 4)) | (unique, 0x1000048e, 4) | (unique, 0x100003fc, 4) | inferred |
| 243 | 0x58bad8 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 244 | 0x58badc | (unique, 0x1a5400, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 245 | 0x58badc | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000129, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000129, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 246 | 0x58badc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000492, 8) | exact |
| 247 | 0x58badc | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x84c4f8, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x84c4f8, 8) | inferred |
| 248 | 0x58badc | (unique, 0x10000492, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000492, 8) | (unique, 0x1a5600, 8) | inferred |
| 249 | 0x58bae0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x58bae0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 251 | 0x58bae4 | (register, 0x50c0, 4) = float_add((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 252 | 0x58bae8 | (register, 0x50c0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 253 | 0x58baec | (unique, 0x1000049a, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (unique, 0x1000049a, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 254 | 0x58baec | (register, 0x50a0, 4) = cast((unique, 0x1000049a, 4)) | (register, 0x50a0, 4) | (unique, 0x1000049a, 4) | inferred |
| 255 | 0x58baf0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 256 | 0x58baf0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 257 | 0x58baf4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 258 | 0x58baf8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3dcccccd, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 259 | 0x58baf8 | (register, 0x50a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x58bb00 | if ((register, 0x100, 1)) goto (ram, 0x58bb0c, 1) |  | (ram, 0x58bb0c, 1), (register, 0x100, 1) | inferred |
| 261 | 0x58bb00 | (unique, 0x10000428, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000428, 4) | (register, 0x5080, 4) | inferred |
| 262 | 0x58bb08 | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 263 | 0x58bb08 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1ba, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1ba, 4) | inferred |
| 264 | 0x58bb08 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1ba, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1ba, 4) | inferred |
| 265 | 0x58bb08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 266 | 0x58bb08 | (unique, 0x1000042c, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000042c, 4) | (register, 0x50a0, 4) | inferred |
| 267 | 0x58bb0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 268 | 0x58bb0c | (register, 0x5080, 4) = phi((unique, 0x10000428, 4), (unique, 0x1000042c, 4)) | (register, 0x5080, 4) | (unique, 0x10000428, 4), (unique, 0x1000042c, 4) | inferred |
| 269 | 0x58bb0c | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 270 | 0x58bb0c | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 271 | 0x58bb0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 272 | 0x58bb10 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 273 | 0x58bb10 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xc0400000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xc0400000, 4) | inferred |
| 274 | 0x58bb14 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 275 | 0x58bb18 | if ((register, 0x100, 1)) goto (ram, 0x58bb24, 1) |  | (ram, 0x58bb24, 1), (register, 0x100, 1) | inferred |
| 276 | 0x58bb18 | (unique, 0x10000430, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000430, 4) | (register, 0x5060, 4) | inferred |
| 277 | 0x58bb20 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 278 | 0x58bb20 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x1d6, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x1d6, 4) | inferred |
| 279 | 0x58bb20 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x1d6, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x1d6, 4) | inferred |
| 280 | 0x58bb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 281 | 0x58bb20 | (unique, 0x10000434, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000434, 4) | (register, 0x5040, 4) | inferred |
| 282 | 0x58bb24 | (register, 0x5060, 4) = phi((unique, 0x10000430, 4), (unique, 0x10000434, 4)) | (register, 0x5060, 4) | (unique, 0x10000430, 4), (unique, 0x10000434, 4) | inferred |
| 283 | 0x58bb24 | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 284 | 0x58bb24 | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 285 | 0x58bb28 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 286 | 0x58bb28 | if ((unique, 0x2b00, 1)) goto (ram, 0x58bb50, 1) |  | (ram, 0x58bb50, 1), (unique, 0x2b00, 1) | inferred |
| 287 | 0x58bb34 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3ca3d70a, 4) | inferred |
| 288 | 0x58bb38 | (unique, 0x1000049e, 4) = (const, 0xa9, 4)((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x1000049e, 4) | (const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 289 | 0x58bb38 | (register, 0x5100, 4) = cast((unique, 0x1000049e, 4)) | (register, 0x5100, 4) | (unique, 0x1000049e, 4) | inferred |
| 290 | 0x58bb40 | (unique, 0x1000044c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000044c, 4) | (register, 0x5100, 4) | inferred |
| 291 | 0x58bb44 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0xc0400000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0xc0400000, 4) | inferred |
| 292 | 0x58bb48 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x58bb48 | if ((unique, 0x177b00, 1)) goto (ram, 0x58bb4c, 1) |  | (ram, 0x58bb4c, 1), (unique, 0x177b00, 1) | inferred |
| 294 | 0x58bb48 | (unique, 0x10000444, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000444, 4) | (register, 0x5040, 4) | inferred |
| 295 | 0x58bb48 | (unique, 0x10000448, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000448, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x58bb58 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0xbca3d70a, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0xbca3d70a, 4) | inferred |
| 297 | 0x58bb5c | (unique, 0x177b00, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 298 | 0x58bb5c | if ((unique, 0x177b00, 1)) goto (ram, 0x58bb60, 1) |  | (ram, 0x58bb60, 1), (unique, 0x177b00, 1) | inferred |
| 299 | 0x58bb5c | (unique, 0x10000450, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000450, 4) | (register, 0x50a0, 4) | inferred |
| 300 | 0x58bb5c | (unique, 0x10000454, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000454, 4) | (register, 0x5080, 4) | inferred |
| 301 | 0x58bb64 | (unique, 0x100003f3, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x100003f3, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 302 | 0x58bb64 | if ((unique, 0x100003f3, 1)) goto (ram, 0x58bb44, 1) |  | (ram, 0x58bb44, 1), (unique, 0x100003f3, 1) | inferred |
| 303 | 0x58bb64 | (unique, 0x100003f4, 4) = phi((unique, 0x1000044c, 4), (unique, 0x10000450, 4), (unique, 0x10000454, 4)) | (unique, 0x100003f4, 4) | (unique, 0x1000044c, 4), (unique, 0x10000450, 4), (unique, 0x100004... | inferred |
| 304 | 0x58bb68 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 305 | 0x58bb6c | (unique, 0x100004a2, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x100004a2, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x58bb6c | (unique, 0x10000440, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000440, 4) | (register, 0x5120, 4) | inferred |
| 307 | 0x58bb6c | (register, 0x5120, 4) = cast((unique, 0x100004a2, 4)) | (register, 0x5120, 4) | (unique, 0x100004a2, 4) | inferred |
| 308 | 0x58bb70 | (register, 0x5120, 4) = phi((unique, 0x10000440, 4), (unique, 0x10000444, 4), (unique, 0x10000448, 4)) | (register, 0x5120, 4) | (unique, 0x10000440, 4), (unique, 0x10000444, 4), (unique, 0x100004... | inferred |
| 309 | 0x58bb78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 310 | 0x58bb78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 311 | 0x58bb84 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (ram, 0xe21714, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (ram, 0xe21714, 4) | inferred |
| 312 | 0x58bb88 | if ((register, 0x100, 1)) goto (ram, 0x58bbc4, 1) |  | (ram, 0x58bbc4, 1), (register, 0x100, 1) | inferred |
| 313 | 0x58bba0 | (ram, 0x5959bc, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (unique, 0x100003f4, 4), (register, 0x5120, 4)) |  | (ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 314 | 0x58bba0 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x23f, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x23f, 4) | inferred |
| 315 | 0x58bba0 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x23f, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x23f, 4) | inferred |
| 316 | 0x58bba8 | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 317 | 0x58bbac | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 318 | 0x58bbc0 | branch((ram, 0x58bbfc, 1)) |  | (ram, 0x58bbfc, 1) | inferred |
| 319 | 0x58bbc0 | (unique, 0x10000438, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000438, 4) | (register, 0x5000, 4) | inferred |
| 320 | 0x58bbdc | (ram, 0x5959bc, 8)((register, 0x4000, 8), (const, 0x2, 2), (unique, 0x4a500, 2), (const, 0x0, 2), (const, 0x3f800000, 4), (const, 0xc2c80000, 4)) |  | (ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x2, 2), (unique... | inferred |
| 321 | 0x58bbdc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x26c, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x26c, 4) | inferred |
| 322 | 0x58bbdc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x26c, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x26c, 4) | inferred |
| 323 | 0x58bbe4 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (const, 0x40c00000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (const, 0x40c00000, 4) | inferred |
| 324 | 0x58bbf8 | (unique, 0x1000043c, 4) = copy((unique, 0x100003f4, 4)) | (unique, 0x1000043c, 4) | (unique, 0x100003f4, 4) | inferred |
| 325 | 0x58bbfc | (ram, 0x5959bc, 8)((register, 0x4000, 8), (const, 0x3, 2), (const, 0x13, 2), (const, 0x1c, 2), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x5959bc, 8), (register, 0x4000, 8), (const, 0x3, 2), (const,... | inferred |
| 326 | 0x58bbfc | (register, 0x5000, 4) = phi((unique, 0x10000438, 4), (unique, 0x1000043c, 4)) | (register, 0x5000, 4) | (unique, 0x10000438, 4), (unique, 0x1000043c, 4) | inferred |
| 327 | 0x58bbfc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 328 | 0x58bbfc | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x256, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x256, 4) | inferred |
| 329 | 0x58bbfc | (ram, 0xcb6428, 8) = phi((ram, 0xcb6428, 8), (ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (ram, 0xcb6428, 8) | inferred |
| 330 | 0x58bbfc | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x256, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x256, 4) | inferred |
| 331 | 0x58bbfc | (ram, 0xe21714, 4) = phi((ram, 0xe21714, 4), (ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (ram, 0xe21714, 4) | inferred |
| 332 | 0x58bc00 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 333 | 0x58bc00 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x258, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x258, 4) | inferred |
| 334 | 0x58bc00 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x258, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x258, 4) | inferred |
| 335 | 0x58bc00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 336 | 0x58bc04 | *((unique, 0xc000, 8)) = (unique, 0x100003f4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100003f4, 4) | exact |
| 337 | 0x58bc04 | (ram, 0xcb6428, 8) = indirect((ram, 0xcb6428, 8), (const, 0x25a, 4)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8), (const, 0x25a, 4) | inferred |
| 338 | 0x58bc04 | (ram, 0xe21714, 4) = indirect((ram, 0xe21714, 4), (const, 0x25a, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4), (const, 0x25a, 4) | inferred |
| 339 | 0x58bc04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 340 | 0x58bc08 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 341 | 0x58bc08 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 342 | 0x58bc18 | return  |  | (const, 0x0, 8) | inferred |
| 343 | 0x58bc18 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 344 | 0x58bc18 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 345 | 0x58bc18 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 346 | 0x58bc18 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 347 | 0x58bc18 | return  |  | (const, 0x0, 8) | inferred |
| 348 | 0x58bc18 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 349 | 0x58bc18 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 350 | 0x58bc18 | return  |  | (const, 0x0, 8) | inferred |
| 351 | 0x58bc18 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 352 | 0x58bc18 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 353 | 0x58bc18 | return  |  | (const, 0x0, 8) | inferred |
| 354 | 0x58bc18 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 355 | 0x58bc18 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 356 | 0x58bc18 | return  |  | (const, 0x0, 8) | inferred |
| 357 | 0x58bc18 | (ram, 0xcb6428, 8) = copy((ram, 0xcb6428, 8)) | (ram, 0xcb6428, 8) | (ram, 0xcb6428, 8) | inferred |
| 358 | 0x58bc18 | (ram, 0xe21714, 4) = copy((ram, 0xe21714, 4)) | (ram, 0xe21714, 4) | (ram, 0xe21714, 4) | inferred |
| 359 | 0x58bc18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x58b914\n0x58b93c"]
    BB1["Block 1\n0x58b940\n0x58b958"]
    BB2["Block 2\n0x58bc08\n0x58bc18"]
    BB3["Block 3\n0x58b95c\n0x58b970"]
    BB4["Block 4\n0x58b9cc\n0x58b9e4"]
    BB5["Block 5\n0x58b9e8\n0x58b9fc"]
    BB6["Block 6\n0x58bc08\n0x58bc18"]
    BB7["Block 7\n0x58ba00\n0x58bc18"]
    BB8["Block 8\n0x58b974\n0x58b97c"]
    BB9["Block 9\n0x58b980\n0x58b984"]
    BB10["Block 10\n0x58ba0c\n0x58ba18"]
    BB11["Block 11\n0x58ba1c\n0x58ba20"]
    BB12["Block 12\n0x58ba24\n0x58ba28"]
    BB13["Block 13\n0x58ba2c\n0x58ba34"]
    BB14["Block 14\n0x58ba38\n0x58ba3c"]
    BB15["Block 15\n0x58ba68\n0x58ba6c"]
    BB16["Block 16\n0x58ba40\n0x58ba5c"]
    BB17["Block 17\n0x58ba70\n0x58ba74"]
    BB18["Block 18\n0x58ba78\n0x58baa4"]
    BB19["Block 19\n0x58baa4\n0x58baa4"]
    BB20["Block 20\n0x58baa8\n0x58babc"]
    BB21["Block 21\n0x58babc\n0x58babc"]
    BB22["Block 22\n0x58bac0\n0x58bac0"]
    BB23["Block 23\n0x58bac0\n0x58bac0"]
    BB24["Block 24\n0x58bac0\n0x58bac0"]
    BB25["Block 25\n0x58bac4\n0x58bacc"]
    BB26["Block 26\n0x58bacc\n0x58bacc"]
    BB27["Block 27\n0x58bad0\n0x58bb00"]
    BB28["Block 28\n0x58bb04\n0x58bb08"]
    BB29["Block 29\n0x58bb0c\n0x58bb18"]
    BB30["Block 30\n0x58bb1c\n0x58bb20"]
    BB31["Block 31\n0x58bb24\n0x58bb28"]
    BB32["Block 32\n0x58bb50\n0x58bb5c"]
    BB33["Block 33\n0x58bb5c\n0x58bb5c"]
    BB34["Block 34\n0x58bb2c\n0x58bb40"]
    BB35["Block 35\n0x58bb64\n0x58bb64"]
    BB36["Block 36\n0x58bb44\n0x58bb48"]
    BB37["Block 37\n0x58bb48\n0x58bb48"]
    BB38["Block 38\n0x58bb68\n0x58bb6c"]
    BB39["Block 39\n0x58bb70\n0x58bb88"]
    BB40["Block 40\n0x58bbc4\n0x58bbf8"]
    BB41["Block 41\n0x58bb8c\n0x58bbc0"]
    BB42["Block 42\n0x58bbfc\n0x58bc18"]
    BB43["Block 43\n0x58b988\n0x58b98c"]
    BB44["Block 44\n0x58b990\n0x58b9a4"]
    BB45["Block 45\n0x58b9a8\n0x58b9ac"]
    BB46["Block 46\n0x58b9b0\n0x58bc18"]
    BB47["Block 47\n0x58bc08\n0x58bc18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB47
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB47
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB43
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58b914 | 0x58b93c | 0 | 2 |
| 1 | 0x58b940 | 0x58b958 | 1 | 2 |
| 2 | 0x58bc08 | 0x58bc18 | 1 | 0 |
| 3 | 0x58b95c | 0x58b970 | 2 | 2 |
| 4 | 0x58b9cc | 0x58b9e4 | 1 | 2 |
| 5 | 0x58b9e8 | 0x58b9fc | 1 | 2 |
| 6 | 0x58bc08 | 0x58bc18 | 1 | 0 |
| 7 | 0x58ba00 | 0x58bc18 | 2 | 0 |
| 8 | 0x58b974 | 0x58b97c | 1 | 2 |
| 9 | 0x58b980 | 0x58b984 | 1 | 2 |
| 10 | 0x58ba0c | 0x58ba18 | 1 | 2 |
| 11 | 0x58ba1c | 0x58ba20 | 1 | 2 |
| 12 | 0x58ba24 | 0x58ba28 | 1 | 2 |
| 13 | 0x58ba2c | 0x58ba34 | 1 | 2 |
| 14 | 0x58ba38 | 0x58ba3c | 1 | 2 |
| 15 | 0x58ba68 | 0x58ba6c | 3 | 1 |
| 16 | 0x58ba40 | 0x58ba5c | 1 | 1 |
| 17 | 0x58ba70 | 0x58ba74 | 2 | 1 |
| 18 | 0x58ba78 | 0x58baa4 | 3 | 2 |
| 19 | 0x58baa4 | 0x58baa4 | 1 | 1 |
| 20 | 0x58baa8 | 0x58babc | 2 | 2 |
| 21 | 0x58babc | 0x58babc | 1 | 1 |
| 22 | 0x58bac0 | 0x58bac0 | 2 | 2 |
| 23 | 0x58bac0 | 0x58bac0 | 1 | 2 |
| 24 | 0x58bac0 | 0x58bac0 | 1 | 1 |
| 25 | 0x58bac4 | 0x58bacc | 3 | 2 |
| 26 | 0x58bacc | 0x58bacc | 1 | 1 |
| 27 | 0x58bad0 | 0x58bb00 | 2 | 2 |
| 28 | 0x58bb04 | 0x58bb08 | 1 | 1 |
| 29 | 0x58bb0c | 0x58bb18 | 2 | 2 |
| 30 | 0x58bb1c | 0x58bb20 | 1 | 1 |
| 31 | 0x58bb24 | 0x58bb28 | 2 | 2 |
| 32 | 0x58bb50 | 0x58bb5c | 1 | 2 |
| 33 | 0x58bb5c | 0x58bb5c | 1 | 1 |
| 34 | 0x58bb2c | 0x58bb40 | 1 | 1 |
| 35 | 0x58bb64 | 0x58bb64 | 3 | 2 |
| 36 | 0x58bb44 | 0x58bb48 | 1 | 2 |
| 37 | 0x58bb48 | 0x58bb48 | 1 | 1 |
| 38 | 0x58bb68 | 0x58bb6c | 1 | 1 |
| 39 | 0x58bb70 | 0x58bb88 | 3 | 2 |
| 40 | 0x58bbc4 | 0x58bbf8 | 1 | 1 |
| 41 | 0x58bb8c | 0x58bbc0 | 1 | 1 |
| 42 | 0x58bbfc | 0x58bc18 | 2 | 0 |
| 43 | 0x58b988 | 0x58b98c | 2 | 2 |
| 44 | 0x58b990 | 0x58b9a4 | 1 | 1 |
| 45 | 0x58b9a8 | 0x58b9ac | 2 | 2 |
| 46 | 0x58b9b0 | 0x58bc18 | 1 | 0 |
| 47 | 0x58bc08 | 0x58bc18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x58b914\n0x58b93f"]
    BB1["Block 1\n0x58b940\n0x58b95b"]
    BB2["Block 2\n0x58b95c\n0x58b973"]
    BB3["Block 3\n0x58b974\n0x58b97f"]
    BB4["Block 4\n0x58b980\n0x58b987"]
    BB5["Block 5\n0x58b988\n0x58b98f"]
    BB6["Block 6\n0x58b990\n0x58b9a7"]
    BB7["Block 7\n0x58b9a8\n0x58b9af"]
    BB8["Block 8\n0x58b9b0\n0x58b9cb"]
    BB9["Block 9\n0x58b9cc\n0x58b9e7"]
    BB10["Block 10\n0x58b9e8\n0x58b9ff"]
    BB11["Block 11\n0x58ba00\n0x58ba0b"]
    BB12["Block 12\n0x58ba0c\n0x58ba1b"]
    BB13["Block 13\n0x58ba1c\n0x58ba23"]
    BB14["Block 14\n0x58ba24\n0x58ba2b"]
    BB15["Block 15\n0x58ba2c\n0x58ba37"]
    BB16["Block 16\n0x58ba38\n0x58ba3f"]
    BB17["Block 17\n0x58ba40\n0x58ba5f"]
    BB18["Block 18\n0x58ba60\n0x58ba67"]
    BB19["Block 19\n0x58ba68\n0x58ba6f"]
    BB20["Block 20\n0x58ba70\n0x58ba77"]
    BB21["Block 21\n0x58ba78\n0x58bb03"]
    BB22["Block 22\n0x58bb04\n0x58bb0b"]
    BB23["Block 23\n0x58bb0c\n0x58bb1b"]
    BB24["Block 24\n0x58bb1c\n0x58bb23"]
    BB25["Block 25\n0x58bb24\n0x58bb2b"]
    BB26["Block 26\n0x58bb2c\n0x58bb43"]
    BB27["Block 27\n0x58bb44\n0x58bb4f"]
    BB28["Block 28\n0x58bb50\n0x58bb67"]
    BB29["Block 29\n0x58bb68\n0x58bb6f"]
    BB30["Block 30\n0x58bb70\n0x58bb8b"]
    BB31["Block 31\n0x58bb8c\n0x58bbc3"]
    BB32["Block 32\n0x58bbc4\n0x58bbfb"]
    BB33["Block 33\n0x58bbfc\n0x58bc07"]
    BB34["Block 34\n0x58bc08\n0x58bc1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB34
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB34
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB34
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58b914 | 0x58b93f | 11 |
| 1 | 0x58b940 | 0x58b95b | 7 |
| 2 | 0x58b95c | 0x58b973 | 6 |
| 3 | 0x58b974 | 0x58b97f | 3 |
| 4 | 0x58b980 | 0x58b987 | 2 |
| 5 | 0x58b988 | 0x58b98f | 2 |
| 6 | 0x58b990 | 0x58b9a7 | 6 |
| 7 | 0x58b9a8 | 0x58b9af | 2 |
| 8 | 0x58b9b0 | 0x58b9cb | 7 |
| 9 | 0x58b9cc | 0x58b9e7 | 7 |
| 10 | 0x58b9e8 | 0x58b9ff | 6 |
| 11 | 0x58ba00 | 0x58ba0b | 3 |
| 12 | 0x58ba0c | 0x58ba1b | 4 |
| 13 | 0x58ba1c | 0x58ba23 | 2 |
| 14 | 0x58ba24 | 0x58ba2b | 2 |
| 15 | 0x58ba2c | 0x58ba37 | 3 |
| 16 | 0x58ba38 | 0x58ba3f | 2 |
| 17 | 0x58ba40 | 0x58ba5f | 8 |
| 18 | 0x58ba60 | 0x58ba67 | 2 |
| 19 | 0x58ba68 | 0x58ba6f | 2 |
| 20 | 0x58ba70 | 0x58ba77 | 2 |
| 21 | 0x58ba78 | 0x58bb03 | 35 |
| 22 | 0x58bb04 | 0x58bb0b | 2 |
| 23 | 0x58bb0c | 0x58bb1b | 4 |
| 24 | 0x58bb1c | 0x58bb23 | 2 |
| 25 | 0x58bb24 | 0x58bb2b | 2 |
| 26 | 0x58bb2c | 0x58bb43 | 6 |
| 27 | 0x58bb44 | 0x58bb4f | 3 |
| 28 | 0x58bb50 | 0x58bb67 | 6 |
| 29 | 0x58bb68 | 0x58bb6f | 2 |
| 30 | 0x58bb70 | 0x58bb8b | 7 |
| 31 | 0x58bb8c | 0x58bbc3 | 14 |
| 32 | 0x58bbc4 | 0x58bbfb | 14 |
| 33 | 0x58bbfc | 0x58bc07 | 3 |
| 34 | 0x58bc08 | 0x58bc1b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 3 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 14 | 16 |
| 12 | 17 |
| 10 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 35 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 8 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 0 | 47 |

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
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x588c94, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x5959bc, 8) |
| call_arg | callee: (ram, 0x5959bc, 8) |
| call_arg | callee: (ram, 0x5959bc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessBoatEngine["ProcessBoatEngine"]
    ProcessVehicle_caller["ProcessVehicle"]
    ProcessVehicle_caller --> ProcessBoatEngine
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessBoatEngine -->|"call"| RequestBankSlot_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProcessBoatEngine -->|"call"| IsSoundBankLoaded_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessBoatEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessBoatEngine -->|"call"| StopSound_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    ProcessBoatEngine -->|"call"| SetIndividualEnvironment_callee
    StopSound_callee["StopSound"]
    ProcessBoatEngine -->|"call"| StopSound_callee
    RequestBankSlot_callee["RequestBankSlot"]
    ProcessBoatEngine -->|"call"| RequestBankSlot_callee
    IsAlive_callee["IsAlive"]
    ProcessBoatEngine -->|"call"| IsAlive_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessBoatEngine -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessBoatEngine -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessBoatEngine -->|"call"| GetBrake_callee
    None_callee[""]
    ProcessBoatEngine -->|"call"| None_callee
    None_callee[""]
    ProcessBoatEngine -->|"call"| None_callee
    None_callee[""]
    ProcessBoatEngine -->|"call"| None_callee
    UpdateBoatSound_callee["UpdateBoatSound"]
    ProcessBoatEngine -->|"call"| UpdateBoatSound_callee
    UpdateBoatSound_callee["UpdateBoatSound"]
    ProcessBoatEngine -->|"call"| UpdateBoatSound_callee
    UpdateBoatSound_callee["UpdateBoatSound"]
    ProcessBoatEngine -->|"call"| UpdateBoatSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicle` | `CAEVehicleAudioEntity` | `0x58b0ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58b944` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x58b968` | No | Yes | IsSoundBankLoaded |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58b998` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58b9a0` | No | Yes | StopSound |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58b9b8` | No | Yes | SetIndividualEnvironment |
| `StopSound` | `CAESound` | `0x31df80` | `0x58b9c0` | No | Yes | StopSound |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x58ba00` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x58ba38` | No | Yes | IsAlive |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x58ba44` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x58ba4c` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x58ba58` | No | Yes | GetBrake |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58baec` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58bb38` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x58bb6c` | No | No |  |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` | `0x58bba0` | No | No |  |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` | `0x58bbdc` | No | No |  |
| `UpdateBoatSound` | `CAEVehicleAudioEntity` | `0x5959bc` | `0x58bbfc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877108` | — | — | INDIRECTION | No | Yes |
| `0x8ca078` | — | — | DATA | No | Yes |
| `0x58b234` | CAEVehicleAudioEntity::ProcessVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEVehicleAudioEntity::ProcessBoatEngine | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
