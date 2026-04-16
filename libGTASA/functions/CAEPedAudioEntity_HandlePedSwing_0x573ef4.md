# Function: `HandlePedSwing`

> **Qualified Name:** `CAEPedAudioEntity::HandlePedSwing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x573ef4` |
| **Signature** | `void HandlePedSwing(CAEPedAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x573ef4` .. `0x574113` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1031
DWARF DIE: 8aeac9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandlePedSwing(CAEPedAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x573ef4
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandlePedSwing(CAEPedAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAESound * | CAESound
 * TYPE: RwV3d * | RwV3d
 * TYPE: char | char
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPed * | CPed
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
/* AEPedAudioEntity.cpp:1031
   DWARF DIE: 8aeac9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandlePedSwing(CAEPedAudioEntity * this, tAudioEvent AudioEvent,
   tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs) */

void __thiscall
CAEPedAudioEntity::HandlePedSwing
          (CAEPedAudioEntity *this,tAudioEvent AudioEvent,tAudioEvent SecondaryAudioEvent,
          UInt32 PlayDelayMs)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  char cVar2;
  uint32 uVar3;
  Bool8 BVar4;
  Int16 SoundID;
  CMatrix *pCVar5;
  CPed *pCVar6;
  float fVar7;
  float RelativeFrequency;
  
                    /* Unresolved local var: float fSwingFrequencyScaling@[???]
                       Unresolved local var: float fSwingVolumeOffset@[???]
                       Unresolved local var: short SwingSoundID@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CWeapon * pWeapon@[???] */
  pCVar6 = this->m_pParentPed;
  cVar2 = pCVar6->m_nCurrentWeapon;
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar4 == '\0') {
    BVar4 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar4 != '\0') {
      return;
    }
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
    return;
  }
  SoundID = -1;
  fVar7 = 0.0;
  RelativeFrequency = 1.0;
  switch(pCVar6->m_WeaponSlots[cVar2].m_eWeaponType) {
  case WEAPONTYPE_UNARMED:
  case WEAPONTYPE_BRASSKNUCKLE:
  case WEAPONTYPE_CHAINSAW:
  case WEAPONTYPE_FLOWERS:
  case WEAPONTYPE_GRENADE:
  case WEAPONTYPE_TEARGAS:
  case WEAPONTYPE_MOLOTOV:
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
  case WEAPONTYPE_DESERT_EAGLE:
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
  case WEAPONTYPE_TEC9:
  case WEAPONTYPE_COUNTRYRIFLE:
  case WEAPONTYPE_SNIPERRIFLE:
  case WEAPONTYPE_FLAMETHROWER:
  case WEAPONTYPE_MINIGUN:
  case WEAPONTYPE_REMOTE_SATCHEL_CHARGE:
  case WEAPONTYPE_DETONATOR:
  case WEAPONTYPE_SPRAYCAN:
  case WEAPONTYPE_EXTINGUISHER:
  case WEAPONTYPE_CAMERA:
  case WEAPONTYPE_NIGHTVISION:
  case WEAPONTYPE_INFRARED:
    SoundID = 0x57;
    goto LAB_00573f88;
  case WEAPONTYPE_GOLFCLUB:
  case WEAPONTYPE_CANE:
    SoundID = 0x2f;
    break;
  case WEAPONTYPE_NIGHTSTICK:
  case WEAPONTYPE_POOL_CUE:
    RelativeFrequency = 0.84;
    SoundID = 0x56;
    break;
  case WEAPONTYPE_KNIFE:
  case WEAPONTYPE_KATANA:
    SoundID = 0x58;
    fVar7 = -3.0;
    break;
  case WEAPONTYPE_BASEBALLBAT:
  case WEAPONTYPE_SHOVEL:
    RelativeFrequency = 0.67;
    SoundID = 0x56;
    break;
  case WEAPONTYPE_DILDO1:
  case WEAPONTYPE_DILDO2:
  case WEAPONTYPE_VIBE1:
  case WEAPONTYPE_VIBE2:
    SoundID = 0x56;
LAB_00573f88:
    RelativeFrequency = 0.84;
    fVar7 = -6.0;
  }
  if (SecondaryAudioEvent - 0x40U < 3) {
    fVar7 = -6.0;
  }
  else {
    if (1 < SecondaryAudioEvent - 0x43U) {
      if (SoundID < 0) {
        return;
      }
      goto LAB_00573fe8;
    }
    fVar7 = -2.0;
  }
  SoundID = 0x57;
  RelativeFrequency = 0.84;
