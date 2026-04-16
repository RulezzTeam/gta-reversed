# Function: `PlayMiniGunFireSounds`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayMiniGunFireSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598a2c` |
| **Signature** | `void PlayMiniGunFireSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x598a2c` .. `0x598bef` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:1114
DWARF DIE: 92cc26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayMiniGunFireSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x598a2c
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayMiniGunFireSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayGunSounds @ 0x597e98 | CAEWeaponAudioEntity
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAESound * | CAESound
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:1114
   DWARF DIE: 92cc26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayMiniGunFireSounds(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical, tAudioEvent AudioEvent) */

void __thiscall
CAEWeaponAudioEntity::PlayMiniGunFireSounds
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical,tAudioEvent AudioEvent)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  Bool8 BVar2;
  tAudioEvent AudioEvent_00;
  CMatrix *pCVar3;
  Int8 IVar4;
  
                    /* Unresolved local var: float fFrequencyScalingFactor@[???]
                       Unresolved local var: float fRolloffFactor@[???]
                       Unresolved local var: float fEventVolume@[???] */
  switch(AudioEvent) {
  case 0x91:
  case 0x96:
    IVar4 = '\x01';
    if (this->m_bMiniGunFireActive == '\0') {
      AudioEvent_00 = 0x96;
LAB_00598ab8:
      IVar4 = '\x01';
      PlayGunSounds(this,pParentPhysical,0xf,0x10,0xb,0xc,0xd,AudioEvent_00,0.0,1.0,1.0);
      this->m_bMiniGunFireActive = '\x01';
    }
    break;
  default:
    goto switchD_00598a60_caseD_92;
  case 0x95:
    IVar4 = '\x01';
    if (this->m_bMiniGunFireActive == '\0') {
      AudioEvent_00 = 0x98;
      goto LAB_00598ab8;
    }
    break;
  case 0x97:
    if (this->m_bMiniGunSpinActive == '\0') {
      BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
      if (BVar2 == '\0') {
        BVar2 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
        if (BVar2 != '\0') {
          return;
        }
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
        return;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar3 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar1 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar3 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar3->tx;
      }
      CAESound::Initialise
                (this_00,5,0xe,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x97],0.66,1.0,0.0,'\0',0x84,0.0,0
                );
      CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 5;
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
      IVar4 = '\0';
      this->m_bMiniGunSpinActive = '\x01';
    }
    else {
      IVar4 = '\0';
    }
  }
  this->m_nMiniGunState = IVar4;
