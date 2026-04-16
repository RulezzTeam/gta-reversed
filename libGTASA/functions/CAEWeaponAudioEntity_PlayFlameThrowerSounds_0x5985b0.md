# Function: `PlayFlameThrowerSounds`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayFlameThrowerSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5985b0` |
| **Signature** | `void PlayFlameThrowerSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 DryFireID, Int16 FlameID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x5985b0` .. `0x5987c7` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:1026
DWARF DIE: 92c8f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayFlameThrowerSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 DryFireID, Int16 FlameID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5985b0
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayFlameThrowerSounds(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical, Int16 DryFireID, Int16 FlameID, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:1026
   DWARF DIE: 92c8f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayFlameThrowerSounds(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical, Int16 DryFireID, Int16 FlameID, tAudioEvent AudioEvent, float fVolumeOffsetdB,
   float fFrequencyScalingFactor) */

void __thiscall
CAEWeaponAudioEntity::PlayFlameThrowerSounds
          (CAEWeaponAudioEntity *this,CPhysical *pParentPhysical,Int16 DryFireID,Int16 FlameID,
          tAudioEvent AudioEvent,float fVolumeOffsetdB,float fFrequencyScalingFactor)

{
  CAESound *pCVar1;
  RwV3d *pRVar2;
  char cVar3;
  Bool8 BVar4;
  UInt16 BankID;
  Int16 BankSlotID;
  CMatrix *pCVar5;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CVector vLeft@[???]
                       Unresolved local var: CVector vRight@[???] */
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  if (BVar4 == '\0') {
    BVar4 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar4 == '\0') {
      BankID = 0x8f;
      BankSlotID = 5;
      goto LAB_005987b0;
    }
  }
  else {
    cVar3 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
    if (DryFireID != -1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar2 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::Initialise
                (pCVar1,5,DryFireID,&this->super_CAEAudioEntity,(CVector)*pRVar2,
                 (float)(int)cVar3 + fVolumeOffsetdB + -6.0,0.66,fFrequencyScalingFactor,1.0,'\0',
                 0x84,0.02,0);
      CAESound::RegisterWithPhysicalEntity(pCVar1,&pParentPhysical->super_CEntity);
      CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
    }
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
    if (BVar4 == '\0') {
      BankID = 0x8a;
      BankSlotID = 0x13;
LAB_005987b0:
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,BankSlotID);
      return;
    }
    if (FlameID != -1) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar2 = (RwV3d *)&pCVar5->tx;
      }
      pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
      CAESound::Initialise
                (pCVar1,0x13,FlameID,&this->super_CAEAudioEntity,(CVector)*pRVar2,
                 (float)(int)cVar3 + fVolumeOffsetdB + -20.0,2.0,fFrequencyScalingFactor * 0.7937,
                 1.0,'\0',0x84,0.0,0);
      CAESound::RegisterWithPhysicalEntity(pCVar1,&pParentPhysical->super_CEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 2;
      CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5985f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000c6, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 1 | `0x5985f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5985f4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5985fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x5985fc` | **CBRANCH** | `` | `(ram, 0x598760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x598610` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x598610` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x598610` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x598614` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 9 | `0x598614` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x59861c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 11 | `0x598620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 12 | `0x598620` | **CBRANCH** | `` | `(ram, 0x5986a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x598624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x598624` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x598624` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x598624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x598628` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x598628` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x598628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59862c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59862c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x598634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x598638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x59863c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x59863c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000020e, 8), (unique, 0x10000216, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x59863c` | **COPY** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000021e, 8)` | Direct copy/assignment of a value |
| 27 | `0x59863c` | **COPY** | `(unique, 0x10000216, 8)` | `(unique, 0x10000226, 8)` | Direct copy/assignment of a value |
| 28 | `0x59863c` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x59863c` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x598644` | **LOAD** | `(unique, 0x100000aa, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 31 | `0x598658` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 32 | `0x598680` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 33 | `0x598680` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x598680` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x598680` | **CAST** | `(unique, 0x10000236, 12)` | `(unique, 0x100000aa, 12)` | Type cast without changing bit representation |
| 36 | `0x59868c` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000242, 8)` | Direct function call |
| 37 | `0x59868c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59868c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x59869c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x59869c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x59869c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5986a0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5986b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000ce, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 44 | `0x5986b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5986b0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5986b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x5986b8` | **CBRANCH** | `` | `(ram, 0x59878c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5986c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 49 | `0x5986c4` | **CBRANCH** | `` | `(ram, 0x598774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5986c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x5986c8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5986c8` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5986c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5986d0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5986d0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5986d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5986d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5986dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x5986e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x5986e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001fe, 8), (unique, 0x10000206, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5986e0` | **COPY** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000024a, 8)` | Direct copy/assignment of a value |
| 62 | `0x5986e0` | **COPY** | `(unique, 0x10000206, 8)` | `(unique, 0x10000252, 8)` | Direct copy/assignment of a value |
| 63 | `0x5986e0` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x5986e0` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 65 | `0x5986e8` | **LOAD** | `(unique, 0x100000b6, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 66 | `0x5986ec` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5986ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000156, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5986f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 69 | `0x5986f8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x3f4b2fec, 4)` | Floating-point multiplication |
| 70 | `0x598724` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (register...` | Direct function call |
| 71 | `0x598724` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x598724` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x598724` | **CAST** | `(unique, 0x10000262, 12)` | `(unique, 0x100000b6, 12)` | Type cast without changing bit representation |
| 74 | `0x598730` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000026e, 8)` | Direct function call |
| 75 | `0x598730` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x598730` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x598740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 78 | `0x598740` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x598740` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x598740` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000166, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x598740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59875c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8)` | Direct function call |
| 83 | `0x59875c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x59875c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59875c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 86 | `0x59875c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x598768` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x100000ee, 8)` | Direct function call |
| 88 | `0x598768` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x598768` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x598770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 91 | `0x598770` | **CBRANCH** | `` | `(ram, 0x5987a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x598774` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x598788` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x598788` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 95 | `0x598794` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8a, 2)` | Direct copy/assignment of a value |
| 96 | `0x598798` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 97 | `0x59879c` | **BRANCH** | `` | `(ram, 0x5987b0, 1)` | Unconditional jump to target address |
| 98 | `0x5987a8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8f, 2)` | Direct copy/assignment of a value |
| 99 | `0x5987ac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 100 | `0x5987b0` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5987b0` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5987b0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5987c4` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100000d6, 8), (register, 0x4008, 2), (...` | Direct function call |
| 104 | `0x5987c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x5987c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5987c4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 107 | `0x5987c4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 73 | 73 | 0 |
| AudioEvent | (register, 0x4020, 4) | ? | — | 60 | 60 | 0 |
| fFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 177 | 277 | 100 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 81 | 1624 | 1543 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 206 | 1629 | 1423 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 520 | 1472 | 952 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 519 | 1473 | 954 |
| pRVar2 | (unique, 0x100001fe, 8) | ? | — | 519 | 1651 | 1132 |
| pRVar2 | (unique, 0x10000206, 8) | ? | — | 519 | 1652 | 1133 |
| pRVar2 | (unique, 0x1000020e, 8) | ? | — | 520 | 1653 | 1133 |
| pRVar2 | (unique, 0x10000216, 8) | ? | — | 520 | 1654 | 1134 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 177 | 1638 | 1461 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 308 | 1643 | 1335 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 423 | 1471 | 1048 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1469 | 1471 | 2 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1470 | 1471 | 1 |
| BankID | (register, 0x4008, 2) | ? | — | 423 | 1468 | 1045 |
| BankID | (register, 0x4008, 2) | ? | — | 1466 | 1468 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 1467 | 1468 | 1 |
| BVar4 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 429 | 432 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 194 | 197 | 3 |
| cVar3 | (unique, 0x4b700, 1) | ? | — | 64 | 772 | 708 |
| this | (register, 0x4000, 8) | ? | — | 1622 | 1662 | 40 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 1618 | 1664 | 46 |
| FlameID | (register, 0x4018, 2) | ? | — | 203 | 308 | 105 |
| DryFireID | (register, 0x4010, 2) | ? | — | 78 | 177 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolumeOffsetdB | float | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fFrequencyScalingFactor | float | 1 |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |
| FlameID | typedef Int16 sword | 1 |
| DryFireID | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x59863c | LOAD@0x598644 |
| pRVar2 | (unique, 0x3b500, 8) | 0x5986e0 | LOAD@0x5986e8 |
| BankSlotID | (register, 0x4010, 2) | 0x5987b0 | CALL@0x5987c4 |
| BankID | (register, 0x4008, 2) | 0x5987b0 | CALL@0x5987c4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 65

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5985b0 | — |
| block_1 | BlockNode | B1 | 0x598760 | — |
| block_2 | BlockNode | B2 | 0x5987a0 | — |
| block_3 | BlockNode | B3 | 0x598600 | — |
| block_4 | BlockNode | B4 | 0x598624 | — |
| block_5 | BlockNode | B5 | 0x59863c | — |
| block_6 | BlockNode | B6 | 0x59863c | — |
| block_7 | BlockNode | B7 | 0x5986a0 | — |
| block_8 | BlockNode | B8 | 0x59878c | — |
| block_9 | BlockNode | B9 | 0x5987b0 | — |
| block_10 | BlockNode | B10 | 0x5986bc | — |
| block_11 | BlockNode | B11 | 0x598774 | — |
| block_12 | BlockNode | B12 | 0x5986c8 | — |
| block_13 | BlockNode | B13 | 0x5986e0 | — |
| block_14 | BlockNode | B14 | 0x5986e0 | — |
| stmt_0 | StmtNode | call | 0x5985f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000c6, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x5985f4 | 1 |
| expr_3 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5985f4 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5985fc | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5985fc | 4 |
| expr_9 | ExprNode | None (ram, 0x598760, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x598610 | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x598610 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x598610 | 7 |
| expr_15 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x598614 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x598614 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x59861c | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x598620 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x598620 | 12 |
| expr_25 | ExprNode | None (ram, 0x5986a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x598624 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x598624 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x598624 | 15 |
| expr_31 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x598624 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x598628 | 17 |
| expr_35 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x598628 | 18 |
| expr_37 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x598628 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59862c | 20 |
| expr_41 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59862c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x598634 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x598638 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x59863c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59863c | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000020e, 8), (unique, 0x10000216, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59863c | 26 |
| expr_53 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59863c | 27 |
| expr_55 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000226, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59863c | 28 |
| expr_57 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59863c | 29 |
| expr_59 | ExprNode | (unique, 0x10000226, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x598644 | 30 |
| expr_61 | ExprNode | (unique, 0x100000aa, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x598658 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x598680 | 32 |
| expr_65 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x598680 | 33 |
| expr_67 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x598680 | 34 |
| expr_69 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x598680 | 35 |
| expr_71 | ExprNode | (unique, 0x10000236, 12) (unique, 0x100000aa, 12) | — | — |
| stmt_72 | StmtNode | call | 0x59868c | 36 |
| expr_73 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000242, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59868c | 37 |
| expr_75 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59868c | 38 |
| expr_77 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x59869c | 39 |
| expr_79 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59869c | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbb, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59869c | 41 |
| expr_83 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5986a0 | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_86 | StmtNode | call | 0x5986b0 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000ce, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x5986b0 | 44 |
| expr_89 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5986b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5986b8 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5986b8 | 47 |
| expr_95 | ExprNode | None (ram, 0x59878c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5986c4 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x5986c4 | 49 |
| expr_99 | ExprNode | None (ram, 0x598774, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x5986c8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5986c8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5986c8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5986c8 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5986d0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5986d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5986d0 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5986d8 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5986dc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x5986e0 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5986e0 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5986e0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000024a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5986e0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000206, 8) (unique, 0x10000252, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5986e0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5986e0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000252, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5986e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b6, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5986ec | 66 |
| expr_133 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5986ec | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000156, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5986f4 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5986f8 | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x3f4b2fec, 4) | — | — |
| stmt_140 | StmtNode | call | 0x598724 | 70 |
| expr_141 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (register, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x598724 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x134, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x598724 | 72 |
| expr_145 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x598724 | 73 |
| expr_147 | ExprNode | (unique, 0x10000262, 12) (unique, 0x100000b6, 12) | — | — |
| stmt_148 | StmtNode | call | 0x598730 | 74 |
| expr_149 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000026e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x598730 | 75 |
| expr_151 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x138, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x598730 | 76 |
| expr_153 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x598740 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x598740 | 78 |
| expr_157 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x13e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x598740 | 79 |
| expr_159 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x598740 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000166, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x598740 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | call | 0x59875c | 82 |
| expr_165 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | return | 0x59875c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59875c | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x15f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59875c | 85 |
| expr_171 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59875c | 86 |
| expr_173 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_174 | StmtNode | call | 0x598768 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x100000ee, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x598768 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1ad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x598768 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x598770 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x598770 | 91 |
| expr_183 | ExprNode | None (ram, 0x5987a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x598774 | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_186 | StmtNode | return | 0x598788 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x598788 | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x598794 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 2) (const, 0x8a, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x598798 | 96 |
| expr_193 | ExprNode | (register, 0x4010, 2) (const, 0x13, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x59879c | 97 |
| expr_195 | ExprNode | None (ram, 0x5987b0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5987a8 | 98 |
| expr_197 | ExprNode | (register, 0x4008, 2) (const, 0x8f, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5987ac | 99 |
| expr_199 | ExprNode | (register, 0x4010, 2) (const, 0x5, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x5987b0 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5987b0 | 101 |
| expr_203 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x5987b0 | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_206 | StmtNode | call | 0x5987c4 | 103 |
| expr_207 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100000d6, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_208 | StmtNode | return | 0x5987c4 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5987c4 | 105 |
| expr_211 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5987c4 | 106 |
| expr_213 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5987c4 | 107 |
| expr_215 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5985f4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000c6, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000c6, 8), (const, 0x8f, 2), (con... | inferred |
| 1 | 0x5985f4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x30, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x30, 4) | inferred |
| 2 | 0x5985f4 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 3 | 0x5985fc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5985fc | if ((unique, 0x31500, 1)) goto (ram, 0x598760, 1) |  | (ram, 0x598760, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x598610 | (unique, 0xb700, 8) = int_sext((register, 0x4020, 4)) | (unique, 0xb700, 8) | (register, 0x4020, 4) | inferred |
| 6 | 0x598610 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 7 | 0x598610 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x598614 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 9 | 0x598614 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 10 | 0x59861c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x598620 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x598620 | if ((unique, 0x31500, 1)) goto (ram, 0x5986a0, 1) |  | (ram, 0x5986a0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x598624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x598624 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x598624 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 16 | 0x598624 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (const, 0x18, 8) | inferred |
| 17 | 0x598628 | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x598628 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 19 | 0x598628 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 20 | 0x59862c | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x59862c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 22 | 0x598634 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x598638 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x59863c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x59863c | (unique, 0x3b500, 8) = phi((unique, 0x1000020e, 8), (unique, 0x10000216, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000020e, 8), (unique, 0x10000216, 8) | inferred |
| 26 | 0x59863c | (unique, 0x1000020e, 8) = copy((unique, 0x1000021e, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000021e, 8) | inferred |
| 27 | 0x59863c | (unique, 0x10000216, 8) = copy((unique, 0x10000226, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000226, 8) | inferred |
| 28 | 0x59863c | (unique, 0x1000021e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021e, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x59863c | (unique, 0x10000226, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000226, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x598644 | (unique, 0x100000aa, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000aa, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 31 | 0x598658 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (const, 0xc0c00000, 4) | inferred |
| 32 | 0x598680 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4010, 2), (unique, 0x1000022e, 8), (unique, 0x10000236, 12), (register, 0x5060, 4), (const, 0x3f28f5c3, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x3ca3d70a, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 33 | 0x598680 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb1, 4) | inferred |
| 34 | 0x598680 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 35 | 0x598680 | (unique, 0x10000236, 12) = cast((unique, 0x100000aa, 12)) | (unique, 0x10000236, 12) | (unique, 0x100000aa, 12) | inferred |
| 36 | 0x59868c | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000242, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000242, 8) | inferred |
| 37 | 0x59868c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb5, 4) | inferred |
| 38 | 0x59868c | (unique, 0x10000242, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000242, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 39 | 0x59869c | (ram, 0x32f950, 8)((unique, 0x100000de, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x59869c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbb, 4) | inferred |
| 41 | 0x59869c | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 42 | 0x5986a0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 43 | 0x5986b0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000ce, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000ce, 8), (const, 0x8a, 2), (con... | inferred |
| 44 | 0x5986b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc2, 4) | inferred |
| 45 | 0x5986b0 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 46 | 0x5986b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 47 | 0x5986b8 | if ((unique, 0x31500, 1)) goto (ram, 0x59878c, 1) |  | (ram, 0x59878c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x5986c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4018, 2), (const, 0xffff, 2) | inferred |
| 49 | 0x5986c4 | if ((unique, 0x31500, 1)) goto (ram, 0x598774, 1) |  | (ram, 0x598774, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x5986c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x5986c8 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5986c8 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5986c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x18, 8) | inferred |
| 54 | 0x5986d0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5986d0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5986d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5986d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x5986dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5986e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x5986e0 | (unique, 0x3b500, 8) = phi((unique, 0x100001fe, 8), (unique, 0x10000206, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001fe, 8), (unique, 0x10000206, 8) | inferred |
| 61 | 0x5986e0 | (unique, 0x100001fe, 8) = copy((unique, 0x1000024a, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000024a, 8) | inferred |
| 62 | 0x5986e0 | (unique, 0x10000206, 8) = copy((unique, 0x10000252, 8)) | (unique, 0x10000206, 8) | (unique, 0x10000252, 8) | inferred |
| 63 | 0x5986e0 | (unique, 0x1000024a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000024a, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x5986e0 | (unique, 0x10000252, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000252, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x5986e8 | (unique, 0x100000b6, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000b6, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 66 | 0x5986ec | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5986ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000156, 8), (const, 0x10, 8) | inferred |
| 68 | 0x5986f4 | (register, 0x5060, 4) = float_add((register, 0x5120, 4), (const, 0xc1a00000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (const, 0xc1a00000, 4) | inferred |
| 69 | 0x5986f8 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4b2fec, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x3f4b2fec, 4) | inferred |
| 70 | 0x598724 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x13, 2), (register, 0x4018, 2), (unique, 0x1000025a, 8), (unique, 0x10000262, 12), (register, 0x5060, 4), (const, 0x40000000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x13, 2), (regist... | inferred |
| 71 | 0x598724 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x134, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x134, 4) | inferred |
| 72 | 0x598724 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 73 | 0x598724 | (unique, 0x10000262, 12) = cast((unique, 0x100000b6, 12)) | (unique, 0x10000262, 12) | (unique, 0x100000b6, 12) | inferred |
| 74 | 0x598730 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x1000026e, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000026e, 8) | inferred |
| 75 | 0x598730 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x138, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x138, 4) | inferred |
| 76 | 0x598730 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000026e, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 77 | 0x598740 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 78 | 0x598740 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x13e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x13e, 4) | inferred |
| 79 | 0x598740 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x598740 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000166, 8), (const, 0x10, 8) | inferred |
| 81 | 0x598740 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x18, 8) | inferred |
| 82 | 0x59875c | (ram, 0x32f950, 8)((unique, 0x100000e6, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000e6, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x59875c | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x59875c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15f, 4) | inferred |
| 85 | 0x59875c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 86 | 0x59875c | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 87 | 0x598768 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x100000ee, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x100000ee, 8) | inferred |
| 88 | 0x598768 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ad, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ad, 4) | inferred |
| 89 | 0x598768 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 90 | 0x598770 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 91 | 0x598770 | if ((unique, 0x31500, 1)) goto (ram, 0x5987a0, 1) |  | (ram, 0x5987a0, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x598774 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 93 | 0x598788 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x598788 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 95 | 0x598794 | (register, 0x4008, 2) = copy((const, 0x8a, 2)) | (register, 0x4008, 2) | (const, 0x8a, 2) | inferred |
| 96 | 0x598798 | (register, 0x4010, 2) = copy((const, 0x13, 2)) | (register, 0x4010, 2) | (const, 0x13, 2) | inferred |
| 97 | 0x59879c | branch((ram, 0x5987b0, 1)) |  | (ram, 0x5987b0, 1) | inferred |
| 98 | 0x5987a8 | (register, 0x4008, 2) = copy((const, 0x8f, 2)) | (register, 0x4008, 2) | (const, 0x8f, 2) | inferred |
| 99 | 0x5987ac | (register, 0x4010, 2) = copy((const, 0x5, 2)) | (register, 0x4010, 2) | (const, 0x5, 2) | inferred |
| 100 | 0x5987b0 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 101 | 0x5987b0 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 102 | 0x5987b0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 103 | 0x5987c4 | (ram, 0x31a280, 8)((unique, 0x100000d6, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100000d6, 8), (register, 0x4008, 2),... | inferred |
| 104 | 0x5987c4 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x5987c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a7, 4) | inferred |
| 106 | 0x5987c4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 107 | 0x5987c4 | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5985b0\n0x5985fc"]
    BB1["Block 1\n0x598760\n0x598770"]
    BB2["Block 2\n0x5987a0\n0x5987ac"]
    BB3["Block 3\n0x598600\n0x598620"]
    BB4["Block 4\n0x598624\n0x59863c"]
    BB5["Block 5\n0x59863c\n0x59863c"]
    BB6["Block 6\n0x59863c\n0x59869c"]
    BB7["Block 7\n0x5986a0\n0x5986b8"]
    BB8["Block 8\n0x59878c\n0x59879c"]
    BB9["Block 9\n0x5987b0\n0x5987c4"]
    BB10["Block 10\n0x5986bc\n0x5986c4"]
    BB11["Block 11\n0x598774\n0x598788"]
    BB12["Block 12\n0x5986c8\n0x5986e0"]
    BB13["Block 13\n0x5986e0\n0x5986e0"]
    BB14["Block 14\n0x5986e0\n0x59875c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5985b0 | 0x5985fc | 0 | 2 |
| 1 | 0x598760 | 0x598770 | 1 | 2 |
| 2 | 0x5987a0 | 0x5987ac | 1 | 1 |
| 3 | 0x598600 | 0x598620 | 1 | 2 |
| 4 | 0x598624 | 0x59863c | 1 | 2 |
| 5 | 0x59863c | 0x59863c | 1 | 1 |
| 6 | 0x59863c | 0x59869c | 2 | 1 |
| 7 | 0x5986a0 | 0x5986b8 | 2 | 2 |
| 8 | 0x59878c | 0x59879c | 1 | 1 |
| 9 | 0x5987b0 | 0x5987c4 | 2 | 0 |
| 10 | 0x5986bc | 0x5986c4 | 1 | 2 |
| 11 | 0x598774 | 0x598788 | 2 | 0 |
| 12 | 0x5986c8 | 0x5986e0 | 1 | 2 |
| 13 | 0x5986e0 | 0x5986e0 | 1 | 1 |
| 14 | 0x5986e0 | 0x59875c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5985b0\n0x5985ff"]
    BB1["Block 1\n0x598600\n0x598623"]
    BB2["Block 2\n0x598624\n0x59869f"]
    BB3["Block 3\n0x5986a0\n0x5986bb"]
    BB4["Block 4\n0x5986bc\n0x5986c7"]
    BB5["Block 5\n0x5986c8\n0x59875f"]
    BB6["Block 6\n0x598760\n0x598773"]
    BB7["Block 7\n0x598774\n0x59878b"]
    BB8["Block 8\n0x59878c\n0x59879f"]
    BB9["Block 9\n0x5987a0\n0x5987af"]
    BB10["Block 10\n0x5987b0\n0x5987c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5985b0 | 0x5985ff | 20 |
| 1 | 0x598600 | 0x598623 | 9 |
| 2 | 0x598624 | 0x59869f | 31 |
| 3 | 0x5986a0 | 0x5986bb | 7 |
| 4 | 0x5986bc | 0x5986c7 | 3 |
| 5 | 0x5986c8 | 0x59875f | 38 |
| 6 | 0x598760 | 0x598773 | 5 |
| 7 | 0x598774 | 0x59878b | 6 |
| 8 | 0x59878c | 0x59879f | 5 |
| 9 | 0x5987a0 | 0x5987af | 4 |
| 10 | 0x5987b0 | 0x5987c7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 7 | 8 |
| 7 | 10 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolumeOffsetdB | float |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fFrequencyScalingFactor | float |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |
| parameter | FlameID | typedef Int16 sword |
| parameter | DryFireID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayFlameThrowerSounds["PlayFlameThrowerSounds"]
    WeaponFire_caller["WeaponFire"]
    WeaponFire_caller --> PlayFlameThrowerSounds
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayFlameThrowerSounds -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayFlameThrowerSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayFlameThrowerSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayFlameThrowerSounds -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayFlameThrowerSounds -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayFlameThrowerSounds -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayFlameThrowerSounds -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayFlameThrowerSounds -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    PlayFlameThrowerSounds -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayFlameThrowerSounds -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x597ba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5985f4` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598680` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x59868c` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59869c` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5986b0` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x598724` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x598730` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59875c` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x598768` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5987c4` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877468` | — | — | INDIRECTION | No | Yes |
| `0x8cafd0` | — | — | DATA | No | Yes |
| `0x597d90` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEWeaponAudioEntity::PlayFlameThrowerSounds | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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