LAB_00573fe8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  this_00 = &(this->super_CAEAudioEntity).ScratchSound;
  pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar5->tx;
  }
  CAESound::Initialise
            (this_00,5,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,
             fVar7 + (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent],1.0,
             RelativeFrequency,1.0,'\0',0x80,0.04,0);
  CAESound::RegisterWithPhysicalEntity(this_00,(CEntity *)this->m_pParentPed);
  if (PlayDelayMs != 0) {
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.0;
    uVar3 = CTimer::m_snTimeInMilliseconds;
    (this->super_CAEAudioEntity).ScratchSound.m_FrequencyVariance = 0.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
    (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)(uVar3 + PlayDelayMs);
    CAESound::SetIndividualEnvironment(this_00,4,1);
  }
  CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573f0c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x573f0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x573f1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x573f1c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x573f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x573f30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000092, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 6 | `0x573f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x573f30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x573f30` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x573f38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x573f38` | **CBRANCH** | `` | `(ram, 0x573fa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x573f48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 12 | `0x573f48` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x40b8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x573f48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x573f48` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x573f4c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 16 | `0x573f54` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x573f5c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 18 | `0x573f60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x573f60` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x573f60` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x573f78` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 22 | `0x573f84` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x57, 2)` | Direct copy/assignment of a value |
| 23 | `0x573f88` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 24 | `0x573f88` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| 25 | `0x573f88` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x573f8c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x573f8c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x573f8c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x573f90` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| 30 | `0x573f94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x40, 4)` | Integer subtraction |
| 31 | `0x573f98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 32 | `0x573f9c` | **CBRANCH** | `` | `(ram, 0x573fd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x573fa0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 34 | `0x573fa4` | **BRANCH** | `` | `(ram, 0x573fe0, 1)` | Unconditional jump to target address |
| 35 | `0x573fb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 36 | `0x573fb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x573fb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x573fb0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x573fb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x573fb8` | **CBRANCH** | `` | `(ram, 0x5740a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x573fbc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x573fbc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 43 | `0x573fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x573fcc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 45 | `0x573fcc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 46 | `0x573fcc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 47 | `0x573fcc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 48 | `0x573fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x573fd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x43, 4)` | Integer subtraction |
| 50 | `0x573fd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 51 | `0x573fd8` | **CBRANCH** | `` | `(ram, 0x5740c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x573fdc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 53 | `0x573fe0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x573fe0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x57, 2)` | Direct copy/assignment of a value |
| 55 | `0x573fe4` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x573fe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x573fe8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x573fe8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x1000024f, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x573fe8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x573fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x573fec` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 62 | `0x573fec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x573ff8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x573ff8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x573ff8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x573ff8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x573ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x573ffc` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x573ffc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x573ffc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x573ffc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x574000` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x574000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x574004` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 75 | `0x574008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x57400c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x574010` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x574010` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023f, 8), (unique, 0x10000247, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x574010` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000253, 8)` | Direct copy/assignment of a value |
| 80 | `0x574010` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x1000025b, 8)` | Direct copy/assignment of a value |
| 81 | `0x574010` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x574010` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x574018` | **LOAD** | `(unique, 0x1000007f, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 84 | `0x57403c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 85 | `0x57403c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57403c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57403c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x57403c` | **CAST** | `(unique, 0x1000026b, 12)` | `(unique, 0x1000007f, 12)` | Type cast without changing bit representation |
| 89 | `0x574040` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x574040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x574048` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000277, 8)` | Direct function call |
| 92 | `0x574048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x574048` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x574048` | **CAST** | `(unique, 0x10000277, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x57404c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x57404c` | **CBRANCH** | `` | `(ram, 0x574080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x574050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x574050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x574050` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x574050` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x574050` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x574050` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x574050` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x574050` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x574050` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x574050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x574050` | **COPY** | `(unique, 0x1000023b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 108 | `0x57406c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 109 | `0x57406c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57406c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x57406c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x57406c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000013a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x57406c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x574070` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000023b, 4), (register, 0x4018, 4)` | Integer addition |
| 115 | `0x574074` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x574074` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 117 | `0x574078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x574078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x574078` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x574078` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x574078` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000014a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x574078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x57407c` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, 0x...` | Direct function call |
| 124 | `0x57407c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x57407c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x574080` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x574080` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x57409c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000a2, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x57409c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x57409c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x57409c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x57409c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x57409c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 134 | `0x57409c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5740c0` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000009a, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 136 | `0x5740c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 137 | `0x5740c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5740c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x5740c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5740c0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 141 | `0x5740c0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5740c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 143 | `0x5740c8` | **CBRANCH** | `` | `(ram, 0x573fe8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5740d8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x56, 2)` | Direct copy/assignment of a value |
| 145 | `0x5740dc` | **BRANCH** | `` | `(ram, 0x573f88, 1)` | Unconditional jump to target address |
| 146 | `0x5740e4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f570a3d, 4)` | Direct copy/assignment of a value |
| 147 | `0x5740e8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x56, 2)` | Direct copy/assignment of a value |
| 148 | `0x5740ec` | **BRANCH** | `` | `(ram, 0x573f8c, 1)` | Unconditional jump to target address |
| 149 | `0x5740f0` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x58, 2)` | Direct copy/assignment of a value |
| 150 | `0x5740f4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0400000, 4)` | Direct copy/assignment of a value |
| 151 | `0x5740f8` | **BRANCH** | `` | `(ram, 0x573f8c, 1)` | Unconditional jump to target address |
| 152 | `0x574100` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f2b851f, 4)` | Direct copy/assignment of a value |
| 153 | `0x574104` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x56, 2)` | Direct copy/assignment of a value |
| 154 | `0x574108` | **BRANCH** | `` | `(ram, 0x573f8c, 1)` | Unconditional jump to target address |
| 155 | `0x57410c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2f, 2)` | Direct copy/assignment of a value |
| 156 | `0x574110` | **BRANCH** | `` | `(ram, 0x573f8c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x1000023b, 4) | ? | — | 269 | 1435 | 1166 |
| BVar4 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 374 | 377 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 244 | 1331 | 1087 |
| SoundID | (register, 0x4010, 2) | ? | — | 1329 | 1331 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 339 | 1334 | 995 |
| SoundID | (register, 0x4010, 2) | ? | — | 1334 | 1344 | 10 |
| SoundID | (register, 0x4010, 2) | ? | — | 1334 | 1341 | 7 |
| SoundID | (register, 0x4010, 2) | ? | — | 1334 | 1340 | 6 |
| SoundID | (register, 0x4010, 2) | ? | — | 1334 | 1339 | 5 |
| SoundID | (register, 0x4010, 2) | ? | — | 1334 | 1338 | 4 |
| SoundID | (register, 0x4010, 2) | ? | — | 1334 | 1337 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 1341 | 1343 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 1341 | 1342 | 1 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 168 | 1392 | 1224 |
| this_00 | (unique, 0x23700, 8) | ? | — | 244 | 1405 | 1161 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 538 | 1252 | 714 |
| pRVar1 | (unique, 0x1000023f, 8) | ? | — | 538 | 1436 | 898 |
| pRVar1 | (unique, 0x10000247, 8) | ? | — | 538 | 1437 | 899 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 38 | 39 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1379 | 1441 | 62 |
| SecondaryAudioEvent | (register, 0x4010, 4) | ? | — | 130 | 314 | 184 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 91 | 265 | 174 |
| PlayDelayMs | (register, 0x4018, 4) | ? | — | 250 | 269 | 19 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 33 | 1383 | 1350 |
| fVar7 | (register, 0x5060, 4) | ? | — | 183 | 960 | 777 |
| fVar7 | (register, 0x5060, 4) | ? | — | 959 | 960 | 1 |
| fVar7 | (register, 0x5060, 4) | ? | — | 143 | 959 | 816 |
| fVar7 | (register, 0x5060, 4) | ? | — | 329 | 959 | 630 |
| fVar7 | (register, 0x5060, 4) | ? | — | 960 | 961 | 1 |
| fVar7 | (register, 0x5060, 4) | ? | — | 71 | 961 | 890 |
| fVar7 | (register, 0x5060, 4) | ? | — | 419 | 961 | 542 |
| fVar7 | (register, 0x5060, 4) | ? | — | 436 | 961 | 525 |
| RelativeFrequency | (unique, 0x1000024f, 4) | ? | — | 1225 | 1438 | 213 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 244 | 1225 | 981 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 1224 | 1225 | 1 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 1223 | 1224 | 1 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 1224 | 1230 | 6 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 444 | 1224 | 780 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 453 | 1224 | 771 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| SecondaryAudioEvent | typedef tAudioEvent int | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| PlayDelayMs | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SoundID | (register, 0x4010, 2) | 0x573fe8 | CALL@0x57403c |
| SoundID | (register, 0x4010, 2) | 0x573f8c | INT_SLESS@0x5740c8, MULTIEQUAL@0x573fe8 |
| SoundID | (register, 0x4010, 2) | 0x573f88 | MULTIEQUAL@0x573f8c |
| pRVar1 | (unique, 0x3b500, 8) | 0x574010 | LOAD@0x574018 |
| fVar7 | (register, 0x5060, 4) | 0x573fe8 | FLOAT_ADD@0x574004 |
| fVar7 | (register, 0x5060, 4) | 0x573fe0 | MULTIEQUAL@0x573fe8 |
| fVar7 | (register, 0x5060, 4) | 0x573f8c | MULTIEQUAL@0x573fe8 |
| RelativeFrequency | (register, 0x50a0, 4) | 0x573fe8 | CALL@0x57403c |
| RelativeFrequency | (register, 0x50a0, 4) | 0x573f8c | MULTIEQUAL@0x573fe8 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 98

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x573ef4 | — |
| block_1 | BlockNode | B1 | 0x573fa8 | — |
| block_2 | BlockNode | B2 | 0x5740a0 | — |
| block_3 | BlockNode | B3 | 0x573fbc | — |
| block_4 | BlockNode | B4 | 0x573f3c | — |
| block_5 | BlockNode | B5 | 0x5740d0 | — |
| block_6 | BlockNode | B6 | 0x5740fc | — |
| block_7 | BlockNode | B7 | 0x5740f0 | — |
| block_8 | BlockNode | B8 | 0x5740e0 | — |
| block_9 | BlockNode | B9 | 0x57410c | — |
| block_10 | BlockNode | B10 | 0x573f7c | — |
| block_11 | BlockNode | B11 | 0x573f88 | — |
| block_12 | BlockNode | B12 | 0x573f8c | — |
| block_13 | BlockNode | B13 | 0x573fd0 | — |
| block_14 | BlockNode | B14 | 0x5740c4 | — |
| block_15 | BlockNode | B15 | 0x573fbc | — |
| block_16 | BlockNode | B16 | 0x573fdc | — |
| block_17 | BlockNode | B17 | 0x573fa0 | — |
| block_18 | BlockNode | B18 | 0x573fe0 | — |
| block_19 | BlockNode | B19 | 0x573fe8 | — |
| block_20 | BlockNode | B20 | 0x574010 | — |
| block_21 | BlockNode | B21 | 0x574010 | — |
| block_22 | BlockNode | B22 | 0x574050 | — |
| block_23 | BlockNode | B23 | 0x574080 | — |
| stmt_0 | StmtNode | load | 0x573f0c | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x573f0c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x573f1c | 2 |
| expr_5 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x573f1c | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (unique, 0x4b100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x573f1c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b8, 8), (const, 0x8dc, 8) | — | — |
| stmt_10 | StmtNode | call | 0x573f30 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000092, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x573f30 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x573f30 | 7 |
| expr_15 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x573f30 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x573f38 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x573f38 | 10 |
| expr_21 | ExprNode | None (ram, 0x573fa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x573f48 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x573f48 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40b8, 8), (const, 0x730, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x573f48 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x573f48 | 14 |
| expr_29 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x573f4c | 15 |
| expr_31 | ExprNode | (register, 0x4010, 2) (const, 0xffff, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x573f54 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x573f5c | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x573f60 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x573f60 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x573f60 | 20 |
| expr_41 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x573f78 | 21 |
| expr_43 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x573f84 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 2) (const, 0x57, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x573f88 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x573f88 | 24 |
| expr_49 | ExprNode | (register, 0x50a0, 4) (const, 0x3f570a3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x573f88 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x573f8c | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x573f8c | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x573f8c | 28 |
| expr_57 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x573f90 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x3f570a3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x573f94 | 30 |
| expr_61 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x573f98 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x573f9c | 32 |
| expr_65 | ExprNode | None (ram, 0x573fd0, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x573fa0 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x573fa4 | 34 |
| expr_69 | ExprNode | None (ram, 0x573fe0, 1) | — | — |
| stmt_70 | StmtNode | call | 0x573fb0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x573fb0 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x176, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x573fb0 | 37 |
| expr_75 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x176, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x573fb0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x573fb8 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x573fb8 | 40 |
| expr_81 | ExprNode | None (ram, 0x5740a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x573fbc | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x573fbc | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_86 | StmtNode | return | 0x573fcc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x573fcc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x573fcc | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x573fcc | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x573fcc | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_96 | StmtNode | return | 0x573fcc | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x573fd0 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x43, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x573fd8 | 50 |
| expr_101 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x573fd8 | 51 |
| expr_103 | ExprNode | None (ram, 0x5740c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x573fdc | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0xc0000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x573fe0 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x573fe0 | 54 |
| expr_109 | ExprNode | (register, 0x4010, 2) (const, 0x57, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x573fe4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000024f, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | load | 0x573fe8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x573fe8 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x573fe8 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (unique, 0x1000024f, 4), (register, 0x50a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x573fe8 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x573fe8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x573fec | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x573fec | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_126 | StmtNode | load | 0x573ff8 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x573ff8 | 64 |
| expr_129 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x573ff8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x573ff8 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x573ff8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x573ffc | 68 |
| expr_137 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x573ffc | 69 |
| expr_139 | ExprNode | (unique, 0x10000172, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x573ffc | 70 |
| expr_141 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x573ffc | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x574000 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x574000 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010a, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x574004 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x574008 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x57400c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x574010 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x574010 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x574010 | 79 |
| expr_159 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000253, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x574010 | 80 |
| expr_161 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x574010 | 81 |
| expr_163 | ExprNode | (unique, 0x10000253, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x574010 | 82 |
| expr_165 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x574018 | 83 |
| expr_167 | ExprNode | (unique, 0x1000007f, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_168 | StmtNode | call | 0x57403c | 84 |
| expr_169 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x57403c | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57403c | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57403c | 87 |
| expr_175 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57403c | 88 |
| expr_177 | ExprNode | (unique, 0x1000026b, 12) (unique, 0x1000007f, 12) | — | — |
| stmt_178 | StmtNode | load | 0x574040 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x574040 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x574048 | 91 |
| expr_183 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000277, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x574048 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x574048 | 93 |
| expr_187 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x574048 | 94 |
| expr_189 | ExprNode | (unique, 0x10000277, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57404c | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x57404c | 96 |
| expr_193 | ExprNode | None (ram, 0x574080, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | store | 0x574050 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x574050 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x574050 | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xfe, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x574050 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x574050 | 101 |
| expr_203 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x574050 | 102 |
| expr_205 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x574050 | 103 |
| expr_207 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x574050 | 104 |
| expr_209 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x574050 | 105 |
| expr_211 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x2c, 8) | — | — |
| stmt_212 | StmtNode | store | 0x574050 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x574050 | 107 |
| expr_215 | ExprNode | (unique, 0x1000023b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | store | 0x57406c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x57406c | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x109, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57406c | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x109, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57406c | 111 |
| expr_223 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x57406c | 112 |
| expr_225 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000013a, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x57406c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x18, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x574070 | 114 |
| expr_229 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000023b, 4), (register, 0x4018, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x574074 | 115 |
| expr_231 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x574074 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_234 | StmtNode | store | 0x574078 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x574078 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x574078 | 119 |
| expr_239 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x118, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x574078 | 120 |
| expr_241 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x574078 | 121 |
| expr_243 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000014a, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x574078 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x1c, 8) | — | — |
| stmt_246 | StmtNode | call | 0x57407c | 123 |
| expr_247 | ExprNode | None (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, 0x1, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x57407c | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57407c | 125 |
| expr_251 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x11a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x574080 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x574080 | 127 |
| expr_255 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_256 | StmtNode | call | 0x57409c | 128 |
| expr_257 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000a2, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | return | 0x57409c | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x57409c | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x138, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57409c | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x57409c | 132 |
| expr_265 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x138, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57409c | 133 |
| expr_267 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x57409c | 134 |
| expr_269 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_270 | StmtNode | call | 0x5740c0 | 135 |
| expr_271 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000009a, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_272 | StmtNode | return | 0x5740c0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5740c0 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5740c0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5740c0 | 139 |
| expr_279 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x199, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5740c0 | 140 |
| expr_281 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5740c0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5740c8 | 142 |
| expr_285 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 2), (const, 0x0, 2) | — | — |
| stmt_286 | StmtNode | branch | 0x5740c8 | 143 |
| expr_287 | ExprNode | None (ram, 0x573fe8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5740d8 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 2) (const, 0x56, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x5740dc | 145 |
| expr_291 | ExprNode | None (ram, 0x573f88, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5740e4 | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x3f570a3d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5740e8 | 147 |
| expr_295 | ExprNode | (register, 0x4010, 2) (const, 0x56, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x5740ec | 148 |
| expr_297 | ExprNode | None (ram, 0x573f8c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x5740f0 | 149 |
| expr_299 | ExprNode | (register, 0x4010, 2) (const, 0x58, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x5740f4 | 150 |
| expr_301 | ExprNode | (register, 0x5060, 4) (const, 0xc0400000, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x5740f8 | 151 |
| expr_303 | ExprNode | None (ram, 0x573f8c, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x574100 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (const, 0x3f2b851f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x574104 | 153 |
| expr_307 | ExprNode | (register, 0x4010, 2) (const, 0x56, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x574108 | 154 |
| expr_309 | ExprNode | None (ram, 0x573f8c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x57410c | 155 |
| expr_311 | ExprNode | (register, 0x4010, 2) (const, 0x2f, 2) | — | — |
| stmt_312 | StmtNode | branch | 0x574110 | 156 |
| expr_313 | ExprNode | None (ram, 0x573f8c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x573f0c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x573f0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x573f1c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x573f1c | (register, 0x40c0, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40c0, 8) | (unique, 0x4b100, 1) | inferred |
| 4 | 0x573f1c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x8dc, 8) | inferred |
| 5 | 0x573f30 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000092, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000092, 8), (const, 0x8f, 2), (con... | inferred |
| 6 | 0x573f30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 7 | 0x573f30 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x573f30 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x573f38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x573f38 | if ((unique, 0x31500, 1)) goto (ram, 0x573fa8, 1) |  | (ram, 0x573fa8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x573f48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 12 | 0x573f48 | (unique, 0x100000d2, 8) = ptrsub((register, 0x40b8, 8), (const, 0x730, 8)) | (unique, 0x100000d2, 8) | (register, 0x40b8, 8), (const, 0x730, 8) | inferred |
| 13 | 0x573f48 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 14 | 0x573f48 | (unique, 0x100001ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x573f4c | (register, 0x4010, 2) = copy((const, 0xffff, 2)) | (register, 0x4010, 2) | (const, 0xffff, 2) | inferred |
| 16 | 0x573f54 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x573f5c | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 18 | 0x573f60 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 19 | 0x573f60 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 20 | 0x573f60 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x573f78 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 22 | 0x573f84 | (register, 0x4010, 2) = copy((const, 0x57, 2)) | (register, 0x4010, 2) | (const, 0x57, 2) | inferred |
| 23 | 0x573f88 | (register, 0x5060, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (const, 0xc0c00000, 4) | inferred |
| 24 | 0x573f88 | (register, 0x50a0, 4) = copy((const, 0x3f570a3d, 4)) | (register, 0x50a0, 4) | (const, 0x3f570a3d, 4) | inferred |
| 25 | 0x573f88 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 26 | 0x573f8c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)... | inferred |
| 27 | 0x573f8c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 28 | 0x573f8c | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 29 | 0x573f90 | (register, 0x5000, 4) = copy((const, 0x3f570a3d, 4)) | (register, 0x5000, 4) | (const, 0x3f570a3d, 4) | inferred |
| 30 | 0x573f94 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x40, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x40, 4) | exact |
| 31 | 0x573f98 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 32 | 0x573f9c | if ((register, 0x105, 1)) goto (ram, 0x573fd0, 1) |  | (ram, 0x573fd0, 1), (register, 0x105, 1) | inferred |
| 33 | 0x573fa0 | (register, 0x5060, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (const, 0xc0c00000, 4) | inferred |
| 34 | 0x573fa4 | branch((ram, 0x573fe0, 1)) |  | (ram, 0x573fe0, 1) | inferred |
| 35 | 0x573fb0 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x100000aa, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x100000aa, 8) | inferred |
| 36 | 0x573fb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x176, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x176, 4) | inferred |
| 37 | 0x573fb0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x176, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x176, 4) | inferred |
| 38 | 0x573fb0 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 39 | 0x573fb8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x573fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x5740a0, 1) |  | (ram, 0x5740a0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x573fbc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x573fbc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 43 | 0x573fcc | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x573fcc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 45 | 0x573fcc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 46 | 0x573fcc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 47 | 0x573fcc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 48 | 0x573fcc | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x573fd0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x43, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x43, 4) | exact |
| 50 | 0x573fd8 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 51 | 0x573fd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5740c4, 1) |  | (ram, 0x5740c4, 1), (unique, 0x1d00, 1) | inferred |
| 52 | 0x573fdc | (register, 0x5060, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5060, 4) | (const, 0xc0000000, 4) | inferred |
| 53 | 0x573fe0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x573fe0 | (register, 0x4010, 2) = copy((const, 0x57, 2)) | (register, 0x4010, 2) | (const, 0x57, 2) | inferred |
| 55 | 0x573fe4 | (unique, 0x1000024f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000024f, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x573fe8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x573fe8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x573fe8 | (register, 0x50a0, 4) = phi((unique, 0x1000024f, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x1000024f, 4), (register, 0x50a0, 4) | inferred |
| 59 | 0x573fe8 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 60 | 0x573fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 61 | 0x573fec | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 62 | 0x573fec | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 63 | 0x573ff8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x573ff8 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x573ff8 | (unique, 0x10000162, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 66 | 0x573ff8 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 67 | 0x573ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 68 | 0x573ffc | (unique, 0x100000fa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x573ffc | (unique, 0x10000172, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 70 | 0x573ffc | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 71 | 0x573ffc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x574000 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x574000 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010a, 8), (const, 0x10, 8) | inferred |
| 74 | 0x574004 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x574008 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 76 | 0x57400c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x574010 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x574010 | (unique, 0x3b500, 8) = phi((unique, 0x1000023f, 8), (unique, 0x10000247, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | inferred |
| 79 | 0x574010 | (unique, 0x1000023f, 8) = copy((unique, 0x10000253, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000253, 8) | inferred |
| 80 | 0x574010 | (unique, 0x10000247, 8) = copy((unique, 0x1000025b, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000025b, 8) | inferred |
| 81 | 0x574010 | (unique, 0x10000253, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000253, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x574010 | (unique, 0x1000025b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025b, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x574018 | (unique, 0x1000007f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000007f, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 84 | 0x57403c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4010, 2), (unique, 0x10000263, 8), (unique, 0x1000026b, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (const, 0x3d23d70a, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 85 | 0x57403c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf4, 4) | inferred |
| 86 | 0x57403c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf4, 4) | inferred |
| 87 | 0x57403c | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x57403c | (unique, 0x1000026b, 12) = cast((unique, 0x1000007f, 12)) | (unique, 0x1000026b, 12) | (unique, 0x1000007f, 12) | inferred |
| 89 | 0x574040 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x574040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 91 | 0x574048 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000277, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000277, 8) | inferred |
| 92 | 0x574048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 93 | 0x574048 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf9, 4) | inferred |
| 94 | 0x574048 | (unique, 0x10000277, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000277, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x57404c | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 96 | 0x57404c | if ((unique, 0x31500, 1)) goto (ram, 0x574080, 1) |  | (ram, 0x574080, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x574050 | *((unique, 0x1000021b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | exact |
| 98 | 0x574050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 99 | 0x574050 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xfe, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xfe, 4) | inferred |
| 100 | 0x574050 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x574050 | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x10, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x10, 8) | inferred |
| 102 | 0x574050 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x28, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x28, 8) | inferred |
| 103 | 0x574050 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x574050 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x10, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x10, 8) | inferred |
| 105 | 0x574050 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x2c, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x2c, 8) | inferred |
| 106 | 0x574050 | *((unique, 0x10000233, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 4) | exact |
| 107 | 0x574050 | (unique, 0x1000023b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000023b, 4) | (ram, 0xcdc558, 4) | inferred |
| 108 | 0x57406c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 109 | 0x57406c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 110 | 0x57406c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x109, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x109, 4) | inferred |
| 111 | 0x57406c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x57406c | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x10, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000013a, 8), (const, 0x10, 8) | inferred |
| 113 | 0x57406c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x18, 8) | inferred |
| 114 | 0x574070 | (unique, 0x23d00, 4) = (unique, 0x1000023b, 4) + (register, 0x4018, 4) | (unique, 0x23d00, 4) | (unique, 0x1000023b, 4), (register, 0x4018, 4) | exact |
| 115 | 0x574074 | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 116 | 0x574074 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 117 | 0x574078 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x574078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 119 | 0x574078 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x118, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x118, 4) | inferred |
| 120 | 0x574078 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x574078 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x10, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000014a, 8), (const, 0x10, 8) | inferred |
| 122 | 0x574078 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x1c, 8) | inferred |
| 123 | 0x57407c | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x4, 2), (const, 0x1, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x4, 2), (const, ... | inferred |
| 124 | 0x57407c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 125 | 0x57407c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x11a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x11a, 4) | inferred |
| 126 | 0x574080 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 127 | 0x574080 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 128 | 0x57409c | (ram, 0x32f950, 8)((unique, 0x100000a2, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000a2, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x57409c | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x57409c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x138, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x138, 4) | inferred |
| 131 | 0x57409c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x57409c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x138, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x138, 4) | inferred |
| 133 | 0x57409c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 134 | 0x57409c | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 135 | 0x5740c0 | (ram, 0x31a280, 8)((unique, 0x1000009a, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000009a, 8), (const, 0x8f, 2), (con... | inferred |
| 136 | 0x5740c0 | return  |  | (const, 0x0, 8) | inferred |
| 137 | 0x5740c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 138 | 0x5740c0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x5740c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x199, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x199, 4) | inferred |
| 140 | 0x5740c0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 141 | 0x5740c0 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 142 | 0x5740c8 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (register, 0x4010, 2), (const, 0x0, 2) | inferred |
| 143 | 0x5740c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x573fe8, 1) |  | (ram, 0x573fe8, 1), (unique, 0x30c00, 1) | inferred |
| 144 | 0x5740d8 | (register, 0x4010, 2) = copy((const, 0x56, 2)) | (register, 0x4010, 2) | (const, 0x56, 2) | inferred |
| 145 | 0x5740dc | branch((ram, 0x573f88, 1)) |  | (ram, 0x573f88, 1) | inferred |
| 146 | 0x5740e4 | (register, 0x50a0, 4) = copy((const, 0x3f570a3d, 4)) | (register, 0x50a0, 4) | (const, 0x3f570a3d, 4) | inferred |
| 147 | 0x5740e8 | (register, 0x4010, 2) = copy((const, 0x56, 2)) | (register, 0x4010, 2) | (const, 0x56, 2) | inferred |
| 148 | 0x5740ec | branch((ram, 0x573f8c, 1)) |  | (ram, 0x573f8c, 1) | inferred |
| 149 | 0x5740f0 | (register, 0x4010, 2) = copy((const, 0x58, 2)) | (register, 0x4010, 2) | (const, 0x58, 2) | inferred |
| 150 | 0x5740f4 | (register, 0x5060, 4) = copy((const, 0xc0400000, 4)) | (register, 0x5060, 4) | (const, 0xc0400000, 4) | inferred |
| 151 | 0x5740f8 | branch((ram, 0x573f8c, 1)) |  | (ram, 0x573f8c, 1) | inferred |
| 152 | 0x574100 | (register, 0x50a0, 4) = copy((const, 0x3f2b851f, 4)) | (register, 0x50a0, 4) | (const, 0x3f2b851f, 4) | inferred |
| 153 | 0x574104 | (register, 0x4010, 2) = copy((const, 0x56, 2)) | (register, 0x4010, 2) | (const, 0x56, 2) | inferred |
| 154 | 0x574108 | branch((ram, 0x573f8c, 1)) |  | (ram, 0x573f8c, 1) | inferred |
| 155 | 0x57410c | (register, 0x4010, 2) = copy((const, 0x2f, 2)) | (register, 0x4010, 2) | (const, 0x2f, 2) | inferred |
| 156 | 0x574110 | branch((ram, 0x573f8c, 1)) |  | (ram, 0x573f8c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x573ef4\n0x573f38"]
    BB1["Block 1\n0x573fa8\n0x573fb8"]
    BB2["Block 2\n0x5740a0\n0x5740c0"]
    BB3["Block 3\n0x573fbc\n0x573fcc"]
    BB4["Block 4\n0x573f3c\n0x573f78"]
    BB5["Block 5\n0x5740d0\n0x5740dc"]
    BB6["Block 6\n0x5740fc\n0x574108"]
    BB7["Block 7\n0x5740f0\n0x5740f8"]
    BB8["Block 8\n0x5740e0\n0x5740ec"]
    BB9["Block 9\n0x57410c\n0x574110"]
    BB10["Block 10\n0x573f7c\n0x573f84"]
    BB11["Block 11\n0x573f88\n0x573f88"]
    BB12["Block 12\n0x573f8c\n0x573f9c"]
    BB13["Block 13\n0x573fd0\n0x573fd8"]
    BB14["Block 14\n0x5740c4\n0x5740c8"]
    BB15["Block 15\n0x573fbc\n0x573fcc"]
    BB16["Block 16\n0x573fdc\n0x573fdc"]
    BB17["Block 17\n0x573fa0\n0x573fa4"]
    BB18["Block 18\n0x573fe0\n0x573fe4"]
    BB19["Block 19\n0x573fe8\n0x574010"]
    BB20["Block 20\n0x574010\n0x574010"]
    BB21["Block 21\n0x574010\n0x57404c"]
    BB22["Block 22\n0x574050\n0x57407c"]
    BB23["Block 23\n0x574080\n0x57409c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB12
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x573ef4 | 0x573f38 | 0 | 2 |
| 1 | 0x573fa8 | 0x573fb8 | 1 | 2 |
| 2 | 0x5740a0 | 0x5740c0 | 1 | 0 |
| 3 | 0x573fbc | 0x573fcc | 1 | 0 |
| 4 | 0x573f3c | 0x573f78 | 1 | 7 |
| 5 | 0x5740d0 | 0x5740dc | 1 | 1 |
| 6 | 0x5740fc | 0x574108 | 1 | 1 |
| 7 | 0x5740f0 | 0x5740f8 | 1 | 1 |
| 8 | 0x5740e0 | 0x5740ec | 1 | 1 |
| 9 | 0x57410c | 0x574110 | 1 | 1 |
| 10 | 0x573f7c | 0x573f84 | 1 | 1 |
| 11 | 0x573f88 | 0x573f88 | 2 | 1 |
| 12 | 0x573f8c | 0x573f9c | 6 | 2 |
| 13 | 0x573fd0 | 0x573fd8 | 1 | 2 |
| 14 | 0x5740c4 | 0x5740c8 | 1 | 2 |
| 15 | 0x573fbc | 0x573fcc | 1 | 0 |
| 16 | 0x573fdc | 0x573fdc | 1 | 1 |
| 17 | 0x573fa0 | 0x573fa4 | 1 | 1 |
| 18 | 0x573fe0 | 0x573fe4 | 2 | 1 |
| 19 | 0x573fe8 | 0x574010 | 2 | 2 |
| 20 | 0x574010 | 0x574010 | 1 | 1 |
| 21 | 0x574010 | 0x57404c | 2 | 2 |
| 22 | 0x574050 | 0x57407c | 1 | 1 |
| 23 | 0x574080 | 0x57409c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x573ef4\n0x573f3b"]
    BB1["Block 1\n0x573f3c\n0x573f67"]
    BB2["Block 2\n0x573f68\n0x573f77"]
    BB3["Block 3\n0x573f78\n0x573f7b"]
    BB4["Block 4\n0x573f7c\n0x573f87"]
    BB5["Block 5\n0x573f88\n0x573f8b"]
    BB6["Block 6\n0x573f8c\n0x573f9f"]
    BB7["Block 7\n0x573fa0\n0x573fa7"]
    BB8["Block 8\n0x573fa8\n0x573fbb"]
    BB9["Block 9\n0x573fbc\n0x573fcf"]
    BB10["Block 10\n0x573fd0\n0x573fdb"]
    BB11["Block 11\n0x573fdc\n0x573fdf"]
    BB12["Block 12\n0x573fe0\n0x573fe7"]
    BB13["Block 13\n0x573fe8\n0x57404f"]
    BB14["Block 14\n0x574050\n0x57407f"]
    BB15["Block 15\n0x574080\n0x57409f"]
    BB16["Block 16\n0x5740a0\n0x5740c3"]
    BB17["Block 17\n0x5740c4\n0x5740cb"]
    BB18["Block 18\n0x5740cc\n0x5740cf"]
    BB19["Block 19\n0x5740d0\n0x5740df"]
    BB20["Block 20\n0x5740e0\n0x5740ef"]
    BB21["Block 21\n0x5740f0\n0x5740fb"]
    BB22["Block 22\n0x5740fc\n0x57410b"]
    BB23["Block 23\n0x57410c\n0x574113"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB23
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB9
    BB19 -->|"UNCONDITIONAL JUMP"| BB5
    BB20 -->|"UNCONDITIONAL JUMP"| BB6
    BB21 -->|"UNCONDITIONAL JUMP"| BB6
    BB22 -->|"UNCONDITIONAL JUMP"| BB6
    BB23 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x573ef4 | 0x573f3b | 18 |
| 1 | 0x573f3c | 0x573f67 | 11 |
| 2 | 0x573f68 | 0x573f77 | 4 |
| 3 | 0x573f78 | 0x573f7b | 1 |
| 4 | 0x573f7c | 0x573f87 | 3 |
| 5 | 0x573f88 | 0x573f8b | 1 |
| 6 | 0x573f8c | 0x573f9f | 5 |
| 7 | 0x573fa0 | 0x573fa7 | 2 |
| 8 | 0x573fa8 | 0x573fbb | 5 |
| 9 | 0x573fbc | 0x573fcf | 5 |
| 10 | 0x573fd0 | 0x573fdb | 3 |
| 11 | 0x573fdc | 0x573fdf | 1 |
| 12 | 0x573fe0 | 0x573fe7 | 2 |
| 13 | 0x573fe8 | 0x57404f | 26 |
| 14 | 0x574050 | 0x57407f | 12 |
| 15 | 0x574080 | 0x57409f | 8 |
| 16 | 0x5740a0 | 0x5740c3 | 9 |
| 17 | 0x5740c4 | 0x5740cb | 2 |
| 18 | 0x5740cc | 0x5740cf | 1 |
| 19 | 0x5740d0 | 0x5740df | 4 |
| 20 | 0x5740e0 | 0x5740ef | 4 |
| 21 | 0x5740f0 | 0x5740fb | 3 |
| 22 | 0x5740fc | 0x57410b | 4 |
| 23 | 0x57410c | 0x574113 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |
| 13 | 16 |
| 12 | 17 |
| 12 | 18 |
| 12 | 19 |
| 21 | 22 |
| 21 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 7 | 0..6 | 10, 9, 8, 7, 6, 5, 12 | out_edges=7 |
| jump_table_candidate | 4 | 0x573f78 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | SecondaryAudioEvent | typedef tAudioEvent int |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | PlayDelayMs | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandlePedSwing["HandlePedSwing"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandlePedSwing
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandlePedSwing -->|"call"| IsSoundBankLoaded_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    HandlePedSwing -->|"call"| IsLoadingTuneActive_callee
    Initialise_callee["Initialise"]
    HandlePedSwing -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandlePedSwing -->|"call"| RegisterWithPhysicalEntity_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    HandlePedSwing -->|"call"| SetIndividualEnvironment_callee
    RequestNewSound_callee["RequestNewSound"]
    HandlePedSwing -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandlePedSwing -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573f30` | No | Yes | IsSoundBankLoaded |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x573fb0` | No | Yes | IsLoadingTuneActive |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x57403c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x574048` | No | Yes | RegisterWithPhysicalEntity |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x57407c` | No | Yes | SetIndividualEnvironment |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x57409c` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5740c0` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766f0` | — | — | INDIRECTION | No | Yes |
| `0x8c7878` | — | — | DATA | No | Yes |
| `0x573500` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPedAudioEntity::HandlePedSwing | CAEPedAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