switchD_00598a60_caseD_92:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_nLastMiniGunFireTimeMs = CTimer::m_snTimeInMilliseconds;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598a60` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x598a64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x598a64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x598a68` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x598a6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x598a6c` | **CBRANCH** | `` | `(ram, 0x598b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x598a88` | **COPY** | `(register, 0x4038, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 7 | `0x598a8c` | **BRANCH** | `` | `(ram, 0x598ab8, 1)` | Unconditional jump to target address |
| 8 | `0x598a90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x598a90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x598a94` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 11 | `0x598a98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x598a98` | **CBRANCH** | `` | `(ram, 0x598b98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x598ab4` | **COPY** | `(register, 0x4038, 4)` | `(const, 0x98, 4)` | Direct copy/assignment of a value |
| 14 | `0x598ab8` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(register, 0x4038, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x598ab8` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x598ac8` | **CALL** | `` | `(ram, 0x597e98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 17 | `0x598ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x598ac8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x598acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x598acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x598acc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x598acc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x598ad0` | **BRANCH** | `` | `(ram, 0x598b98, 1)` | Unconditional jump to target address |
| 24 | `0x598ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x598ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x598ad8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x598ad8` | **CBRANCH** | `` | `(ram, 0x598ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x598adc` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x598ae0` | **BRANCH** | `` | `(ram, 0x598b98, 1)` | Unconditional jump to target address |
| 30 | `0x598af8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000080, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 31 | `0x598af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x598af8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x598af8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x598b00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x598b00` | **CBRANCH** | `` | `(ram, 0x598bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x598b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x598b08` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x598b08` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x598b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x598b10` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x598b10` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x598b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x598b14` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x598b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x598b18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x598b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x598b2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x97, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x598b2c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x598b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x598b30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000171, 8), (unique, 0x10000179, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x598b30` | **COPY** | `(unique, 0x10000171, 8)` | `(unique, 0x10000181, 8)` | Direct copy/assignment of a value |
| 52 | `0x598b30` | **COPY** | `(unique, 0x10000179, 8)` | `(unique, 0x10000189, 8)` | Direct copy/assignment of a value |
| 53 | `0x598b30` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x598b30` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x598b38` | **LOAD** | `(unique, 0x1000006f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 56 | `0x598b3c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 57 | `0x598b3c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 58 | `0x598b68` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 59 | `0x598b68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x598b68` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x598b68` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x598b68` | **CAST** | `(unique, 0x10000199, 12)` | `(unique, 0x1000006f, 12)` | Type cast without changing bit representation |
| 63 | `0x598b74` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001a5, 8)` | Direct function call |
| 64 | `0x598b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x598b74` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x598b74` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x598b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 68 | `0x598b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x598b78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x598b78` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x598b78` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x598b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000148, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x598b88` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000090, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x598b88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x598b88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x598b88` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x598b8c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x598b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 79 | `0x598b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x598b94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x598b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x598b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a8, 1)` | Store value to memory address |
| 83 | `0x598b98` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x598b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x598b98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x598b98` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x598b98` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x598b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x598b9c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x598b9c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x598ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 92 | `0x598ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x598ba8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x598ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x598bac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 96 | `0x598bac` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 97 | `0x598bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x598bb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 99 | `0x598bb8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 100 | `0x598bb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 101 | `0x598bb8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 102 | `0x598bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x598bc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000098, 8)` | Direct function call |
| 104 | `0x598bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x598bc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x598bc4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x598bcc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x598bcc` | **CBRANCH** | `` | `(ram, 0x598bac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x598bec` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000088, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 110 | `0x598bec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x598bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x598bec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x598bec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x598bec` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 115 | `0x598bec` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4010, 4) | ? | — | 64 | 64 | 0 |
| this | (register, 0x4000, 8) | ? | — | 309 | 1295 | 986 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 309 | 1297 | 988 |
| this_00 | (unique, 0x23700, 8) | ? | — | 221 | 1279 | 1058 |
| AudioEvent_00 | (register, 0x4038, 4) | ? | — | 309 | 1123 | 814 |
| AudioEvent_00 | (register, 0x4038, 4) | ? | — | 1121 | 1123 | 2 |
| AudioEvent_00 | (register, 0x4038, 4) | ? | — | 1122 | 1123 | 1 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 119 | 1269 | 1150 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 416 | 1155 | 739 |
| pRVar1 | (unique, 0x10000171, 8) | ? | — | 416 | 1291 | 875 |
| pRVar1 | (unique, 0x10000179, 8) | ? | — | 416 | 1292 | 876 |
| BVar2 | (register, 0x4000, 1) | ? | — | 112 | 115 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 244 | 247 | 3 |
| IVar4 | (register, 0x40a8, 1) | ? | — | 104 | 1129 | 1025 |
| IVar4 | (register, 0x40a8, 1) | ? | — | 1129 | 1136 | 7 |
| IVar4 | (register, 0x40a8, 1) | ? | — | 1129 | 1134 | 5 |
| IVar4 | (register, 0x40a8, 1) | ? | — | 1129 | 1133 | 4 |
| IVar4 | (register, 0x40a8, 1) | ? | — | 1128 | 1129 | 1 |
| IVar4 | (register, 0x40a8, 1) | ? | — | 1129 | 1132 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AudioEvent_00 | (register, 0x4038, 4) | 0x598ab8 | CALL@0x598ac8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x598b30 | LOAD@0x598b38 |
| IVar4 | (register, 0x40a8, 1) | 0x598b98 | STORE@0x598b98 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x598a2c | — |
| block_1 | BlockNode | B1 | 0x598ad4 | — |
| block_2 | BlockNode | B2 | 0x598ae4 | — |
| block_3 | BlockNode | B3 | 0x598bbc | — |
| block_4 | BlockNode | B4 | 0x598bd0 | — |
| block_5 | BlockNode | B5 | 0x598bac | — |
| block_6 | BlockNode | B6 | 0x598b04 | — |
| block_7 | BlockNode | B7 | 0x598b30 | — |
| block_8 | BlockNode | B8 | 0x598b30 | — |
| block_9 | BlockNode | B9 | 0x598adc | — |
| block_10 | BlockNode | B10 | 0x598a90 | — |
| block_11 | BlockNode | B11 | 0x598a9c | — |
| block_12 | BlockNode | B12 | 0x598a64 | — |
| block_13 | BlockNode | B13 | 0x598a70 | — |
| block_14 | BlockNode | B14 | 0x598ab8 | — |
| block_15 | BlockNode | B15 | 0x598b98 | — |
| block_16 | BlockNode | B16 | 0x598b9c | — |
| stmt_0 | StmtNode | branch | 0x598a60 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x598a64 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x598a64 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x598a68 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x598a6c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x598a6c | 5 |
| expr_11 | ExprNode | None (ram, 0x598b98, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x598a88 | 6 |
| expr_13 | ExprNode | (register, 0x4038, 4) (const, 0x96, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x598a8c | 7 |
| expr_15 | ExprNode | None (ram, 0x598ab8, 1) | — | — |
| stmt_16 | StmtNode | load | 0x598a90 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x598a90 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x598a94 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x598a98 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x598a98 | 12 |
| expr_25 | ExprNode | None (ram, 0x598b98, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x598ab4 | 13 |
| expr_27 | ExprNode | (register, 0x4038, 4) (const, 0x98, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x598ab8 | 14 |
| expr_29 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 4), (register, 0x4038, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x598ab8 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | call | 0x598ac8 | 16 |
| expr_33 | ExprNode | None (ram, 0x597e98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x598ac8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x598ac8 | 18 |
| expr_37 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x135, 4) | — | — |
| stmt_38 | StmtNode | store | 0x598acc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x598acc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x138, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x598acc | 21 |
| expr_43 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x138, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x598acc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x598ad0 | 23 |
| expr_47 | ExprNode | None (ram, 0x598b98, 1) | — | — |
| stmt_48 | StmtNode | load | 0x598ad4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x598ad4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x598ad8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x598ad8 | 27 |
| expr_55 | ExprNode | None (ram, 0x598ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x598adc | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x598ae0 | 29 |
| expr_59 | ExprNode | None (ram, 0x598b98, 1) | — | — |
| stmt_60 | StmtNode | call | 0x598af8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000080, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x598af8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x598af8 | 32 |
| expr_65 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x70, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x598af8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x598b00 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x598b00 | 35 |
| expr_71 | ExprNode | None (ram, 0x598bbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | load | 0x598b08 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x598b08 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x598b08 | 38 |
| expr_77 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x598b08 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x598b10 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x598b10 | 41 |
| expr_83 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x598b10 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x598b14 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x598b14 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e0, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x598b18 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x598b20 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x598b2c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x97, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x598b2c | 48 |
| expr_97 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x598b30 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x598b30 | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000171, 8), (unique, 0x10000179, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x598b30 | 51 |
| expr_103 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000181, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x598b30 | 52 |
| expr_105 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000189, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x598b30 | 53 |
| expr_107 | ExprNode | (unique, 0x10000181, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x598b30 | 54 |
| expr_109 | ExprNode | (unique, 0x10000189, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x598b38 | 55 |
| expr_111 | ExprNode | (unique, 0x1000006f, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x598b3c | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x598b3c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_116 | StmtNode | call | 0x598b68 | 58 |
| expr_117 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0xe, ... | — | — |
| stmt_118 | StmtNode | assignment | 0x598b68 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x598b68 | 60 |
| expr_121 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xdd, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x598b68 | 61 |
| expr_123 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x598b68 | 62 |
| expr_125 | ExprNode | (unique, 0x10000199, 12) (unique, 0x1000006f, 12) | — | — |
| stmt_126 | StmtNode | call | 0x598b74 | 63 |
| expr_127 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x598b74 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x598b74 | 65 |
| expr_131 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x598b74 | 66 |
| expr_133 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x598b78 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x598b78 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x598b78 | 69 |
| expr_139 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x598b78 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x598b78 | 71 |
| expr_143 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000f8, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x598b78 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000148, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | call | 0x598b88 | 73 |
| expr_147 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000090, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x598b88 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x598b88 | 75 |
| expr_151 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x598b88 | 76 |
| expr_153 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x598b8c | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x598b94 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x598b94 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x598b94 | 80 |
| expr_161 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xef, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x598b94 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_164 | StmtNode | store | 0x598b98 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x598b98 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x598b98 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x598b98 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x598b98 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x68, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x598b98 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_176 | StmtNode | assignment | 0x598b98 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x598b9c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x598b9c | 90 |
| expr_181 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_182 | StmtNode | store | 0x598ba8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x598ba8 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x598ba8 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x48, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x598ba8 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x598bac | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x598bac | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_194 | StmtNode | return | 0x598bb8 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x598bb8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x598bb8 | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x598bb8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x598bb8 | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_204 | StmtNode | return | 0x598bb8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x598bc4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000098, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x598bc4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x598bc4 | 105 |
| expr_211 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x598bc4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x598bcc | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x598bcc | 108 |
| expr_217 | ExprNode | None (ram, 0x598bac, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | call | 0x598bec | 109 |
| expr_219 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000088, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_220 | StmtNode | return | 0x598bec | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x598bec | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x111, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x598bec | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x598bec | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x111, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x598bec | 114 |
| expr_229 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x598bec | 115 |
| expr_231 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x598a60 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x598a64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x598a64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 3 | 0x598a68 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x598a6c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x598a6c | if ((unique, 0x31300, 1)) goto (ram, 0x598b98, 1) |  | (ram, 0x598b98, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x598a88 | (register, 0x4038, 4) = copy((const, 0x96, 4)) | (register, 0x4038, 4) | (const, 0x96, 4) | inferred |
| 7 | 0x598a8c | branch((ram, 0x598ab8, 1)) |  | (ram, 0x598ab8, 1) | inferred |
| 8 | 0x598a90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x598a90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 10 | 0x598a94 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 11 | 0x598a98 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x598a98 | if ((unique, 0x31300, 1)) goto (ram, 0x598b98, 1) |  | (ram, 0x598b98, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x598ab4 | (register, 0x4038, 4) = copy((const, 0x98, 4)) | (register, 0x4038, 4) | (const, 0x98, 4) | inferred |
| 14 | 0x598ab8 | (register, 0x4038, 4) = phi((register, 0x4038, 4), (register, 0x4038, 4)) | (register, 0x4038, 4) | (register, 0x4038, 4), (register, 0x4038, 4) | inferred |
| 15 | 0x598ab8 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x598ac8 | (ram, 0x597e98, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xf, 2), (const, 0x10, 2), (const, 0xb, 2), (const, 0xc, 2), (const, 0xd, 2), (register, 0x4038, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x597e98, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 17 | 0x598ac8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 18 | 0x598ac8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x135, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x135, 4) | inferred |
| 19 | 0x598acc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 20 | 0x598acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 21 | 0x598acc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x138, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x138, 4) | inferred |
| 22 | 0x598acc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 23 | 0x598ad0 | branch((ram, 0x598b98, 1)) |  | (ram, 0x598b98, 1) | inferred |
| 24 | 0x598ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x598ad4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 26 | 0x598ad8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x598ad8 | if ((unique, 0x31500, 1)) goto (ram, 0x598ae4, 1) |  | (ram, 0x598ae4, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x598adc | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x598ae0 | branch((ram, 0x598b98, 1)) |  | (ram, 0x598b98, 1) | inferred |
| 30 | 0x598af8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000080, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000080, 8), (const, 0x8f, 2), (con... | inferred |
| 31 | 0x598af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 32 | 0x598af8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x70, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x70, 4) | inferred |
| 33 | 0x598af8 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 34 | 0x598b00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x598b00 | if ((unique, 0x31500, 1)) goto (ram, 0x598bbc, 1) |  | (ram, 0x598bbc, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x598b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x598b08 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x598b08 | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x598b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x18, 8) | inferred |
| 40 | 0x598b10 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x598b10 | (unique, 0x10000130, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x598b10 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 43 | 0x598b14 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x598b14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e0, 8), (const, 0x10, 8) | inferred |
| 45 | 0x598b18 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x598b20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x598b2c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x97, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x97, 8), (const, 0x1, 8) | inferred |
| 48 | 0x598b2c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x598b30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x598b30 | (unique, 0x3b500, 8) = phi((unique, 0x10000171, 8), (unique, 0x10000179, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000171, 8), (unique, 0x10000179, 8) | inferred |
| 51 | 0x598b30 | (unique, 0x10000171, 8) = copy((unique, 0x10000181, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000181, 8) | inferred |
| 52 | 0x598b30 | (unique, 0x10000179, 8) = copy((unique, 0x10000189, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000189, 8) | inferred |
| 53 | 0x598b30 | (unique, 0x10000181, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000181, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x598b30 | (unique, 0x10000189, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000189, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x598b38 | (unique, 0x1000006f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000006f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 56 | 0x598b3c | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 57 | 0x598b3c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 58 | 0x598b68 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0xe, 2), (unique, 0x10000191, 8), (unique, 0x10000199, 12), (register, 0x5060, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 59 | 0x598b68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 60 | 0x598b68 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdd, 4) | inferred |
| 61 | 0x598b68 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x598b68 | (unique, 0x10000199, 12) = cast((unique, 0x1000006f, 12)) | (unique, 0x10000199, 12) | (unique, 0x1000006f, 12) | inferred |
| 63 | 0x598b74 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100001a5, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001a5, 8) | inferred |
| 64 | 0x598b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 65 | 0x598b74 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe1, 4) | inferred |
| 66 | 0x598b74 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001a5, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 67 | 0x598b78 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 68 | 0x598b78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 69 | 0x598b78 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe3, 4) | inferred |
| 70 | 0x598b78 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x598b78 | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x10, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000f8, 8), (const, 0x10, 8) | inferred |
| 72 | 0x598b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000148, 8), (const, 0x18, 8) | inferred |
| 73 | 0x598b88 | (ram, 0x32f950, 8)((unique, 0x10000090, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000090, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x598b88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 75 | 0x598b88 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe9, 4) | inferred |
| 76 | 0x598b88 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 77 | 0x598b8c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x598b94 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 79 | 0x598b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 80 | 0x598b94 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xef, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xef, 4) | inferred |
| 81 | 0x598b94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 82 | 0x598b98 | *((unique, 0xbc00, 8)) = (register, 0x40a8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a8, 1) | exact |
| 83 | 0x598b98 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)... | inferred |
| 84 | 0x598b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 85 | 0x598b98 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 86 | 0x598b98 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x68, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x68, 4) | inferred |
| 87 | 0x598b98 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 88 | 0x598b98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 89 | 0x598b9c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 90 | 0x598b9c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 91 | 0x598ba8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 92 | 0x598ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48, 4) | inferred |
| 93 | 0x598ba8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x48, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x48, 4) | inferred |
| 94 | 0x598ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 95 | 0x598bac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 96 | 0x598bac | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 97 | 0x598bb8 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x598bb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 99 | 0x598bb8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 100 | 0x598bb8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 101 | 0x598bb8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 102 | 0x598bb8 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x598bc4 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000098, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000098, 8) | inferred |
| 104 | 0x598bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 105 | 0x598bc4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf4, 4) | inferred |
| 106 | 0x598bc4 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 107 | 0x598bcc | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 108 | 0x598bcc | if ((unique, 0x31300, 1)) goto (ram, 0x598bac, 1) |  | (ram, 0x598bac, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x598bec | (ram, 0x31a280, 8)((unique, 0x10000088, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000088, 8), (const, 0x8f, 2), (con... | inferred |
| 110 | 0x598bec | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x598bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x111, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x111, 4) | inferred |
| 112 | 0x598bec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x598bec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x111, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x111, 4) | inferred |
| 114 | 0x598bec | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 115 | 0x598bec | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x598a2c\n0x598a60"]
    BB1["Block 1\n0x598ad4\n0x598ad8"]
    BB2["Block 2\n0x598ae4\n0x598b00"]
    BB3["Block 3\n0x598bbc\n0x598bcc"]
    BB4["Block 4\n0x598bd0\n0x598bec"]
    BB5["Block 5\n0x598bac\n0x598bb8"]
    BB6["Block 6\n0x598b04\n0x598b30"]
    BB7["Block 7\n0x598b30\n0x598b30"]
    BB8["Block 8\n0x598b30\n0x598b94"]
    BB9["Block 9\n0x598adc\n0x598ae0"]
    BB10["Block 10\n0x598a90\n0x598a98"]
    BB11["Block 11\n0x598a9c\n0x598ab4"]
    BB12["Block 12\n0x598a64\n0x598a6c"]
    BB13["Block 13\n0x598a70\n0x598a8c"]
    BB14["Block 14\n0x598ab8\n0x598ad0"]
    BB15["Block 15\n0x598b98\n0x598b98"]
    BB16["Block 16\n0x598b9c\n0x598bb8"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598a2c | 0x598a60 | 0 | 4 |
| 1 | 0x598ad4 | 0x598ad8 | 1 | 2 |
| 2 | 0x598ae4 | 0x598b00 | 1 | 2 |
| 3 | 0x598bbc | 0x598bcc | 1 | 2 |
| 4 | 0x598bd0 | 0x598bec | 1 | 0 |
| 5 | 0x598bac | 0x598bb8 | 1 | 0 |
| 6 | 0x598b04 | 0x598b30 | 1 | 2 |
| 7 | 0x598b30 | 0x598b30 | 1 | 1 |
| 8 | 0x598b30 | 0x598b94 | 2 | 1 |
| 9 | 0x598adc | 0x598ae0 | 1 | 1 |
| 10 | 0x598a90 | 0x598a98 | 1 | 2 |
| 11 | 0x598a9c | 0x598ab4 | 1 | 1 |
| 12 | 0x598a64 | 0x598a6c | 1 | 2 |
| 13 | 0x598a70 | 0x598a8c | 1 | 1 |
| 14 | 0x598ab8 | 0x598ad0 | 2 | 1 |
| 15 | 0x598b98 | 0x598b98 | 5 | 1 |
| 16 | 0x598b9c | 0x598bb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x598a2c\n0x598a4f"]
    BB1["Block 1\n0x598a50\n0x598a5f"]
    BB2["Block 2\n0x598a60\n0x598a63"]
    BB3["Block 3\n0x598a64\n0x598a6f"]
    BB4["Block 4\n0x598a70\n0x598a8f"]
    BB5["Block 5\n0x598a90\n0x598a9b"]
    BB6["Block 6\n0x598a9c\n0x598ab7"]
    BB7["Block 7\n0x598ab8\n0x598ad3"]
    BB8["Block 8\n0x598ad4\n0x598adb"]
    BB9["Block 9\n0x598adc\n0x598ae3"]
    BB10["Block 10\n0x598ae4\n0x598b03"]
    BB11["Block 11\n0x598b04\n0x598b97"]
    BB12["Block 12\n0x598b98\n0x598b9b"]
    BB13["Block 13\n0x598b9c\n0x598bab"]
    BB14["Block 14\n0x598bac\n0x598bbb"]
    BB15["Block 15\n0x598bbc\n0x598bcf"]
    BB16["Block 16\n0x598bd0\n0x598bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x598a2c | 0x598a4f | 9 |
| 1 | 0x598a50 | 0x598a5f | 4 |
| 2 | 0x598a60 | 0x598a63 | 1 |
| 3 | 0x598a64 | 0x598a6f | 3 |
| 4 | 0x598a70 | 0x598a8f | 8 |
| 5 | 0x598a90 | 0x598a9b | 3 |
| 6 | 0x598a9c | 0x598ab7 | 7 |
| 7 | 0x598ab8 | 0x598ad3 | 7 |
| 8 | 0x598ad4 | 0x598adb | 2 |
| 9 | 0x598adc | 0x598ae3 | 2 |
| 10 | 0x598ae4 | 0x598b03 | 8 |
| 11 | 0x598b04 | 0x598b97 | 37 |
| 12 | 0x598b98 | 0x598b9b | 1 |
| 13 | 0x598b9c | 0x598bab | 4 |
| 14 | 0x598bac | 0x598bbb | 4 |
| 15 | 0x598bbc | 0x598bcf | 5 |
| 16 | 0x598bd0 | 0x598bef | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 9 |
| 0 | 10 |
| 10 | 11 |
| 0 | 12 |
| 12 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 4 | 0..3 | 12, 16, 10, 1 | out_edges=4 |
| indirect_branch | 0 | 0x598a60 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x597e98, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayMiniGunFireSounds["PlayMiniGunFireSounds"]
    WeaponFire_caller["WeaponFire"]
    WeaponFire_caller --> PlayMiniGunFireSounds
    PlayGunSounds_callee["PlayGunSounds"]
    PlayMiniGunFireSounds -->|"call"| PlayGunSounds_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayMiniGunFireSounds -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayMiniGunFireSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayMiniGunFireSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayMiniGunFireSounds -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    PlayMiniGunFireSounds -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayMiniGunFireSounds -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x597ba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` | `0x598ac8` | No | No |  |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x598af8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598b68` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x598b74` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598b88` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x598bc4` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x598bec` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877480` | — | — | INDIRECTION | No | Yes |
| `0x8cb058` | — | — | DATA | No | Yes |
| `0x597dbc` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEWeaponAudioEntity::PlayMiniGunFireSounds | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
