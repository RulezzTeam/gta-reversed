# Function: `WeaponReload`

> **Qualified Name:** `CAEWeaponAudioEntity::WeaponReload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598d90` |
| **Signature** | `void WeaponReload(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x598d90` .. `0x598f37` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:568
DWARF DIE: 92ce1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void WeaponReload(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x598d90
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void WeaponReload(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CAESound * | CAESound
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: RwV3d * | RwV3d
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:568
   DWARF DIE: 92ce1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void WeaponReload(CAEWeaponAudioEntity * this, eWeaponType WeaponType,
   CPhysical * pParentPhysical, tAudioEvent AudioEvent) */

void __thiscall
CAEWeaponAudioEntity::WeaponReload
          (CAEWeaponAudioEntity *this,eWeaponType WeaponType,CPhysical *pParentPhysical,
          tAudioEvent AudioEvent)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  Bool8 BVar2;
  short SoundID;
  short sVar3;
  CMatrix *pCVar4;
  float fVar5;
  
                    /* Unresolved local var: float fVolumeOffsetdB@[???]
                       Unresolved local var: short SoundID@[???]
                       Unresolved local var: float fEventVolume@[???] */
  if (pParentPhysical == (CPhysical *)0x0) {
switchD_00598dec_default:
    return;
  }
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar2 == '\0') {
    BVar2 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar2 != '\0') {
      return;
    }
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
    return;
  }
  switch(WeaponType) {
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
    sVar3 = 0x42;
    goto LAB_00598e9c;
  case WEAPONTYPE_DESERT_EAGLE:
    sVar3 = 0x33;
    goto LAB_00598e9c;
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
    SoundID = 0x47;
    break;
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
    SoundID = 0x45;
    break;
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_TEC9:
    SoundID = 0x54;
    break;
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
    SoundID = 0x1f;
    break;
  case WEAPONTYPE_COUNTRYRIFLE:
    if (AudioEvent != 0x92) {
      return;
    }
    SoundID = 0x20;
    fVar5 = -6.0;
    goto LAB_00598ea8;
  case WEAPONTYPE_SNIPERRIFLE:
    sVar3 = 0x20;
LAB_00598e9c:
    SoundID = 0x37;
    if (AudioEvent != 0x92) {
      SoundID = sVar3;
    }
    goto LAB_00598ea4;
  default:
    goto switchD_00598dec_default;
  }
  if (AudioEvent != 0x92) {
    SoundID = SoundID + 1;
  }
LAB_00598ea4:
  fVar5 = 0.0;
