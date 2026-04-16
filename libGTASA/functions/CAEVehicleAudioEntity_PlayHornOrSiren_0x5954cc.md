# Function: `PlayHornOrSiren`

> **Qualified Name:** `CAEVehicleAudioEntity::PlayHornOrSiren`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5954cc` |
| **Signature** | `void PlayHornOrSiren(CAEVehicleAudioEntity * this, Bool8 bHornOn, Bool8 bSirenOn, Bool8 bFastSirenOn, cVehicleParams * VehicleParams)` |
| **Return Type** | `void` |
| **Namespace** | `CAEVehicleAudioEntity` |
| **Class** | `CAEVehicleAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 300 |
| **Body Range** | `0x5954cc` .. `0x59597b` |

## Function Metadata

**Comment:**

AEVehicleAudioEntity.cpp:8666
DWARF DIE: 91d1a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayHornOrSiren(CAEVehicleAudioEntity * this, Bool8 bHornOn, Bool8 bSirenOn, Bool8 bFastSirenOn, cVehicleParams * VehicleParams)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5954cc
 * Qualified namespace: CAEVehicleAudioEntity
 * Class / struct (namespace): CAEVehicleAudioEntity
 * Signature: void PlayHornOrSiren(CAEVehicleAudioEntity * this, Bool8 bHornOn, Bool8 bSirenOn, Bool8 bFastSirenOn, cVehicleParams * VehicleParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: cVehicleParams * | cVehicleParams
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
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
/* AEVehicleAudioEntity.cpp:8666
   DWARF DIE: 91d1a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayHornOrSiren(CAEVehicleAudioEntity * this, Bool8 bHornOn, Bool8
   bSirenOn, Bool8 bFastSirenOn, cVehicleParams * VehicleParams) */

void __thiscall
CAEVehicleAudioEntity::PlayHornOrSiren
          (CAEVehicleAudioEntity *this,Bool8 bHornOn,Bool8 bSirenOn,Bool8 bFastSirenOn,
          cVehicleParams *VehicleParams)

{
  RwV3d *pRVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  Bool8 BVar6;
  CAESound *pCVar7;
  Int16 BankSlotID;
  Int16 SoundID;
  CEntity *pCVar8;
  uint uVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: Bool8 bSlowSirenOnLastFrame@[???]
                       Unresolved local var: Bool8 bSlowSirenOn@[???]
                       Unresolved local var: float fEventVolumeHorn@[???]
                       Unresolved local var: float fEventVolumeSiren@[???]
                       Unresolved local var: float fEventVolumeBell@[???] */
  cVar2 = CAEAudioEntity::m_pAudioEventVolumes[0x61];
  uVar9 = (uint)(byte)(this->m_VehicleAudioSetting).HornType;
  if (uVar9 == 0) {
    if ((bHornOn == '\0') || (this->m_bHornOn != '\0')) {
      pCVar7 = this->m_HornSoundPtr;
      fVar12 = this->m_HornVolume + -1.5;
      fVar11 = fVar12;
      if (fVar12 <= -100.0) {
        fVar11 = -100.0;
      }
      this->m_HornVolume = fVar11;
      if (pCVar7 == (CAESound *)0x0) goto LAB_00595658;
      if (fVar12 <= -100.0) goto LAB_00595650;
      pCVar7->m_EmittedVolume = fVar11;
      if (this->m_bSirenOn == '\0') {
        bVar5 = false;
        goto LAB_0059566c;
      }
    }
    else {
      cVar3 = CAEAudioEntity::m_pAudioEventVolumes[0x60];
      if (this->m_HornSoundPtr != (CAESound *)0x0) {
        CAESound::StopSoundAndForget(this->m_HornSoundPtr);
        this->m_HornSoundPtr = (CAESound *)0x0;
      }
      this->m_HornVolume = (float)(int)cVar3;
      BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x4a,0x11);
      if ((BVar6 == '\0') &&
         (BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13), BVar6 == '\0')) {
        return;
      }
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar10->tx;
      }
      CAESound::Initialise
                (&(this->super_CAEAudioEntity).ScratchSound,0x11,
                 (short)(this->m_VehicleAudioSetting).HornType,&this->super_CAEAudioEntity,
                 (CVector)*pRVar1,this->m_HornVolume,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetDoppler(CAESound * this, float doppler) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
      (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 2.5;
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
      (this->super_CAEAudioEntity).ScratchSound.m_Doppler = 0.17;
LAB_005957e8:
      pCVar7 = CAESoundManager::RequestNewSound
                         (&AESoundManager,&(this->super_CAEAudioEntity).ScratchSound);
      this->m_HornSoundPtr = pCVar7;
      if (this->m_bSirenOn == '\0') {
        bVar5 = false;
        goto LAB_0059566c;
      }
    }
  }
  else {
    if (bHornOn == '\0') {
      if ((this->m_bHornOn != '\0') && (pCVar7 = this->m_HornSoundPtr, pCVar7 != (CAESound *)0x0)) {
LAB_00595650:
        CAESound::StopSoundAndForget(pCVar7);
        this->m_HornSoundPtr = (CAESound *)0x0;
      }
    }
    else if (this->m_bHornOn == '\0') {
      if (8 < uVar9 - 1) {
        return;
      }
      this->m_HornVolume =
           (this->m_VehicleAudioSetting).EngineVolumeOffset +
           (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x5f];
      BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x4a,0x11);
      if ((BVar6 == '\0') &&
         (BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13), BVar6 == '\0')) {
        return;
      }
      if (this->m_HornSoundPtr != (CAESound *)0x0) {
        return;
      }
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar10->tx;
      }
      CAESound::Initialise
                (&(this->super_CAEAudioEntity).ScratchSound,0x11,
                 (short)(this->m_VehicleAudioSetting).HornType,&this->super_CAEAudioEntity,
                 (CVector)*pRVar1,this->m_HornVolume,1.0,1.0,1.0,'\0',0,0.0,0);
      fVar11 = (this->m_VehicleAudioSetting).HornPitch;
                    /* Begin: inline void SetDoppler(CAESound * this, float doppler) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
      (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 2.5;
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = fVar11;
      (this->super_CAEAudioEntity).ScratchSound.m_Doppler = 0.17;
      goto LAB_005957e8;
    }
LAB_00595658:
    bVar5 = false;
    if (this->m_bSirenOn == '\0') goto LAB_0059566c;
  }
  bVar5 = this->m_bFastSirenOn == '\0';
LAB_0059566c:
  bVar4 = bSirenOn == '\0' || bFastSirenOn != '\0';
  if ((bVar4) || (bVar5)) {
    if (((bool)(bVar4 & bVar5)) && (this->m_SirenSoundPtr != (CAESound *)0x0)) {
      CAESound::StopSoundAndForget(this->m_SirenSoundPtr);
      this->m_SirenSoundPtr = (CAESound *)0x0;
    }
  }
  else {
    BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x4a,0x11);
    if (BVar6 == '\0') {
      return;
    }
    if (this->m_SirenSoundPtr != (CAESound *)0x0) {
      return;
    }
    if ((VehicleParams->pVehicle->super_CPhysical).super_CEntity.m_nModelIndex == 0x1a7) {
      BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x4f,0x28);
      if (BVar6 == '\0') {
        return;
      }
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
      BankSlotID = 0x28;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
      SoundID = 3;
    }
    else {
      pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
      BankSlotID = 0x11;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
      SoundID = 10;
    }
    pCVar7 = &(this->super_CAEAudioEntity).ScratchSound;
    pRVar1 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar10->tx;
    }
    CAESound::Initialise
              (pCVar7,BankSlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,
               (float)(int)cVar2,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetDoppler(CAESound * this, float doppler) */
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 3.0;
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
    (this->super_CAEAudioEntity).ScratchSound.m_Doppler = 0.25;
    pCVar7 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar7);
    this->m_SirenSoundPtr = pCVar7;
  }
  if (bFastSirenOn == '\0') {
    if ((this->m_bFastSirenOn != '\0') && (this->m_FastSirenSoundPtr != (CAESound *)0x0)) {
      CAESound::StopSoundAndForget(this->m_FastSirenSoundPtr);
      this->m_FastSirenSoundPtr = (CAESound *)0x0;
    }
  }
  else if (((this->m_bFastSirenOn == '\0') &&
           (BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x4a,0x11), BVar6 != '\0'))
          && (this->m_FastSirenSoundPtr == (CAESound *)0x0)) {
    pCVar8 = (this->super_CAEAudioEntity).m_pGameEntity;
    pCVar7 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
    pRVar1 = (RwV3d *)&(pCVar8->super_CPlaceable).m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar10->tx;
    }
    CAESound::Initialise
              (pCVar7,0x11,0xb,&this->super_CAEAudioEntity,(CVector)*pRVar1,(float)(int)cVar2,1.0,
               1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetRollOffFactor(CAESound * this, float rof) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
                    /* Begin: inline void SetDoppler(CAESound * this, float doppler) */
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 3.0;
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
    (this->super_CAEAudioEntity).ScratchSound.m_Doppler = 0.25;
    pCVar7 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar7);
    this->m_FastSirenSoundPtr = pCVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5954f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5954f0` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5954f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000234, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x595504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x61, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x595504` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x595508` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x595508` | **CBRANCH** | `` | `(ram, 0x5955f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x595508` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000088f, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x595508` | **CAST** | `(unique, 0x1000088f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x59550c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x59550c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x595514` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x595514` | **CBRANCH** | `` | `(ram, 0x595644, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x595518` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x595518` | **CBRANCH** | `` | `(ram, 0x595658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x59551c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x595524` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x595524` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x595528` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x595528` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x59552c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x59552c` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59552c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x595538` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 24 | `0x595538` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 25 | `0x59553c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 26 | `0x595540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x595540` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x595540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59554c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001e4, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 30 | `0x59554c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59554c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x595554` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x595554` | **CBRANCH** | `` | `(ram, 0x595574, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x595568` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001ec, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 35 | `0x595568` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x595568` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x595570` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x595570` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x595574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x595574` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x595574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x595578` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x595578` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x59557c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x59557c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59557c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x595580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x595580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x595584` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x595584` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x595584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000284, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x595588` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x595588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000294, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59558c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x59558c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59558c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x595590` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x595590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59559c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5955a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x5955a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5955a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000867, 8), (unique, 0x1000086f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5955a4` | **COPY** | `(unique, 0x10000867, 8)` | `(unique, 0x100008b4, 8)` | Direct copy/assignment of a value |
| 64 | `0x5955a4` | **COPY** | `(unique, 0x1000086f, 8)` | `(unique, 0x100008bc, 8)` | Direct copy/assignment of a value |
| 65 | `0x5955a4` | **CAST** | `(unique, 0x100008b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x5955a4` | **CAST** | `(unique, 0x100008bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x5955ac` | **LOAD** | `(unique, 0x10000184, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 68 | `0x5955d0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (register...` | Direct function call |
| 69 | `0x5955d0` | **INT_SEXT** | `(register, 0x4010, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x5955d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5955d0` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5955d0` | **CAST** | `(unique, 0x100008cc, 12)` | `(unique, 0x10000184, 12)` | Type cast without changing bit representation |
| 73 | `0x5955d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x5955d4` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5955d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5955e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 77 | `0x5955e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5955e8` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5955e8` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5955e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005e4, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5955ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40200000, 4)` | Store value to memory address |
| 82 | `0x5955ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x5955ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5955ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5955ec` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5955ec` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5955ec` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100002ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5955ec` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100002fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5955ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005f4, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5955ec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000604, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5955f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e2e147b, 4)` | Store value to memory address |
| 92 | `0x5955f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5955f0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5955f0` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000030c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5955f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000614, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5955f4` | **BRANCH** | `` | `(ram, 0x5957e8, 1)` | Unconditional jump to target address |
| 97 | `0x5955fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x5955fc` | **CBRANCH** | `` | `(ram, 0x595608, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x595600` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x595600` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x595604` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x595604` | **CBRANCH** | `` | `(ram, 0x59571c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x595608` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x595608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x595610` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 106 | `0x595614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x595614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x59561c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point addition |
| 109 | `0x595620` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x595620` | **CBRANCH** | `` | `(ram, 0x595624, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x595620` | **COPY** | `(unique, 0x10000887, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 112 | `0x595620` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 113 | `0x595624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 114 | `0x595624` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000887, 4), (unique, 0x1000088b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x595624` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x595624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x595628` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x595628` | **CBRANCH** | `` | `(ram, 0x595658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x595630` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 120 | `0x595630` | **CBRANCH** | `` | `(ram, 0x595650, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x595634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x595634` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x595634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x595638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x595638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x59563c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x59563c` | **CBRANCH** | `` | `(ram, 0x595660, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x595640` | **BRANCH** | `` | `(ram, 0x59566c, 1)` | Unconditional jump to target address |
| 129 | `0x595640` | **COPY** | `(unique, 0x100001e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x595644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x595644` | **CBRANCH** | `` | `(ram, 0x595658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x595648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x595648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x59564c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x59564c` | **CBRANCH** | `` | `(ram, 0x595658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x595650` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 137 | `0x595650` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x595650` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x595650` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x595654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x595654` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x595654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x595658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x595658` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x595658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x59565c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x59565c` | **CBRANCH** | `` | `(ram, 0x59566c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x59565c` | **COPY** | `(unique, 0x100001e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x595660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x595660` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x595660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x595664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 153 | `0x59566c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x59566c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x59566c` | **MULTIEQUAL** | `(unique, 0x100001df, 1)` | `(unique, 0x100001e3, 1), (register, 0x108, 1), (unique, 0x100001e2, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x595674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 157 | `0x59567c` | **BOOL_OR** | `(unique, 0x10000190, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 158 | `0x595680` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 159 | `0x595680` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 160 | `0x595684` | **CBRANCH** | `` | `(ram, 0x5956fc, 1), (unique, 0x10000190, 1)` | Conditional branch based on boolean condition |
| 161 | `0x595688` | **CBRANCH** | `` | `(ram, 0x5956fc, 1), (unique, 0x100001df, 1)` | Conditional branch based on boolean condition |
| 162 | `0x59569c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001f4, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 163 | `0x59569c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x59569c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5956a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x5956a4` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5956a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x5956a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5956ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x5956ac` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5956b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x5956b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5956b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 174 | `0x5956b4` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5956b4` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5956b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000624, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5956b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 178 | `0x5956bc` | **CBRANCH** | `` | `(ram, 0x595808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5956d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001fc, 8), (const, 0x4f, 2), (const...` | Direct function call |
| 180 | `0x5956d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5956d0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5956d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 183 | `0x5956d8` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x5956dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x5956dc` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5956dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5956e0` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5956e0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000039c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5956e8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 190 | `0x5956ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x5956ec` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5956ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5956f0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5956f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5956f4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 196 | `0x5956f8` | **BRANCH** | `` | `(ram, 0x595824, 1)` | Unconditional jump to target address |
| 197 | `0x5956fc` | **INT_AND** | `(unique, 0x100001e0, 1)` | `(unique, 0x10000190, 1), (unique, 0x100001df, 1)` | Bitwise AND |
| 198 | `0x595704` | **CBRANCH** | `` | `(ram, 0x595890, 1), (unique, 0x100008d8, 1)` | Conditional branch based on boolean condition |
| 199 | `0x595704` | **CAST** | `(unique, 0x100008d8, 1)` | `(unique, 0x100001e0, 1)` | Type cast without changing bit representation |
| 200 | `0x595708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x595708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x59570c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x59570c` | **CBRANCH** | `` | `(ram, 0x595890, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x595710` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x595710` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x595714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x595714` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x595714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x595718` | **BRANCH** | `` | `(ram, 0x595890, 1)` | Unconditional jump to target address |
| 210 | `0x59571c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x59571c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x595720` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x595720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x595724` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 215 | `0x595724` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 216 | `0x595728` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x595728` | **CBRANCH** | `` | `(ram, 0x595734, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x59572c` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 219 | `0x59572c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x595730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 221 | `0x595730` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x595730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x595734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 224 | `0x595734` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x595734` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x595734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x595748` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000204, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 228 | `0x595748` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x595748` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x595750` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 231 | `0x595750` | **CBRANCH** | `` | `(ram, 0x595770, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x595764` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000020c, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 233 | `0x595764` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x595764` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x59576c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 236 | `0x59576c` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x595770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x595770` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x595770` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x595770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x595774` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x595774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x595778` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x595778` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x595778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x59577c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x59577c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x595780` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x595780` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x595780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x595784` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x595784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000043c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x595790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x595794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x595798` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x595798` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000877, 8), (unique, 0x1000087f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x595798` | **COPY** | `(unique, 0x10000877, 8)` | `(unique, 0x10000890, 8)` | Direct copy/assignment of a value |
| 258 | `0x595798` | **COPY** | `(unique, 0x1000087f, 8)` | `(unique, 0x10000898, 8)` | Direct copy/assignment of a value |
| 259 | `0x595798` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 260 | `0x595798` | **CAST** | `(unique, 0x10000898, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 261 | `0x5957a0` | **LOAD** | `(unique, 0x10000191, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 262 | `0x5957c4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (register...` | Direct function call |
| 263 | `0x5957c4` | **INT_SEXT** | `(register, 0x4010, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 264 | `0x5957c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5957c4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 266 | `0x5957c4` | **CAST** | `(unique, 0x100008a8, 12)` | `(unique, 0x10000191, 12)` | Type cast without changing bit representation |
| 267 | `0x5957dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 268 | `0x5957dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5957dc` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5957dc` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000454, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5957dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000067c, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5957e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c7, 8), (const, 0x40200000, 4)` | Store value to memory address |
| 273 | `0x5957e0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5957e0` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5957e0` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5957e0` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007bf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5957e0` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5957e0` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(unique, 0x100007cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5957e0` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100007d7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5957e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007df, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 281 | `0x5957e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e2e147b, 4)` | Store value to memory address |
| 282 | `0x5957e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5957e4` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5957e4` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000474, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5957e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5957e8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5957e8` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5957e8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000484, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5957f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x1000021c, 8), (register, 0x40b8, 8)` | Direct function call |
| 290 | `0x5957f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5957f4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5957f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 293 | `0x5957f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5957f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5957fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x5957fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd3, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x595800` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x595800` | **CBRANCH** | `` | `(ram, 0x595660, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x595804` | **BRANCH** | `` | `(ram, 0x59566c, 1)` | Unconditional jump to target address |
| 300 | `0x595804` | **COPY** | `(unique, 0x100001e3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 301 | `0x595808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x595808` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x595808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x595814` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x11, 2)` | Direct copy/assignment of a value |
| 305 | `0x595818` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x595818` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x595818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x595820` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 309 | `0x595824` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x595824` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x595824` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x595824` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x595824` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x595824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x595828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x59582c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x59582c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000857, 8), (unique, 0x1000085f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x59582c` | **COPY** | `(unique, 0x10000857, 8)` | `(unique, 0x100008d9, 8)` | Direct copy/assignment of a value |
| 319 | `0x59582c` | **COPY** | `(unique, 0x1000085f, 8)` | `(unique, 0x100008e1, 8)` | Direct copy/assignment of a value |
| 320 | `0x59582c` | **CAST** | `(unique, 0x100008d9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 321 | `0x59582c` | **CAST** | `(unique, 0x100008e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 322 | `0x595834` | **LOAD** | `(unique, 0x1000019d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 323 | `0x59585c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x40a8, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 324 | `0x59585c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x59585c` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 326 | `0x59585c` | **CAST** | `(unique, 0x100008f1, 12)` | `(unique, 0x1000019d, 12)` | Type cast without changing bit representation |
| 327 | `0x595870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 328 | `0x595870` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x595870` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x595870` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100004cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x595870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c4, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x595874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f7, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 333 | `0x595874` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x595874` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x595874` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0x100007e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x595874` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100007ef, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x595874` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x595874` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(unique, 0x100007ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x595874` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x10000807, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x595874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 341 | `0x595878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 342 | `0x595878` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x595878` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x595878` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100004ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x595878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e4, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x595888` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000224, 8), (register, 0x40a8, 8)` | Direct function call |
| 347 | `0x595888` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x595888` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x59588c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 350 | `0x59588c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x59588c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x595890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x595890` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x595890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x595898` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 356 | `0x595898` | **CBRANCH** | `` | `(ram, 0x595950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 357 | `0x59589c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 358 | `0x59589c` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5958b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000214, 8), (const, 0x4a, 2), (const...` | Direct function call |
| 360 | `0x5958b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5958b0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5958b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 363 | `0x5958b8` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 364 | `0x5958bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x5958bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5958c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 367 | `0x5958c0` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 368 | `0x5958c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x5958c4` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5958c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000514, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5958c8` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5958c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000524, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5958d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x5958d4` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5958d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000534, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5958d8` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5958d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000544, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5958e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5958e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x5958ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5958ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000847, 8), (unique, 0x1000084f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5958ec` | **COPY** | `(unique, 0x10000847, 8)` | `(unique, 0x100008fd, 8)` | Direct copy/assignment of a value |
| 383 | `0x5958ec` | **COPY** | `(unique, 0x1000084f, 8)` | `(unique, 0x10000905, 8)` | Direct copy/assignment of a value |
| 384 | `0x5958ec` | **CAST** | `(unique, 0x100008fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 385 | `0x5958ec` | **CAST** | `(unique, 0x10000905, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 386 | `0x5958f4` | **LOAD** | `(unique, 0x100001a9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 387 | `0x595918` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (const, 0...` | Direct function call |
| 388 | `0x595918` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x595918` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 390 | `0x595918` | **CAST** | `(unique, 0x10000915, 12)` | `(unique, 0x100001a9, 12)` | Type cast without changing bit representation |
| 391 | `0x59592c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 392 | `0x59592c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x59592c` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x59592c` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000055c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x59592c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000714, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x595930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000827, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 397 | `0x595930` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x595930` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x595930` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x10000817, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x595930` | **PTRSUB** | `(unique, 0x10000827, 8)` | `(unique, 0x1000081f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x595930` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x595930` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x1000082f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x595930` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000837, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x595930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083f, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 405 | `0x595934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 406 | `0x595934` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x595934` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x595934` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x1000057c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x595934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000734, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x595944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x1000022c, 8), (unique, 0x23700, 8)` | Direct function call |
| 411 | `0x595944` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x595944` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x595948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 414 | `0x595948` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x595948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x59594c` | **BRANCH** | `` | `(ram, 0x595964, 1)` | Unconditional jump to target address |
| 417 | `0x595950` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 418 | `0x595950` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 419 | `0x595954` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x595954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x595958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x595958` | **CBRANCH** | `` | `(ram, 0x595964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 423 | `0x59595c` | **CALL** | `` | `(ram, 0x324d80, 8), (register, 0x4000, 8)` | Direct function call |
| 424 | `0x59595c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x595960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 426 | `0x595960` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x595960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x595964` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 430 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 431 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 432 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 433 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 434 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 435 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 436 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 437 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 438 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 439 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 440 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 441 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 442 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 443 | `0x595978` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 444 | `0x595978` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSirenOn | (register, 0x4010, 1) | ? | — | 261 | 261 | 0 |
| bHornOn | (register, 0x4008, 1) | ? | — | 55 | 701 | 646 |
| VehicleParams | (register, 0x4020, 8) | ? | — | 3677 | 3677 | 0 |
| bFastSirenOn | (register, 0x4018, 1) | ? | — | 252 | 446 | 194 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 418 | 3239 | 2821 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 3237 | 3239 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 3238 | 3239 | 1 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 553 | 3790 | 3237 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 695 | 1586 | 891 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 691 | 1586 | 895 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 722 | 3670 | 2948 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 241 | 243 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 438 | 440 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 573 | 575 | 2 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 418 | 3766 | 3348 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 814 | 3702 | 2888 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 122 | 3653 | 3531 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 3267 | 3686 | 419 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 328 | 3684 | 3356 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 621 | 3717 | 3096 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 466 | 3735 | 3269 |
| SoundID | (register, 0x4010, 2) | ? | — | 418 | 3540 | 3122 |
| SoundID | (register, 0x4010, 2) | ? | — | 3538 | 3540 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 3539 | 3540 | 1 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 832 | 3704 | 2872 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 140 | 3655 | 3515 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 367 | 3719 | 3352 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 343 | 1889 | 1546 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 636 | 1889 | 1253 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 481 | 3737 | 3256 |
| uVar9 | (register, 0x4048, 4) | ? | — | 48 | 1857 | 1809 |
| fVar12 | (register, 0x5040, 4) | ? | — | 728 | 3866 | 3138 |
| fVar11 | (unique, 0x48f00, 4) | ? | — | 216 | 232 | 16 |
| fVar11 | (unique, 0x10000887, 4) | ? | — | 2015 | 3866 | 1851 |
| fVar11 | (unique, 0x1000088b, 4) | ? | — | 2015 | 3867 | 1852 |
| fVar11 | (register, 0x5000, 4) | ? | — | 746 | 2015 | 1269 |
| cVar2 | (unique, 0x4ab00, 1) | ? | — | 46 | 1979 | 1933 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1204 | 3263 | 2059 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1202 | 3261 | 2059 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1200 | 3264 | 2064 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1198 | 3265 | 2067 |
| pRVar1 | (unique, 0x10000847, 8) | ? | — | 1198 | 3858 | 2660 |
| pRVar1 | (unique, 0x1000084f, 8) | ? | — | 1198 | 3859 | 2661 |
| pRVar1 | (unique, 0x10000857, 8) | ? | — | 1200 | 3860 | 2660 |
| pRVar1 | (unique, 0x1000085f, 8) | ? | — | 1200 | 3861 | 2661 |
| pRVar1 | (unique, 0x10000867, 8) | ? | — | 1202 | 3862 | 2660 |
| pRVar1 | (unique, 0x1000086f, 8) | ? | — | 1202 | 3863 | 2661 |
| pRVar1 | (unique, 0x10000877, 8) | ? | — | 1204 | 3864 | 2660 |
| pRVar1 | (unique, 0x1000087f, 8) | ? | — | 1204 | 3865 | 2661 |
| bVar4 | (unique, 0x10000190, 1) | ? | — | 278 | 3623 | 3345 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 773 | 1824 | 1051 |
| BVar6 | (register, 0x4000, 1) | ? | — | 797 | 800 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 808 | 811 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 101 | 104 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 112 | 115 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 290 | 293 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 322 | 325 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 456 | 459 | 3 |
| bVar5 | (unique, 0x100001df, 1) | ? | — | 283 | 3623 | 3340 |
| bVar5 | (unique, 0x100001e1, 1) | ? | — | 3622 | 3624 | 2 |
| bVar5 | (unique, 0x100001e2, 1) | ? | — | 3622 | 3625 | 3 |
| bVar5 | (unique, 0x100001e3, 1) | ? | — | 3622 | 3626 | 4 |
| bVar5 | (register, 0x108, 1) | ? | — | 677 | 3622 | 2945 |
| this | (register, 0x4000, 8) | ? | — | 3637 | 3884 | 247 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSirenOn | typedef Bool8 uchar | 1 |
| bHornOn | typedef Bool8 uchar | 1 |
| VehicleParams | cVehicleParams * | 1 |
| bFastSirenOn | typedef Bool8 uchar | 1 |
| this | CAEVehicleAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BankSlotID | (register, 0x4008, 2) | 0x595824 | CALL@0x59585c |
| pCVar7 | (register, 0x4000, 8) | 0x595650 | CALL@0x595650 |
| pCVar8 | (register, 0x4040, 8) | 0x595824 | PTRSUB@0x5956f0 |
| SoundID | (register, 0x4010, 2) | 0x595824 | CALL@0x59585c |
| pCVar10 | (register, 0x4048, 8) | 0x595824 | PTRSUB@0x595824, INT_NOTEQUAL@0x595828 |
| fVar11 | (register, 0x5000, 4) | 0x595624 | STORE@0x595624, STORE@0x595634 |
| pRVar1 | (unique, 0x3b500, 8) | 0x595798 | LOAD@0x5957a0 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5955a4 | LOAD@0x5955ac |
| pRVar1 | (unique, 0x3b500, 8) | 0x59582c | LOAD@0x595834 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5958ec | LOAD@0x5958f4 |
| bVar5 | (unique, 0x100001df, 1) | 0x59566c | CBRANCH@0x595688, INT_AND@0x5956fc |

### SSA Def-Use Graph

Nodes: 64 | Edges: 207

## Decompiler AST

Nodes: 955 | Edges: 954

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5954cc | — |
| block_1 | BlockNode | B1 | 0x5955f8 | — |
| block_2 | BlockNode | B2 | 0x595600 | — |
| block_3 | BlockNode | B3 | 0x595608 | — |
| block_4 | BlockNode | B4 | 0x595620 | — |
| block_5 | BlockNode | B5 | 0x595624 | — |
| block_6 | BlockNode | B6 | 0x59562c | — |
| block_7 | BlockNode | B7 | 0x595634 | — |
| block_8 | BlockNode | B8 | 0x595640 | — |
| block_9 | BlockNode | B9 | 0x59571c | — |
| block_10 | BlockNode | B10 | 0x59572c | — |
| block_11 | BlockNode | B11 | 0x595734 | — |
| block_12 | BlockNode | B12 | 0x595754 | — |
| block_13 | BlockNode | B13 | 0x595964 | — |
| block_14 | BlockNode | B14 | 0x595770 | — |
| block_15 | BlockNode | B15 | 0x595798 | — |
| block_16 | BlockNode | B16 | 0x595798 | — |
| block_17 | BlockNode | B17 | 0x59550c | — |
| block_18 | BlockNode | B18 | 0x595644 | — |
| block_19 | BlockNode | B19 | 0x595648 | — |
| block_20 | BlockNode | B20 | 0x595650 | — |
| block_21 | BlockNode | B21 | 0x595518 | — |
| block_22 | BlockNode | B22 | 0x59551c | — |
| block_23 | BlockNode | B23 | 0x595964 | — |
| block_24 | BlockNode | B24 | 0x595528 | — |
| block_25 | BlockNode | B25 | 0x595558 | — |
| block_26 | BlockNode | B26 | 0x595964 | — |
| block_27 | BlockNode | B27 | 0x595574 | — |
| block_28 | BlockNode | B28 | 0x595964 | — |
| block_29 | BlockNode | B29 | 0x59557c | — |
| block_30 | BlockNode | B30 | 0x5955a4 | — |
| block_31 | BlockNode | B31 | 0x5955a4 | — |
| block_32 | BlockNode | B32 | 0x5957e8 | — |
| block_33 | BlockNode | B33 | 0x595804 | — |
| block_34 | BlockNode | B34 | 0x595658 | — |
| block_35 | BlockNode | B35 | 0x595660 | — |
| block_36 | BlockNode | B36 | 0x59566c | — |
| block_37 | BlockNode | B37 | 0x595688 | — |
| block_38 | BlockNode | B38 | 0x5956fc | — |
| block_39 | BlockNode | B39 | 0x595708 | — |
| block_40 | BlockNode | B40 | 0x595710 | — |
| block_41 | BlockNode | B41 | 0x59568c | — |
| block_42 | BlockNode | B42 | 0x595964 | — |
| block_43 | BlockNode | B43 | 0x5956a8 | — |
| block_44 | BlockNode | B44 | 0x595964 | — |
| block_45 | BlockNode | B45 | 0x5956b0 | — |
| block_46 | BlockNode | B46 | 0x595808 | — |
| block_47 | BlockNode | B47 | 0x5956c0 | — |
| block_48 | BlockNode | B48 | 0x595964 | — |
| block_49 | BlockNode | B49 | 0x5956dc | — |
| block_50 | BlockNode | B50 | 0x595824 | — |
| block_51 | BlockNode | B51 | 0x59582c | — |
| block_52 | BlockNode | B52 | 0x59582c | — |
| block_53 | BlockNode | B53 | 0x595890 | — |
| block_54 | BlockNode | B54 | 0x595950 | — |
| block_55 | BlockNode | B55 | 0x595954 | — |
| block_56 | BlockNode | B56 | 0x59595c | — |
| block_57 | BlockNode | B57 | 0x59589c | — |
| block_58 | BlockNode | B58 | 0x5958a0 | — |
| block_59 | BlockNode | B59 | 0x5958bc | — |
| block_60 | BlockNode | B60 | 0x5958c4 | — |
| block_61 | BlockNode | B61 | 0x5958ec | — |
| block_62 | BlockNode | B62 | 0x5958ec | — |
| block_63 | BlockNode | B63 | 0x595964 | — |
| stmt_0 | StmtNode | load | 0x5954f0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5954f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5954f0 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000234, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x595504 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x61, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | load | 0x595504 | 4 |
| expr_9 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x595508 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x595508 | 6 |
| expr_13 | ExprNode | None (ram, 0x5955f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x595508 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (unique, 0x1000088f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x595508 | 8 |
| expr_17 | ExprNode | (unique, 0x1000088f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x59550c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59550c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x595514 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x595514 | 12 |
| expr_25 | ExprNode | None (ram, 0x595644, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x595518 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x595518 | 14 |
| expr_29 | ExprNode | None (ram, 0x595658, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x59551c | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x595524 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x595524 | 17 |
| expr_35 | ExprNode | None (ram, 0x595964, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x595528 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x5f, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x595528 | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x59552c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59552c | 21 |
| expr_43 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59552c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024c, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x595538 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x595538 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59553c | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | store | 0x595540 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x595540 | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x60, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x595540 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x59554c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001e4, 8), (const, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x59554c | 30 |
| expr_61 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x59554c | 31 |
| expr_63 | ExprNode | (unique, 0x100001e4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x595554 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x595554 | 33 |
| expr_67 | ExprNode | None (ram, 0x595574, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | call | 0x595568 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001ec, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x595568 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x70, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x595568 | 36 |
| expr_73 | ExprNode | (unique, 0x100001ec, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x595570 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x595570 | 38 |
| expr_77 | ExprNode | None (ram, 0x595964, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x595574 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x595574 | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x595574 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x595578 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x595578 | 43 |
| expr_87 | ExprNode | None (ram, 0x595964, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x59557c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59557c | 45 |
| expr_91 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59557c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x595580 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x595580 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x595584 | 49 |
| expr_99 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x595584 | 50 |
| expr_101 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x595584 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000284, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x595588 | 52 |
| expr_105 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x595588 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000294, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | load | 0x59558c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59558c | 55 |
| expr_111 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59558c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a4, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x595590 | 57 |
| expr_115 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x595590 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b4, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59559c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5955a0 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5955a4 | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5955a4 | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000867, 8), (unique, 0x1000086f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5955a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000867, 8) (unique, 0x100008b4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5955a4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000086f, 8) (unique, 0x100008bc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5955a4 | 65 |
| expr_131 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5955a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5955ac | 67 |
| expr_135 | ExprNode | (unique, 0x10000184, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_136 | StmtNode | call | 0x5955d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x5955d0 | 69 |
| expr_139 | ExprNode | (register, 0x4010, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5955d0 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd6, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5955d0 | 71 |
| expr_143 | ExprNode | (unique, 0x100008c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5955d0 | 72 |
| expr_145 | ExprNode | (unique, 0x100008cc, 12) (unique, 0x10000184, 12) | — | — |
| stmt_146 | StmtNode | load | 0x5955d4 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5955d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5955d4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5955e8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x5955e8 | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5955e8 | 78 |
| expr_157 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5955e8 | 79 |
| expr_159 | ExprNode | (unique, 0x100005e4, 8) (unique, 0x100002dc, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5955e8 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005e4, 8), (const, 0x62, 8) | — | — |
| stmt_162 | StmtNode | store | 0x5955ec | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40200000, 4) | — | — |
| stmt_164 | StmtNode | store | 0x5955ec | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5955ec | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5955ec | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5955ec | 85 |
| expr_171 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5955ec | 86 |
| expr_173 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5955ec | 87 |
| expr_175 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x100002ec, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5955ec | 88 |
| expr_177 | ExprNode | (unique, 0x10000604, 8) (unique, 0x100002fc, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5955ec | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005f4, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5955ec | 90 |
| expr_181 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000604, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5955f0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e2e147b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5955f0 | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xea, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5955f0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5955f0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000030c, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5955f0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000614, 8), (const, 0x5c, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x5955f4 | 96 |
| expr_193 | ExprNode | None (ram, 0x5957e8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5955fc | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x5955fc | 98 |
| expr_197 | ExprNode | None (ram, 0x595608, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | load | 0x595600 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x595600 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x595604 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x595604 | 102 |
| expr_205 | ExprNode | None (ram, 0x59571c, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | load | 0x595608 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x595608 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x595610 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_212 | StmtNode | load | 0x595614 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x595614 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59561c | 108 |
| expr_217 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x595620 | 109 |
| expr_219 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x595620 | 110 |
| expr_221 | ExprNode | None (ram, 0x595624, 1), (unique, 0x177b00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x595620 | 111 |
| expr_223 | ExprNode | (unique, 0x10000887, 4) (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x595620 | 112 |
| expr_225 | ExprNode | (unique, 0x1000088b, 4) (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | store | 0x595624 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x595624 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (unique, 0x10000887, 4), (unique, 0x1000088b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x595624 | 115 |
| expr_231 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2ea, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x595624 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x595628 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x595628 | 118 |
| expr_237 | ExprNode | None (ram, 0x595658, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x595630 | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x595630 | 120 |
| expr_241 | ExprNode | None (ram, 0x595650, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | store | 0x595634 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x595634 | 122 |
| expr_245 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2fd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x595634 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | load | 0x595638 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x595638 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd3, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x59563c | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x59563c | 127 |
| expr_255 | ExprNode | None (ram, 0x595660, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x595640 | 128 |
| expr_257 | ExprNode | None (ram, 0x59566c, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x595640 | 129 |
| expr_259 | ExprNode | (unique, 0x100001e1, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x595644 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x595644 | 131 |
| expr_263 | ExprNode | None (ram, 0x595658, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x595648 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x595648 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x59564c | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x59564c | 135 |
| expr_271 | ExprNode | None (ram, 0x595658, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | call | 0x595650 | 136 |
| expr_273 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x595650 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x595650 | 138 |
| expr_277 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x595650 | 139 |
| expr_279 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_280 | StmtNode | store | 0x595654 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x595654 | 141 |
| expr_283 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2ba, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x595654 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_286 | StmtNode | load | 0x595658 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x595658 | 144 |
| expr_289 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x595658 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd3, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x59565c | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x59565c | 147 |
| expr_295 | ExprNode | None (ram, 0x59566c, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x59565c | 148 |
| expr_297 | ExprNode | (unique, 0x100001e2, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | load | 0x595660 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x595660 | 150 |
| expr_301 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x595660 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x595664 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x59566c | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x59566c | 154 |
| expr_309 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x59566c | 155 |
| expr_311 | ExprNode | (unique, 0x100001df, 1) (unique, 0x100001e3, 1), (register, 0x108, 1), (uniqu... | — | — |
| stmt_312 | StmtNode | assignment | 0x595674 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x59567c | 157 |
| expr_315 | ExprNode | (unique, 0x10000190, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x595680 | 158 |
| expr_317 | ExprNode | (register, 0x5100, 4) (register, 0x40c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x595680 | 159 |
| expr_319 | ExprNode | (register, 0x40c0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x595684 | 160 |
| expr_321 | ExprNode | None (ram, 0x5956fc, 1), (unique, 0x10000190, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x595688 | 161 |
| expr_323 | ExprNode | None (ram, 0x5956fc, 1), (unique, 0x100001df, 1) | — | — |
| stmt_324 | StmtNode | call | 0x59569c | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001f4, 8), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x59569c | 163 |
| expr_327 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x122, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x59569c | 164 |
| expr_329 | ExprNode | (unique, 0x100001f4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5956a4 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x5956a4 | 166 |
| expr_333 | ExprNode | None (ram, 0x595964, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5956a8 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5956a8 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5956ac | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5956ac | 170 |
| expr_341 | ExprNode | None (ram, 0x595964, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | load | 0x5956b0 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5956b0 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4020, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5956b4 | 173 |
| expr_347 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5956b4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000037c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5956b4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000624, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5956b4 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000624, 8), (const, 0x32, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5956b8 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1a7, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x5956bc | 178 |
| expr_357 | ExprNode | None (ram, 0x595808, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | call | 0x5956d0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001fc, 8), (const, 0x... | — | — |
| stmt_360 | StmtNode | assignment | 0x5956d0 | 180 |
| expr_361 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x142, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5956d0 | 181 |
| expr_363 | ExprNode | (unique, 0x100001fc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5956d8 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x5956d8 | 183 |
| expr_367 | ExprNode | None (ram, 0x595964, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | load | 0x5956dc | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5956dc | 185 |
| expr_371 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5956dc | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038c, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5956e0 | 187 |
| expr_375 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5956e0 | 188 |
| expr_377 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000039c, 8), (const, 0x10, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5956e8 | 189 |
| expr_379 | ExprNode | (register, 0x4008, 2) (const, 0x28, 2) | — | — |
| stmt_380 | StmtNode | load | 0x5956ec | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5956ec | 191 |
| expr_383 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5956ec | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ac, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5956f0 | 193 |
| expr_387 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5956f0 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x100003bc, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5956f4 | 195 |
| expr_391 | ExprNode | (register, 0x4010, 2) (const, 0x3, 2) | — | — |
| stmt_392 | StmtNode | branch | 0x5956f8 | 196 |
| expr_393 | ExprNode | None (ram, 0x595824, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5956fc | 197 |
| expr_395 | ExprNode | (unique, 0x100001e0, 1) (unique, 0x10000190, 1), (unique, 0x100001df, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x595704 | 198 |
| expr_397 | ExprNode | None (ram, 0x595890, 1), (unique, 0x100008d8, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x595704 | 199 |
| expr_399 | ExprNode | (unique, 0x100008d8, 1) (unique, 0x100001e0, 1) | — | — |
| stmt_400 | StmtNode | load | 0x595708 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x595708 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x59570c | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x59570c | 203 |
| expr_407 | ExprNode | None (ram, 0x595890, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | call | 0x595710 | 204 |
| expr_409 | ExprNode | None (ram, 0x324d80, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x595710 | 205 |
| expr_411 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x298, 4) | — | — |
| stmt_412 | StmtNode | store | 0x595714 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x595714 | 207 |
| expr_415 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x29b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x595714 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x595718 | 209 |
| expr_419 | ExprNode | None (ram, 0x595890, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x59571c | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x60, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | load | 0x59571c | 211 |
| expr_423 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | load | 0x595720 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x595720 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x210, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x595724 | 214 |
| expr_429 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x595724 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x595728 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x595728 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5954f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5954f0 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x5954f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000234, 8), (const, 0x10, 8) | inferred |
| 3 | 0x595504 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x61, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x61, 8), (const, 0x1, 8) | inferred |
| 4 | 0x595504 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x595508 | (unique, 0x31500, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 6 | 0x595508 | if ((unique, 0x31500, 1)) goto (ram, 0x5955f8, 1) |  | (ram, 0x5955f8, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x595508 | (register, 0x4048, 4) = int_zext((unique, 0x1000088f, 1)) | (register, 0x4048, 4) | (unique, 0x1000088f, 1) | inferred |
| 8 | 0x595508 | (unique, 0x1000088f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000088f, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x59550c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x59550c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 11 | 0x595514 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 12 | 0x595514 | if ((unique, 0x31500, 1)) goto (ram, 0x595644, 1) |  | (ram, 0x595644, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x595518 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x595518 | if ((unique, 0x31300, 1)) goto (ram, 0x595658, 1) |  | (ram, 0x595658, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x59551c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 16 | 0x595524 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x595524 | if ((unique, 0x1d00, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x595528 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x5f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x5f, 8), (const, 0x1, 8) | inferred |
| 19 | 0x595528 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x59552c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x59552c | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 22 | 0x59552c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024c, 8), (const, 0x20, 8) | inferred |
| 23 | 0x595538 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 24 | 0x595538 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 25 | 0x59553c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x595540 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 27 | 0x595540 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x60, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x60, 4) | inferred |
| 28 | 0x595540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 29 | 0x59554c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001e4, 8), (const, 0x4a, 2), (const, 0x11, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001e4, 8), (const, 0x4a, 2), (con... | inferred |
| 30 | 0x59554c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x65, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x65, 4) | inferred |
| 31 | 0x59554c | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 32 | 0x595554 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x595554 | if ((unique, 0x31300, 1)) goto (ram, 0x595574, 1) |  | (ram, 0x595574, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x595568 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001ec, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001ec, 8), (const, 0x8a, 2), (con... | inferred |
| 35 | 0x595568 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x70, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x70, 4) | inferred |
| 36 | 0x595568 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 37 | 0x595570 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 38 | 0x595570 | if ((unique, 0x31500, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x595574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x595574 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 41 | 0x595574 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 42 | 0x595578 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x595578 | if ((unique, 0x31400, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x59557c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x59557c | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x59557c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 47 | 0x595580 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x595580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 49 | 0x595584 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x595584 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 51 | 0x595584 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000284, 8), (const, 0x10, 8) | inferred |
| 52 | 0x595588 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x595588 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000294, 8), (const, 0x10, 8) | inferred |
| 54 | 0x59558c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x59558c | (unique, 0x100002a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x59558c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a4, 8), (const, 0x18, 8) | inferred |
| 57 | 0x595590 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x595590 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 59 | 0x59559c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 60 | 0x5955a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5955a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x5955a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000867, 8), (unique, 0x1000086f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000867, 8), (unique, 0x1000086f, 8) | inferred |
| 63 | 0x5955a4 | (unique, 0x10000867, 8) = copy((unique, 0x100008b4, 8)) | (unique, 0x10000867, 8) | (unique, 0x100008b4, 8) | inferred |
| 64 | 0x5955a4 | (unique, 0x1000086f, 8) = copy((unique, 0x100008bc, 8)) | (unique, 0x1000086f, 8) | (unique, 0x100008bc, 8) | inferred |
| 65 | 0x5955a4 | (unique, 0x100008b4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008b4, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x5955a4 | (unique, 0x100008bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008bc, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x5955ac | (unique, 0x10000184, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000184, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 68 | 0x5955d0 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x11, 2), (register, 0x4010, 2), (unique, 0x100008c4, 8), (unique, 0x100008cc, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (regist... | inferred |
| 69 | 0x5955d0 | (register, 0x4010, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4010, 2) | (unique, 0x4ab00, 1) | inferred |
| 70 | 0x5955d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd6, 4) | inferred |
| 71 | 0x5955d0 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x5955d0 | (unique, 0x100008cc, 12) = cast((unique, 0x10000184, 12)) | (unique, 0x100008cc, 12) | (unique, 0x10000184, 12) | inferred |
| 73 | 0x5955d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x5955d4 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 75 | 0x5955d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8), (const, 0x14, 8) | inferred |
| 76 | 0x5955e8 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 77 | 0x5955e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe2, 4) | inferred |
| 78 | 0x5955e8 | (unique, 0x100002dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5955e8 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x10, 8)) | (unique, 0x100005e4, 8) | (unique, 0x100002dc, 8), (const, 0x10, 8) | inferred |
| 80 | 0x5955e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005e4, 8), (const, 0x62, 8) | inferred |
| 81 | 0x5955ec | *((unique, 0xef00, 8)) = (const, 0x40200000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40200000, 4) | exact |
| 82 | 0x5955ec | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x5955ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe6, 4) | inferred |
| 84 | 0x5955ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe8, 4) | inferred |
| 85 | 0x5955ec | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5955ec | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5955ec | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x10, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100002ec, 8), (const, 0x10, 8) | inferred |
| 88 | 0x5955ec | (unique, 0x10000604, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x10, 8)) | (unique, 0x10000604, 8) | (unique, 0x100002fc, 8), (const, 0x10, 8) | inferred |
| 89 | 0x5955ec | (unique, 0xef00, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x100005f4, 8), (const, 0x24, 8) | inferred |
| 90 | 0x5955ec | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000604, 8), (const, 0x28, 8) | inferred |
| 91 | 0x5955f0 | *((unique, 0xc000, 8)) = (const, 0x3e2e147b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e2e147b, 4) | exact |
| 92 | 0x5955f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xea, 4) | inferred |
| 93 | 0x5955f0 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5955f0 | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x10, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000030c, 8), (const, 0x10, 8) | inferred |
| 95 | 0x5955f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000614, 8), (const, 0x5c, 8) | inferred |
| 96 | 0x5955f4 | branch((ram, 0x5957e8, 1)) |  | (ram, 0x5957e8, 1) | inferred |
| 97 | 0x5955fc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 98 | 0x5955fc | if ((unique, 0x31500, 1)) goto (ram, 0x595608, 1) |  | (ram, 0x595608, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x595600 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x595600 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 101 | 0x595604 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x595604 | if ((unique, 0x31500, 1)) goto (ram, 0x59571c, 1) |  | (ram, 0x59571c, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x595608 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x595608 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 105 | 0x595610 | (register, 0x5020, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5020, 4) | (const, 0xc2c80000, 4) | inferred |
| 106 | 0x595614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x595614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 108 | 0x59561c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 109 | 0x595620 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc2c80000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0xc2c80000, 4) | inferred |
| 110 | 0x595620 | if ((unique, 0x177b00, 1)) goto (ram, 0x595624, 1) |  | (ram, 0x595624, 1), (unique, 0x177b00, 1) | inferred |
| 111 | 0x595620 | (unique, 0x10000887, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000887, 4) | (register, 0x5040, 4) | inferred |
| 112 | 0x595620 | (unique, 0x1000088b, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000088b, 4) | (register, 0x5020, 4) | inferred |
| 113 | 0x595624 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 114 | 0x595624 | (register, 0x5000, 4) = phi((unique, 0x10000887, 4), (unique, 0x1000088b, 4)) | (register, 0x5000, 4) | (unique, 0x10000887, 4), (unique, 0x1000088b, 4) | inferred |
| 115 | 0x595624 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ea, 4) | inferred |
| 116 | 0x595624 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 117 | 0x595628 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x595628 | if ((unique, 0x31600, 1)) goto (ram, 0x595658, 1) |  | (ram, 0x595658, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x595630 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0xc2c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0xc2c80000, 4) | inferred |
| 120 | 0x595630 | if ((unique, 0x2b00, 1)) goto (ram, 0x595650, 1) |  | (ram, 0x595650, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x595634 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 122 | 0x595634 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2fd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2fd, 4) | inferred |
| 123 | 0x595634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x595638 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x595638 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd3, 8) | inferred |
| 126 | 0x59563c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 127 | 0x59563c | if ((unique, 0x31300, 1)) goto (ram, 0x595660, 1) |  | (ram, 0x595660, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x595640 | branch((ram, 0x59566c, 1)) |  | (ram, 0x59566c, 1) | inferred |
| 129 | 0x595640 | (unique, 0x100001e1, 1) = copy((const, 0x0, 1)) | (unique, 0x100001e1, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x595644 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x595644 | if ((unique, 0x31500, 1)) goto (ram, 0x595658, 1) |  | (ram, 0x595658, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x595648 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x595648 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 134 | 0x59564c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x59564c | if ((unique, 0x31600, 1)) goto (ram, 0x595658, 1) |  | (ram, 0x595658, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x595650 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x595650 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x595650 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b7, 4) | inferred |
| 139 | 0x595650 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 140 | 0x595654 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 141 | 0x595654 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2ba, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2ba, 4) | inferred |
| 142 | 0x595654 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 143 | 0x595658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x595658 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 145 | 0x595658 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd3, 8) | inferred |
| 146 | 0x59565c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 147 | 0x59565c | if ((unique, 0x31500, 1)) goto (ram, 0x59566c, 1) |  | (ram, 0x59566c, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x59565c | (unique, 0x100001e2, 1) = copy((const, 0x0, 1)) | (unique, 0x100001e2, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x595660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x595660 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 151 | 0x595660 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 152 | 0x595664 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 153 | 0x59566c | (register, 0x108, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 154 | 0x59566c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 155 | 0x59566c | (unique, 0x100001df, 1) = phi((unique, 0x100001e3, 1), (register, 0x108, 1), (unique, 0x100001e2, 1), (unique, 0x100001e1, 1)) | (unique, 0x100001df, 1) | (unique, 0x100001e3, 1), (register, 0x108, 1), (unique, 0x100001e2,... | inferred |
| 156 | 0x595674 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 157 | 0x59567c | (unique, 0x10000190, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000190, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 158 | 0x595680 | (register, 0x5100, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5100, 4) | (register, 0x40c0, 4) | inferred |
| 159 | 0x595680 | (register, 0x40c0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40c0, 4) | (unique, 0x4ab00, 1) | inferred |
| 160 | 0x595684 | if ((unique, 0x10000190, 1)) goto (ram, 0x5956fc, 1) |  | (ram, 0x5956fc, 1), (unique, 0x10000190, 1) | inferred |
| 161 | 0x595688 | if ((unique, 0x100001df, 1)) goto (ram, 0x5956fc, 1) |  | (ram, 0x5956fc, 1), (unique, 0x100001df, 1) | inferred |
| 162 | 0x59569c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001f4, 8), (const, 0x4a, 2), (const, 0x11, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001f4, 8), (const, 0x4a, 2), (con... | inferred |
| 163 | 0x59569c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x122, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x122, 4) | inferred |
| 164 | 0x59569c | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 165 | 0x5956a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 166 | 0x5956a4 | if ((unique, 0x31500, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x5956a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x5956a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 169 | 0x5956ac | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5956ac | if ((unique, 0x31400, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x5956b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x5956b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 173 | 0x5956b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 174 | 0x5956b4 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5956b4 | (unique, 0x10000624, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5956b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000624, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000624, 8), (const, 0x32, 8) | inferred |
| 177 | 0x5956b8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1a7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1a7, 2) | inferred |
| 178 | 0x5956bc | if ((register, 0x108, 1)) goto (ram, 0x595808, 1) |  | (ram, 0x595808, 1), (register, 0x108, 1) | inferred |
| 179 | 0x5956d0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001fc, 8), (const, 0x4f, 2), (const, 0x28, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001fc, 8), (const, 0x4f, 2), (con... | inferred |
| 180 | 0x5956d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x142, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x142, 4) | inferred |
| 181 | 0x5956d0 | (unique, 0x100001fc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001fc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 182 | 0x5956d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 183 | 0x5956d8 | if ((unique, 0x31500, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x5956dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x5956dc | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5956dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 187 | 0x5956e0 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5956e0 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x1000039c, 8), (const, 0x10, 8) | inferred |
| 189 | 0x5956e8 | (register, 0x4008, 2) = copy((const, 0x28, 2)) | (register, 0x4008, 2) | (const, 0x28, 2) | inferred |
| 190 | 0x5956ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x5956ec | (unique, 0x100003ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5956ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ac, 8), (const, 0x18, 8) | inferred |
| 193 | 0x5956f0 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5956f0 | (register, 0x4040, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100003bc, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5956f4 | (register, 0x4010, 2) = copy((const, 0x3, 2)) | (register, 0x4010, 2) | (const, 0x3, 2) | inferred |
| 196 | 0x5956f8 | branch((ram, 0x595824, 1)) |  | (ram, 0x595824, 1) | inferred |
| 197 | 0x5956fc | (unique, 0x100001e0, 1) = int_and((unique, 0x10000190, 1), (unique, 0x100001df, 1)) | (unique, 0x100001e0, 1) | (unique, 0x10000190, 1), (unique, 0x100001df, 1) | inferred |
| 198 | 0x595704 | if ((unique, 0x100008d8, 1)) goto (ram, 0x595890, 1) |  | (ram, 0x595890, 1), (unique, 0x100008d8, 1) | inferred |
| 199 | 0x595704 | (unique, 0x100008d8, 1) = cast((unique, 0x100001e0, 1)) | (unique, 0x100008d8, 1) | (unique, 0x100001e0, 1) | inferred |
| 200 | 0x595708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x595708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 202 | 0x59570c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x59570c | if ((unique, 0x31600, 1)) goto (ram, 0x595890, 1) |  | (ram, 0x595890, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x595710 | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x595710 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x298, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x298, 4) | inferred |
| 206 | 0x595714 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 207 | 0x595714 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x29b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x29b, 4) | inferred |
| 208 | 0x595714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 209 | 0x595718 | branch((ram, 0x595890, 1)) |  | (ram, 0x595890, 1) | inferred |
| 210 | 0x59571c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 211 | 0x59571c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x595720 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x595720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 214 | 0x595724 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 215 | 0x595724 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 216 | 0x595728 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x595728 | if ((unique, 0x31600, 1)) goto (ram, 0x595734, 1) |  | (ram, 0x595734, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x59572c | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 219 | 0x59572c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x311, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x311, 4) | inferred |
| 220 | 0x595730 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 221 | 0x595730 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x314, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x314, 4) | inferred |
| 222 | 0x595730 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 223 | 0x595734 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 224 | 0x595734 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x316, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x316, 4) | inferred |
| 225 | 0x595734 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 226 | 0x595734 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 227 | 0x595748 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000204, 8), (const, 0x4a, 2), (const, 0x11, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000204, 8), (const, 0x4a, 2), (con... | inferred |
| 228 | 0x595748 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x31d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x31d, 4) | inferred |
| 229 | 0x595748 | (unique, 0x10000204, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000204, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 230 | 0x595750 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 231 | 0x595750 | if ((unique, 0x31300, 1)) goto (ram, 0x595770, 1) |  | (ram, 0x595770, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x595764 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000020c, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000020c, 8), (const, 0x8a, 2), (con... | inferred |
| 233 | 0x595764 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x328, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x328, 4) | inferred |
| 234 | 0x595764 | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 235 | 0x59576c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 236 | 0x59576c | if ((unique, 0x31500, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x595770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x595770 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 239 | 0x595770 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x595770 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f4, 8), (const, 0x8, 8) | inferred |
| 241 | 0x595774 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x595774 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 243 | 0x595778 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x595778 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 245 | 0x595778 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040c, 8), (const, 0x10, 8) | inferred |
| 246 | 0x59577c | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x59577c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041c, 8), (const, 0x10, 8) | inferred |
| 248 | 0x595780 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x595780 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x595780 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042c, 8), (const, 0x18, 8) | inferred |
| 251 | 0x595784 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x595784 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043c, 8), (const, 0x8, 8) | inferred |
| 253 | 0x595790 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 254 | 0x595794 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 255 | 0x595798 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 256 | 0x595798 | (unique, 0x3b500, 8) = phi((unique, 0x10000877, 8), (unique, 0x1000087f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000877, 8), (unique, 0x1000087f, 8) | inferred |
| 257 | 0x595798 | (unique, 0x10000877, 8) = copy((unique, 0x10000890, 8)) | (unique, 0x10000877, 8) | (unique, 0x10000890, 8) | inferred |
| 258 | 0x595798 | (unique, 0x1000087f, 8) = copy((unique, 0x10000898, 8)) | (unique, 0x1000087f, 8) | (unique, 0x10000898, 8) | inferred |
| 259 | 0x595798 | (unique, 0x10000890, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000890, 8) | (unique, 0x23700, 8) | inferred |
| 260 | 0x595798 | (unique, 0x10000898, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000898, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x5957a0 | (unique, 0x10000191, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000191, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 262 | 0x5957c4 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x11, 2), (register, 0x4010, 2), (unique, 0x100008a0, 8), (unique, 0x100008a8, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (regist... | inferred |
| 263 | 0x5957c4 | (register, 0x4010, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4010, 2) | (unique, 0x4ab00, 1) | inferred |
| 264 | 0x5957c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x38a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x38a, 4) | inferred |
| 265 | 0x5957c4 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 266 | 0x5957c4 | (unique, 0x100008a8, 12) = cast((unique, 0x10000191, 12)) | (unique, 0x100008a8, 12) | (unique, 0x10000191, 12) | inferred |
| 267 | 0x5957dc | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 268 | 0x5957dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x396, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x396, 4) | inferred |
| 269 | 0x5957dc | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5957dc | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x10, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000454, 8), (const, 0x10, 8) | inferred |
| 271 | 0x5957dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000067c, 8), (const, 0x62, 8) | inferred |
| 272 | 0x5957e0 | *((unique, 0x100007c7, 8)) = (const, 0x40200000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c7, 8), (const, 0x40200000, 4) | exact |
| 273 | 0x5957e0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x399, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x399, 4) | inferred |
| 274 | 0x5957e0 | (unique, 0x100007b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x5957e0 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100007b7, 8), (const, 0x10, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100007b7, 8), (const, 0x10, 8) | inferred |
| 276 | 0x5957e0 | (unique, 0x100007c7, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x24, 8)) | (unique, 0x100007c7, 8) | (unique, 0x100007bf, 8), (const, 0x24, 8) | inferred |
| 277 | 0x5957e0 | (unique, 0x100007cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5957e0 | (unique, 0x100007d7, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x10, 8)) | (unique, 0x100007d7, 8) | (unique, 0x100007cf, 8), (const, 0x10, 8) | inferred |
| 279 | 0x5957e0 | (unique, 0x100007df, 8) = ptrsub((unique, 0x100007d7, 8), (const, 0x28, 8)) | (unique, 0x100007df, 8) | (unique, 0x100007d7, 8), (const, 0x28, 8) | inferred |
| 280 | 0x5957e0 | *((unique, 0x100007df, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007df, 8), (const, 0x3f800000, 4) | exact |
| 281 | 0x5957e4 | *((unique, 0xc000, 8)) = (const, 0x3e2e147b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e2e147b, 4) | exact |
| 282 | 0x5957e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x39b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x39b, 4) | inferred |
| 283 | 0x5957e4 | (unique, 0x10000474, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5957e4 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x10, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000474, 8), (const, 0x10, 8) | inferred |
| 285 | 0x5957e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069c, 8), (const, 0x5c, 8) | inferred |
| 286 | 0x5957e8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 287 | 0x5957e8 | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5957e8 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (unique, 0x10000484, 8), (const, 0x10, 8) | inferred |
| 289 | 0x5957f4 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x1000021c, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x1000021c, 8), (register, 0x40b8, 8) | inferred |
| 290 | 0x5957f4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf1, 4) | inferred |
| 291 | 0x5957f4 | (unique, 0x1000021c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000021c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 292 | 0x5957f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 293 | 0x5957f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf3, 4) | inferred |
| 294 | 0x5957f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 295 | 0x5957fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x5957fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd3, 8) | inferred |
| 297 | 0x595800 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 298 | 0x595800 | if ((unique, 0x31300, 1)) goto (ram, 0x595660, 1) |  | (ram, 0x595660, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x595804 | branch((ram, 0x59566c, 1)) |  | (ram, 0x59566c, 1) | inferred |
| 300 | 0x595804 | (unique, 0x100001e3, 1) = copy((const, 0x0, 1)) | (unique, 0x100001e3, 1) | (const, 0x0, 1) | inferred |
| 301 | 0x595808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x595808 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x595808 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a4, 8), (const, 0x8, 8) | inferred |
| 304 | 0x595814 | (register, 0x4008, 2) = copy((const, 0x11, 2)) | (register, 0x4008, 2) | (const, 0x11, 2) | inferred |
| 305 | 0x595818 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x595818 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 307 | 0x595818 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b4, 8), (const, 0x18, 8) | inferred |
| 308 | 0x595820 | (register, 0x4010, 2) = copy((const, 0xa, 2)) | (register, 0x4010, 2) | (const, 0xa, 2) | inferred |
| 309 | 0x595824 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 310 | 0x595824 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 311 | 0x595824 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 312 | 0x595824 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 313 | 0x595824 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 314 | 0x595824 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 315 | 0x595828 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 316 | 0x59582c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x59582c | (unique, 0x3b500, 8) = phi((unique, 0x10000857, 8), (unique, 0x1000085f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000857, 8), (unique, 0x1000085f, 8) | inferred |
| 318 | 0x59582c | (unique, 0x10000857, 8) = copy((unique, 0x100008d9, 8)) | (unique, 0x10000857, 8) | (unique, 0x100008d9, 8) | inferred |
| 319 | 0x59582c | (unique, 0x1000085f, 8) = copy((unique, 0x100008e1, 8)) | (unique, 0x1000085f, 8) | (unique, 0x100008e1, 8) | inferred |
| 320 | 0x59582c | (unique, 0x100008d9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008d9, 8) | (register, 0x4040, 8) | inferred |
| 321 | 0x59582c | (unique, 0x100008e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008e1, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x595834 | (unique, 0x1000019d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000019d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 323 | 0x59585c | (ram, 0x32c6b0, 8)((register, 0x40a8, 8), (register, 0x4008, 2), (register, 0x4010, 2), (unique, 0x100008e9, 8), (unique, 0x100008f1, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x40a8, 8), (register, 0x4008, 2), (... | inferred |
| 324 | 0x59585c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a2, 4) | inferred |
| 325 | 0x59585c | (unique, 0x100008e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100008e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 326 | 0x59585c | (unique, 0x100008f1, 12) = cast((unique, 0x1000019d, 12)) | (unique, 0x100008f1, 12) | (unique, 0x1000019d, 12) | inferred |
| 327 | 0x595870 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 328 | 0x595870 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ab, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ab, 4) | inferred |
| 329 | 0x595870 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x595870 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x10, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100004cc, 8), (const, 0x10, 8) | inferred |
| 331 | 0x595870 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006c4, 8), (const, 0x62, 8) | inferred |
| 332 | 0x595874 | *((unique, 0x100007f7, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007f7, 8), (const, 0x40400000, 4) | exact |
| 333 | 0x595874 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ae, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ae, 4) | inferred |
| 334 | 0x595874 | (unique, 0x100007e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x595874 | (unique, 0x100007ef, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x10, 8)) | (unique, 0x100007ef, 8) | (unique, 0x100007e7, 8), (const, 0x10, 8) | inferred |
| 336 | 0x595874 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x24, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100007ef, 8), (const, 0x24, 8) | inferred |
| 337 | 0x595874 | (unique, 0x100007ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x595874 | (unique, 0x10000807, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x10, 8)) | (unique, 0x10000807, 8) | (unique, 0x100007ff, 8), (const, 0x10, 8) | inferred |
| 339 | 0x595874 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x10000807, 8), (const, 0x28, 8)) | (unique, 0x1000080f, 8) | (unique, 0x10000807, 8), (const, 0x28, 8) | inferred |
| 340 | 0x595874 | *((unique, 0x1000080f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080f, 8), (const, 0x3f800000, 4) | exact |
| 341 | 0x595878 | *((unique, 0xc000, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4) | exact |
| 342 | 0x595878 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b0, 4) | inferred |
| 343 | 0x595878 | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x595878 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x10, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100004ec, 8), (const, 0x10, 8) | inferred |
| 345 | 0x595878 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e4, 8), (const, 0x5c, 8) | inferred |
| 346 | 0x595888 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000224, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000224, 8), (register, 0x40a8, 8) | inferred |
| 347 | 0x595888 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b6, 4) | inferred |
| 348 | 0x595888 | (unique, 0x10000224, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000224, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 349 | 0x59588c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 350 | 0x59588c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b8, 4) | inferred |
| 351 | 0x59588c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 352 | 0x595890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x595890 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 354 | 0x595890 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 355 | 0x595898 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 356 | 0x595898 | if ((unique, 0x31500, 1)) goto (ram, 0x595950, 1) |  | (ram, 0x595950, 1), (unique, 0x31500, 1) | inferred |
| 357 | 0x59589c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 358 | 0x59589c | if ((unique, 0x31300, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31300, 1) | inferred |
| 359 | 0x5958b0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000214, 8), (const, 0x4a, 2), (const, 0x11, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000214, 8), (const, 0x4a, 2), (con... | inferred |
| 360 | 0x5958b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c8, 4) | inferred |
| 361 | 0x5958b0 | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 362 | 0x5958b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 363 | 0x5958b8 | if ((unique, 0x31500, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31500, 1) | inferred |
| 364 | 0x5958bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x5958bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 366 | 0x5958c0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 367 | 0x5958c0 | if ((unique, 0x31400, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31400, 1) | inferred |
| 368 | 0x5958c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x5958c4 | (unique, 0x10000514, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5958c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000514, 8), (const, 0x8, 8) | inferred |
| 371 | 0x5958c8 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5958c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000524, 8), (const, 0x10, 8) | inferred |
| 373 | 0x5958d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x5958d4 | (unique, 0x10000534, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5958d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000534, 8), (const, 0x18, 8) | inferred |
| 376 | 0x5958d8 | (unique, 0x10000544, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x5958d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000544, 8), (const, 0x8, 8) | inferred |
| 378 | 0x5958e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 379 | 0x5958e8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5958ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 381 | 0x5958ec | (unique, 0x3b500, 8) = phi((unique, 0x10000847, 8), (unique, 0x1000084f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000847, 8), (unique, 0x1000084f, 8) | inferred |
| 382 | 0x5958ec | (unique, 0x10000847, 8) = copy((unique, 0x100008fd, 8)) | (unique, 0x10000847, 8) | (unique, 0x100008fd, 8) | inferred |
| 383 | 0x5958ec | (unique, 0x1000084f, 8) = copy((unique, 0x10000905, 8)) | (unique, 0x1000084f, 8) | (unique, 0x10000905, 8) | inferred |
| 384 | 0x5958ec | (unique, 0x100008fd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008fd, 8) | (unique, 0x23700, 8) | inferred |
| 385 | 0x5958ec | (unique, 0x10000905, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000905, 8) | (unique, 0x23700, 8) | inferred |
| 386 | 0x5958f4 | (unique, 0x100001a9, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001a9, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 387 | 0x595918 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x11, 2), (const, 0xb, 2), (unique, 0x1000090d, 8), (unique, 0x10000915, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x11, 2), (const,... | inferred |
| 388 | 0x595918 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x229, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x229, 4) | inferred |
| 389 | 0x595918 | (unique, 0x1000090d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000090d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 390 | 0x595918 | (unique, 0x10000915, 12) = cast((unique, 0x100001a9, 12)) | (unique, 0x10000915, 12) | (unique, 0x100001a9, 12) | inferred |
| 391 | 0x59592c | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 392 | 0x59592c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x232, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x232, 4) | inferred |
| 393 | 0x59592c | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x59592c | (unique, 0x10000714, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x10, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000055c, 8), (const, 0x10, 8) | inferred |
| 395 | 0x59592c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000714, 8), (const, 0x62, 8) | inferred |
| 396 | 0x595930 | *((unique, 0x10000827, 8)) = (const, 0x40400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000827, 8), (const, 0x40400000, 4) | exact |
| 397 | 0x595930 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x235, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x235, 4) | inferred |
| 398 | 0x595930 | (unique, 0x10000817, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x595930 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x10, 8)) | (unique, 0x1000081f, 8) | (unique, 0x10000817, 8), (const, 0x10, 8) | inferred |
| 400 | 0x595930 | (unique, 0x10000827, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x24, 8)) | (unique, 0x10000827, 8) | (unique, 0x1000081f, 8), (const, 0x24, 8) | inferred |
| 401 | 0x595930 | (unique, 0x1000082f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 402 | 0x595930 | (unique, 0x10000837, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x10, 8)) | (unique, 0x10000837, 8) | (unique, 0x1000082f, 8), (const, 0x10, 8) | inferred |
| 403 | 0x595930 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x28, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000837, 8), (const, 0x28, 8) | inferred |
| 404 | 0x595930 | *((unique, 0x1000083f, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083f, 8), (const, 0x3f800000, 4) | exact |
| 405 | 0x595934 | *((unique, 0xc000, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e800000, 4) | exact |
| 406 | 0x595934 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x237, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x237, 4) | inferred |
| 407 | 0x595934 | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x595934 | (unique, 0x10000734, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x10, 8)) | (unique, 0x10000734, 8) | (unique, 0x1000057c, 8), (const, 0x10, 8) | inferred |
| 409 | 0x595934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000734, 8), (const, 0x5c, 8) | inferred |
| 410 | 0x595944 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x1000022c, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x1000022c, 8), (unique, 0x23700, 8) | inferred |
| 411 | 0x595944 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x23d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x23d, 4) | inferred |
| 412 | 0x595944 | (unique, 0x1000022c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000022c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 413 | 0x595948 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 414 | 0x595948 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x23f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x23f, 4) | inferred |
| 415 | 0x595948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 416 | 0x59594c | branch((ram, 0x595964, 1)) |  | (ram, 0x595964, 1) | inferred |
| 417 | 0x595950 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 418 | 0x595950 | if ((unique, 0x31500, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31500, 1) | inferred |
| 419 | 0x595954 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x595954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 421 | 0x595958 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x595958 | if ((unique, 0x31600, 1)) goto (ram, 0x595964, 1) |  | (ram, 0x595964, 1), (unique, 0x31600, 1) | inferred |
| 423 | 0x59595c | (ram, 0x324d80, 8)((register, 0x4000, 8)) |  | (ram, 0x324d80, 8), (register, 0x4000, 8) | inferred |
| 424 | 0x59595c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x268, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x268, 4) | inferred |
| 425 | 0x595960 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 426 | 0x595960 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x26b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x26b, 4) | inferred |
| 427 | 0x595960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x220, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x220, 8) | inferred |
| 428 | 0x595964 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 429 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 430 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 431 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 432 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 433 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 434 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 435 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 436 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 437 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 438 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 439 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 440 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 441 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 442 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |
| 443 | 0x595978 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 444 | 0x595978 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x5954cc\n0x595508"]
    BB1["Block 1\n0x5955f8\n0x5955fc"]
    BB2["Block 2\n0x595600\n0x595604"]
    BB3["Block 3\n0x595608\n0x595620"]
    BB4["Block 4\n0x595620\n0x595620"]
    BB5["Block 5\n0x595624\n0x595628"]
    BB6["Block 6\n0x59562c\n0x595630"]
    BB7["Block 7\n0x595634\n0x59563c"]
    BB8["Block 8\n0x595640\n0x595640"]
    BB9["Block 9\n0x59571c\n0x595728"]
    BB10["Block 10\n0x59572c\n0x595730"]
    BB11["Block 11\n0x595734\n0x595750"]
    BB12["Block 12\n0x595754\n0x59576c"]
    BB13["Block 13\n0x595964\n0x595978"]
    BB14["Block 14\n0x595770\n0x595798"]
    BB15["Block 15\n0x595798\n0x595798"]
    BB16["Block 16\n0x595798\n0x5957e4"]
    BB17["Block 17\n0x59550c\n0x595514"]
    BB18["Block 18\n0x595644\n0x595644"]
    BB19["Block 19\n0x595648\n0x59564c"]
    BB20["Block 20\n0x595650\n0x595654"]
    BB21["Block 21\n0x595518\n0x595518"]
    BB22["Block 22\n0x59551c\n0x595524"]
    BB23["Block 23\n0x595964\n0x595978"]
    BB24["Block 24\n0x595528\n0x595554"]
    BB25["Block 25\n0x595558\n0x595570"]
    BB26["Block 26\n0x595964\n0x595978"]
    BB27["Block 27\n0x595574\n0x595578"]
    BB28["Block 28\n0x595964\n0x595978"]
    BB29["Block 29\n0x59557c\n0x5955a4"]
    BB30["Block 30\n0x5955a4\n0x5955a4"]
    BB31["Block 31\n0x5955a4\n0x5955f4"]
    BB32["Block 32\n0x5957e8\n0x595800"]
    BB33["Block 33\n0x595804\n0x595804"]
    BB34["Block 34\n0x595658\n0x59565c"]
    BB35["Block 35\n0x595660\n0x595668"]
    BB36["Block 36\n0x59566c\n0x595684"]
    BB37["Block 37\n0x595688\n0x595688"]
    BB38["Block 38\n0x5956fc\n0x595704"]
    BB39["Block 39\n0x595708\n0x59570c"]
    BB40["Block 40\n0x595710\n0x595718"]
    BB41["Block 41\n0x59568c\n0x5956a4"]
    BB42["Block 42\n0x595964\n0x595978"]
    BB43["Block 43\n0x5956a8\n0x5956ac"]
    BB44["Block 44\n0x595964\n0x595978"]
    BB45["Block 45\n0x5956b0\n0x5956bc"]
    BB46["Block 46\n0x595808\n0x595820"]
    BB47["Block 47\n0x5956c0\n0x5956d8"]
    BB48["Block 48\n0x595964\n0x595978"]
    BB49["Block 49\n0x5956dc\n0x5956f8"]
    BB50["Block 50\n0x595824\n0x59582c"]
    BB51["Block 51\n0x59582c\n0x59582c"]
    BB52["Block 52\n0x59582c\n0x59588c"]
    BB53["Block 53\n0x595890\n0x595898"]
    BB54["Block 54\n0x595950\n0x595950"]
    BB55["Block 55\n0x595954\n0x595958"]
    BB56["Block 56\n0x59595c\n0x595960"]
    BB57["Block 57\n0x59589c\n0x59589c"]
    BB58["Block 58\n0x5958a0\n0x5958b8"]
    BB59["Block 59\n0x5958bc\n0x5958c0"]
    BB60["Block 60\n0x5958c4\n0x5958ec"]
    BB61["Block 61\n0x5958ec\n0x5958ec"]
    BB62["Block 62\n0x5958ec\n0x59594c"]
    BB63["Block 63\n0x595964\n0x595978"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB34
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB35
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB36
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB63
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"branch false"| BB34
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB63
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB63
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB63
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB53
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB53
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB53
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB63
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB63
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB50
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB63
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB63
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB63
    BB57 -->|"branch false"| BB63
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5954cc | 0x595508 | 0 | 2 |
| 1 | 0x5955f8 | 0x5955fc | 1 | 2 |
| 2 | 0x595600 | 0x595604 | 1 | 2 |
| 3 | 0x595608 | 0x595620 | 2 | 2 |
| 4 | 0x595620 | 0x595620 | 1 | 1 |
| 5 | 0x595624 | 0x595628 | 2 | 2 |
| 6 | 0x59562c | 0x595630 | 1 | 2 |
| 7 | 0x595634 | 0x59563c | 1 | 2 |
| 8 | 0x595640 | 0x595640 | 1 | 1 |
| 9 | 0x59571c | 0x595728 | 1 | 2 |
| 10 | 0x59572c | 0x595730 | 1 | 1 |
| 11 | 0x595734 | 0x595750 | 2 | 2 |
| 12 | 0x595754 | 0x59576c | 1 | 2 |
| 13 | 0x595964 | 0x595978 | 1 | 0 |
| 14 | 0x595770 | 0x595798 | 2 | 2 |
| 15 | 0x595798 | 0x595798 | 1 | 1 |
| 16 | 0x595798 | 0x5957e4 | 2 | 1 |
| 17 | 0x59550c | 0x595514 | 1 | 2 |
| 18 | 0x595644 | 0x595644 | 1 | 2 |
| 19 | 0x595648 | 0x59564c | 1 | 2 |
| 20 | 0x595650 | 0x595654 | 2 | 1 |
| 21 | 0x595518 | 0x595518 | 1 | 2 |
| 22 | 0x59551c | 0x595524 | 1 | 2 |
| 23 | 0x595964 | 0x595978 | 1 | 0 |
| 24 | 0x595528 | 0x595554 | 1 | 2 |
| 25 | 0x595558 | 0x595570 | 1 | 2 |
| 26 | 0x595964 | 0x595978 | 1 | 0 |
| 27 | 0x595574 | 0x595578 | 2 | 2 |
| 28 | 0x595964 | 0x595978 | 1 | 0 |
| 29 | 0x59557c | 0x5955a4 | 1 | 2 |
| 30 | 0x5955a4 | 0x5955a4 | 1 | 1 |
| 31 | 0x5955a4 | 0x5955f4 | 2 | 1 |
| 32 | 0x5957e8 | 0x595800 | 2 | 2 |
| 33 | 0x595804 | 0x595804 | 1 | 1 |
| 34 | 0x595658 | 0x59565c | 5 | 2 |
| 35 | 0x595660 | 0x595668 | 3 | 1 |
| 36 | 0x59566c | 0x595684 | 4 | 2 |
| 37 | 0x595688 | 0x595688 | 1 | 2 |
| 38 | 0x5956fc | 0x595704 | 2 | 2 |
| 39 | 0x595708 | 0x59570c | 1 | 2 |
| 40 | 0x595710 | 0x595718 | 1 | 1 |
| 41 | 0x59568c | 0x5956a4 | 1 | 2 |
| 42 | 0x595964 | 0x595978 | 1 | 0 |
| 43 | 0x5956a8 | 0x5956ac | 1 | 2 |
| 44 | 0x595964 | 0x595978 | 1 | 0 |
| 45 | 0x5956b0 | 0x5956bc | 1 | 2 |
| 46 | 0x595808 | 0x595820 | 1 | 1 |
| 47 | 0x5956c0 | 0x5956d8 | 1 | 2 |
| 48 | 0x595964 | 0x595978 | 1 | 0 |
| 49 | 0x5956dc | 0x5956f8 | 1 | 1 |
| 50 | 0x595824 | 0x59582c | 2 | 2 |
| 51 | 0x59582c | 0x59582c | 1 | 1 |
| 52 | 0x59582c | 0x59588c | 2 | 1 |
| 53 | 0x595890 | 0x595898 | 4 | 2 |
| 54 | 0x595950 | 0x595950 | 1 | 2 |
| 55 | 0x595954 | 0x595958 | 1 | 2 |
| 56 | 0x59595c | 0x595960 | 1 | 1 |
| 57 | 0x59589c | 0x59589c | 1 | 2 |
| 58 | 0x5958a0 | 0x5958b8 | 1 | 2 |
| 59 | 0x5958bc | 0x5958c0 | 1 | 2 |
| 60 | 0x5958c4 | 0x5958ec | 1 | 2 |
| 61 | 0x5958ec | 0x5958ec | 1 | 1 |
| 62 | 0x5958ec | 0x59594c | 2 | 1 |
| 63 | 0x595964 | 0x595978 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x5954cc\n0x59550b"]
    BB1["Block 1\n0x59550c\n0x595517"]
    BB2["Block 2\n0x595518\n0x59551b"]
    BB3["Block 3\n0x59551c\n0x595527"]
    BB4["Block 4\n0x595528\n0x595557"]
    BB5["Block 5\n0x595558\n0x595573"]
    BB6["Block 6\n0x595574\n0x59557b"]
    BB7["Block 7\n0x59557c\n0x5955f7"]
    BB8["Block 8\n0x5955f8\n0x5955ff"]
    BB9["Block 9\n0x595600\n0x595607"]
    BB10["Block 10\n0x595608\n0x59562b"]
    BB11["Block 11\n0x59562c\n0x595633"]
    BB12["Block 12\n0x595634\n0x59563f"]
    BB13["Block 13\n0x595640\n0x595643"]
    BB14["Block 14\n0x595644\n0x595647"]
    BB15["Block 15\n0x595648\n0x59564f"]
    BB16["Block 16\n0x595650\n0x595657"]
    BB17["Block 17\n0x595658\n0x59565f"]
    BB18["Block 18\n0x595660\n0x59566b"]
    BB19["Block 19\n0x59566c\n0x595687"]
    BB20["Block 20\n0x595688\n0x59568b"]
    BB21["Block 21\n0x59568c\n0x5956a7"]
    BB22["Block 22\n0x5956a8\n0x5956af"]
    BB23["Block 23\n0x5956b0\n0x5956bf"]
    BB24["Block 24\n0x5956c0\n0x5956db"]
    BB25["Block 25\n0x5956dc\n0x5956fb"]
    BB26["Block 26\n0x5956fc\n0x595707"]
    BB27["Block 27\n0x595708\n0x59570f"]
    BB28["Block 28\n0x595710\n0x59571b"]
    BB29["Block 29\n0x59571c\n0x59572b"]
    BB30["Block 30\n0x59572c\n0x595733"]
    BB31["Block 31\n0x595734\n0x595753"]
    BB32["Block 32\n0x595754\n0x59576f"]
    BB33["Block 33\n0x595770\n0x5957e7"]
    BB34["Block 34\n0x5957e8\n0x595803"]
    BB35["Block 35\n0x595804\n0x595807"]
    BB36["Block 36\n0x595808\n0x595823"]
    BB37["Block 37\n0x595824\n0x59588f"]
    BB38["Block 38\n0x595890\n0x59589b"]
    BB39["Block 39\n0x59589c\n0x59589f"]
    BB40["Block 40\n0x5958a0\n0x5958bb"]
    BB41["Block 41\n0x5958bc\n0x5958c3"]
    BB42["Block 42\n0x5958c4\n0x59594f"]
    BB43["Block 43\n0x595950\n0x595953"]
    BB44["Block 44\n0x595954\n0x59595b"]
    BB45["Block 45\n0x59595c\n0x595963"]
    BB46["Block 46\n0x595964\n0x59597b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB46
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB46
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB46
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB34
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB19
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB46
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB46
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB46
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB38
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB46
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB18
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB19
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB46
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5954cc | 0x59550b | 16 |
| 1 | 0x59550c | 0x595517 | 3 |
| 2 | 0x595518 | 0x59551b | 1 |
| 3 | 0x59551c | 0x595527 | 3 |
| 4 | 0x595528 | 0x595557 | 12 |
| 5 | 0x595558 | 0x595573 | 7 |
| 6 | 0x595574 | 0x59557b | 2 |
| 7 | 0x59557c | 0x5955f7 | 31 |
| 8 | 0x5955f8 | 0x5955ff | 2 |
| 9 | 0x595600 | 0x595607 | 2 |
| 10 | 0x595608 | 0x59562b | 9 |
| 11 | 0x59562c | 0x595633 | 2 |
| 12 | 0x595634 | 0x59563f | 3 |
| 13 | 0x595640 | 0x595643 | 1 |
| 14 | 0x595644 | 0x595647 | 1 |
| 15 | 0x595648 | 0x59564f | 2 |
| 16 | 0x595650 | 0x595657 | 2 |
| 17 | 0x595658 | 0x59565f | 2 |
| 18 | 0x595660 | 0x59566b | 3 |
| 19 | 0x59566c | 0x595687 | 7 |
| 20 | 0x595688 | 0x59568b | 1 |
| 21 | 0x59568c | 0x5956a7 | 7 |
| 22 | 0x5956a8 | 0x5956af | 2 |
| 23 | 0x5956b0 | 0x5956bf | 4 |
| 24 | 0x5956c0 | 0x5956db | 7 |
| 25 | 0x5956dc | 0x5956fb | 8 |
| 26 | 0x5956fc | 0x595707 | 3 |
| 27 | 0x595708 | 0x59570f | 2 |
| 28 | 0x595710 | 0x59571b | 3 |
| 29 | 0x59571c | 0x59572b | 4 |
| 30 | 0x59572c | 0x595733 | 2 |
| 31 | 0x595734 | 0x595753 | 8 |
| 32 | 0x595754 | 0x59576f | 7 |
| 33 | 0x595770 | 0x5957e7 | 30 |
| 34 | 0x5957e8 | 0x595803 | 7 |
| 35 | 0x595804 | 0x595807 | 1 |
| 36 | 0x595808 | 0x595823 | 7 |
| 37 | 0x595824 | 0x59588f | 27 |
| 38 | 0x595890 | 0x59589b | 3 |
| 39 | 0x59589c | 0x59589f | 1 |
| 40 | 0x5958a0 | 0x5958bb | 7 |
| 41 | 0x5958bc | 0x5958c3 | 2 |
| 42 | 0x5958c4 | 0x59594f | 35 |
| 43 | 0x595950 | 0x595953 | 1 |
| 44 | 0x595954 | 0x59595b | 2 |
| 45 | 0x59595c | 0x595963 | 2 |
| 46 | 0x595964 | 0x59597b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 14 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 0 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 24 |
| 24 | 25 |
| 24 | 27 |
| 27 | 29 |
| 32 | 33 |
| 0 | 34 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 43 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 49 |
| 45 | 50 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 53 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSirenOn | typedef Bool8 uchar |
| parameter | bHornOn | typedef Bool8 uchar |
| parameter | VehicleParams | cVehicleParams * |
| parameter | bFastSirenOn | typedef Bool8 uchar |
| parameter | this | CAEVehicleAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100007c7, 8) |
| global_write | addr: (unique, 0x100007df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    PlayHornOrSiren["PlayHornOrSiren"]
    ProcessVehicleSirenAlarmHorn_caller["ProcessVehicleSirenAlarmHorn"]
    ProcessVehicleSirenAlarmHorn_caller --> PlayHornOrSiren
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayHornOrSiren -->|"call"| Initialise_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayHornOrSiren -->|"call"| StopSoundAndForget_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayHornOrSiren -->|"call"| StopSoundAndForget_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayHornOrSiren -->|"call"| StopSoundAndForget_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayHornOrSiren -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayHornOrSiren -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    PlayHornOrSiren -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayHornOrSiren -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayHornOrSiren -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayHornOrSiren -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayHornOrSiren -->|"call"| RequestNewSound_callee
    StopSoundAndForget_callee["StopSoundAndForget"]
    PlayHornOrSiren -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVehicleSirenAlarmHorn` | `CAEVehicleAudioEntity` | `0x58cb24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59554c` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595568` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5955d0` | No | Yes | Initialise |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x595650` | No | Yes | StopSoundAndForget |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59569c` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5956d0` | No | Yes | IsSoundBankLoaded |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x595710` | No | Yes | StopSoundAndForget |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x59572c` | No | Yes | StopSoundAndForget |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595748` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x595764` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5957c4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5957f4` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59585c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x595888` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5958b0` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x595918` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x595944` | No | Yes | RequestNewSound |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x59595c` | No | Yes | StopSoundAndForget |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877318` | — | — | INDIRECTION | No | Yes |
| `0x8caa58` | — | — | DATA | No | Yes |
| `0x58cb94` | CAEVehicleAudioEntity::ProcessVehicleSirenAlarmHorn | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEVehicleAudioEntity::PlayHornOrSiren | CAEVehicleAudioEntity | WRITE | Yes | Yes |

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
