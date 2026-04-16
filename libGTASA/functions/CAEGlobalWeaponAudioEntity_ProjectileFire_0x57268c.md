# Function: `ProjectileFire`

> **Qualified Name:** `CAEGlobalWeaponAudioEntity::ProjectileFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57268c` |
| **Signature** | `void ProjectileFire(CAEGlobalWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEGlobalWeaponAudioEntity` |
| **Class** | `CAEGlobalWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x57268c` .. `0x5728a3` |

## Function Metadata

**Comment:**

AEGlobalWeaponAudioEntity.cpp:98
DWARF DIE: 8a24a4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProjectileFire(CAEGlobalWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57268c
 * Qualified namespace: CAEGlobalWeaponAudioEntity
 * Class / struct (namespace): CAEGlobalWeaponAudioEntity
 * Signature: void ProjectileFire(CAEGlobalWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 * TYPE: char | char
 * TYPE: RwV3d * | RwV3d
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CAESound * | CAESound
 * TYPE: int | int
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEGlobalWeaponAudioEntity.cpp:98
   DWARF DIE: 8a24a4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProjectileFire(CAEGlobalWeaponAudioEntity * this, eWeaponType
   WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent) */

void __thiscall
CAEGlobalWeaponAudioEntity::ProjectileFire
          (CAEGlobalWeaponAudioEntity *this,eWeaponType WeaponType,CPhysical *pParentPhysical,
          tAudioEvent AudioEvent)

{
  int iVar1;
  CAESound *this_00;
  RwV3d *pRVar2;
  RwV3d *pRVar3;
  char cVar4;
  char cVar5;
  Bool8 BVar6;
  UInt16 BankID;
  Int16 BankSlotID;
  CMatrix *pCVar7;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: int8 MissileFrequencyIndex@[???] */
  if (1 < WeaponType - WEAPONTYPE_ROCKET) {
    return;
  }
  iVar1 = this->m_nLastMissileFrequencyIndex + 1;
  cVar4 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  cVar5 = (char)iVar1 + (char)(iVar1 / 3) * -3;
  this->m_nLastMissileFrequencyIndex = cVar5;
  BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar6 == '\0') {
    BVar6 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar6 != '\0') {
      return;
    }
    BankID = 0x8f;
    BankSlotID = 5;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pRVar3 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
    pRVar2 = pRVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar7->tx;
    }
    this_00 = &(this->super_CAEWeaponAudioEntity).super_CAEAudioEntity.ScratchSound;
    CAESound::Initialise
              (this_00,5,0x44,(CAEAudioEntity *)this,(CVector)*pRVar2,(float)(int)cVar4 + -8.0,3.0,
               gfRocketFrequencyVariations[cVar5],1.0,'\0',0x80,0.02,0);
    CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
    CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    BVar6 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
    if (BVar6 != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      if (pCVar7 != (CMatrix *)0x0) {
        pRVar3 = (RwV3d *)&pCVar7->tx;
      }
      CAESound::Initialise
                (this_00,0x13,0x1a,(CAEAudioEntity *)this,(CVector)*pRVar3,(float)(int)cVar4,3.0,
                 gfRocketFrequencyVariations[cVar5] * 1.25,1.0,'\0',0x80,0.02,0);
      CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
      return;
    }
    BankID = 0x8a;
    BankSlotID = 0x13;
  }
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,BankSlotID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5726a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x13, 4)` | Integer subtraction |
| 1 | `0x5726b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2 | `0x5726b4` | **CBRANCH** | `` | `(ram, 0x572850, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5726c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5726c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5726d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 6 | `0x5726d0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5726dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5726dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5726dc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5726ec` | **INT_SDIV** | `(unique, 0x100000d6, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed integer division |
| 11 | `0x5726f4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000ce, 1), (unique, 0x100000eb, 1)` | Integer addition |
| 12 | `0x5726f4` | **INT_MULT** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000e1, 1), (const, 0xfd, 1)` | Integer multiplication |
| 13 | `0x5726f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 14 | `0x5726f8` | **SUBPIECE** | `(unique, 0x100000ce, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x5726f8` | **SUBPIECE** | `(unique, 0x100000e1, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x5726f8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5726f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x572704` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000fc, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 19 | `0x572704` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x572704` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x57270c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x57270c` | **CBRANCH** | `` | `(ram, 0x57283c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x572710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x572710` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x572710` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x572710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x572718` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 28 | `0x572718` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 29 | `0x57271c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57271c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x57271c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x57271c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 33 | `0x572724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x572728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x57272c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x57272c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020d, 8), (unique, 0x10000215, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x57272c` | **COPY** | `(unique, 0x1000020d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x57272c` | **COPY** | `(unique, 0x10000215, 8)` | `(unique, 0x10000225, 8)` | Direct copy/assignment of a value |
| 39 | `0x57272c` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x572734` | **LOAD** | `(unique, 0x100000ae, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 41 | `0x57273c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 42 | `0x57273c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x572744` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 44 | `0x572744` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0x9688ec, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x572744` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000ec, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x572748` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x572748` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x572748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x572750` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 50 | `0x57277c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 51 | `0x57277c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x57277c` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x57277c` | **CAST** | `(unique, 0x10000235, 12)` | `(unique, 0x100000ae, 12)` | Type cast without changing bit representation |
| 54 | `0x572788` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000241, 8)` | Direct function call |
| 55 | `0x572788` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x572788` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x572798` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000114, 8), (unique, 0x23700, 8)` | Direct function call |
| 58 | `0x572798` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x572798` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5727ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000104, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 61 | `0x5727ac` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5727ac` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5727b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x5727b4` | **CBRANCH** | `` | `(ram, 0x572868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5727b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x5727b8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5727b8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5727b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5727bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 70 | `0x5727bc` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0x9688ec, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5727bc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000f4, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5727c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5727cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x5727d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5727d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fd, 8), (unique, 0x10000205, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5727d0` | **COPY** | `(unique, 0x100001fd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x5727d0` | **COPY** | `(unique, 0x10000205, 8)` | `(unique, 0x10000249, 8)` | Direct copy/assignment of a value |
| 78 | `0x5727d0` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x5727d8` | **LOAD** | `(unique, 0x100000ba, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 80 | `0x5727dc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 81 | `0x572808` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0...` | Direct function call |
| 82 | `0x572808` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x572808` | **CAST** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x572808` | **CAST** | `(unique, 0x10000259, 12)` | `(unique, 0x100000ba, 12)` | Type cast without changing bit representation |
| 85 | `0x572814` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000265, 8)` | Direct function call |
| 86 | `0x572814` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x572814` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x572838` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000011c, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x572838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x572838` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x572838` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 92 | `0x572838` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x572844` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000124, 8)` | Direct function call |
| 94 | `0x572844` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x572844` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x57284c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x57284c` | **CBRANCH** | `` | `(ram, 0x57287c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x572850` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 99 | `0x572864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x572864` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 101 | `0x572864` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 102 | `0x572864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x572870` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 104 | `0x572874` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 105 | `0x572878` | **BRANCH** | `` | `(ram, 0x57288c, 1)` | Unconditional jump to target address |
| 106 | `0x572884` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8f, 2)` | Direct copy/assignment of a value |
| 107 | `0x572888` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 108 | `0x57288c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x57288c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x57288c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5728a0` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x1000010c, 8), (register, 0x4008, 2), (...` | Direct function call |
| 112 | `0x5728a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x5728a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5728a0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 115 | `0x5728a0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1615 | 1654 | 39 |
| cVar4 | (unique, 0x4b700, 1) | ? | — | 77 | 837 | 760 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 1644 | 1648 | 4 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 537 | 1441 | 904 |
| pRVar3 | (unique, 0x100001fd, 8) | ? | — | 537 | 1644 | 1107 |
| pRVar3 | (unique, 0x10000205, 8) | ? | — | 537 | 1645 | 1108 |
| pParentPhysical | (register, 0x4010, 8) | ? | — | 1617 | 1656 | 39 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 538 | 1440 | 902 |
| pRVar2 | (unique, 0x1000020d, 8) | ? | — | 538 | 1646 | 1108 |
| pRVar2 | (unique, 0x10000215, 8) | ? | — | 538 | 1647 | 1109 |
| WeaponType | (register, 0x4008, 4) | ? | — | 35 | 35 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 225 | 1640 | 1415 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 67 | 1452 | 1385 |
| AudioEvent | (register, 0x4018, 4) | ? | — | 73 | 73 | 0 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 114 | 1621 | 1507 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 248 | 1628 | 1380 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 418 | 1439 | 1021 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1437 | 1439 | 2 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1438 | 1439 | 1 |
| BankID | (register, 0x4008, 2) | ? | — | 418 | 1436 | 1018 |
| BankID | (register, 0x4008, 2) | ? | — | 1434 | 1436 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 1435 | 1436 | 1 |
| BVar6 | (register, 0x4000, 1) | ? | — | 108 | 111 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 424 | 427 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 242 | 245 | 3 |
| cVar5 | (unique, 0x74700, 1) | ? | — | 99 | 1643 | 1544 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEGlobalWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (unique, 0x3b500, 8) | 0x5727d0 | LOAD@0x5727d8 |
| pRVar2 | (unique, 0x3b500, 8) | 0x57272c | LOAD@0x572734 |
| BankSlotID | (register, 0x4010, 2) | 0x57288c | CALL@0x5728a0 |
| BankID | (register, 0x4008, 2) | 0x57288c | CALL@0x5728a0 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 67

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57268c | — |
| block_1 | BlockNode | B1 | 0x5726b8 | — |
| block_2 | BlockNode | B2 | 0x57283c | — |
| block_3 | BlockNode | B3 | 0x572850 | — |
| block_4 | BlockNode | B4 | 0x57287c | — |
| block_5 | BlockNode | B5 | 0x572710 | — |
| block_6 | BlockNode | B6 | 0x57272c | — |
| block_7 | BlockNode | B7 | 0x57272c | — |
| block_8 | BlockNode | B8 | 0x5727b8 | — |
| block_9 | BlockNode | B9 | 0x5727d0 | — |
| block_10 | BlockNode | B10 | 0x5727d0 | — |
| block_11 | BlockNode | B11 | 0x572868 | — |
| block_12 | BlockNode | B12 | 0x57288c | — |
| block_13 | BlockNode | B13 | 0x572850 | — |
| stmt_0 | StmtNode | assignment | 0x5726a4 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x13, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5726b4 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5726b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x572850, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x5726c0 | 3 |
| expr_7 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5726c0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5726d0 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5726d0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5726dc | 7 |
| expr_15 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5726dc | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5726dc | 9 |
| expr_19 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5726ec | 10 |
| expr_21 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5726f4 | 11 |
| expr_23 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ce, 1), (unique, 0x100000eb, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5726f4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100000e1, 1), (const, 0xfd, 1) | — | — |
| stmt_26 | StmtNode | store | 0x5726f8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5726f8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5726f8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e1, 1) (unique, 0x100000d6, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5726f8 | 16 |
| expr_33 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x67, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5726f8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x572704 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000fc, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x572704 | 19 |
| expr_39 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x6c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x572704 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57270c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x57270c | 22 |
| expr_45 | ExprNode | None (ram, 0x57283c, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x572710 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x572710 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x572710 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x572710 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019d, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x572718 | 27 |
| expr_55 | ExprNode | (register, 0x5100, 4) (register, 0x40b0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x572718 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 4) (unique, 0x4b700, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57271c | 29 |
| expr_59 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57271c | 30 |
| expr_61 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57271c | 31 |
| expr_63 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57271c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x572724 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x572728 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x57272c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57272c | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020d, 8), (unique, 0x10000215, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57272c | 37 |
| expr_75 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57272c | 38 |
| expr_77 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000225, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57272c | 39 |
| expr_79 | ExprNode | (unique, 0x10000225, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x572734 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ae, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57273c | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 8) (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x57273c | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | load | 0x572744 | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x572744 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0x9688ec, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x572744 | 45 |
| expr_91 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000ec, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x572748 | 46 |
| expr_93 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x572748 | 47 |
| expr_95 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x572748 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bd, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x572750 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (const, 0xc1000000, 4) | — | — |
| stmt_100 | StmtNode | call | 0x57277c | 50 |
| expr_101 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x44,... | — | — |
| stmt_102 | StmtNode | assignment | 0x57277c | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57277c | 52 |
| expr_105 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57277c | 53 |
| expr_107 | ExprNode | (unique, 0x10000235, 12) (unique, 0x100000ae, 12) | — | — |
| stmt_108 | StmtNode | call | 0x572788 | 54 |
| expr_109 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000241, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x572788 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x572788 | 56 |
| expr_113 | ExprNode | (unique, 0x10000241, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x572798 | 57 |
| expr_115 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000114, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x572798 | 58 |
| expr_117 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xeb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x572798 | 59 |
| expr_119 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_120 | StmtNode | call | 0x5727ac | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000104, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x5727ac | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5727ac | 62 |
| expr_125 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5727b4 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x5727b4 | 64 |
| expr_129 | ExprNode | None (ram, 0x572868, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | load | 0x5727b8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5727b8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5727b8 | 67 |
| expr_135 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5727b8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5727bc | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5727bc | 70 |
| expr_141 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0x9688ec, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5727bc | 71 |
| expr_143 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000f4, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_144 | StmtNode | assignment | 0x5727c8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5727cc | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5727d0 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5727d0 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5727d0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5727d0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000249, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5727d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x5727d8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ba, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5727dc | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_162 | StmtNode | call | 0x572808 | 81 |
| expr_163 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const, 0x1a... | — | — |
| stmt_164 | StmtNode | assignment | 0x572808 | 82 |
| expr_165 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x14b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x572808 | 83 |
| expr_167 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x572808 | 84 |
| expr_169 | ExprNode | (unique, 0x10000259, 12) (unique, 0x100000ba, 12) | — | — |
| stmt_170 | StmtNode | call | 0x572814 | 85 |
| expr_171 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000265, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x572814 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x14f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x572814 | 87 |
| expr_175 | ExprNode | (unique, 0x10000265, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x572838 | 88 |
| expr_177 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000011c, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | return | 0x572838 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x572838 | 90 |
| expr_181 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x177, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x572838 | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x572838 | 92 |
| expr_185 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_186 | StmtNode | call | 0x572844 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000124, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x572844 | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x572844 | 95 |
| expr_191 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57284c | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x57284c | 97 |
| expr_195 | ExprNode | None (ram, 0x57287c, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x572850 | 98 |
| expr_197 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_198 | StmtNode | return | 0x572864 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x572864 | 100 |
| expr_201 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x572864 | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_204 | StmtNode | return | 0x572864 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x572870 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 2) (const, 0x8a, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x572874 | 104 |
| expr_209 | ExprNode | (register, 0x4010, 2) (const, 0x13, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x572878 | 105 |
| expr_211 | ExprNode | None (ram, 0x57288c, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x572884 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 2) (const, 0x8f, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x572888 | 107 |
| expr_215 | ExprNode | (register, 0x4010, 2) (const, 0x5, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x57288c | 108 |
| expr_217 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x57288c | 109 |
| expr_219 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x57288c | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_222 | StmtNode | call | 0x5728a0 | 111 |
| expr_223 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x1000010c, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_224 | StmtNode | return | 0x5728a0 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5728a0 | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5728a0 | 114 |
| expr_229 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5728a0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5726a4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x13, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x13, 4) | exact |
| 1 | 0x5726b4 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 2 | 0x5726b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x572850, 1) |  | (ram, 0x572850, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x5726c0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x5726c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 5 | 0x5726d0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 6 | 0x5726d0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 7 | 0x5726dc | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x5726dc | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5726dc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5726ec | (unique, 0x100000d6, 4) = int_sdiv((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x100000d6, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x5726f4 | (unique, 0x74700, 1) = (unique, 0x100000ce, 1) + (unique, 0x100000eb, 1) | (unique, 0x74700, 1) | (unique, 0x100000ce, 1), (unique, 0x100000eb, 1) | exact |
| 12 | 0x5726f4 | (unique, 0x100000eb, 1) = int_mult((unique, 0x100000e1, 1), (const, 0xfd, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000e1, 1), (const, 0xfd, 1) | inferred |
| 13 | 0x5726f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 14 | 0x5726f8 | (unique, 0x100000ce, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x100000ce, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5726f8 | (unique, 0x100000e1, 1) = subpiece((unique, 0x100000d6, 4), (const, 0x0, 4)) | (unique, 0x100000e1, 1) | (unique, 0x100000d6, 4), (const, 0x0, 4) | inferred |
| 16 | 0x5726f8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x67, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x67, 4) | inferred |
| 17 | 0x5726f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 18 | 0x572704 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000fc, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000fc, 8), (const, 0x8f, 2), (con... | inferred |
| 19 | 0x572704 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x6c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x6c, 4) | inferred |
| 20 | 0x572704 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 21 | 0x57270c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 22 | 0x57270c | if ((unique, 0x31500, 1)) goto (ram, 0x57283c, 1) |  | (ram, 0x57283c, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x572710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x572710 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x572710 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x572710 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019d, 8), (const, 0x18, 8) | inferred |
| 27 | 0x572718 | (register, 0x5100, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5100, 4) | (register, 0x40b0, 4) | inferred |
| 28 | 0x572718 | (register, 0x40b0, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x40b0, 4) | (unique, 0x4b700, 1) | inferred |
| 29 | 0x57271c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x57271c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x57271c | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 32 | 0x57271c | (unique, 0x23700, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000021d, 8) | inferred |
| 33 | 0x572724 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x572728 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x57272c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x57272c | (unique, 0x3b500, 8) = phi((unique, 0x1000020d, 8), (unique, 0x10000215, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020d, 8), (unique, 0x10000215, 8) | inferred |
| 37 | 0x57272c | (unique, 0x1000020d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020d, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x57272c | (unique, 0x10000215, 8) = copy((unique, 0x10000225, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000225, 8) | inferred |
| 39 | 0x57272c | (unique, 0x10000225, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000225, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x572734 | (unique, 0x100000ae, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ae, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 41 | 0x57273c | (register, 0x40b8, 8) = int_sext((unique, 0x74700, 1)) | (register, 0x40b8, 8) | (unique, 0x74700, 1) | inferred |
| 42 | 0x57273c | (register, 0x40b8, 8) = int_sext((unique, 0x74700, 1)) | (register, 0x40b8, 8) | (unique, 0x74700, 1) | inferred |
| 43 | 0x572744 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 44 | 0x572744 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0x9688ec, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0x9688ec, 8) | inferred |
| 45 | 0x572744 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000ec, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000ec, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x572748 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x572748 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x572748 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bd, 8), (const, 0x10, 8) | inferred |
| 49 | 0x572750 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0xc1000000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0xc1000000, 4) | inferred |
| 50 | 0x57277c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0x44, 2), (unique, 0x1000022d, 8), (unique, 0x10000235, 12), (register, 0x5060, 4), (const, 0x40400000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (const, 0x3ca3d70a, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 51 | 0x57277c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe1, 4) | inferred |
| 52 | 0x57277c | (unique, 0x1000022d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x57277c | (unique, 0x10000235, 12) = cast((unique, 0x100000ae, 12)) | (unique, 0x10000235, 12) | (unique, 0x100000ae, 12) | inferred |
| 54 | 0x572788 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000241, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000241, 8) | inferred |
| 55 | 0x572788 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe5, 4) | inferred |
| 56 | 0x572788 | (unique, 0x10000241, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000241, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 57 | 0x572798 | (ram, 0x32f950, 8)((unique, 0x10000114, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000114, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x572798 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xeb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xeb, 4) | inferred |
| 59 | 0x572798 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 60 | 0x5727ac | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000104, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000104, 8), (const, 0x8a, 2), (con... | inferred |
| 61 | 0x5727ac | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf2, 4) | inferred |
| 62 | 0x5727ac | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 63 | 0x5727b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 64 | 0x5727b4 | if ((unique, 0x31500, 1)) goto (ram, 0x572868, 1) |  | (ram, 0x572868, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x5727b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x5727b8 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5727b8 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5727b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5727bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 70 | 0x5727bc | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0x9688ec, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0x9688ec, 8) | inferred |
| 71 | 0x5727bc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000f4, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 72 | 0x5727c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 73 | 0x5727cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5727d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x5727d0 | (unique, 0x3b500, 8) = phi((unique, 0x100001fd, 8), (unique, 0x10000205, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fd, 8), (unique, 0x10000205, 8) | inferred |
| 76 | 0x5727d0 | (unique, 0x100001fd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001fd, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x5727d0 | (unique, 0x10000205, 8) = copy((unique, 0x10000249, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000249, 8) | inferred |
| 78 | 0x5727d0 | (unique, 0x10000249, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x5727d8 | (unique, 0x100000ba, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ba, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 80 | 0x5727dc | (register, 0x50a0, 4) = float_mult((register, 0x5060, 4), (const, 0x3fa00000, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (const, 0x3fa00000, 4) | inferred |
| 81 | 0x572808 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x13, 2), (const, 0x1a, 2), (unique, 0x10000251, 8), (unique, 0x10000259, 12), (register, 0x5100, 4), (const, 0x40400000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x80, 2), (const, 0x3ca3d70a, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (const,... | inferred |
| 82 | 0x572808 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x14b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x14b, 4) | inferred |
| 83 | 0x572808 | (unique, 0x10000251, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x572808 | (unique, 0x10000259, 12) = cast((unique, 0x100000ba, 12)) | (unique, 0x10000259, 12) | (unique, 0x100000ba, 12) | inferred |
| 85 | 0x572814 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000265, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000265, 8) | inferred |
| 86 | 0x572814 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x14f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x14f, 4) | inferred |
| 87 | 0x572814 | (unique, 0x10000265, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000265, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 88 | 0x572838 | (ram, 0x32f950, 8)((unique, 0x1000011c, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000011c, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x572838 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x572838 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x177, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x177, 4) | inferred |
| 91 | 0x572838 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 92 | 0x572838 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 93 | 0x572844 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000124, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000124, 8) | inferred |
| 94 | 0x572844 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a8, 4) | inferred |
| 95 | 0x572844 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 96 | 0x57284c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 97 | 0x57284c | if ((unique, 0x31500, 1)) goto (ram, 0x57287c, 1) |  | (ram, 0x57287c, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x572850 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 99 | 0x572864 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x572864 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 101 | 0x572864 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 102 | 0x572864 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x572870 | (register, 0x4008, 2) = copy((const, 0x8a, 2)) | (register, 0x4008, 2) | (const, 0x8a, 2) | inferred |
| 104 | 0x572874 | (register, 0x4010, 2) = copy((const, 0x13, 2)) | (register, 0x4010, 2) | (const, 0x13, 2) | inferred |
| 105 | 0x572878 | branch((ram, 0x57288c, 1)) |  | (ram, 0x57288c, 1) | inferred |
| 106 | 0x572884 | (register, 0x4008, 2) = copy((const, 0x8f, 2)) | (register, 0x4008, 2) | (const, 0x8f, 2) | inferred |
| 107 | 0x572888 | (register, 0x4010, 2) = copy((const, 0x5, 2)) | (register, 0x4010, 2) | (const, 0x5, 2) | inferred |
| 108 | 0x57288c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 109 | 0x57288c | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 110 | 0x57288c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 111 | 0x5728a0 | (ram, 0x31a280, 8)((unique, 0x1000010c, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x1000010c, 8), (register, 0x4008, 2),... | inferred |
| 112 | 0x5728a0 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x5728a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a2, 4) | inferred |
| 114 | 0x5728a0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 115 | 0x5728a0 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x57268c\n0x5726b4"]
    BB1["Block 1\n0x5726b8\n0x57270c"]
    BB2["Block 2\n0x57283c\n0x57284c"]
    BB3["Block 3\n0x572850\n0x572864"]
    BB4["Block 4\n0x57287c\n0x572888"]
    BB5["Block 5\n0x572710\n0x57272c"]
    BB6["Block 6\n0x57272c\n0x57272c"]
    BB7["Block 7\n0x57272c\n0x5727b4"]
    BB8["Block 8\n0x5727b8\n0x5727d0"]
    BB9["Block 9\n0x5727d0\n0x5727d0"]
    BB10["Block 10\n0x5727d0\n0x572838"]
    BB11["Block 11\n0x572868\n0x572878"]
    BB12["Block 12\n0x57288c\n0x5728a0"]
    BB13["Block 13\n0x572850\n0x572864"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB13
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57268c | 0x5726b4 | 0 | 2 |
| 1 | 0x5726b8 | 0x57270c | 1 | 2 |
| 2 | 0x57283c | 0x57284c | 1 | 2 |
| 3 | 0x572850 | 0x572864 | 1 | 0 |
| 4 | 0x57287c | 0x572888 | 1 | 1 |
| 5 | 0x572710 | 0x57272c | 1 | 2 |
| 6 | 0x57272c | 0x57272c | 1 | 1 |
| 7 | 0x57272c | 0x5727b4 | 2 | 2 |
| 8 | 0x5727b8 | 0x5727d0 | 1 | 2 |
| 9 | 0x5727d0 | 0x5727d0 | 1 | 1 |
| 10 | 0x5727d0 | 0x572838 | 2 | 0 |
| 11 | 0x572868 | 0x572878 | 1 | 1 |
| 12 | 0x57288c | 0x5728a0 | 2 | 0 |
| 13 | 0x572850 | 0x572864 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x57268c\n0x5726b7"]
    BB1["Block 1\n0x5726b8\n0x57270f"]
    BB2["Block 2\n0x572710\n0x5727b7"]
    BB3["Block 3\n0x5727b8\n0x57283b"]
    BB4["Block 4\n0x57283c\n0x57284f"]
    BB5["Block 5\n0x572850\n0x572867"]
    BB6["Block 6\n0x572868\n0x57287b"]
    BB7["Block 7\n0x57287c\n0x57288b"]
    BB8["Block 8\n0x57288c\n0x5728a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57268c | 0x5726b7 | 11 |
| 1 | 0x5726b8 | 0x57270f | 22 |
| 2 | 0x572710 | 0x5727b7 | 42 |
| 3 | 0x5727b8 | 0x57283b | 33 |
| 4 | 0x57283c | 0x57284f | 5 |
| 5 | 0x572850 | 0x572867 | 6 |
| 6 | 0x572868 | 0x57287b | 5 |
| 7 | 0x57287c | 0x57288b | 4 |
| 8 | 0x57288c | 0x5728a3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 7 | 8 |
| 7 | 11 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEGlobalWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProjectileFire["ProjectileFire"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> ProjectileFire
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProjectileFire -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ProjectileFire -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ProjectileFire -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    ProjectileFire -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ProjectileFire -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ProjectileFire -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ProjectileFire -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    ProjectileFire -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    ProjectileFire -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    ProjectileFire -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEGlobalWeaponAudioEntity` | `0x57262c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x572704` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x57277c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x572788` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572798` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5727ac` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x572808` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x572814` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x572838` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x572844` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5728a0` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766b0` | — | — | INDIRECTION | No | Yes |
| `0x8c7748` | — | — | DATA | No | Yes |
| `0x572688` | CAEGlobalWeaponAudioEntity::AddAudioEvent | CAEGlobalWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEGlobalWeaponAudioEntity::ProjectileFire | CAEGlobalWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEGlobalWeaponAudioEntity`

```mermaid
classDiagram
    class CAEGlobalWeaponAudioEntity {
        CAEWeaponAudioEntity super_CAEWeaponAudioEntity
        CPhysical * m_pGunFirePhysical
        int8 m_nLastMissileFrequencyIndex
        undefined ?
        undefined ?
        AddAudioEvent()
        ServiceAmbientGunFire()
        AddAudioEvent()
        ProjectileFire()
        virtual UpdateParameters()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f610`