LAB_00598ea8:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar4->tx;
  }
  this_00 = &(this->super_CAEAudioEntity).ScratchSound;
  CAESound::Initialise
            (this_00,5,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,
             fVar5 + (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent],0.66,1.0,1.0,'\0',
             0x80,0.0,0);
  CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
  CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598db0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x598db0` | **CBRANCH** | `` | `(ram, 0x598e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x598dc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000099, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 3 | `0x598dc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x598dc4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x598dcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x598dcc` | **CBRANCH** | `` | `(ram, 0x598dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x598dec` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 8 | `0x598df4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x54, 2)` | Direct copy/assignment of a value |
| 9 | `0x598df8` | **BRANCH** | `` | `(ram, 0x598e78, 1)` | Unconditional jump to target address |
| 10 | `0x598e04` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x100000b1, 8)` | Direct function call |
| 11 | `0x598e04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x598e04` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x598e0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x598e0c` | **CBRANCH** | `` | `(ram, 0x598e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x598e10` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x598e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x598e1c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 18 | `0x598e1c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 19 | `0x598e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x598e1c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 21 | `0x598e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x598e3c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100000a1, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 23 | `0x598e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x598e3c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x598e3c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 26 | `0x598e3c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x598e44` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x42, 2)` | Direct copy/assignment of a value |
| 28 | `0x598e48` | **BRANCH** | `` | `(ram, 0x598e9c, 1)` | Unconditional jump to target address |
| 29 | `0x598e50` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x47, 2)` | Direct copy/assignment of a value |
| 30 | `0x598e54` | **BRANCH** | `` | `(ram, 0x598e78, 1)` | Unconditional jump to target address |
| 31 | `0x598e5c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1f, 2)` | Direct copy/assignment of a value |
| 32 | `0x598e60` | **BRANCH** | `` | `(ram, 0x598e78, 1)` | Unconditional jump to target address |
| 33 | `0x598e68` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x33, 2)` | Direct copy/assignment of a value |
| 34 | `0x598e6c` | **BRANCH** | `` | `(ram, 0x598e9c, 1)` | Unconditional jump to target address |
| 35 | `0x598e74` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x45, 2)` | Direct copy/assignment of a value |
| 36 | `0x598e78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 37 | `0x598e78` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x4018, 4), (const, 0x92, 4)` | Integer inequality comparison (!=) |
| 38 | `0x598e78` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 39 | `0x598e78` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x598e78` | **COPY** | `(unique, 0x1000013a, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 41 | `0x598e78` | **COPY** | `(unique, 0x1000013c, 2)` | `(unique, 0x34700, 2)` | Direct copy/assignment of a value |
| 42 | `0x598e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x92, 4)` | Integer inequality comparison (!=) |
| 43 | `0x598e84` | **CBRANCH** | `` | `(ram, 0x598e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x598e88` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 45 | `0x598e8c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc0c00000, 4)` | Direct copy/assignment of a value |
| 46 | `0x598e90` | **BRANCH** | `` | `(ram, 0x598ea8, 1)` | Unconditional jump to target address |
| 47 | `0x598e98` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 48 | `0x598e9c` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x4018, 4), (const, 0x92, 4)` | Integer inequality comparison (!=) |
| 49 | `0x598e9c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x598ea0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x598ea0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x37, 2)` | Direct copy/assignment of a value |
| 52 | `0x598ea0` | **COPY** | `(unique, 0x1000013e, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 53 | `0x598ea0` | **COPY** | `(unique, 0x10000140, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 54 | `0x598ea4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x598ea4` | **MULTIEQUAL** | `(unique, 0x10000076, 2)` | `(unique, 0x1000013a, 2), (unique, 0x1000013c, 2), (unique, 0x1000013e...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x598ea8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x598ea8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x10000076, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x598eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x598eac` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x598eac` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x598eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x598eb4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x598eb4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x598eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000101, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x598ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x598ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x598ed0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x598ed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x598ed0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x598ed4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x598ed4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012a, 8), (unique, 0x10000132, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x598ed4` | **COPY** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000142, 8)` | Direct copy/assignment of a value |
| 73 | `0x598ed4` | **COPY** | `(unique, 0x10000132, 8)` | `(unique, 0x1000014a, 8)` | Direct copy/assignment of a value |
| 74 | `0x598ed4` | **CAST** | `(unique, 0x10000142, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x598ed4` | **CAST** | `(unique, 0x1000014a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x598edc` | **LOAD** | `(unique, 0x1000008a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 77 | `0x598ee0` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 78 | `0x598ee0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 79 | `0x598ee8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 80 | `0x598ef0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x598ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x598f0c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 83 | `0x598f0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x598f0c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x598f0c` | **CAST** | `(unique, 0x1000015a, 12)` | `(unique, 0x1000008a, 12)` | Type cast without changing bit representation |
| 86 | `0x598f18` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000166, 8)` | Direct function call |
| 87 | `0x598f18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x598f18` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x598f34` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8)` | Direct function call |
| 90 | `0x598f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x598f34` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x598f34` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 93 | `0x598f34` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 264 | 1105 | 841 |
| this | (register, 0x4000, 8) | ? | — | 1099 | 1123 | 24 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 160 | 1098 | 938 |
| fVar5 | (register, 0x5060, 4) | ? | — | 230 | 808 | 578 |
| fVar5 | (register, 0x5060, 4) | ? | — | 153 | 808 | 655 |
| fVar5 | (register, 0x5060, 4) | ? | — | 307 | 808 | 501 |
| pParentPhysical | (register, 0x4010, 8) | ? | — | 29 | 1125 | 1096 |
| WeaponType | (register, 0x4008, 4) | ? | — | 79 | 79 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 454 | 1015 | 561 |
| pRVar1 | (unique, 0x1000012a, 8) | ? | — | 454 | 1115 | 661 |
| pRVar1 | (unique, 0x10000132, 8) | ? | — | 454 | 1116 | 662 |
| AudioEvent | (register, 0x4018, 4) | ? | — | 196 | 488 | 292 |
| BVar2 | (register, 0x4000, 1) | ? | — | 37 | 40 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 105 | 108 | 3 |
| SoundID | (unique, 0x10000076, 2) | ? | — | 1063 | 1064 | 1 |
| SoundID | (unique, 0x1000013a, 2) | ? | — | 1064 | 1117 | 53 |
| SoundID | (unique, 0x1000013c, 2) | ? | — | 1064 | 1118 | 54 |
| SoundID | (unique, 0x1000013e, 2) | ? | — | 1064 | 1119 | 55 |
| SoundID | (unique, 0x10000140, 2) | ? | — | 1064 | 1120 | 56 |
| SoundID | (register, 0x4010, 2) | ? | — | 264 | 1063 | 799 |
| SoundID | (register, 0x4010, 2) | ? | — | 1062 | 1063 | 1 |
| SoundID | (register, 0x4040, 2) | ? | — | 1068 | 1117 | 49 |
| SoundID | (register, 0x4040, 2) | ? | — | 1069 | 1073 | 4 |
| SoundID | (register, 0x4040, 2) | ? | — | 1069 | 1072 | 3 |
| SoundID | (register, 0x4040, 2) | ? | — | 1069 | 1071 | 2 |
| SoundID | (register, 0x4040, 2) | ? | — | 1069 | 1070 | 1 |
| sVar3 | (register, 0x4040, 2) | ? | — | 1075 | 1120 | 45 |
| sVar3 | (register, 0x4040, 2) | ? | — | 1075 | 1078 | 3 |
| sVar3 | (register, 0x4040, 2) | ? | — | 1075 | 1077 | 2 |
| sVar3 | (register, 0x4040, 2) | ? | — | 1075 | 1076 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5060, 4) | 0x598ea8 | FLOAT_ADD@0x598ee8 |
| pRVar1 | (unique, 0x3b500, 8) | 0x598ed4 | LOAD@0x598edc |
| SoundID | (unique, 0x10000076, 2) | 0x598ea4 | MULTIEQUAL@0x598ea8 |
| SoundID | (register, 0x4010, 2) | 0x598ea8 | CALL@0x598f0c |
| SoundID | (register, 0x4040, 2) | 0x598e78 | COPY@0x598e78, INT_ADD@0x598e78 |
| sVar3 | (register, 0x4040, 2) | 0x598e9c | COPY@0x598ea0 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 67

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x598d90 | — |
| block_1 | BlockNode | B1 | 0x598db4 | — |
| block_2 | BlockNode | B2 | 0x598dfc | — |
| block_3 | BlockNode | B3 | 0x598e20 | — |
| block_4 | BlockNode | B4 | 0x598e10 | — |
| block_5 | BlockNode | B5 | 0x598dd0 | — |
| block_6 | BlockNode | B6 | 0x598e10 | — |
| block_7 | BlockNode | B7 | 0x598e94 | — |
| block_8 | BlockNode | B8 | 0x598e80 | — |
| block_9 | BlockNode | B9 | 0x598e10 | — |
| block_10 | BlockNode | B10 | 0x598e88 | — |
| block_11 | BlockNode | B11 | 0x598e58 | — |
| block_12 | BlockNode | B12 | 0x598df0 | — |
| block_13 | BlockNode | B13 | 0x598e70 | — |
| block_14 | BlockNode | B14 | 0x598e4c | — |
| block_15 | BlockNode | B15 | 0x598e78 | — |
| block_16 | BlockNode | B16 | 0x598e78 | — |
| block_17 | BlockNode | B17 | 0x598e64 | — |
| block_18 | BlockNode | B18 | 0x598e40 | — |
| block_19 | BlockNode | B19 | 0x598e9c | — |
| block_20 | BlockNode | B20 | 0x598ea0 | — |
| block_21 | BlockNode | B21 | 0x598ea4 | — |
| block_22 | BlockNode | B22 | 0x598ea8 | — |
| block_23 | BlockNode | B23 | 0x598ed4 | — |
| block_24 | BlockNode | B24 | 0x598ed4 | — |
| stmt_0 | StmtNode | assignment | 0x598db0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x598db0 | 1 |
| expr_3 | ExprNode | None (ram, 0x598e10, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x598dc4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000099, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x598dc4 | 3 |
| expr_7 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x598dc4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x598dcc | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x598dcc | 6 |
| expr_13 | ExprNode | None (ram, 0x598dfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x598dec | 7 |
| expr_15 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x598df4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 2) (const, 0x54, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x598df8 | 9 |
| expr_19 | ExprNode | None (ram, 0x598e78, 1) | — | — |
| stmt_20 | StmtNode | call | 0x598e04 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x598e04 | 11 |
| expr_23 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x69, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x598e04 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x598e0c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x598e0c | 14 |
| expr_29 | ExprNode | None (ram, 0x598e20, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x598e10 | 15 |
| expr_31 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_32 | StmtNode | return | 0x598e1c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x598e1c | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x598e1c | 18 |
| expr_37 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_38 | StmtNode | return | 0x598e1c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x598e1c | 20 |
| expr_41 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_42 | StmtNode | return | 0x598e1c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x598e3c | 22 |
| expr_45 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100000a1, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_46 | StmtNode | return | 0x598e3c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x598e3c | 24 |
| expr_49 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x86, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x598e3c | 25 |
| expr_51 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x598e3c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x598e44 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 2) (const, 0x42, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x598e48 | 28 |
| expr_57 | ExprNode | None (ram, 0x598e9c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x598e50 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 2) (const, 0x47, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x598e54 | 30 |
| expr_61 | ExprNode | None (ram, 0x598e78, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x598e5c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 2) (const, 0x1f, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x598e60 | 32 |
| expr_65 | ExprNode | None (ram, 0x598e78, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x598e68 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 2) (const, 0x33, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x598e6c | 34 |
| expr_69 | ExprNode | None (ram, 0x598e9c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x598e74 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 2) (const, 0x45, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x598e78 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x598e78 | 37 |
| expr_75 | ExprNode | (register, 0x101, 1) (register, 0x4018, 4), (const, 0x92, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x598e78 | 38 |
| expr_77 | ExprNode | (unique, 0x34700, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x598e78 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x598e78 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013a, 2) (register, 0x4040, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x598e78 | 41 |
| expr_83 | ExprNode | (unique, 0x1000013c, 2) (unique, 0x34700, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x598e80 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x92, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x598e84 | 43 |
| expr_87 | ExprNode | None (ram, 0x598e10, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x598e88 | 44 |
| expr_89 | ExprNode | (register, 0x4010, 2) (const, 0x20, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x598e8c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0xc0c00000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x598e90 | 46 |
| expr_93 | ExprNode | None (ram, 0x598ea8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x598e98 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 2) (const, 0x20, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x598e9c | 48 |
| expr_97 | ExprNode | (register, 0x101, 1) (register, 0x4018, 4), (const, 0x92, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x598e9c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2), (register... | — | — |
| stmt_100 | StmtNode | branch | 0x598ea0 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x598ea0 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 2) (const, 0x37, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x598ea0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013e, 2) (register, 0x4048, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x598ea0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000140, 2) (register, 0x4040, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x598ea4 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x598ea4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000076, 2) (unique, 0x1000013a, 2), (unique, 0x1000013c, 2), (un... | — | — |
| stmt_112 | StmtNode | assignment | 0x598ea8 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x598ea8 | 57 |
| expr_115 | ExprNode | (register, 0x4010, 2) (unique, 0x10000076, 2), (register, 0x4010, 2) | — | — |
| stmt_116 | StmtNode | load | 0x598eac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x598eac | 59 |
| expr_119 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x598eac | 60 |
| expr_121 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x598eac | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x598eb4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x598eb4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x598eb4 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000101, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x598ebc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x598ec4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x598ed0 | 67 |
| expr_135 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x598ed0 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x598ed0 | 69 |
| expr_139 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x598ed4 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x598ed4 | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x598ed4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000142, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x598ed4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x598ed4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000142, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x598ed4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x598edc | 76 |
| expr_153 | ExprNode | (unique, 0x1000008a, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x598ee0 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x598ee0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x598ee8 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x598ef0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x598ef0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | call | 0x598f0c | 82 |
| expr_165 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x598f0c | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x108, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x598f0c | 84 |
| expr_169 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x598f0c | 85 |
| expr_171 | ExprNode | (unique, 0x1000015a, 12) (unique, 0x1000008a, 12) | — | — |
| stmt_172 | StmtNode | call | 0x598f18 | 86 |
| expr_173 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000166, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x598f18 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x598f18 | 88 |
| expr_177 | ExprNode | (unique, 0x10000166, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x598f34 | 89 |
| expr_179 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | return | 0x598f34 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x598f34 | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x124, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x598f34 | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x598f34 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x598db0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x598db0 | if ((unique, 0x31600, 1)) goto (ram, 0x598e10, 1) |  | (ram, 0x598e10, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x598dc4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000099, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000099, 8), (const, 0x8f, 2), (con... | inferred |
| 3 | 0x598dc4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25, 4) | inferred |
| 4 | 0x598dc4 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 5 | 0x598dcc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x598dcc | if ((unique, 0x31500, 1)) goto (ram, 0x598dfc, 1) |  | (ram, 0x598dfc, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x598dec | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 8 | 0x598df4 | (register, 0x4040, 2) = copy((const, 0x54, 2)) | (register, 0x4040, 2) | (const, 0x54, 2) | inferred |
| 9 | 0x598df8 | branch((ram, 0x598e78, 1)) |  | (ram, 0x598e78, 1) | inferred |
| 10 | 0x598e04 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x100000b1, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x100000b1, 8) | inferred |
| 11 | 0x598e04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x69, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x69, 4) | inferred |
| 12 | 0x598e04 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 13 | 0x598e0c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x598e0c | if ((unique, 0x31500, 1)) goto (ram, 0x598e20, 1) |  | (ram, 0x598e20, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x598e10 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 16 | 0x598e1c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x598e1c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 18 | 0x598e1c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 19 | 0x598e1c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x598e1c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 21 | 0x598e1c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x598e3c | (ram, 0x31a280, 8)((unique, 0x100000a1, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100000a1, 8), (const, 0x8f, 2), (con... | inferred |
| 23 | 0x598e3c | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x598e3c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x86, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x86, 4) | inferred |
| 25 | 0x598e3c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 26 | 0x598e3c | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 27 | 0x598e44 | (register, 0x4040, 2) = copy((const, 0x42, 2)) | (register, 0x4040, 2) | (const, 0x42, 2) | inferred |
| 28 | 0x598e48 | branch((ram, 0x598e9c, 1)) |  | (ram, 0x598e9c, 1) | inferred |
| 29 | 0x598e50 | (register, 0x4040, 2) = copy((const, 0x47, 2)) | (register, 0x4040, 2) | (const, 0x47, 2) | inferred |
| 30 | 0x598e54 | branch((ram, 0x598e78, 1)) |  | (ram, 0x598e78, 1) | inferred |
| 31 | 0x598e5c | (register, 0x4040, 2) = copy((const, 0x1f, 2)) | (register, 0x4040, 2) | (const, 0x1f, 2) | inferred |
| 32 | 0x598e60 | branch((ram, 0x598e78, 1)) |  | (ram, 0x598e78, 1) | inferred |
| 33 | 0x598e68 | (register, 0x4040, 2) = copy((const, 0x33, 2)) | (register, 0x4040, 2) | (const, 0x33, 2) | inferred |
| 34 | 0x598e6c | branch((ram, 0x598e9c, 1)) |  | (ram, 0x598e9c, 1) | inferred |
| 35 | 0x598e74 | (register, 0x4040, 2) = copy((const, 0x45, 2)) | (register, 0x4040, 2) | (const, 0x45, 2) | inferred |
| 36 | 0x598e78 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 37 | 0x598e78 | (register, 0x101, 1) = int_notequal((register, 0x4018, 4), (const, 0x92, 4)) | (register, 0x101, 1) | (register, 0x4018, 4), (const, 0x92, 4) | inferred |
| 38 | 0x598e78 | (unique, 0x34700, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 39 | 0x598e78 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)... | inferred |
| 40 | 0x598e78 | (unique, 0x1000013a, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000013a, 2) | (register, 0x4040, 2) | inferred |
| 41 | 0x598e78 | (unique, 0x1000013c, 2) = copy((unique, 0x34700, 2)) | (unique, 0x1000013c, 2) | (unique, 0x34700, 2) | inferred |
| 42 | 0x598e80 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x92, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x92, 4) | inferred |
| 43 | 0x598e84 | if ((register, 0x108, 1)) goto (ram, 0x598e10, 1) |  | (ram, 0x598e10, 1), (register, 0x108, 1) | inferred |
| 44 | 0x598e88 | (register, 0x4010, 2) = copy((const, 0x20, 2)) | (register, 0x4010, 2) | (const, 0x20, 2) | inferred |
| 45 | 0x598e8c | (register, 0x5060, 4) = copy((const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (const, 0xc0c00000, 4) | inferred |
| 46 | 0x598e90 | branch((ram, 0x598ea8, 1)) |  | (ram, 0x598ea8, 1) | inferred |
| 47 | 0x598e98 | (register, 0x4040, 2) = copy((const, 0x20, 2)) | (register, 0x4040, 2) | (const, 0x20, 2) | inferred |
| 48 | 0x598e9c | (register, 0x101, 1) = int_notequal((register, 0x4018, 4), (const, 0x92, 4)) | (register, 0x101, 1) | (register, 0x4018, 4), (const, 0x92, 4) | inferred |
| 49 | 0x598e9c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 50 | 0x598ea0 | if ((register, 0x101, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x101, 1) | inferred |
| 51 | 0x598ea0 | (register, 0x4048, 2) = copy((const, 0x37, 2)) | (register, 0x4048, 2) | (const, 0x37, 2) | inferred |
| 52 | 0x598ea0 | (unique, 0x1000013e, 2) = copy((register, 0x4048, 2)) | (unique, 0x1000013e, 2) | (register, 0x4048, 2) | inferred |
| 53 | 0x598ea0 | (unique, 0x10000140, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000140, 2) | (register, 0x4040, 2) | inferred |
| 54 | 0x598ea4 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 55 | 0x598ea4 | (unique, 0x10000076, 2) = phi((unique, 0x1000013a, 2), (unique, 0x1000013c, 2), (unique, 0x1000013e, 2), (unique, 0x10000140, 2)) | (unique, 0x10000076, 2) | (unique, 0x1000013a, 2), (unique, 0x1000013c, 2), (unique, 0x100001... | inferred |
| 56 | 0x598ea8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x598ea8 | (register, 0x4010, 2) = phi((unique, 0x10000076, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (unique, 0x10000076, 2), (register, 0x4010, 2) | inferred |
| 58 | 0x598eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x598eac | (unique, 0x100000b9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 60 | 0x598eac | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 61 | 0x598eac | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x598eb4 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 63 | 0x598eb4 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 64 | 0x598eb4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000101, 8), (const, 0x8, 8) | inferred |
| 65 | 0x598ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 66 | 0x598ec4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x598ed0 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 68 | 0x598ed0 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 69 | 0x598ed0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x598ed4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x598ed4 | (unique, 0x3b500, 8) = phi((unique, 0x1000012a, 8), (unique, 0x10000132, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012a, 8), (unique, 0x10000132, 8) | inferred |
| 72 | 0x598ed4 | (unique, 0x1000012a, 8) = copy((unique, 0x10000142, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000142, 8) | inferred |
| 73 | 0x598ed4 | (unique, 0x10000132, 8) = copy((unique, 0x1000014a, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000014a, 8) | inferred |
| 74 | 0x598ed4 | (unique, 0x10000142, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000142, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x598ed4 | (unique, 0x1000014a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000014a, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x598edc | (unique, 0x1000008a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000008a, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 77 | 0x598ee0 | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 78 | 0x598ee0 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 79 | 0x598ee8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x598ef0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x598ef0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x598f0c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4010, 2), (unique, 0x10000152, 8), (unique, 0x1000015a, 12), (register, 0x5060, 4), (const, 0x3f28f5c3, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 83 | 0x598f0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x108, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x108, 4) | inferred |
| 84 | 0x598f0c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x598f0c | (unique, 0x1000015a, 12) = cast((unique, 0x1000008a, 12)) | (unique, 0x1000015a, 12) | (unique, 0x1000008a, 12) | inferred |
| 86 | 0x598f18 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000166, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000166, 8) | inferred |
| 87 | 0x598f18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10c, 4) | inferred |
| 88 | 0x598f18 | (unique, 0x10000166, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000166, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 89 | 0x598f34 | (ram, 0x32f950, 8)((unique, 0x100000a9, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x598f34 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x598f34 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x124, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x124, 4) | inferred |
| 92 | 0x598f34 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 93 | 0x598f34 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x598d90\n0x598db0"]
    BB1["Block 1\n0x598db4\n0x598dcc"]
    BB2["Block 2\n0x598dfc\n0x598e0c"]
    BB3["Block 3\n0x598e20\n0x598e3c"]
    BB4["Block 4\n0x598e10\n0x598e1c"]
    BB5["Block 5\n0x598dd0\n0x598dec"]
    BB6["Block 6\n0x598e10\n0x598e1c"]
    BB7["Block 7\n0x598e94\n0x598e98"]
    BB8["Block 8\n0x598e80\n0x598e84"]
    BB9["Block 9\n0x598e10\n0x598e1c"]
    BB10["Block 10\n0x598e88\n0x598e90"]
    BB11["Block 11\n0x598e58\n0x598e60"]
    BB12["Block 12\n0x598df0\n0x598df8"]
    BB13["Block 13\n0x598e70\n0x598e74"]
    BB14["Block 14\n0x598e4c\n0x598e54"]
    BB15["Block 15\n0x598e78\n0x598e78"]
    BB16["Block 16\n0x598e78\n0x598e78"]
    BB17["Block 17\n0x598e64\n0x598e6c"]
    BB18["Block 18\n0x598e40\n0x598e48"]
    BB19["Block 19\n0x598e9c\n0x598ea0"]
    BB20["Block 20\n0x598ea0\n0x598ea0"]
    BB21["Block 21\n0x598ea4\n0x598ea4"]
    BB22["Block 22\n0x598ea8\n0x598ed4"]
    BB23["Block 23\n0x598ed4\n0x598ed4"]
    BB24["Block 24\n0x598ed4\n0x598f34"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB17
    BB5 -->|"switch case"| BB14
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB12
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB9
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598d90 | 0x598db0 | 0 | 2 |
| 1 | 0x598db4 | 0x598dcc | 1 | 2 |
| 2 | 0x598dfc | 0x598e0c | 1 | 2 |
| 3 | 0x598e20 | 0x598e3c | 1 | 0 |
| 4 | 0x598e10 | 0x598e1c | 1 | 0 |
| 5 | 0x598dd0 | 0x598dec | 1 | 9 |
| 6 | 0x598e10 | 0x598e1c | 2 | 0 |
| 7 | 0x598e94 | 0x598e98 | 1 | 1 |
| 8 | 0x598e80 | 0x598e84 | 1 | 2 |
| 9 | 0x598e10 | 0x598e1c | 1 | 0 |
| 10 | 0x598e88 | 0x598e90 | 1 | 1 |
| 11 | 0x598e58 | 0x598e60 | 1 | 1 |
| 12 | 0x598df0 | 0x598df8 | 1 | 1 |
| 13 | 0x598e70 | 0x598e74 | 1 | 1 |
| 14 | 0x598e4c | 0x598e54 | 1 | 1 |
| 15 | 0x598e78 | 0x598e78 | 4 | 2 |
| 16 | 0x598e78 | 0x598e78 | 1 | 1 |
| 17 | 0x598e64 | 0x598e6c | 1 | 1 |
| 18 | 0x598e40 | 0x598e48 | 1 | 1 |
| 19 | 0x598e9c | 0x598ea0 | 3 | 2 |
| 20 | 0x598ea0 | 0x598ea0 | 1 | 1 |
| 21 | 0x598ea4 | 0x598ea4 | 4 | 1 |
| 22 | 0x598ea8 | 0x598ed4 | 2 | 2 |
| 23 | 0x598ed4 | 0x598ed4 | 1 | 1 |
| 24 | 0x598ed4 | 0x598f34 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x598d90\n0x598db3"]
    BB1["Block 1\n0x598db4\n0x598dcf"]
    BB2["Block 2\n0x598dd0\n0x598ddb"]
    BB3["Block 3\n0x598ddc\n0x598deb"]
    BB4["Block 4\n0x598dec\n0x598def"]
    BB5["Block 5\n0x598df0\n0x598dfb"]
    BB6["Block 6\n0x598dfc\n0x598e0f"]
    BB7["Block 7\n0x598e10\n0x598e1f"]
    BB8["Block 8\n0x598e20\n0x598e3f"]
    BB9["Block 9\n0x598e40\n0x598e4b"]
    BB10["Block 10\n0x598e4c\n0x598e57"]
    BB11["Block 11\n0x598e58\n0x598e63"]
    BB12["Block 12\n0x598e64\n0x598e6f"]
    BB13["Block 13\n0x598e70\n0x598e77"]
    BB14["Block 14\n0x598e78\n0x598e7f"]
    BB15["Block 15\n0x598e80\n0x598e87"]
    BB16["Block 16\n0x598e88\n0x598e93"]
    BB17["Block 17\n0x598e94\n0x598e9b"]
    BB18["Block 18\n0x598e9c\n0x598ea3"]
    BB19["Block 19\n0x598ea4\n0x598ea7"]
    BB20["Block 20\n0x598ea8\n0x598f37"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB17
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x598d90 | 0x598db3 | 9 |
| 1 | 0x598db4 | 0x598dcf | 7 |
| 2 | 0x598dd0 | 0x598ddb | 3 |
| 3 | 0x598ddc | 0x598deb | 4 |
| 4 | 0x598dec | 0x598def | 1 |
| 5 | 0x598df0 | 0x598dfb | 3 |
| 6 | 0x598dfc | 0x598e0f | 5 |
| 7 | 0x598e10 | 0x598e1f | 4 |
| 8 | 0x598e20 | 0x598e3f | 8 |
| 9 | 0x598e40 | 0x598e4b | 3 |
| 10 | 0x598e4c | 0x598e57 | 3 |
| 11 | 0x598e58 | 0x598e63 | 3 |
| 12 | 0x598e64 | 0x598e6f | 3 |
| 13 | 0x598e70 | 0x598e77 | 2 |
| 14 | 0x598e78 | 0x598e7f | 2 |
| 15 | 0x598e80 | 0x598e87 | 2 |
| 16 | 0x598e88 | 0x598e93 | 3 |
| 17 | 0x598e94 | 0x598e9b | 2 |
| 18 | 0x598e9c | 0x598ea3 | 2 |
| 19 | 0x598ea4 | 0x598ea7 | 1 |
| 20 | 0x598ea8 | 0x598f37 | 36 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |
| 8 | 10 |
| 5 | 11 |
| 5 | 12 |
| 5 | 13 |
| 5 | 14 |
| 5 | 17 |
| 5 | 18 |
| 5 | 19 |
| 19 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 9 | 0..8 | 18, 17, 14, 13, 12, 11, 8, 7, 9 | out_edges=9 |
| indirect_branch | 5 | 0x598dec | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaponReload["WeaponReload"]
    WeaponReload_caller["WeaponReload"]
    WeaponReload_caller --> WeaponReload
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    WeaponReload -->|"call"| IsSoundBankLoaded_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    WeaponReload -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    WeaponReload -->|"call"| LoadSoundBank_callee
    Initialise_callee["Initialise"]
    WeaponReload -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    WeaponReload -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    WeaponReload -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponReload` | `CAEWeaponAudioEntity` | `0x32b780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x598dc4` | No | Yes | IsSoundBankLoaded |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x598e04` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x598e3c` | No | Yes | LoadSoundBank |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598f0c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x598f18` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x598f34` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c70` | — | — | DATA | No | Yes |
| `0x32b78c` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877490` | — | — | INDIRECTION | No | Yes |
| `0x8cb0b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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
