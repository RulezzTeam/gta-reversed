# Function: `Initialise`

> **Qualified Name:** `CAEVehicleAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58928c` |
| **Signature** | `void Initialise(CAEVehicleAudioEntity * this, CEntity * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 198 |
| **Body Range** | `0x58928c` .. `0x5895a3` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:1376
DWARF DIE: 91357d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAEVehicleAudioEntity * this, CEntity * pVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x58928c
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void Initialise(CAEVehicleAudioEntity * this, CEntity * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UsesSiren @ 0x3199a0 | CVehicle
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: RequestBankSlot @ 0x588c94 | CAEVehicleAudioEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CAEVehicleAudioEntity * | CAEVehicleAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: short | short
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEVehicleAudioEntity.cpp:1376
   DWARF DIE: 91357d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAEVehicleAudioEntity * this, CEntity * pVehicle) */

void __thiscall CAEVehicleAudioEntity::Initialise(CAEVehicleAudioEntity *this,CEntity *pVehicle)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  float fVar4;
  Bool8 BVar5;
  Int8 IVar6;
  Int16 IVar7;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  short sVar8;
  Int32 IVar9;
  
                    /* Unresolved local var: Int16 i@[???] */
  this->m_EngineSounds[2].EngineSoundType = 2;
  this->m_EngineSounds[4].EngineSoundType = 4;
  this->m_EngineSounds[6].EngineSoundType = 6;
  this->m_EngineSounds[8].EngineSoundType = 8;
  this->m_EngineSounds[1].EngineSoundType = 1;
  this->m_EngineSounds[10].EngineSoundType = 10;
  this->m_EngineSounds[3].EngineSoundType = 3;
  this->m_HornVolume = -100.0;
  this->m_EngineSounds[5].EngineSoundType = 5;
  this->m_EngineSounds[7].EngineSoundType = 7;
  this->m_EngineSounds[9].EngineSoundType = 9;
  this->m_EngineSounds[0xb].EngineSoundType = 0xb;
  this->m_DummySlot = -1;
  this->m_ACPlayPositionThisFrame = -1;
  this->m_ACPlayPositionLastFrame = -1;
  this->m_SurfaceSoundID = -1;
  this->m_RoadNoiseSoundID = -1;
  this->m_FlatTyreSoundID = -1;
  this->m_ReverseSoundID = -1;
  this->m_TimeLastServiced = 0;
  (this->super_CAEAudioEntity).m_pGameEntity = pVehicle;
  this->m_CrzCount = 0.0;
  this->m_State = '\0';
  this->m_AudioGear = '\0';
  this->m_bPlayerDriven = '\0';
  this->m_bPlayerOnlyAttached = '\0';
  this->m_bPlayerDriverAboutToExit = '\0';
  this->m_bWreckedVehicle = '\0';
  this->m_nRainHitCount = 0;
  this->m_nStallCounter = 0;
  this->m_nStalledCount = 0;
  this->m_nSwapStalledTime = 0;
  this->m_bSilentStalled = '\0';
  this->m_bHelicoptorDisabled = '\0';
  this->m_TimeSplashLastTriggered = 0;
  this->m_TimeBeforeAllowAccelerate = 0;
  this->m_TimeBeforeAllowCruise = 0;
  this->m_bNitroOnLastFrame = '\0';
  this->m_ACPlayPositionWhenStopped = 0;
  this->m_FramesAgoACLooped = 0;
  this->m_ACPlayPercentWhenStopped = 0;
  this->m_EngineSounds[0].EngineSoundType = 0;
  this->m_EngineSounds[0].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[1].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[2].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[3].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[4].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[5].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[6].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[7].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[8].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[9].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[10].SoundPtr = (CAESound *)0x0;
  this->m_EngineSounds[0xb].SoundPtr = (CAESound *)0x0;
  this->m_SurfaceSoundPtr = (CAESound *)0x0;
  this->m_RoadNoiseSoundPtr = (CAESound *)0x0;
  this->m_FlatTyreSoundPtr = (CAESound *)0x0;
  this->m_ReverseSoundPtr = (CAESound *)0x0;
  this->m_HornSoundPtr = (CAESound *)0x0;
  this->m_FastSirenSoundPtr = (CAESound *)0x0;
  this->m_SirenSoundPtr = (CAESound *)0x0;
  this->m_CurrentNitroRatio = -1.0;
  this->m_fFadeIn = 1.0;
  this->m_fFadeOut = 0.0;
  this->m_CurrentDummyEngineFrequency = -1.0;
  this->m_fMovingPartSmoothedSpeed = 0.0;
  this->m_CurrentRotorFrequency = -1.0;
  this->m_CurrentDummyEngineVolume = -100.0;
                    /* Begin: inline tVehicleAudioSettings
                       GetVehicleAudioSettings(CAEVehicleAudioEntity * this, Int16 ModelId) */
  lVar10 = (long)pVehicle->m_nModelIndex;
  uVar13 = *(undefined8 *)(gAudioFreeSpacePathLoss + lVar10 * 9 + 0x299);
  uVar12 = *(undefined8 *)(gAudioFreeSpacePathLoss + lVar10 * 9 + 0x297);
  fVar11 = (gAudioFreeSpacePathLoss + lVar10 * 9 + 0x295)[0];
  fVar4 = (gAudioFreeSpacePathLoss + lVar10 * 9 + 0x295)[1];
  uVar14 = *(undefined8 *)(gAudioFreeSpacePathLoss + lVar10 * 9 + 0x293);
  (this->m_VehicleAudioSetting).EngineVolumeOffset = gAudioFreeSpacePathLoss[lVar10 * 9 + 0x29b];
  (this->m_VehicleAudioSetting).DoorType = (char)uVar13;
  (this->m_VehicleAudioSetting).EngineUpgrade = (char)((ulong)uVar13 >> 8);
  (this->m_VehicleAudioSetting).RadioStation = (char)((ulong)uVar13 >> 0x10);
  (this->m_VehicleAudioSetting).RadioType = (char)((ulong)uVar13 >> 0x18);
  (this->m_VehicleAudioSetting).VehicleAudioTypeForName = (char)((ulong)uVar13 >> 0x20);
  *(int3 *)&(this->m_VehicleAudioSetting).field_0x1d = (int3)((ulong)uVar13 >> 0x28);
  (this->m_VehicleAudioSetting).HornType = (char)uVar12;
  *(int3 *)&(this->m_VehicleAudioSetting).field_0x11 = (int3)((ulong)uVar12 >> 8);
  (this->m_VehicleAudioSetting).HornPitch = (float)(int)((ulong)uVar12 >> 0x20);
  (this->m_VehicleAudioSetting).BassFactor = fVar11;
  (this->m_VehicleAudioSetting).EnginePitch = fVar4;
  (this->m_VehicleAudioSetting).VehicleAudioType = (char)uVar14;
  (this->m_VehicleAudioSetting).field_0x1 = (char)((ulong)uVar14 >> 8);
  (this->m_VehicleAudioSetting).PlayerBank = (short)((ulong)uVar14 >> 0x10);
  (this->m_VehicleAudioSetting).DummyBank = (short)((ulong)uVar14 >> 0x20);
  (this->m_VehicleAudioSetting).BassSetting = (char)((ulong)uVar14 >> 0x30);
  (this->m_VehicleAudioSetting).field_0x7 = (char)((ulong)uVar14 >> 0x38);
  BVar5 = CVehicle::UsesSiren((CVehicle *)pVehicle);
  this->m_bUsesSiren = BVar5;
  cVar2 = (this->m_VehicleAudioSetting).RadioType;
  if (cVar2 == '\x02') {
    IVar6 = '\r';
LAB_00589434:
    (this->m_VehicleAudioSetting).RadioStation = IVar6;
  }
  else if (cVar2 == '\0') {
    IVar9 = CAEAudioUtility::GetRandomNumberInRange(1,0xb);
    IVar6 = (Int8)IVar9;
    goto LAB_00589434;
  }
  fVar11 = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x4d];
  this->m_fEventVolume = fVar11;
  uVar3 = (int)pVehicle->m_nModelIndex - 0x212;
  if ((uVar3 < 0x36) && ((1L << ((ulong)uVar3 & 0x3f) & 0x20160000000201U) != 0)) {
LAB_005894a4:
    BVar5 = '\x01';
  }
  else {
    uVar3 = (int)pVehicle->m_nModelIndex - 0x1c0;
    BVar5 = '\0';
    if ((uVar3 < 0x26) && ((1L << ((ulong)uVar3 & 0x3f) & 0x2000004201U) != 0)) goto LAB_005894a4;
  }
  this->m_bSingleGear = BVar5;
  switch((this->m_VehicleAudioSetting).VehicleAudioType) {
  case '\0':
    sVar8 = (this->m_VehicleAudioSetting).DummyBank;
    sVar1 = (this->m_VehicleAudioSetting).PlayerBank;
    BVar5 = this->m_bInitialised;
    this->m_fEventVolume = fVar11 + -1.5;
    break;
  case '\x01':
  case '\t':
    sVar8 = (this->m_VehicleAudioSetting).DummyBank;
    sVar1 = (this->m_VehicleAudioSetting).PlayerBank;
    BVar5 = this->m_bInitialised;
    this->m_fEventVolume = fVar11 + -1.5;
    goto LAB_00589548;
  case '\x02':
    sVar8 = (this->m_VehicleAudioSetting).DummyBank;
    sVar1 = (this->m_VehicleAudioSetting).PlayerBank;
    BVar5 = this->m_bInitialised;
LAB_00589548:
    this->m_DummyEngineBank = sVar8;
    this->m_PlayerEngineBank = sVar1;
    if (BVar5 == '\0') goto LAB_00589554;
    goto LAB_00589568;
  case '\x03':
  case '\b':
    sVar8 = (this->m_VehicleAudioSetting).DummyBank;
    sVar1 = (this->m_VehicleAudioSetting).PlayerBank;
    BVar5 = this->m_bInitialised;
    break;
  case '\x04':
  case '\x06':
    sVar8 = (this->m_VehicleAudioSetting).PlayerBank;
    this->m_DummyEngineBank = (this->m_VehicleAudioSetting).DummyBank;
    this->m_PlayerEngineBank = sVar8;
    goto LAB_00589568;
  case '\x05':
    sVar8 = (this->m_VehicleAudioSetting).DummyBank;
    sVar1 = (this->m_VehicleAudioSetting).PlayerBank;
    this->m_DummyEngineBank = sVar8;
    this->m_PlayerEngineBank = sVar1;
    if ((sVar8 == -1) || (this->m_bInitialised != '\0')) goto LAB_00589568;
    goto LAB_00589560;
  default:
    goto switchD_005894c8_caseD_7;
  }
  this->m_DummyEngineBank = sVar8;
  this->m_PlayerEngineBank = sVar1;
  if ((BVar5 == '\0') && (sVar8 != 0x81)) {
LAB_00589554:
    if (sVar8 != -1) {
LAB_00589560:
      IVar7 = RequestBankSlot(sVar8);
      this->m_DummySlot = IVar7;
    }
  }
LAB_00589568:
  this->m_bInitialised = '\x01';
switchD_005894c8_caseD_7:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5892a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0x2, 2)` | Store value to memory address |
| 1 | `0x5892a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5892a0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5892a0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5892a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5892a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x4, 2)` | Store value to memory address |
| 6 | `0x5892a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5892a8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5892a8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5892a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5892b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x6, 2)` | Store value to memory address |
| 11 | `0x5892b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5892b0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5892b0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5892b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5892bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x8, 2)` | Store value to memory address |
| 16 | `0x5892bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5892bc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5892bc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5892bc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5892c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x1, 2)` | Store value to memory address |
| 21 | `0x5892c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5892c4` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5892c4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5892c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5892cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0xa, 2)` | Store value to memory address |
| 26 | `0x5892cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5892cc` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5892cc` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5892cc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000146, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5892d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x3, 2)` | Store value to memory address |
| 31 | `0x5892d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5892d4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5892d4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5892d4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5892dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 36 | `0x5892dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5892dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5892e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x5, 2)` | Store value to memory address |
| 39 | `0x5892e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5892e4` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5892e4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5892e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5892f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x7, 2)` | Store value to memory address |
| 44 | `0x5892f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5892f0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5892f0` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5892f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000196, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5892fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x9, 2)` | Store value to memory address |
| 49 | `0x5892fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5892fc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5892fc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5892fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ae, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x589308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0xb, 2)` | Store value to memory address |
| 54 | `0x589308` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x589308` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x589308` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x589308` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c6, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x58930c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x589314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x589314` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x589314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x589318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 63 | `0x589318` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x589318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x58931c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 66 | `0x58931c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x58931c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1be, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x589320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 69 | `0x589320` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x589320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1ca, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x589324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 72 | `0x589324` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x589324` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x589328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 75 | `0x589328` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x589328` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 78 | `0x58932c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x58932c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x589338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x589338` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x589338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x58933c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 84 | `0x58933c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x58933c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x58933c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x589340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x589340` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x589340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x589344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x589344` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x589344` | **PTRSUB** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8), (const, 0xbd, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x589344` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x589344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x589348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x589348` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x589348` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x4000, 8), (const, 0xb9, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x589348` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x589348` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(register, 0x4000, 8), (const, 0xbb, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x589348` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x589348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000806, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x589348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080e, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x589348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x58934c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 105 | `0x58934c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x58934c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc6, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x589350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x589350` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x589350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x589354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 111 | `0x589354` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x589354` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x589358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x589358` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x589358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x58935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x58935c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x58935c` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x58935c` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(register, 0x4000, 8), (const, 0xd1, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x58935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000826, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x589360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x0, 4)` | Store value to memory address |
| 122 | `0x589360` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x589360` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x589360` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x589360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000836, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x589364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x589364` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x589364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x589368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x589368` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x589368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x58936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 133 | `0x58936c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x58936c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x589370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (const, 0x0, 2)` | Store value to memory address |
| 136 | `0x589370` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x589370` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x589370` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(register, 0x4000, 8), (const, 0x1c2, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x589370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 2)` | Store value to memory address |
| 140 | `0x589374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x0, 2)` | Store value to memory address |
| 141 | `0x589374` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x589374` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x589374` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x589378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x589378` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x589378` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x589378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x58937c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 149 | `0x58937c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x58937c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x58937c` | **PTRADD** | `(unique, 0x100006ae, 8)` | `(unique, 0x100002be, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x58937c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x589380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 154 | `0x589380` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x589380` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x589380` | **PTRADD** | `(unique, 0x100006be, 8)` | `(unique, 0x100002ce, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x589380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x589384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x589384` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x589384` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x589384` | **PTRADD** | `(unique, 0x100006ce, 8)` | `(unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x589384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x589388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 164 | `0x589388` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x589388` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x589388` | **PTRADD** | `(unique, 0x100006de, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x589388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x58938c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x58938c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x58938c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x58938c` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x100002fe, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x58938c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x589390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x589390` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x589390` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x589390` | **PTRADD** | `(unique, 0x100006fe, 8)` | `(unique, 0x1000030e, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x589390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x589394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 179 | `0x589394` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x589394` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x589394` | **PTRADD** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000031e, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x589394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x589398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x589398` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x589398` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x589398` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x589398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x58939c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 189 | `0x58939c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x58939c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x58939c` | **PTRADD** | `(unique, 0x1000072e, 8)` | `(unique, 0x1000033e, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x58939c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5893a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 194 | `0x5893a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5893a0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5893a0` | **PTRADD** | `(unique, 0x1000073e, 8)` | `(unique, 0x1000034e, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5893a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5893a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 199 | `0x5893a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5893a4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5893a4` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(unique, 0x1000035e, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5893a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5893a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 204 | `0x5893a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5893a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1d0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5893ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x5893ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5893ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5893b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 210 | `0x5893b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5893b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5893b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 213 | `0x5893b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5893b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5893b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 216 | `0x5893b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5893b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5893bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8)` | Store value to memory address |
| 219 | `0x5893bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 220 | `0x5893bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5893bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5893bc` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5893c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 224 | `0x5893c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5893c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5893c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084e, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 227 | `0x5893c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5893c4` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5893c4` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8), (const, 0x304, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5893c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000856, 8), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x5893c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085e, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 232 | `0x5893c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 233 | `0x5893c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5893c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5893c8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5893c8` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(register, 0x4000, 8), (const, 0x2fc, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5893c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000866, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x5893c8` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5893c8` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(register, 0x4000, 8), (const, 0x2f4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5893c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000876, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 241 | `0x5893cc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 242 | `0x5893cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 243 | `0x5893cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5893e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a06, 8)` | Load value from memory address |
| 245 | `0x5893e8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a0e, 8)` | Load value from memory address |
| 246 | `0x5893e8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5893e8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5893e8` | **INT_MULT** | `(unique, 0x100005ce, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 249 | `0x5893e8` | **INT_ADD** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x297, 8)` | Integer addition |
| 250 | `0x5893e8` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(unique, 0x1000009e, 8), (unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5893e8` | **INT_MULT** | `(unique, 0x100005e6, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 252 | `0x5893e8` | **INT_ADD** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0x299, 8)` | Integer addition |
| 253 | `0x5893e8` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(unique, 0x100000ae, 8), (unique, 0x100005ee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5893e8` | **CAST** | `(unique, 0x10000a06, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 255 | `0x5893e8` | **CAST** | `(unique, 0x10000a0e, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 256 | `0x5893ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 257 | `0x5893ec` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5893ec` | **INT_MULT** | `(unique, 0x100005fe, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 259 | `0x5893ec` | **INT_ADD** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x29b, 8)` | Integer addition |
| 260 | `0x5893ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000be, 8), (unique, 0x10000606, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x5893f4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8)` | Load value from memory address |
| 262 | `0x5893f4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5893f4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0x84869c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5893f4` | **INT_MULT** | `(unique, 0x10000616, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 265 | `0x5893f4` | **INT_ADD** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000616, 8), (const, 0x293, 8)` | Integer addition |
| 266 | `0x5893f4` | **PTRADD** | `(unique, 0x1a6f00, 8)` | `(unique, 0x1000007e, 8), (unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x5893f4` | **INT_MULT** | `(unique, 0x1000062e, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Integer multiplication |
| 268 | `0x5893f4` | **INT_ADD** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x295, 8)` | Integer addition |
| 269 | `0x5893f4` | **PTRADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000008e, 8), (unique, 0x10000636, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5893f4` | **PTRADD** | `(unique, 0x10000946, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5893f4` | **PTRADD** | `(unique, 0x1000094e, 8)` | `(unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x5893f4` | **LOAD** | `(unique, 0x10000956, 4)` | `(const, 0x1b1, 4), (unique, 0x10000946, 8)` | Load value from memory address |
| 273 | `0x5893f4` | **LOAD** | `(unique, 0x1000095a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8)` | Load value from memory address |
| 274 | `0x5893f4` | **CAST** | `(unique, 0x10000a16, 8)` | `(unique, 0x1a6f00, 8)` | Type cast without changing bit representation |
| 275 | `0x5893fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 276 | `0x5893fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5893fc` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5893fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ee, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000886, 8), (register, 0x5008, 1)` | Store value to memory address |
| 280 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e6, 8), (register, 0x5000, 1)` | Store value to memory address |
| 281 | `0x589400` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x589400` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x589400` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x589400` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x1000090e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x589400` | **SUBPIECE** | `(register, 0x500a, 1)` | `(unique, 0x10000916, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x589400` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x1000091e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 287 | `0x589400` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10000926, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x589400` | **SUBPIECE** | `(register, 0x500d, 3)` | `(unique, 0x1000092e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 289 | `0x589400` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x589400` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x1000087e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x589400` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x589400` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x1000088e, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x589400` | **PTRSUB** | `(unique, 0x1000089e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x589400` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000089e, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x589400` | **PTRSUB** | `(unique, 0x100008ae, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x589400` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100008ae, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x589400` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x589400` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100008be, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x589400` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x589400` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008ce, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000896, 8), (register, 0x5009, 1)` | Store value to memory address |
| 302 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a6, 8), (register, 0x500a, 1)` | Store value to memory address |
| 303 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8), (register, 0x500b, 1)` | Store value to memory address |
| 304 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8), (register, 0x500c, 1)` | Store value to memory address |
| 305 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a46, 8), (register, 0x500d, 3)` | Store value to memory address |
| 306 | `0x589400` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x589400` | **SUBPIECE** | `(register, 0x5001, 3)` | `(unique, 0x10000936, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x589400` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000093e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x589400` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x589400` | **PTRSUB** | `(unique, 0x100008e6, 8)` | `(unique, 0x100008de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x589400` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x589400` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x100008ee, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x589400` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x589400` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x100008fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5e, 8), (register, 0x5001, 3)` | Store value to memory address |
| 316 | `0x589400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000906, 8), (unique, 0x10000a66, 4)` | Store value to memory address |
| 317 | `0x589400` | **INT_RIGHT** | `(unique, 0x1000090e, 8)` | `(unique, 0x10000a1e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 318 | `0x589400` | **INT_RIGHT** | `(unique, 0x10000916, 8)` | `(unique, 0x10000a26, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x589400` | **INT_RIGHT** | `(unique, 0x1000091e, 8)` | `(unique, 0x10000a2e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 320 | `0x589400` | **INT_RIGHT** | `(unique, 0x10000926, 8)` | `(unique, 0x10000a36, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 321 | `0x589400` | **INT_RIGHT** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000a3e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x589400` | **INT_RIGHT** | `(unique, 0x10000936, 8)` | `(unique, 0x10000a4e, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x589400` | **INT_RIGHT** | `(unique, 0x1000093e, 8)` | `(unique, 0x10000a56, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 324 | `0x589400` | **CAST** | `(unique, 0x10000a1e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 325 | `0x589400` | **CAST** | `(unique, 0x10000a26, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 326 | `0x589400` | **CAST** | `(unique, 0x10000a2e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 327 | `0x589400` | **CAST** | `(unique, 0x10000a36, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 328 | `0x589400` | **CAST** | `(unique, 0x10000a3e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 329 | `0x589400` | **CAST** | `(unique, 0x10000a46, 8)` | `(unique, 0x100008d6, 8)` | Type cast without changing bit representation |
| 330 | `0x589400` | **CAST** | `(unique, 0x10000a4e, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 331 | `0x589400` | **CAST** | `(unique, 0x10000a56, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 332 | `0x589400` | **CAST** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100008f6, 8)` | Type cast without changing bit representation |
| 333 | `0x589400` | **CAST** | `(unique, 0x10000a66, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 334 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000966, 8), (unique, 0x10000956, 4)` | Store value to memory address |
| 335 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000986, 8), (register, 0x5020, 1)` | Store value to memory address |
| 336 | `0x589404` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x589404` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x589404` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x589404` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x1000095e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x589404` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x589404` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x1000096e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000976, 8), (unique, 0x1000095a, 4)` | Store value to memory address |
| 343 | `0x589404` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x589404` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x100009de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x589404` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x100009e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x589404` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x100009ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x589404` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x100009f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x589404` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x100009fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x589404` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x589404` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x589404` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x589404` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x1000098e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x589404` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x589404` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x1000099e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x589404` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x589404` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x589404` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x589404` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(unique, 0x100009be, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x589404` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x589404` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x100009ce, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000996, 8), (register, 0x5021, 1)` | Store value to memory address |
| 362 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a6, 8), (register, 0x5022, 2)` | Store value to memory address |
| 363 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x5024, 2)` | Store value to memory address |
| 364 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c6, 8), (register, 0x5026, 1)` | Store value to memory address |
| 365 | `0x589404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d6, 8), (register, 0x5027, 1)` | Store value to memory address |
| 366 | `0x589404` | **INT_RIGHT** | `(unique, 0x100009de, 8)` | `(unique, 0x10000a6a, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x589404` | **INT_RIGHT** | `(unique, 0x100009e6, 8)` | `(unique, 0x10000a72, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 368 | `0x589404` | **INT_RIGHT** | `(unique, 0x100009ee, 8)` | `(unique, 0x10000a7a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x589404` | **INT_RIGHT** | `(unique, 0x100009f6, 8)` | `(unique, 0x10000a82, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 370 | `0x589404` | **INT_RIGHT** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000a8a, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 371 | `0x589404` | **CAST** | `(unique, 0x10000a6a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 372 | `0x589404` | **CAST** | `(unique, 0x10000a72, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 373 | `0x589404` | **CAST** | `(unique, 0x10000a7a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 374 | `0x589404` | **CAST** | `(unique, 0x10000a82, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 375 | `0x589404` | **CAST** | `(unique, 0x10000a8a, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 376 | `0x589408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199a0, 8), (unique, 0x10000a92, 8)` | Direct function call |
| 377 | `0x589408` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x589408` | **CAST** | `(unique, 0x10000a92, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 379 | `0x58940c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 380 | `0x58940c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x58940c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x589410` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 383 | `0x589410` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x589410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000043e, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x589414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 386 | `0x589418` | **CBRANCH** | `` | `(ram, 0x589430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 387 | `0x58941c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 388 | `0x58941c` | **CBRANCH** | `` | `(ram, 0x589438, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 389 | `0x589428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xb, 4)` | Direct function call |
| 390 | `0x589428` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x589428` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x58942c` | **BRANCH** | `` | `(ram, 0x589434, 1)` | Unconditional jump to target address |
| 393 | `0x589430` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 394 | `0x589434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 395 | `0x589434` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x589434` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x589434` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x589434` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x589434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044e, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x589438` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x589444` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x589444` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 403 | `0x589448` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 404 | `0x589448` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 405 | `0x58944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 406 | `0x58944c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x58944c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x589450` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 409 | `0x589450` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x589454` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x212, 4)` | Integer subtraction |
| 411 | `0x589454` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x589454` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 413 | `0x58945c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x36, 4)` | Unsigned integer less-than (<) |
| 414 | `0x58945c` | **CBRANCH** | `` | `(ram, 0x58947c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x589464` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 416 | `0x589464` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 417 | `0x589474` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20160000000201, 8)` | Bitwise AND |
| 418 | `0x589478` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 419 | `0x589478` | **CBRANCH** | `` | `(ram, 0x5894a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 420 | `0x58947c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1c0, 4)` | Integer subtraction |
| 421 | `0x58947c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x589484` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 423 | `0x589488` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x26, 4)` | Unsigned integer less-than (<) |
| 424 | `0x589488` | **CBRANCH** | `` | `(ram, 0x5894a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 425 | `0x589490` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 426 | `0x589490` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 427 | `0x58949c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2000004201, 8)` | Bitwise AND |
| 428 | `0x5894a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 429 | `0x5894a0` | **CBRANCH** | `` | `(ram, 0x5894a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x5894a4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 431 | `0x5894a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 432 | `0x5894a8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5894a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5894a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5894ac` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8)` | Load value from memory address |
| 436 | `0x5894ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5894ac` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5894c8` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 439 | `0x5894cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 440 | `0x5894cc` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5894cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000486, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5894d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 443 | `0x5894d0` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5894d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000496, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5894d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x5894d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5894d8` | **BRANCH** | `` | `(ram, 0x589524, 1)` | Unconditional jump to target address |
| 448 | `0x5894dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 449 | `0x5894dc` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5894dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5894e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 452 | `0x5894e0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5894e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004be, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5894e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 455 | `0x5894e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5894e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5894e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 458 | `0x5894e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5894e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5894ec` | **BRANCH** | `` | `(ram, 0x589568, 1)` | Unconditional jump to target address |
| 461 | `0x5894f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 462 | `0x5894f0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5894f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004de, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5894f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 465 | `0x5894f4` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5894f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ee, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5894f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 468 | `0x5894f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x589500` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 470 | `0x589504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 471 | `0x589504` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x589504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x589508` | **BRANCH** | `` | `(ram, 0x589548, 1)` | Unconditional jump to target address |
| 474 | `0x58950c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 475 | `0x58950c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x58950c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x589510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 478 | `0x589510` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x589510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000051e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x589514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 481 | `0x589514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x58951c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 483 | `0x589520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 484 | `0x589520` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x589520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xec, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x589524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 487 | `0x589524` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x589524` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x589524` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x589524` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x589524` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x589524` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x589528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 494 | `0x589528` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x589528` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x58952c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 497 | `0x58952c` | **CBRANCH** | `` | `(ram, 0x589568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 498 | `0x589530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x81, 2)` | Integer inequality comparison (!=) |
| 499 | `0x589534` | **CBRANCH** | `` | `(ram, 0x589554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x58953c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 501 | `0x58953c` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x58953c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000054e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x589540` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 504 | `0x589540` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x589540` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000055e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x589544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x589544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x589548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 509 | `0x589548` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x589548` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x589548` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x589548` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x589548` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x589548` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x58954c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 516 | `0x58954c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x58954c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x589550` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 519 | `0x589550` | **CBRANCH** | `` | `(ram, 0x589568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 520 | `0x589554` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x589554` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x589558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 523 | `0x58955c` | **CBRANCH** | `` | `(ram, 0x589568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x589560` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x588c94, 8), (register, 0x4000, 2)` | Direct function call |
| 525 | `0x589560` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x589560` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x589560` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x589564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 529 | `0x589564` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x589564` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x589568` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x58956c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 533 | `0x58956c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x58956c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x589570` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x589578` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 537 | `0x589578` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 538 | `0x58957c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 539 | `0x58957c` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x58957c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000596, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x589580` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 542 | `0x589580` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x589580` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x589588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 545 | `0x58958c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 546 | `0x58958c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x58958c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x589590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 549 | `0x589590` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x589590` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xf2, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x589594` | **CBRANCH** | `` | `(ram, 0x589568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x589598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 553 | `0x589598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x58959c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 555 | `0x58959c` | **CBRANCH** | `` | `(ram, 0x589568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar12 | (register, 0x5000, 8) | ? | — | 599 | 1693 | 1094 |
| uVar13 | (register, 0x5008, 8) | ? | — | 598 | 1690 | 1092 |
| uVar14 | (register, 0x5020, 8) | ? | — | 611 | 1700 | 1089 |
| this | (register, 0x4000, 8) | ? | — | 1349 | 1671 | 322 |
| pVehicle | (register, 0x4008, 8) | ? | — | 123 | 1701 | 1578 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 532 | 551 | 19 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 499 | 1178 | 679 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 488 | 1178 | 690 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 572 | 1178 | 606 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 459 | 1182 | 723 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 436 | 1182 | 746 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 563 | 1182 | 619 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 280 | 293 | 13 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 321 | 334 | 13 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 347 | 362 | 15 |
| fVar4 | (unique, 0x1000095a, 4) | ? | — | 1649 | 1654 | 5 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 500 | 1179 | 679 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 491 | 1179 | 688 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 575 | 1179 | 604 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 460 | 1183 | 723 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 439 | 1183 | 744 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 566 | 1183 | 617 |
| BVar5 | (register, 0x4000, 1) | ? | — | 275 | 278 | 3 |
| BVar5 | (register, 0x4040, 1) | ? | — | 376 | 1238 | 862 |
| BVar5 | (register, 0x4040, 1) | ? | — | 1236 | 1238 | 2 |
| BVar5 | (register, 0x4040, 1) | ? | — | 1237 | 1238 | 1 |
| IVar6 | (register, 0x4000, 1) | ? | — | 302 | 1232 | 930 |
| IVar6 | (register, 0x4000, 1) | ? | — | 1230 | 1232 | 2 |
| IVar6 | (register, 0x4000, 1) | ? | — | 1231 | 1232 | 1 |
| IVar7 | (register, 0x4000, 2) | ? | — | 476 | 479 | 3 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 469 | 1338 | 869 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 529 | 1335 | 806 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 456 | 1338 | 882 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 433 | 1184 | 751 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 560 | 1184 | 624 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 496 | 1338 | 842 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 485 | 1180 | 695 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 569 | 1180 | 611 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 519 | 526 | 7 |
| sVar8 | (register, 0x4000, 2) | ? | — | 476 | 1335 | 859 |
| IVar9 | (register, 0x4000, 4) | ? | — | 298 | 1230 | 932 |
| lVar10 | (register, 0x4040, 8) | ? | — | 236 | 1521 | 1285 |
| fVar11 | (unique, 0x10000956, 4) | ? | — | 616 | 1648 | 1032 |
| fVar11 | (register, 0x5000, 4) | ? | — | 311 | 582 | 271 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEVehicleAudioEntity * | 1 |
| pVehicle | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar1 | (unique, 0x4a500, 2) | 0x589524 | STORE@0x589528 |
| sVar1 | (unique, 0x4a500, 2) | 0x589548 | STORE@0x58954c |
| BVar5 | (unique, 0x4a100, 1) | 0x589524 | INT_EQUAL@0x58952c |
| BVar5 | (unique, 0x4a100, 1) | 0x589548 | INT_EQUAL@0x589550 |
| BVar5 | (register, 0x4040, 1) | 0x5894a8 | STORE@0x5894a8 |
| IVar6 | (register, 0x4000, 1) | 0x589434 | STORE@0x589434 |
| sVar8 | (unique, 0x4a500, 2) | 0x589554 | INT_NOTEQUAL@0x589558, MULTIEQUAL@0x589560 |
| sVar8 | (unique, 0x4a500, 2) | 0x589548 | STORE@0x589548, MULTIEQUAL@0x589554 |
| sVar8 | (unique, 0x4a500, 2) | 0x589524 | STORE@0x589524, INT_NOTEQUAL@0x589530, MULTIEQUAL@0x589554 |
| sVar8 | (register, 0x4000, 2) | 0x589560 | CALL@0x589560 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 237

## Decompiler AST

Nodes: 1138 | Edges: 1137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x58928c | — |
| block_1 | BlockNode | B1 | 0x589430 | — |
| block_2 | BlockNode | B2 | 0x58941c | — |
| block_3 | BlockNode | B3 | 0x589420 | — |
| block_4 | BlockNode | B4 | 0x589434 | — |
| block_5 | BlockNode | B5 | 0x589438 | — |
| block_6 | BlockNode | B6 | 0x589460 | — |
| block_7 | BlockNode | B7 | 0x58947c | — |
| block_8 | BlockNode | B8 | 0x58948c | — |
| block_9 | BlockNode | B9 | 0x5894a4 | — |
| block_10 | BlockNode | B10 | 0x5894a8 | — |
| block_11 | BlockNode | B11 | 0x58957c | — |
| block_12 | BlockNode | B12 | 0x589598 | — |
| block_13 | BlockNode | B13 | 0x5894dc | — |
| block_14 | BlockNode | B14 | 0x5894cc | — |
| block_15 | BlockNode | B15 | 0x58953c | — |
| block_16 | BlockNode | B16 | 0x5894f0 | — |
| block_17 | BlockNode | B17 | 0x589548 | — |
| block_18 | BlockNode | B18 | 0x58950c | — |
| block_19 | BlockNode | B19 | 0x589524 | — |
| block_20 | BlockNode | B20 | 0x589530 | — |
| block_21 | BlockNode | B21 | 0x589554 | — |
| block_22 | BlockNode | B22 | 0x589560 | — |
| block_23 | BlockNode | B23 | 0x589568 | — |
| block_24 | BlockNode | B24 | 0x589570 | — |
| stmt_0 | StmtNode | store | 0x5892a0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0x2, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5892a0 | 1 |
| expr_3 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5892a0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5892a0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000de, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5892a0 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5892a8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x4, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x5892a8 | 6 |
| expr_13 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5892a8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5892a8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5892a8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5892b0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x6, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5892b0 | 11 |
| expr_23 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x21, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5892b0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5892b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5892b0 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5892bc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x8, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x5892bc | 16 |
| expr_33 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5892bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5892bc | 18 |
| expr_37 | ExprNode | (unique, 0x10000126, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5892bc | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5892c4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5892c4 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5892c4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5892c4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5892c4 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | store | 0x5892cc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0xa, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x5892cc | 26 |
| expr_53 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x30, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5892cc | 27 |
| expr_55 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5892cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000156, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5892cc | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000146, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5892d4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x3, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5892d4 | 31 |
| expr_63 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5892d4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5892d4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5892d4 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | store | 0x5892dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5892dc | 36 |
| expr_73 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x37, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5892dc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x5892e4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x5, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x5892e4 | 39 |
| expr_79 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x3b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5892e4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5892e4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5892e4 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5892f0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x7, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5892f0 | 44 |
| expr_89 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x45, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5892f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5892f0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5892f0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000196, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5892fc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x9, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x5892fc | 49 |
| expr_99 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5892fc | 50 |
| expr_101 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5892fc | 51 |
| expr_103 | ExprNode | (unique, 0x100001be, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5892fc | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ae, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | store | 0x589308 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0xb, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x589308 | 54 |
| expr_109 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x589308 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x589308 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x589308 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c6, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58930c | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_118 | StmtNode | store | 0x589314 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x589314 | 60 |
| expr_121 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x60, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x589314 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x589318 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x589318 | 63 |
| expr_127 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x589318 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1bc, 8) | — | — |
| stmt_130 | StmtNode | store | 0x58931c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x58931c | 66 |
| expr_133 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x58931c | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1be, 8) | — | — |
| stmt_136 | StmtNode | store | 0x589320 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x589320 | 69 |
| expr_139 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x589320 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1ca, 8) | — | — |
| stmt_142 | StmtNode | store | 0x589324 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x589324 | 72 |
| expr_145 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x589324 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1d8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x589328 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x589328 | 75 |
| expr_151 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x6f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x589328 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x58932c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x58932c | 78 |
| expr_157 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x72, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x58932c | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1f8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x589338 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x589338 | 81 |
| expr_163 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x79, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x589338 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x58933c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x58933c | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x7b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x58933c | 85 |
| expr_171 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x58933c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x589340 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x589340 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x7e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x589340 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_180 | StmtNode | store | 0x589344 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ee, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x589344 | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x82, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x589344 | 92 |
| expr_185 | ExprNode | (unique, 0x100007ee, 8) (register, 0x4000, 8), (const, 0xbd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x589344 | 93 |
| expr_187 | ExprNode | (unique, 0x100007f6, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_188 | StmtNode | store | 0x589344 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f6, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | store | 0x589348 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x589348 | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x86, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x589348 | 97 |
| expr_195 | ExprNode | (unique, 0x100007fe, 8) (register, 0x4000, 8), (const, 0xb9, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x589348 | 98 |
| expr_197 | ExprNode | (unique, 0x10000806, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x589348 | 99 |
| expr_199 | ExprNode | (unique, 0x1000080e, 8) (register, 0x4000, 8), (const, 0xbb, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x589348 | 100 |
| expr_201 | ExprNode | (unique, 0x10000816, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_202 | StmtNode | store | 0x589348 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000806, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x589348 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080e, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x589348 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x58934c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x58934c | 105 |
| expr_211 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x58934c | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc6, 8) | — | — |
| stmt_214 | StmtNode | store | 0x589350 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x589350 | 108 |
| expr_217 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x589350 | 109 |
| expr_219 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_220 | StmtNode | store | 0x589354 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x589354 | 111 |
| expr_223 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x92, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x589354 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_226 | StmtNode | store | 0x589358 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x589358 | 114 |
| expr_229 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x95, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x589358 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xcc, 8) | — | — |
| stmt_232 | StmtNode | store | 0x58935c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x58935c | 117 |
| expr_235 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x99, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x58935c | 118 |
| expr_237 | ExprNode | (unique, 0x1000081e, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x58935c | 119 |
| expr_239 | ExprNode | (unique, 0x10000826, 8) (register, 0x4000, 8), (const, 0xd1, 8) | — | — |
| stmt_240 | StmtNode | store | 0x58935c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000826, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x589360 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x589360 | 122 |
| expr_245 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x589360 | 123 |
| expr_247 | ExprNode | (unique, 0x1000082e, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x589360 | 124 |
| expr_249 | ExprNode | (unique, 0x10000836, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x589360 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000836, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x589364 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x589364 | 127 |
| expr_255 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x589364 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xe8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x589368 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x589368 | 130 |
| expr_261 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x589368 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_264 | StmtNode | store | 0x58936c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x58936c | 133 |
| expr_267 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x58936c | 134 |
| expr_269 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x589370 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083e, 8), (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x589370 | 136 |
| expr_273 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xaa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x589370 | 137 |
| expr_275 | ExprNode | (unique, 0x1000083e, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x589370 | 138 |
| expr_277 | ExprNode | (unique, 0x10000846, 8) (register, 0x4000, 8), (const, 0x1c2, 8) | — | — |
| stmt_278 | StmtNode | store | 0x589370 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 2) | — | — |
| stmt_280 | StmtNode | store | 0x589374 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x0, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x589374 | 141 |
| expr_283 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xae, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x589374 | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x589374 | 143 |
| expr_287 | ExprNode | (unique, 0x100002a6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x589378 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x589378 | 145 |
| expr_291 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x589378 | 146 |
| expr_293 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x589378 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x58937c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x58937c | 149 |
| expr_299 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x58937c | 150 |
| expr_301 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x58937c | 151 |
| expr_303 | ExprNode | (unique, 0x100006ae, 8) (unique, 0x100002be, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_304 | StmtNode | assignment | 0x58937c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ae, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | store | 0x589380 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x589380 | 154 |
| expr_309 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x589380 | 155 |
| expr_311 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x589380 | 156 |
| expr_313 | ExprNode | (unique, 0x100006be, 8) (unique, 0x100002ce, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_314 | StmtNode | assignment | 0x589380 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006be, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | store | 0x589384 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x589384 | 159 |
| expr_319 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xba, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x589384 | 160 |
| expr_321 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x589384 | 161 |
| expr_323 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | assignment | 0x589384 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ce, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | store | 0x589388 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x589388 | 164 |
| expr_329 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x589388 | 165 |
| expr_331 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x589388 | 166 |
| expr_333 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | assignment | 0x589388 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006de, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x58938c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x58938c | 169 |
| expr_339 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x58938c | 170 |
| expr_341 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x58938c | 171 |
| expr_343 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100002fe, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_344 | StmtNode | assignment | 0x58938c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ee, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | store | 0x589390 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x589390 | 174 |
| expr_349 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc3, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x589390 | 175 |
| expr_351 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x589390 | 176 |
| expr_353 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x1000030e, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | assignment | 0x589390 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006fe, 8), (const, 0x8, 8) | — | — |
| stmt_356 | StmtNode | store | 0x589394 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x589394 | 179 |
| expr_359 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x589394 | 180 |
| expr_361 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x589394 | 181 |
| expr_363 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x1000031e, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_364 | StmtNode | assignment | 0x589394 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000070e, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | store | 0x589398 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x589398 | 184 |
| expr_369 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x589398 | 185 |
| expr_371 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x589398 | 186 |
| expr_373 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x1000032e, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_374 | StmtNode | assignment | 0x589398 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000071e, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | store | 0x58939c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x58939c | 189 |
| expr_379 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x58939c | 190 |
| expr_381 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x58939c | 191 |
| expr_383 | ExprNode | (unique, 0x1000072e, 8) (unique, 0x1000033e, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_384 | StmtNode | assignment | 0x58939c | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000072e, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5893a0 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5893a0 | 194 |
| expr_389 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5893a0 | 195 |
| expr_391 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5893a0 | 196 |
| expr_393 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x1000034e, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_394 | StmtNode | assignment | 0x5893a0 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000073e, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | store | 0x5893a4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5893a4 | 199 |
| expr_399 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd2, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5893a4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5893a4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x1000035e, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_404 | StmtNode | assignment | 0x5893a4 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000074e, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | store | 0x5893a8 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5893a8 | 204 |
| expr_409 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5893a8 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1d0, 8) | — | — |
| stmt_412 | StmtNode | store | 0x5893ac | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5893ac | 207 |
| expr_415 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5893ac | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1e0, 8) | — | — |
| stmt_418 | StmtNode | store | 0x5893b0 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5893b0 | 210 |
| expr_421 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xdb, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5893b0 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_424 | StmtNode | store | 0x5893b4 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5893b4 | 213 |
| expr_427 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xde, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5893b4 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x200, 8) | — | — |
| stmt_430 | StmtNode | store | 0x5893b8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5893b8 | 216 |
| expr_433 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5893b8 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_436 | StmtNode | store | 0x5893bc | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | store | 0x5893bc | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5893bc | 220 |
| expr_441 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x259, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5893bc | 221 |
| expr_443 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x25a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5893bc | 222 |
| expr_445 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x220, 8) | — | — |
| stmt_446 | StmtNode | store | 0x5893c0 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5893c0 | 224 |
| expr_449 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5893c0 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30c, 8) | — | — |
| stmt_452 | StmtNode | store | 0x5893c4 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084e, 8), (const, 0x3f800000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5893c4 | 227 |
| expr_455 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5893c4 | 228 |
| expr_457 | ExprNode | (unique, 0x1000084e, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5893c4 | 229 |
| expr_459 | ExprNode | (unique, 0x10000856, 8) (register, 0x4000, 8), (const, 0x304, 8) | — | — |
| stmt_460 | StmtNode | store | 0x5893c4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000856, 8), (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | store | 0x5893c8 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085e, 8), (const, 0xbf800000, 4) | — | — |
| stmt_464 | StmtNode | store | 0x5893c8 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0xbf800000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5893c8 | 233 |
| expr_467 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x265, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5893c8 | 234 |
| expr_469 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x266, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5893c8 | 235 |
| expr_471 | ExprNode | (unique, 0x1000085e, 8) (register, 0x4000, 8), (const, 0x2f8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5893c8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000866, 8) (register, 0x4000, 8), (const, 0x2fc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5892a0 | *((unique, 0x100000de, 8)) = (const, 0x2, 2) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0x2, 2) | exact |
| 1 | 0x5892a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17, 4) | inferred |
| 2 | 0x5892a0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 3 | 0x5892a0 | (unique, 0x100000de, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5892a0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ce, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5892a8 | *((unique, 0x100000f6, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x4, 2) | exact |
| 6 | 0x5892a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b, 4) | inferred |
| 7 | 0x5892a8 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 8 | 0x5892a8 | (unique, 0x100000f6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5892a8 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e6, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 10 | 0x5892b0 | *((unique, 0x1000010e, 8)) = (const, 0x6, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x6, 2) | exact |
| 11 | 0x5892b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x21, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x21, 4) | inferred |
| 12 | 0x5892b0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 13 | 0x5892b0 | (unique, 0x1000010e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5892b0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fe, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 15 | 0x5892bc | *((unique, 0x10000126, 8)) = (const, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000126, 8), (const, 0x8, 2) | exact |
| 16 | 0x5892bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x26, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x26, 4) | inferred |
| 17 | 0x5892bc | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 18 | 0x5892bc | (unique, 0x10000126, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5892bc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 20 | 0x5892c4 | *((unique, 0x1000013e, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x1, 2) | exact |
| 21 | 0x5892c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2a, 4) | inferred |
| 22 | 0x5892c4 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 23 | 0x5892c4 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5892c4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012e, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x5892cc | *((unique, 0x10000156, 8)) = (const, 0xa, 2) |  | (const, 0x1b1, 4), (unique, 0x10000156, 8), (const, 0xa, 2) | exact |
| 26 | 0x5892cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x30, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x30, 4) | inferred |
| 27 | 0x5892cc | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 28 | 0x5892cc | (unique, 0x10000156, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5892cc | (unique, 0xbe00, 8) = ptradd((unique, 0x10000146, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000146, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 30 | 0x5892d4 | *((unique, 0x1000016e, 8)) = (const, 0x3, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x3, 2) | exact |
| 31 | 0x5892d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x34, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x34, 4) | inferred |
| 32 | 0x5892d4 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 33 | 0x5892d4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5892d4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015e, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 35 | 0x5892dc | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 36 | 0x5892dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x37, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x37, 4) | inferred |
| 37 | 0x5892dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 38 | 0x5892e4 | *((unique, 0x1000018e, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x5, 2) | exact |
| 39 | 0x5892e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3b, 4) | inferred |
| 40 | 0x5892e4 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 41 | 0x5892e4 | (unique, 0x1000018e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5892e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017e, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 43 | 0x5892f0 | *((unique, 0x100001a6, 8)) = (const, 0x7, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x7, 2) | exact |
| 44 | 0x5892f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x45, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x45, 4) | inferred |
| 45 | 0x5892f0 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 46 | 0x5892f0 | (unique, 0x100001a6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5892f0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000196, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000196, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 48 | 0x5892fc | *((unique, 0x100001be, 8)) = (const, 0x9, 2) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x9, 2) | exact |
| 49 | 0x5892fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4c, 4) | inferred |
| 50 | 0x5892fc | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 51 | 0x5892fc | (unique, 0x100001be, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5892fc | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ae, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ae, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 53 | 0x589308 | *((unique, 0x100001d6, 8)) = (const, 0xb, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (const, 0xb, 2) | exact |
| 54 | 0x589308 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x51, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x51, 4) | inferred |
| 55 | 0x589308 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 56 | 0x589308 | (unique, 0x100001d6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x589308 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001c6, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c6, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 58 | 0x58930c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 59 | 0x589314 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 60 | 0x589314 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x60, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x60, 4) | inferred |
| 61 | 0x589314 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf4, 8) | inferred |
| 62 | 0x589318 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 63 | 0x589318 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x63, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x63, 4) | inferred |
| 64 | 0x589318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1bc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1bc, 8) | inferred |
| 65 | 0x58931c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 66 | 0x58931c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x66, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x66, 4) | inferred |
| 67 | 0x58931c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1be, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1be, 8) | inferred |
| 68 | 0x589320 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 69 | 0x589320 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x69, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x69, 4) | inferred |
| 70 | 0x589320 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ca, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1ca, 8) | inferred |
| 71 | 0x589324 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 72 | 0x589324 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x6c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x6c, 4) | inferred |
| 73 | 0x589324 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1d8, 8) | inferred |
| 74 | 0x589328 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 75 | 0x589328 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x6f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x6f, 4) | inferred |
| 76 | 0x589328 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e8, 8) | inferred |
| 77 | 0x58932c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 78 | 0x58932c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x72, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x72, 4) | inferred |
| 79 | 0x58932c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 80 | 0x589338 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 81 | 0x589338 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x79, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x79, 4) | inferred |
| 82 | 0x589338 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 83 | 0x58933c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 84 | 0x58933c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x7b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x7b, 4) | inferred |
| 85 | 0x58933c | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x58933c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 87 | 0x589340 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x589340 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x7e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x7e, 4) | inferred |
| 89 | 0x589340 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 90 | 0x589344 | *((unique, 0x100007ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007ee, 8), (const, 0x0, 1) | exact |
| 91 | 0x589344 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x82, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x82, 4) | inferred |
| 92 | 0x589344 | (unique, 0x100007ee, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd, 8)) | (unique, 0x100007ee, 8) | (register, 0x4000, 8), (const, 0xbd, 8) | inferred |
| 93 | 0x589344 | (unique, 0x100007f6, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0x100007f6, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 94 | 0x589344 | *((unique, 0x100007f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007f6, 8), (const, 0x0, 1) | exact |
| 95 | 0x589348 | *((unique, 0x100007fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100007fe, 8), (const, 0x0, 1) | exact |
| 96 | 0x589348 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x86, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x86, 4) | inferred |
| 97 | 0x589348 | (unique, 0x100007fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9, 8)) | (unique, 0x100007fe, 8) | (register, 0x4000, 8), (const, 0xb9, 8) | inferred |
| 98 | 0x589348 | (unique, 0x10000806, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0x10000806, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 99 | 0x589348 | (unique, 0x1000080e, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb, 8)) | (unique, 0x1000080e, 8) | (register, 0x4000, 8), (const, 0xbb, 8) | inferred |
| 100 | 0x589348 | (unique, 0x10000816, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0x10000816, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 101 | 0x589348 | *((unique, 0x10000806, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000806, 8), (const, 0x0, 1) | exact |
| 102 | 0x589348 | *((unique, 0x1000080e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000080e, 8), (const, 0x0, 1) | exact |
| 103 | 0x589348 | *((unique, 0x10000816, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000816, 8), (const, 0x0, 1) | exact |
| 104 | 0x58934c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 105 | 0x58934c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8a, 4) | inferred |
| 106 | 0x58934c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc6, 8) | inferred |
| 107 | 0x589350 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 108 | 0x589350 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8e, 4) | inferred |
| 109 | 0x589350 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 110 | 0x589354 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 111 | 0x589354 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x92, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x92, 4) | inferred |
| 112 | 0x589354 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 113 | 0x589358 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 114 | 0x589358 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x95, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x95, 4) | inferred |
| 115 | 0x589358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xcc, 8) | inferred |
| 116 | 0x58935c | *((unique, 0x1000081e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000081e, 8), (const, 0x0, 1) | exact |
| 117 | 0x58935c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x99, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x99, 4) | inferred |
| 118 | 0x58935c | (unique, 0x1000081e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000081e, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 119 | 0x58935c | (unique, 0x10000826, 8) = ptrsub((register, 0x4000, 8), (const, 0xd1, 8)) | (unique, 0x10000826, 8) | (register, 0x4000, 8), (const, 0xd1, 8) | inferred |
| 120 | 0x58935c | *((unique, 0x10000826, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000826, 8), (const, 0x0, 1) | exact |
| 121 | 0x589360 | *((unique, 0x1000082e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000082e, 8), (const, 0x0, 4) | exact |
| 122 | 0x589360 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9c, 4) | inferred |
| 123 | 0x589360 | (unique, 0x1000082e, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000082e, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 124 | 0x589360 | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 125 | 0x589360 | *((unique, 0x10000836, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000836, 8), (const, 0x0, 4) | exact |
| 126 | 0x589364 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 127 | 0x589364 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9f, 4) | inferred |
| 128 | 0x589364 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xe8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xe8, 8) | inferred |
| 129 | 0x589368 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x589368 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa3, 4) | inferred |
| 131 | 0x589368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 132 | 0x58936c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 133 | 0x58936c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa7, 4) | inferred |
| 134 | 0x58936c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 135 | 0x589370 | *((unique, 0x1000083e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000083e, 8), (const, 0x0, 2) | exact |
| 136 | 0x589370 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaa, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaa, 4) | inferred |
| 137 | 0x589370 | (unique, 0x1000083e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0x1000083e, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 138 | 0x589370 | (unique, 0x10000846, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c2, 8)) | (unique, 0x10000846, 8) | (register, 0x4000, 8), (const, 0x1c2, 8) | inferred |
| 139 | 0x589370 | *((unique, 0x10000846, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000846, 8), (const, 0x0, 2) | exact |
| 140 | 0x589374 | *((unique, 0x100002a6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x0, 2) | exact |
| 141 | 0x589374 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xae, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xae, 4) | inferred |
| 142 | 0x589374 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 143 | 0x589374 | (unique, 0x100002a6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x589378 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 145 | 0x589378 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb1, 4) | inferred |
| 146 | 0x589378 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 147 | 0x589378 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 148 | 0x58937c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 149 | 0x58937c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb4, 4) | inferred |
| 150 | 0x58937c | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 151 | 0x58937c | (unique, 0x100006ae, 8) = ptradd((unique, 0x100002be, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006ae, 8) | (unique, 0x100002be, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 152 | 0x58937c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ae, 8), (const, 0x8, 8) | inferred |
| 153 | 0x589380 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 154 | 0x589380 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb7, 4) | inferred |
| 155 | 0x589380 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 156 | 0x589380 | (unique, 0x100006be, 8) = ptradd((unique, 0x100002ce, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006be, 8) | (unique, 0x100002ce, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 157 | 0x589380 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006be, 8), (const, 0x8, 8) | inferred |
| 158 | 0x589384 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 159 | 0x589384 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xba, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xba, 4) | inferred |
| 160 | 0x589384 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 161 | 0x589384 | (unique, 0x100006ce, 8) = ptradd((unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100002de, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 162 | 0x589384 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ce, 8), (const, 0x8, 8) | inferred |
| 163 | 0x589388 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 164 | 0x589388 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbd, 4) | inferred |
| 165 | 0x589388 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 166 | 0x589388 | (unique, 0x100006de, 8) = ptradd((unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100006de, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 167 | 0x589388 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006de, 8), (const, 0x8, 8) | inferred |
| 168 | 0x58938c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 169 | 0x58938c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc0, 4) | inferred |
| 170 | 0x58938c | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 171 | 0x58938c | (unique, 0x100006ee, 8) = ptradd((unique, 0x100002fe, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100002fe, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 172 | 0x58938c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ee, 8), (const, 0x8, 8) | inferred |
| 173 | 0x589390 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 174 | 0x589390 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc3, 4) | inferred |
| 175 | 0x589390 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 176 | 0x589390 | (unique, 0x100006fe, 8) = ptradd((unique, 0x1000030e, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100006fe, 8) | (unique, 0x1000030e, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 177 | 0x589390 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fe, 8), (const, 0x8, 8) | inferred |
| 178 | 0x589394 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 179 | 0x589394 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc6, 4) | inferred |
| 180 | 0x589394 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 181 | 0x589394 | (unique, 0x1000070e, 8) = ptradd((unique, 0x1000031e, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000031e, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 182 | 0x589394 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070e, 8), (const, 0x8, 8) | inferred |
| 183 | 0x589398 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 184 | 0x589398 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc9, 4) | inferred |
| 185 | 0x589398 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 186 | 0x589398 | (unique, 0x1000071e, 8) = ptradd((unique, 0x1000032e, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 187 | 0x589398 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071e, 8), (const, 0x8, 8) | inferred |
| 188 | 0x58939c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 189 | 0x58939c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcc, 4) | inferred |
| 190 | 0x58939c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 191 | 0x58939c | (unique, 0x1000072e, 8) = ptradd((unique, 0x1000033e, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x1000072e, 8) | (unique, 0x1000033e, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 192 | 0x58939c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072e, 8), (const, 0x8, 8) | inferred |
| 193 | 0x5893a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 194 | 0x5893a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcf, 4) | inferred |
| 195 | 0x5893a0 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 196 | 0x5893a0 | (unique, 0x1000073e, 8) = ptradd((unique, 0x1000034e, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x1000073e, 8) | (unique, 0x1000034e, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 197 | 0x5893a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000073e, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5893a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 199 | 0x5893a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd2, 4) | inferred |
| 200 | 0x5893a4 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 201 | 0x5893a4 | (unique, 0x1000074e, 8) = ptradd((unique, 0x1000035e, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x1000074e, 8) | (unique, 0x1000035e, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 202 | 0x5893a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000074e, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5893a8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 204 | 0x5893a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd5, 4) | inferred |
| 205 | 0x5893a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1d0, 8) | inferred |
| 206 | 0x5893ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 207 | 0x5893ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd8, 4) | inferred |
| 208 | 0x5893ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1e0, 8) | inferred |
| 209 | 0x5893b0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 210 | 0x5893b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdb, 4) | inferred |
| 211 | 0x5893b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 212 | 0x5893b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 213 | 0x5893b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xde, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xde, 4) | inferred |
| 214 | 0x5893b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 215 | 0x5893b8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 216 | 0x5893b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe1, 4) | inferred |
| 217 | 0x5893b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 218 | 0x5893bc | *((unique, 0x10000023, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | exact |
| 219 | 0x5893bc | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 220 | 0x5893bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x259, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x259, 4) | inferred |
| 221 | 0x5893bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25a, 4) | inferred |
| 222 | 0x5893bc | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 223 | 0x5893c0 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 224 | 0x5893c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe5, 4) | inferred |
| 225 | 0x5893c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30c, 8) | inferred |
| 226 | 0x5893c4 | *((unique, 0x1000084e, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084e, 8), (const, 0x3f800000, 4) | exact |
| 227 | 0x5893c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe7, 4) | inferred |
| 228 | 0x5893c4 | (unique, 0x1000084e, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x1000084e, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 229 | 0x5893c4 | (unique, 0x10000856, 8) = ptrsub((register, 0x4000, 8), (const, 0x304, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8), (const, 0x304, 8) | inferred |
| 230 | 0x5893c4 | *((unique, 0x10000856, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000856, 8), (const, 0x0, 4) | exact |
| 231 | 0x5893c8 | *((unique, 0x1000085e, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085e, 8), (const, 0xbf800000, 4) | exact |
| 232 | 0x5893c8 | *((unique, 0x1000086e, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086e, 8), (const, 0xbf800000, 4) | exact |
| 233 | 0x5893c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x265, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x265, 4) | inferred |
| 234 | 0x5893c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x266, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x266, 4) | inferred |
| 235 | 0x5893c8 | (unique, 0x1000085e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0x1000085e, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 236 | 0x5893c8 | (unique, 0x10000866, 8) = ptrsub((register, 0x4000, 8), (const, 0x2fc, 8)) | (unique, 0x10000866, 8) | (register, 0x4000, 8), (const, 0x2fc, 8) | inferred |
| 237 | 0x5893c8 | *((unique, 0x10000866, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000866, 8), (const, 0x0, 4) | exact |
| 238 | 0x5893c8 | (unique, 0x1000086e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0x1000086e, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 239 | 0x5893c8 | (unique, 0x10000876, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f4, 8)) | (unique, 0x10000876, 8) | (register, 0x4000, 8), (const, 0x2f4, 8) | inferred |
| 240 | 0x5893c8 | *((unique, 0x10000876, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000876, 8), (const, 0xc2c80000, 4) | exact |
| 241 | 0x5893cc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 242 | 0x5893cc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 243 | 0x5893cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 244 | 0x5893e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000a06, 8) | exact |
| 245 | 0x5893e8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000a0e, 8) | exact |
| 246 | 0x5893e8 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 247 | 0x5893e8 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 248 | 0x5893e8 | (unique, 0x100005ce, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100005ce, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 249 | 0x5893e8 | (unique, 0x100005d6, 8) = (unique, 0x100005ce, 8) + (const, 0x297, 8) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x297, 8) | exact |
| 250 | 0x5893e8 | (unique, 0x1a6f00, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x1000009e, 8), (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 251 | 0x5893e8 | (unique, 0x100005e6, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100005e6, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 252 | 0x5893e8 | (unique, 0x100005ee, 8) = (unique, 0x100005e6, 8) + (const, 0x299, 8) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (const, 0x299, 8) | exact |
| 253 | 0x5893e8 | (unique, 0x1000001b, 8) = ptradd((unique, 0x100000ae, 8), (unique, 0x100005ee, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (unique, 0x100000ae, 8), (unique, 0x100005ee, 8), (const, 0x4, 8) | inferred |
| 254 | 0x5893e8 | (unique, 0x10000a06, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000a06, 8) | (unique, 0x1000001b, 8) | inferred |
| 255 | 0x5893e8 | (unique, 0x10000a0e, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x1a6f00, 8) | inferred |
| 256 | 0x5893ec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 257 | 0x5893ec | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 258 | 0x5893ec | (unique, 0x100005fe, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x100005fe, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 259 | 0x5893ec | (unique, 0x10000606, 8) = (unique, 0x100005fe, 8) + (const, 0x29b, 8) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x29b, 8) | exact |
| 260 | 0x5893ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000be, 8), (unique, 0x10000606, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000be, 8), (unique, 0x10000606, 8), (const, 0x4, 8) | inferred |
| 261 | 0x5893f4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000a16, 8) | exact |
| 262 | 0x5893f4 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 263 | 0x5893f4 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0x84869c, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0x84869c, 8) | inferred |
| 264 | 0x5893f4 | (unique, 0x10000616, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x10000616, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 265 | 0x5893f4 | (unique, 0x1000061e, 8) = (unique, 0x10000616, 8) + (const, 0x293, 8) | (unique, 0x1000061e, 8) | (unique, 0x10000616, 8), (const, 0x293, 8) | exact |
| 266 | 0x5893f4 | (unique, 0x1a6f00, 8) = ptradd((unique, 0x1000007e, 8), (unique, 0x1000061e, 8), (const, 0x4, 8)) | (unique, 0x1a6f00, 8) | (unique, 0x1000007e, 8), (unique, 0x1000061e, 8), (const, 0x4, 8) | inferred |
| 267 | 0x5893f4 | (unique, 0x1000062e, 8) = int_mult((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0x1000062e, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 268 | 0x5893f4 | (unique, 0x10000636, 8) = (unique, 0x1000062e, 8) + (const, 0x295, 8) | (unique, 0x10000636, 8) | (unique, 0x1000062e, 8), (const, 0x295, 8) | exact |
| 269 | 0x5893f4 | (unique, 0x1000003b, 8) = ptradd((unique, 0x1000008e, 8), (unique, 0x10000636, 8), (const, 0x4, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000008e, 8), (unique, 0x10000636, 8), (const, 0x4, 8) | inferred |
| 270 | 0x5893f4 | (unique, 0x10000946, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000946, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 271 | 0x5893f4 | (unique, 0x1000094e, 8) = ptradd((unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000094e, 8) | (unique, 0x1000003b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 272 | 0x5893f4 | (unique, 0x10000956, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000956, 4) | (const, 0x1b1, 4), (unique, 0x10000946, 8) | exact |
| 273 | 0x5893f4 | (unique, 0x1000095a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000095a, 4) | (const, 0x1b1, 4), (unique, 0x1000094e, 8) | exact |
| 274 | 0x5893f4 | (unique, 0x10000a16, 8) = cast((unique, 0x1a6f00, 8)) | (unique, 0x10000a16, 8) | (unique, 0x1a6f00, 8) | inferred |
| 275 | 0x5893fc | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 276 | 0x5893fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10d, 4) | inferred |
| 277 | 0x5893fc | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 278 | 0x5893fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ee, 8), (const, 0x20, 8) | inferred |
| 279 | 0x589400 | *((unique, 0x10000886, 8)) = (register, 0x5008, 1) |  | (const, 0x1b1, 4), (unique, 0x10000886, 8), (register, 0x5008, 1) | exact |
| 280 | 0x589400 | *((unique, 0x100008e6, 8)) = (register, 0x5000, 1) |  | (const, 0x1b1, 4), (unique, 0x100008e6, 8), (register, 0x5000, 1) | exact |
| 281 | 0x589400 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25c, 4) | inferred |
| 282 | 0x589400 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25d, 4) | inferred |
| 283 | 0x589400 | (register, 0x5008, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 284 | 0x589400 | (register, 0x5009, 1) = subpiece((unique, 0x1000090e, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x1000090e, 8), (const, 0x0, 4) | inferred |
| 285 | 0x589400 | (register, 0x500a, 1) = subpiece((unique, 0x10000916, 8), (const, 0x0, 4)) | (register, 0x500a, 1) | (unique, 0x10000916, 8), (const, 0x0, 4) | inferred |
| 286 | 0x589400 | (register, 0x500b, 1) = subpiece((unique, 0x1000091e, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x1000091e, 8), (const, 0x0, 4) | inferred |
| 287 | 0x589400 | (register, 0x500c, 1) = subpiece((unique, 0x10000926, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x10000926, 8), (const, 0x0, 4) | inferred |
| 288 | 0x589400 | (register, 0x500d, 3) = subpiece((unique, 0x1000092e, 8), (const, 0x0, 4)) | (register, 0x500d, 3) | (unique, 0x1000092e, 8), (const, 0x0, 4) | inferred |
| 289 | 0x589400 | (unique, 0x1000087e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000087e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 290 | 0x589400 | (unique, 0x10000886, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x18, 8)) | (unique, 0x10000886, 8) | (unique, 0x1000087e, 8), (const, 0x18, 8) | inferred |
| 291 | 0x589400 | (unique, 0x1000088e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000088e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 292 | 0x589400 | (unique, 0x10000896, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x19, 8)) | (unique, 0x10000896, 8) | (unique, 0x1000088e, 8), (const, 0x19, 8) | inferred |
| 293 | 0x589400 | (unique, 0x1000089e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000089e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 294 | 0x589400 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x1a, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000089e, 8), (const, 0x1a, 8) | inferred |
| 295 | 0x589400 | (unique, 0x100008ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008ae, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 296 | 0x589400 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100008ae, 8), (const, 0x1b, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100008ae, 8), (const, 0x1b, 8) | inferred |
| 297 | 0x589400 | (unique, 0x100008be, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008be, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 298 | 0x589400 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100008be, 8), (const, 0x1c, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100008be, 8), (const, 0x1c, 8) | inferred |
| 299 | 0x589400 | (unique, 0x100008ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008ce, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 300 | 0x589400 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x1d, 8)) | (unique, 0x100008d6, 8) | (unique, 0x100008ce, 8), (const, 0x1d, 8) | inferred |
| 301 | 0x589400 | *((unique, 0x10000896, 8)) = (register, 0x5009, 1) |  | (const, 0x1b1, 4), (unique, 0x10000896, 8), (register, 0x5009, 1) | exact |
| 302 | 0x589400 | *((unique, 0x100008a6, 8)) = (register, 0x500a, 1) |  | (const, 0x1b1, 4), (unique, 0x100008a6, 8), (register, 0x500a, 1) | exact |
| 303 | 0x589400 | *((unique, 0x100008b6, 8)) = (register, 0x500b, 1) |  | (const, 0x1b1, 4), (unique, 0x100008b6, 8), (register, 0x500b, 1) | exact |
| 304 | 0x589400 | *((unique, 0x100008c6, 8)) = (register, 0x500c, 1) |  | (const, 0x1b1, 4), (unique, 0x100008c6, 8), (register, 0x500c, 1) | exact |
| 305 | 0x589400 | *((unique, 0x10000a46, 8)) = (register, 0x500d, 3) |  | (const, 0x1b1, 4), (unique, 0x10000a46, 8), (register, 0x500d, 3) | exact |
| 306 | 0x589400 | (register, 0x5000, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 307 | 0x589400 | (register, 0x5001, 3) = subpiece((unique, 0x10000936, 8), (const, 0x0, 4)) | (register, 0x5001, 3) | (unique, 0x10000936, 8), (const, 0x0, 4) | inferred |
| 308 | 0x589400 | (register, 0x5004, 4) = subpiece((unique, 0x1000093e, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000093e, 8), (const, 0x0, 4) | inferred |
| 309 | 0x589400 | (unique, 0x100008de, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008de, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 310 | 0x589400 | (unique, 0x100008e6, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x10, 8)) | (unique, 0x100008e6, 8) | (unique, 0x100008de, 8), (const, 0x10, 8) | inferred |
| 311 | 0x589400 | (unique, 0x100008ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008ee, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 312 | 0x589400 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x11, 8)) | (unique, 0x100008f6, 8) | (unique, 0x100008ee, 8), (const, 0x11, 8) | inferred |
| 313 | 0x589400 | (unique, 0x100008fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100008fe, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 314 | 0x589400 | (unique, 0x10000906, 8) = ptrsub((unique, 0x100008fe, 8), (const, 0x14, 8)) | (unique, 0x10000906, 8) | (unique, 0x100008fe, 8), (const, 0x14, 8) | inferred |
| 315 | 0x589400 | *((unique, 0x10000a5e, 8)) = (register, 0x5001, 3) |  | (const, 0x1b1, 4), (unique, 0x10000a5e, 8), (register, 0x5001, 3) | exact |
| 316 | 0x589400 | *((unique, 0x10000906, 8)) = (unique, 0x10000a66, 4) |  | (const, 0x1b1, 4), (unique, 0x10000906, 8), (unique, 0x10000a66, 4) | exact |
| 317 | 0x589400 | (unique, 0x1000090e, 8) = int_right((unique, 0x10000a1e, 8), (const, 0x8, 4)) | (unique, 0x1000090e, 8) | (unique, 0x10000a1e, 8), (const, 0x8, 4) | inferred |
| 318 | 0x589400 | (unique, 0x10000916, 8) = int_right((unique, 0x10000a26, 8), (const, 0x10, 4)) | (unique, 0x10000916, 8) | (unique, 0x10000a26, 8), (const, 0x10, 4) | inferred |
| 319 | 0x589400 | (unique, 0x1000091e, 8) = int_right((unique, 0x10000a2e, 8), (const, 0x18, 4)) | (unique, 0x1000091e, 8) | (unique, 0x10000a2e, 8), (const, 0x18, 4) | inferred |
| 320 | 0x589400 | (unique, 0x10000926, 8) = int_right((unique, 0x10000a36, 8), (const, 0x20, 4)) | (unique, 0x10000926, 8) | (unique, 0x10000a36, 8), (const, 0x20, 4) | inferred |
| 321 | 0x589400 | (unique, 0x1000092e, 8) = int_right((unique, 0x10000a3e, 8), (const, 0x28, 4)) | (unique, 0x1000092e, 8) | (unique, 0x10000a3e, 8), (const, 0x28, 4) | inferred |
| 322 | 0x589400 | (unique, 0x10000936, 8) = int_right((unique, 0x10000a4e, 8), (const, 0x8, 4)) | (unique, 0x10000936, 8) | (unique, 0x10000a4e, 8), (const, 0x8, 4) | inferred |
| 323 | 0x589400 | (unique, 0x1000093e, 8) = int_right((unique, 0x10000a56, 8), (const, 0x20, 4)) | (unique, 0x1000093e, 8) | (unique, 0x10000a56, 8), (const, 0x20, 4) | inferred |
| 324 | 0x589400 | (unique, 0x10000a1e, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000a1e, 8) | (register, 0x5008, 8) | inferred |
| 325 | 0x589400 | (unique, 0x10000a26, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000a26, 8) | (register, 0x5008, 8) | inferred |
| 326 | 0x589400 | (unique, 0x10000a2e, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000a2e, 8) | (register, 0x5008, 8) | inferred |
| 327 | 0x589400 | (unique, 0x10000a36, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000a36, 8) | (register, 0x5008, 8) | inferred |
| 328 | 0x589400 | (unique, 0x10000a3e, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000a3e, 8) | (register, 0x5008, 8) | inferred |
| 329 | 0x589400 | (unique, 0x10000a46, 8) = cast((unique, 0x100008d6, 8)) | (unique, 0x10000a46, 8) | (unique, 0x100008d6, 8) | inferred |
| 330 | 0x589400 | (unique, 0x10000a4e, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000a4e, 8) | (register, 0x5000, 8) | inferred |
| 331 | 0x589400 | (unique, 0x10000a56, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000a56, 8) | (register, 0x5000, 8) | inferred |
| 332 | 0x589400 | (unique, 0x10000a5e, 8) = cast((unique, 0x100008f6, 8)) | (unique, 0x10000a5e, 8) | (unique, 0x100008f6, 8) | inferred |
| 333 | 0x589400 | (unique, 0x10000a66, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000a66, 4) | (register, 0x5004, 4) | inferred |
| 334 | 0x589404 | *((unique, 0x10000966, 8)) = (unique, 0x10000956, 4) |  | (const, 0x1b1, 4), (unique, 0x10000966, 8), (unique, 0x10000956, 4) | exact |
| 335 | 0x589404 | *((unique, 0x10000986, 8)) = (register, 0x5020, 1) |  | (const, 0x1b1, 4), (unique, 0x10000986, 8), (register, 0x5020, 1) | exact |
| 336 | 0x589404 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x268, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x268, 4) | inferred |
| 337 | 0x589404 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x269, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x269, 4) | inferred |
| 338 | 0x589404 | (unique, 0x1000095e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000095e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 339 | 0x589404 | (unique, 0x10000966, 8) = ptrsub((unique, 0x1000095e, 8), (const, 0x8, 8)) | (unique, 0x10000966, 8) | (unique, 0x1000095e, 8), (const, 0x8, 8) | inferred |
| 340 | 0x589404 | (unique, 0x1000096e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000096e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 341 | 0x589404 | (unique, 0x10000976, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0xc, 8)) | (unique, 0x10000976, 8) | (unique, 0x1000096e, 8), (const, 0xc, 8) | inferred |
| 342 | 0x589404 | *((unique, 0x10000976, 8)) = (unique, 0x1000095a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000976, 8), (unique, 0x1000095a, 4) | exact |
| 343 | 0x589404 | (register, 0x5020, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 344 | 0x589404 | (register, 0x5021, 1) = subpiece((unique, 0x100009de, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x100009de, 8), (const, 0x0, 4) | inferred |
| 345 | 0x589404 | (register, 0x5022, 2) = subpiece((unique, 0x100009e6, 8), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x100009e6, 8), (const, 0x0, 4) | inferred |
| 346 | 0x589404 | (register, 0x5024, 2) = subpiece((unique, 0x100009ee, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x100009ee, 8), (const, 0x0, 4) | inferred |
| 347 | 0x589404 | (register, 0x5026, 1) = subpiece((unique, 0x100009f6, 8), (const, 0x0, 4)) | (register, 0x5026, 1) | (unique, 0x100009f6, 8), (const, 0x0, 4) | inferred |
| 348 | 0x589404 | (register, 0x5027, 1) = subpiece((unique, 0x100009fe, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x100009fe, 8), (const, 0x0, 4) | inferred |
| 349 | 0x589404 | (unique, 0x1000097e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000097e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 350 | 0x589404 | (unique, 0x10000986, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x1000097e, 8), (const, 0x0, 8) | inferred |
| 351 | 0x589404 | (unique, 0x1000098e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000098e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 352 | 0x589404 | (unique, 0x10000996, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x1, 8)) | (unique, 0x10000996, 8) | (unique, 0x1000098e, 8), (const, 0x1, 8) | inferred |
| 353 | 0x589404 | (unique, 0x1000099e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000099e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 354 | 0x589404 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x2, 8)) | (unique, 0x100009a6, 8) | (unique, 0x1000099e, 8), (const, 0x2, 8) | inferred |
| 355 | 0x589404 | (unique, 0x100009ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100009ae, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 356 | 0x589404 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x4, 8)) | (unique, 0x100009b6, 8) | (unique, 0x100009ae, 8), (const, 0x4, 8) | inferred |
| 357 | 0x589404 | (unique, 0x100009be, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100009be, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 358 | 0x589404 | (unique, 0x100009c6, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x6, 8)) | (unique, 0x100009c6, 8) | (unique, 0x100009be, 8), (const, 0x6, 8) | inferred |
| 359 | 0x589404 | (unique, 0x100009ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100009ce, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 360 | 0x589404 | (unique, 0x100009d6, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x7, 8)) | (unique, 0x100009d6, 8) | (unique, 0x100009ce, 8), (const, 0x7, 8) | inferred |
| 361 | 0x589404 | *((unique, 0x10000996, 8)) = (register, 0x5021, 1) |  | (const, 0x1b1, 4), (unique, 0x10000996, 8), (register, 0x5021, 1) | exact |
| 362 | 0x589404 | *((unique, 0x100009a6, 8)) = (register, 0x5022, 2) |  | (const, 0x1b1, 4), (unique, 0x100009a6, 8), (register, 0x5022, 2) | exact |
| 363 | 0x589404 | *((unique, 0x100009b6, 8)) = (register, 0x5024, 2) |  | (const, 0x1b1, 4), (unique, 0x100009b6, 8), (register, 0x5024, 2) | exact |
| 364 | 0x589404 | *((unique, 0x100009c6, 8)) = (register, 0x5026, 1) |  | (const, 0x1b1, 4), (unique, 0x100009c6, 8), (register, 0x5026, 1) | exact |
| 365 | 0x589404 | *((unique, 0x100009d6, 8)) = (register, 0x5027, 1) |  | (const, 0x1b1, 4), (unique, 0x100009d6, 8), (register, 0x5027, 1) | exact |
| 366 | 0x589404 | (unique, 0x100009de, 8) = int_right((unique, 0x10000a6a, 8), (const, 0x8, 4)) | (unique, 0x100009de, 8) | (unique, 0x10000a6a, 8), (const, 0x8, 4) | inferred |
| 367 | 0x589404 | (unique, 0x100009e6, 8) = int_right((unique, 0x10000a72, 8), (const, 0x10, 4)) | (unique, 0x100009e6, 8) | (unique, 0x10000a72, 8), (const, 0x10, 4) | inferred |
| 368 | 0x589404 | (unique, 0x100009ee, 8) = int_right((unique, 0x10000a7a, 8), (const, 0x20, 4)) | (unique, 0x100009ee, 8) | (unique, 0x10000a7a, 8), (const, 0x20, 4) | inferred |
| 369 | 0x589404 | (unique, 0x100009f6, 8) = int_right((unique, 0x10000a82, 8), (const, 0x30, 4)) | (unique, 0x100009f6, 8) | (unique, 0x10000a82, 8), (const, 0x30, 4) | inferred |
| 370 | 0x589404 | (unique, 0x100009fe, 8) = int_right((unique, 0x10000a8a, 8), (const, 0x38, 4)) | (unique, 0x100009fe, 8) | (unique, 0x10000a8a, 8), (const, 0x38, 4) | inferred |
| 371 | 0x589404 | (unique, 0x10000a6a, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a6a, 8) | (register, 0x5020, 8) | inferred |
| 372 | 0x589404 | (unique, 0x10000a72, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a72, 8) | (register, 0x5020, 8) | inferred |
| 373 | 0x589404 | (unique, 0x10000a7a, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a7a, 8) | (register, 0x5020, 8) | inferred |
| 374 | 0x589404 | (unique, 0x10000a82, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a82, 8) | (register, 0x5020, 8) | inferred |
| 375 | 0x589404 | (unique, 0x10000a8a, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000a8a, 8) | (register, 0x5020, 8) | inferred |
| 376 | 0x589408 | (register, 0x4000, 1) = (ram, 0x3199a0, 8)((unique, 0x10000a92, 8)) | (register, 0x4000, 1) | (ram, 0x3199a0, 8), (unique, 0x10000a92, 8) | inferred |
| 377 | 0x589408 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x113, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x113, 4) | inferred |
| 378 | 0x589408 | (unique, 0x10000a92, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a92, 8) | (register, 0x4008, 8) | inferred |
| 379 | 0x58940c | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 380 | 0x58940c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x116, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x116, 4) | inferred |
| 381 | 0x58940c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 382 | 0x589410 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 383 | 0x589410 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 384 | 0x589410 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000043e, 8), (const, 0x1b, 8) | inferred |
| 385 | 0x589414 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 386 | 0x589418 | if ((register, 0x108, 1)) goto (ram, 0x589430, 1) |  | (ram, 0x589430, 1), (register, 0x108, 1) | inferred |
| 387 | 0x58941c | (unique, 0x31300, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 388 | 0x58941c | if ((unique, 0x31300, 1)) goto (ram, 0x589438, 1) |  | (ram, 0x589438, 1), (unique, 0x31300, 1) | inferred |
| 389 | 0x589428 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0xb, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0xb, 4) | inferred |
| 390 | 0x589428 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 391 | 0x589428 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x12a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x12a, 4) | inferred |
| 392 | 0x58942c | branch((ram, 0x589434, 1)) |  | (ram, 0x589434, 1) | inferred |
| 393 | 0x589430 | (register, 0x4000, 1) = copy((const, 0xd, 1)) | (register, 0x4000, 1) | (const, 0xd, 1) | inferred |
| 394 | 0x589434 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 395 | 0x589434 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 396 | 0x589434 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x12e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x12e, 4) | inferred |
| 397 | 0x589434 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 398 | 0x589434 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 399 | 0x589434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044e, 8), (const, 0x1a, 8) | inferred |
| 400 | 0x589438 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 401 | 0x589444 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x4d, 8), (const, 0x1, 8) | inferred |
| 402 | 0x589444 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 403 | 0x589448 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 404 | 0x589448 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 405 | 0x58944c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 406 | 0x58944c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x13d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x13d, 4) | inferred |
| 407 | 0x58944c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 408 | 0x589450 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 409 | 0x589450 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 410 | 0x589454 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x212, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x212, 4) | exact |
| 411 | 0x589454 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 412 | 0x589454 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 413 | 0x58945c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x36, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x36, 4) | inferred |
| 414 | 0x58945c | if ((unique, 0x1d00, 1)) goto (ram, 0x58947c, 1) |  | (ram, 0x58947c, 1), (unique, 0x1d00, 1) | inferred |
| 415 | 0x589464 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 416 | 0x589464 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 417 | 0x589474 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x20160000000201, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20160000000201, 8) | inferred |
| 418 | 0x589478 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 419 | 0x589478 | if ((unique, 0x31400, 1)) goto (ram, 0x5894a4, 1) |  | (ram, 0x5894a4, 1), (unique, 0x31400, 1) | inferred |
| 420 | 0x58947c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1c0, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1c0, 4) | exact |
| 421 | 0x58947c | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 422 | 0x589484 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 423 | 0x589488 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x26, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x26, 4) | inferred |
| 424 | 0x589488 | if ((unique, 0x1d00, 1)) goto (ram, 0x5894a8, 1) |  | (ram, 0x5894a8, 1), (unique, 0x1d00, 1) | inferred |
| 425 | 0x589490 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 426 | 0x589490 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 427 | 0x58949c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x2000004201, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2000004201, 8) | inferred |
| 428 | 0x5894a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5894a0 | if ((unique, 0x31600, 1)) goto (ram, 0x5894a8, 1) |  | (ram, 0x5894a8, 1), (unique, 0x31600, 1) | inferred |
| 430 | 0x5894a4 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 431 | 0x5894a8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 432 | 0x5894a8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 433 | 0x5894a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x178, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x178, 4) | inferred |
| 434 | 0x5894a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 435 | 0x5894ac | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x1000047e, 8) | exact |
| 436 | 0x5894ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 437 | 0x5894ac | (unique, 0x1000047e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 438 | 0x5894c8 | goto *((unique, 0x4ab00, 1)) |  | (unique, 0x4ab00, 1) | inferred |
| 439 | 0x5894cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 440 | 0x5894cc | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 441 | 0x5894cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000486, 8), (const, 0x4, 8) | inferred |
| 442 | 0x5894d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 443 | 0x5894d0 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 444 | 0x5894d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000496, 8), (const, 0x2, 8) | inferred |
| 445 | 0x5894d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x5894d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 447 | 0x5894d8 | branch((ram, 0x589524, 1)) |  | (ram, 0x589524, 1) | inferred |
| 448 | 0x5894dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 449 | 0x5894dc | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 450 | 0x5894dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ae, 8), (const, 0x4, 8) | inferred |
| 451 | 0x5894e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 452 | 0x5894e0 | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 453 | 0x5894e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004be, 8), (const, 0x2, 8) | inferred |
| 454 | 0x5894e4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 455 | 0x5894e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x20b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x20b, 4) | inferred |
| 456 | 0x5894e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 457 | 0x5894e8 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 458 | 0x5894e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x20e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x20e, 4) | inferred |
| 459 | 0x5894e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 460 | 0x5894ec | branch((ram, 0x589568, 1)) |  | (ram, 0x589568, 1) | inferred |
| 461 | 0x5894f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 462 | 0x5894f0 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 463 | 0x5894f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004de, 8), (const, 0x4, 8) | inferred |
| 464 | 0x5894f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 465 | 0x5894f4 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 466 | 0x5894f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ee, 8), (const, 0x2, 8) | inferred |
| 467 | 0x5894f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 468 | 0x5894f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 469 | 0x589500 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 470 | 0x589504 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 471 | 0x589504 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c4, 4) | inferred |
| 472 | 0x589504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 473 | 0x589508 | branch((ram, 0x589548, 1)) |  | (ram, 0x589548, 1) | inferred |
| 474 | 0x58950c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 475 | 0x58950c | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 476 | 0x58950c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050e, 8), (const, 0x4, 8) | inferred |
| 477 | 0x589510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 478 | 0x589510 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 479 | 0x589510 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000051e, 8), (const, 0x2, 8) | inferred |
| 480 | 0x589514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 481 | 0x589514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 482 | 0x58951c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 483 | 0x589520 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 484 | 0x589520 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x24c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x24c, 4) | inferred |
| 485 | 0x589520 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xec, 8) | inferred |
| 486 | 0x589524 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 487 | 0x589524 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 488 | 0x589524 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 489 | 0x589524 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 490 | 0x589524 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f0, 4) | inferred |
| 491 | 0x589524 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 492 | 0x589524 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 493 | 0x589528 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 494 | 0x589528 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f3, 4) | inferred |
| 495 | 0x589528 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xf2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xf2, 8) | inferred |
| 496 | 0x58952c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 497 | 0x58952c | if ((unique, 0x31300, 1)) goto (ram, 0x589568, 1) |  | (ram, 0x589568, 1), (unique, 0x31300, 1) | inferred |
| 498 | 0x589530 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x81, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x81, 2) | inferred |
| 499 | 0x589534 | if ((register, 0x108, 1)) goto (ram, 0x589554, 1) |  | (ram, 0x589554, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x58928c\n0x589418"]
    BB1["Block 1\n0x589430\n0x589430"]
    BB2["Block 2\n0x58941c\n0x58941c"]
    BB3["Block 3\n0x589420\n0x58942c"]
    BB4["Block 4\n0x589434\n0x589434"]
    BB5["Block 5\n0x589438\n0x58945c"]
    BB6["Block 6\n0x589460\n0x589478"]
    BB7["Block 7\n0x58947c\n0x589488"]
    BB8["Block 8\n0x58948c\n0x5894a0"]
    BB9["Block 9\n0x5894a4\n0x5894a4"]
    BB10["Block 10\n0x5894a8\n0x5894c8"]
    BB11["Block 11\n0x58957c\n0x589594"]
    BB12["Block 12\n0x589598\n0x58959c"]
    BB13["Block 13\n0x5894dc\n0x5894ec"]
    BB14["Block 14\n0x5894cc\n0x5894d8"]
    BB15["Block 15\n0x58953c\n0x589544"]
    BB16["Block 16\n0x5894f0\n0x589508"]
    BB17["Block 17\n0x589548\n0x589550"]
    BB18["Block 18\n0x58950c\n0x589520"]
    BB19["Block 19\n0x589524\n0x58952c"]
    BB20["Block 20\n0x589530\n0x589534"]
    BB21["Block 21\n0x589554\n0x58955c"]
    BB22["Block 22\n0x589560\n0x589564"]
    BB23["Block 23\n0x589568\n0x58956c"]
    BB24["Block 24\n0x589570\n0x589578"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB18
    BB10 -->|"switch case"| BB16
    BB10 -->|"switch case"| BB15
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB24
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB23
    BB13 -->|"fallthrough"| BB23
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58928c | 0x589418 | 0 | 2 |
| 1 | 0x589430 | 0x589430 | 1 | 1 |
| 2 | 0x58941c | 0x58941c | 1 | 2 |
| 3 | 0x589420 | 0x58942c | 1 | 1 |
| 4 | 0x589434 | 0x589434 | 2 | 1 |
| 5 | 0x589438 | 0x58945c | 2 | 2 |
| 6 | 0x589460 | 0x589478 | 1 | 2 |
| 7 | 0x58947c | 0x589488 | 2 | 2 |
| 8 | 0x58948c | 0x5894a0 | 1 | 2 |
| 9 | 0x5894a4 | 0x5894a4 | 2 | 1 |
| 10 | 0x5894a8 | 0x5894c8 | 3 | 7 |
| 11 | 0x58957c | 0x589594 | 1 | 2 |
| 12 | 0x589598 | 0x58959c | 1 | 2 |
| 13 | 0x5894dc | 0x5894ec | 1 | 1 |
| 14 | 0x5894cc | 0x5894d8 | 1 | 1 |
| 15 | 0x58953c | 0x589544 | 1 | 1 |
| 16 | 0x5894f0 | 0x589508 | 1 | 1 |
| 17 | 0x589548 | 0x589550 | 2 | 2 |
| 18 | 0x58950c | 0x589520 | 1 | 1 |
| 19 | 0x589524 | 0x58952c | 2 | 2 |
| 20 | 0x589530 | 0x589534 | 1 | 2 |
| 21 | 0x589554 | 0x58955c | 2 | 2 |
| 22 | 0x589560 | 0x589564 | 2 | 1 |
| 23 | 0x589568 | 0x58956c | 8 | 1 |
| 24 | 0x589570 | 0x589578 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x58928c\n0x58941b"]
    BB1["Block 1\n0x58941c\n0x58941f"]
    BB2["Block 2\n0x589420\n0x58942f"]
    BB3["Block 3\n0x589430\n0x589433"]
    BB4["Block 4\n0x589434\n0x589437"]
    BB5["Block 5\n0x589438\n0x58945f"]
    BB6["Block 6\n0x589460\n0x58947b"]
    BB7["Block 7\n0x58947c\n0x58948b"]
    BB8["Block 8\n0x58948c\n0x5894a3"]
    BB9["Block 9\n0x5894a4\n0x5894a7"]
    BB10["Block 10\n0x5894a8\n0x5894b7"]
    BB11["Block 11\n0x5894b8\n0x5894c7"]
    BB12["Block 12\n0x5894c8\n0x5894cb"]
    BB13["Block 13\n0x5894cc\n0x5894db"]
    BB14["Block 14\n0x5894dc\n0x5894ef"]
    BB15["Block 15\n0x5894f0\n0x58950b"]
    BB16["Block 16\n0x58950c\n0x589523"]
    BB17["Block 17\n0x589524\n0x58952f"]
    BB18["Block 18\n0x589530\n0x589537"]
    BB19["Block 19\n0x589538\n0x58953b"]
    BB20["Block 20\n0x58953c\n0x589547"]
    BB21["Block 21\n0x589548\n0x589553"]
    BB22["Block 22\n0x589554\n0x58955f"]
    BB23["Block 23\n0x589560\n0x589567"]
    BB24["Block 24\n0x589568\n0x58956f"]
    BB25["Block 25\n0x589570\n0x58957b"]
    BB26["Block 26\n0x58957c\n0x589597"]
    BB27["Block 27\n0x589598\n0x58959f"]
    BB28["Block 28\n0x5895a0\n0x5895a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB20
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB14
    BB12 -->|"COMPUTED JUMP"| BB26
    BB12 -->|"COMPUTED JUMP"| BB25
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x58928c | 0x58941b | 100 |
| 1 | 0x58941c | 0x58941f | 1 |
| 2 | 0x589420 | 0x58942f | 4 |
| 3 | 0x589430 | 0x589433 | 1 |
| 4 | 0x589434 | 0x589437 | 1 |
| 5 | 0x589438 | 0x58945f | 10 |
| 6 | 0x589460 | 0x58947b | 7 |
| 7 | 0x58947c | 0x58948b | 4 |
| 8 | 0x58948c | 0x5894a3 | 6 |
| 9 | 0x5894a4 | 0x5894a7 | 1 |
| 10 | 0x5894a8 | 0x5894b7 | 4 |
| 11 | 0x5894b8 | 0x5894c7 | 4 |
| 12 | 0x5894c8 | 0x5894cb | 1 |
| 13 | 0x5894cc | 0x5894db | 4 |
| 14 | 0x5894dc | 0x5894ef | 5 |
| 15 | 0x5894f0 | 0x58950b | 7 |
| 16 | 0x58950c | 0x589523 | 6 |
| 17 | 0x589524 | 0x58952f | 3 |
| 18 | 0x589530 | 0x589537 | 2 |
| 19 | 0x589538 | 0x58953b | 1 |
| 20 | 0x58953c | 0x589547 | 3 |
| 21 | 0x589548 | 0x589553 | 3 |
| 22 | 0x589554 | 0x58955f | 3 |
| 23 | 0x589560 | 0x589567 | 2 |
| 24 | 0x589568 | 0x58956f | 2 |
| 25 | 0x589570 | 0x58957b | 3 |
| 26 | 0x58957c | 0x589597 | 7 |
| 27 | 0x589598 | 0x58959f | 2 |
| 28 | 0x5895a0 | 0x5895a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 10 | 16 |
| 10 | 17 |
| 10 | 18 |
| 10 | 19 |
| 19 | 20 |
| 10 | 21 |
| 10 | 22 |
| 10 | 23 |
| 10 | 24 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 10 | — | 7 | 0..6 | 18, 16, 15, 14, 13, 11, 24 | out_edges=7 |
| jump_table_candidate | 10 | 0x5894c8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEVehicleAudioEntity * |
| parameter | pVehicle | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000de, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x10000126, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0x10000156, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007ee, 8) |
| global_write | addr: (unique, 0x100007f6, 8) |
| global_write | addr: (unique, 0x100007fe, 8) |
| global_write | addr: (unique, 0x10000806, 8) |
| global_write | addr: (unique, 0x1000080e, 8) |
| global_write | addr: (unique, 0x10000816, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    UsesSiren_callee["UsesSiren"]
    Initialise -->|"call"| UsesSiren_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    Initialise -->|"call"| GetRandomNumberInRange_callee
    RequestBankSlot_callee["RequestBankSlot"]
    Initialise -->|"call"| RequestBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEVehicleAudioEntity` | `0x31baf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UsesSiren` | `CVehicle` | `0x3199a0` | `0x589408` | No | Yes | UsesSiren |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x589428` | No | Yes | GetRandomNumberInRange |
| `RequestBankSlot` | `CAEVehicleAudioEntity` | `0x588c94` | `0x589560` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ee28` | — | — | DATA | No | Yes |
| `0x31bafc` | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877090` | — | — | INDIRECTION | No | Yes |
| `0x8c9e60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEVehicleAudioEntity::Initialise | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
