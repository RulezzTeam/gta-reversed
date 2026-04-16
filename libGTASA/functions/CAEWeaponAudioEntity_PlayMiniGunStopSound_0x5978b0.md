# Function: `PlayMiniGunStopSound`

> **Qualified Name:** `CAEWeaponAudioEntity::PlayMiniGunStopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5978b0` |
| **Signature** | `void PlayMiniGunStopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x5978b0` .. `0x597a0f` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:1181
DWARF DIE: 92be7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayMiniGunStopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5978b0
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void PlayMiniGunStopSound(CAEWeaponAudioEntity * this, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:1181
   DWARF DIE: 92be7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayMiniGunStopSound(CAEWeaponAudioEntity * this, CPhysical *
   pParentPhysical) */

void __thiscall
CAEWeaponAudioEntity::PlayMiniGunStopSound(CAEWeaponAudioEntity *this,CPhysical *pParentPhysical)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  bool bVar2;
  Bool8 BVar3;
  Int8 IVar4;
  CMatrix *pCVar5;
  float RelativeFrequency;
  float RollOffFactor;
  
                    /* Unresolved local var: float fFrequencyScalingFactor@[???]
                       Unresolved local var: float fRolloffFactor@[???]
                       Unresolved local var: float fEventVolume@[???] */
  if (pParentPhysical == (CPhysical *)0x0) {
    IVar4 = '\x03';
  }
  else {
    if (this->m_nMiniGunState != '\x02') {
      BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
      if (BVar3 == '\0') {
        BVar3 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
        if (BVar3 != '\0') {
          return;
        }
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8f,5);
        return;
      }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if (((byte)(pParentPhysical->super_CEntity).m_info & 7) == 2) {
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
        RelativeFrequency = 0.7937;
        bVar2 = *(int *)&pParentPhysical[4].m_listEntryInfo.m_pHead == 4;
        RollOffFactor = *(float *)(&DAT_0084eca4 + (ulong)bVar2 * 4);
        if (!bVar2) {
          RelativeFrequency = 1.0;
        }
      }
      else {
        RollOffFactor = 0.66;
        RelativeFrequency = 1.0;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar1 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::Initialise
                (this_00,5,0x3f,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[0x9d],RollOffFactor,
                 RelativeFrequency,1.0,'\0',0x84,0.0,0);
      CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 8;
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
    }
    IVar4 = '\x02';
  }
  this->m_nMiniGunState = IVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5978c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5978c8` | **CBRANCH** | `` | `(ram, 0x597944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5978cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5978cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5978d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5978d4` | **CBRANCH** | `` | `(ram, 0x5979f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5978e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000007a, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 7 | `0x5978e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5978e8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5978f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x5978f0` | **CBRANCH** | `` | `(ram, 0x59794c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5978fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5978fc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5978fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x597904` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000183, 1), (const, 0x7, 1)` | Bitwise AND |
| 15 | `0x597904` | **CAST** | `(unique, 0x10000183, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 16 | `0x597908` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 17 | `0x59790c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x9d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x59790c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x597910` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 20 | `0x597910` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x597914` | **CBRANCH** | `` | `(ram, 0x597980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x597918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000184, 8)` | Load value from memory address |
| 23 | `0x597918` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x597918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x597918` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x597918` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x100000c2, 8)` | Type cast without changing bit representation |
| 27 | `0x597920` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f4b2fec, 4)` | Direct copy/assignment of a value |
| 28 | `0x597928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 29 | `0x59792c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x597934` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 31 | `0x597934` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000072, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x597934` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 33 | `0x597934` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x84eca4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x597934` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 35 | `0x59793c` | **CBRANCH** | `` | `(ram, 0x597940, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 36 | `0x59793c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 37 | `0x59793c` | **BOOL_NEGATE** | `(unique, 0x1000006f, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 38 | `0x597944` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 39 | `0x597948` | **BRANCH** | `` | `(ram, 0x5979fc, 1)` | Unconditional jump to target address |
| 40 | `0x597954` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000092, 8)` | Direct function call |
| 41 | `0x597954` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x597954` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59795c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x59795c` | **CBRANCH** | `` | `(ram, 0x597a00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x59797c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000082, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 46 | `0x59797c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x59797c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x59797c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 49 | `0x59797c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x597984` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f28f5c3, 4)` | Direct copy/assignment of a value |
| 51 | `0x597988` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 52 | `0x59798c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x59798c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x59798c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x59798c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x59798c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59798c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x597990` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x597990` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x597990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x597994` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x597994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59799c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5979a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x5979a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5979a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000017b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5979a4` | **COPY** | `(unique, 0x10000173, 8)` | `(unique, 0x10000194, 8)` | Direct copy/assignment of a value |
| 68 | `0x5979a4` | **COPY** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000019c, 8)` | Direct copy/assignment of a value |
| 69 | `0x5979a4` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x5979a4` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x5979ac` | **LOAD** | `(unique, 0x10000062, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 72 | `0x5979d0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 73 | `0x5979d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5979d0` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x5979d0` | **CAST** | `(unique, 0x100001ac, 12)` | `(unique, 0x10000062, 12)` | Type cast without changing bit representation |
| 76 | `0x5979dc` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001b8, 8)` | Direct function call |
| 77 | `0x5979dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5979dc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5979e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 80 | `0x5979e4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5979e4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5979e4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000102, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5979e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5979f4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000008a, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x5979f4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5979f4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5979f8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 88 | `0x5979f8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5979fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 90 | `0x5979fc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5979fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5979fc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5979fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x93, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x597a00` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 95 | `0x597a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x597a0c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 97 | `0x597a0c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 98 | `0x597a0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RollOffFactor | (register, 0x5080, 4) | ? | — | 214 | 824 | 610 |
| RollOffFactor | (register, 0x5080, 4) | ? | — | 251 | 824 | 573 |
| RollOffFactor | (register, 0x5080, 4) | ? | — | 113 | 824 | 711 |
| RelativeFrequency | (register, 0x5000, 4) | ? | — | 86 | 875 | 789 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 214 | 875 | 661 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 256 | 875 | 619 |
| RelativeFrequency | (register, 0x50a0, 4) | ? | — | 130 | 875 | 745 |
| pParentPhysical | (register, 0x4008, 8) | ? | — | 24 | 1138 | 1114 |
| BVar3 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 265 | 268 | 3 |
| bVar2 | (register, 0x108, 1) | ? | — | 97 | 1074 | 977 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 137 | 1110 | 973 |
| IVar4 | (register, 0x4040, 1) | ? | — | 231 | 1079 | 848 |
| IVar4 | (register, 0x4040, 1) | ? | — | 1077 | 1079 | 2 |
| IVar4 | (register, 0x4040, 1) | ? | — | 1078 | 1079 | 1 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 370 | 1025 | 655 |
| pRVar1 | (unique, 0x10000173, 8) | ? | — | 370 | 1129 | 759 |
| pRVar1 | (unique, 0x1000017b, 8) | ? | — | 370 | 1130 | 760 |
| this_00 | (unique, 0x23700, 8) | ? | — | 214 | 1119 | 905 |
| this | (register, 0x4000, 8) | ? | — | 1098 | 1136 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParentPhysical | CPhysical * | 1 |
| this | CAEWeaponAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RollOffFactor | (register, 0x5080, 4) | 0x59798c | CALL@0x5979d0 |
| RelativeFrequency | (register, 0x50a0, 4) | 0x59798c | CALL@0x5979d0 |
| IVar4 | (register, 0x4040, 1) | 0x5979fc | STORE@0x5979fc |
| pRVar1 | (unique, 0x3b500, 8) | 0x5979a4 | LOAD@0x5979ac |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5978b0 | — |
| block_1 | BlockNode | B1 | 0x597944 | — |
| block_2 | BlockNode | B2 | 0x5978cc | — |
| block_3 | BlockNode | B3 | 0x5978d8 | — |
| block_4 | BlockNode | B4 | 0x59794c | — |
| block_5 | BlockNode | B5 | 0x597960 | — |
| block_6 | BlockNode | B6 | 0x597a00 | — |
| block_7 | BlockNode | B7 | 0x5978f4 | — |
| block_8 | BlockNode | B8 | 0x597980 | — |
| block_9 | BlockNode | B9 | 0x597918 | — |
| block_10 | BlockNode | B10 | 0x59793c | — |
| block_11 | BlockNode | B11 | 0x59798c | — |
| block_12 | BlockNode | B12 | 0x5979a4 | — |
| block_13 | BlockNode | B13 | 0x5979a4 | — |
| block_14 | BlockNode | B14 | 0x5979f8 | — |
| block_15 | BlockNode | B15 | 0x5979fc | — |
| stmt_0 | StmtNode | assignment | 0x5978c8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5978c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x597944, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5978cc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5978cc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5978d0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5978d4 | 5 |
| expr_11 | ExprNode | None (ram, 0x5979f8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5978e8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000007a, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x5978e8 | 7 |
| expr_15 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5978e8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5978f0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5978f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x59794c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5978fc | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5978fc | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5978fc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x5a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x597904 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000183, 1), (const, 0x7, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x597904 | 15 |
| expr_31 | ExprNode | (unique, 0x10000183, 1) (unique, 0x4a100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x597908 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59790c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x9d, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x59790c | 18 |
| expr_37 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x597910 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x597910 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x597914 | 21 |
| expr_43 | ExprNode | None (ram, 0x597980, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x597918 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000184, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x597918 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198... | — | — |
| stmt_48 | StmtNode | assignment | 0x597918 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0xd8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x597918 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x597918 | 26 |
| expr_53 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000c2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x597920 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x3f4b2fec, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x597928 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x59792c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x597934 | 30 |
| expr_61 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x597934 | 31 |
| expr_63 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000072, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_64 | StmtNode | load | 0x597934 | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x597934 | 33 |
| expr_67 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x84eca4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x597934 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x59793c | 35 |
| expr_71 | ExprNode | None (ram, 0x597940, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x59793c | 36 |
| expr_73 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x59793c | 37 |
| expr_75 | ExprNode | (unique, 0x1000006f, 1) (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x597944 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 1) (const, 0x3, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x597948 | 39 |
| expr_79 | ExprNode | None (ram, 0x5979fc, 1) | — | — |
| stmt_80 | StmtNode | call | 0x597954 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000092, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x597954 | 41 |
| expr_83 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x109, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x597954 | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59795c | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x59795c | 44 |
| expr_89 | ExprNode | None (ram, 0x597a00, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | call | 0x59797c | 45 |
| expr_91 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000082, 8), (const, 0x8f, 2), (const, 0... | — | — |
| stmt_92 | StmtNode | return | 0x59797c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59797c | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x122, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x59797c | 48 |
| expr_97 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59797c | 49 |
| expr_99 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x597984 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (const, 0x3f28f5c3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x597988 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | load | 0x59798c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59798c | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_108 | StmtNode | assignment | 0x59798c | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x59798c | 55 |
| expr_111 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59798c | 56 |
| expr_113 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59798c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x597990 | 58 |
| expr_117 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x597990 | 59 |
| expr_119 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x597990 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x597994 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x597994 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59799c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5979a0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5979a4 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5979a4 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5979a4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000194, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5979a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5979a4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000194, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5979a4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5979ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000062, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | call | 0x5979d0 | 72 |
| expr_145 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x3f,... | — | — |
| stmt_146 | StmtNode | assignment | 0x5979d0 | 73 |
| expr_147 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd6, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5979d0 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5979d0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ac, 12) (unique, 0x10000062, 12) | — | — |
| stmt_152 | StmtNode | call | 0x5979dc | 76 |
| expr_153 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001b8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5979dc | 77 |
| expr_155 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xda, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5979dc | 78 |
| expr_157 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | store | 0x5979e4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5979e4 | 80 |
| expr_161 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xdd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5979e4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5979e4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000102, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5979e4 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014a, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | call | 0x5979f4 | 84 |
| expr_169 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000008a, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5979f4 | 85 |
| expr_171 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5979f4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5979f8 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5979f8 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5979fc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x5979fc | 90 |
| expr_181 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5979fc | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5979fc | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5979fc | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x93, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x597a00 | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_190 | StmtNode | return | 0x597a0c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x597a0c | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x597a0c | 97 |
| expr_195 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_196 | StmtNode | return | 0x597a0c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5978c8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5978c8 | if ((unique, 0x31600, 1)) goto (ram, 0x597944, 1) |  | (ram, 0x597944, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5978cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5978cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 4 | 0x5978d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 5 | 0x5978d4 | if ((register, 0x108, 1)) goto (ram, 0x5979f8, 1) |  | (ram, 0x5979f8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5978e8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000007a, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000007a, 8), (const, 0x8f, 2), (con... | inferred |
| 7 | 0x5978e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2e, 4) | inferred |
| 8 | 0x5978e8 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x5978f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5978f0 | if ((unique, 0x31500, 1)) goto (ram, 0x59794c, 1) |  | (ram, 0x59794c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5978fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5978fc | (unique, 0x100000a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5978fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x5a, 8) | inferred |
| 14 | 0x597904 | (unique, 0x24300, 1) = int_and((unique, 0x10000183, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000183, 1), (const, 0x7, 1) | inferred |
| 15 | 0x597904 | (unique, 0x10000183, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000183, 1) | (unique, 0x4a100, 1) | inferred |
| 16 | 0x597908 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 17 | 0x59790c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x9d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x9d, 8), (const, 0x1, 8) | inferred |
| 18 | 0x59790c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x597910 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x597910 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 21 | 0x597914 | if ((register, 0x108, 1)) goto (ram, 0x597980, 1) |  | (ram, 0x597980, 1), (register, 0x108, 1) | inferred |
| 22 | 0x597918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000184, 8) | exact |
| 23 | 0x597918 | (unique, 0x100000b2, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x198, 8) | inferred |
| 24 | 0x597918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0xd8, 8) | inferred |
| 25 | 0x597918 | (unique, 0x100000c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x597918 | (unique, 0x10000184, 8) = cast((unique, 0x100000c2, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000c2, 8) | inferred |
| 27 | 0x597920 | (register, 0x5000, 4) = copy((const, 0x3f4b2fec, 4)) | (register, 0x5000, 4) | (const, 0x3f4b2fec, 4) | inferred |
| 28 | 0x597928 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 29 | 0x59792c | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 30 | 0x597934 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x597934 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000072, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000072, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 32 | 0x597934 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 33 | 0x597934 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x84eca4, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x84eca4, 8) | inferred |
| 34 | 0x597934 | (unique, 0x1000018c, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1a5600, 8) | inferred |
| 35 | 0x59793c | if ((unique, 0x1000006f, 1)) goto (ram, 0x597940, 1) |  | (ram, 0x597940, 1), (unique, 0x1000006f, 1) | inferred |
| 36 | 0x59793c | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 37 | 0x59793c | (unique, 0x1000006f, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1000006f, 1) | (register, 0x108, 1) | inferred |
| 38 | 0x597944 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 39 | 0x597948 | branch((ram, 0x5979fc, 1)) |  | (ram, 0x5979fc, 1) | inferred |
| 40 | 0x597954 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000092, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000092, 8) | inferred |
| 41 | 0x597954 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x109, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x109, 4) | inferred |
| 42 | 0x597954 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 43 | 0x59795c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 44 | 0x59795c | if ((unique, 0x31300, 1)) goto (ram, 0x597a00, 1) |  | (ram, 0x597a00, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x59797c | (ram, 0x31a280, 8)((unique, 0x10000082, 8), (const, 0x8f, 2), (const, 0x5, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000082, 8), (const, 0x8f, 2), (con... | inferred |
| 46 | 0x59797c | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x59797c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x122, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x122, 4) | inferred |
| 48 | 0x59797c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 49 | 0x59797c | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 50 | 0x597984 | (register, 0x5080, 4) = copy((const, 0x3f28f5c3, 4)) | (register, 0x5080, 4) | (const, 0x3f28f5c3, 4) | inferred |
| 51 | 0x597988 | (register, 0x50a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4) | inferred |
| 52 | 0x59798c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x59798c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x59798c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x59798c | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x59798c | (unique, 0x10000122, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 57 | 0x59798c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 58 | 0x597990 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x597990 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 60 | 0x597990 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x8, 8) | inferred |
| 61 | 0x597994 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x597994 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x10, 8) | inferred |
| 63 | 0x59799c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x5979a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5979a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5979a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000173, 8), (unique, 0x1000017b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | inferred |
| 67 | 0x5979a4 | (unique, 0x10000173, 8) = copy((unique, 0x10000194, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000194, 8) | inferred |
| 68 | 0x5979a4 | (unique, 0x1000017b, 8) = copy((unique, 0x1000019c, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000019c, 8) | inferred |
| 69 | 0x5979a4 | (unique, 0x10000194, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000194, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x5979a4 | (unique, 0x1000019c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019c, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x5979ac | (unique, 0x10000062, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000062, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 72 | 0x5979d0 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0x3f, 2), (unique, 0x100001a4, 8), (unique, 0x100001ac, 12), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 73 | 0x5979d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd6, 4) | inferred |
| 74 | 0x5979d0 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x5979d0 | (unique, 0x100001ac, 12) = cast((unique, 0x10000062, 12)) | (unique, 0x100001ac, 12) | (unique, 0x10000062, 12) | inferred |
| 76 | 0x5979dc | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100001b8, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100001b8, 8) | inferred |
| 77 | 0x5979dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xda, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xda, 4) | inferred |
| 78 | 0x5979dc | (unique, 0x100001b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001b8, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 79 | 0x5979e4 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 80 | 0x5979e4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdd, 4) | inferred |
| 81 | 0x5979e4 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x5979e4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x10, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000102, 8), (const, 0x10, 8) | inferred |
| 83 | 0x5979e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8), (const, 0x18, 8) | inferred |
| 84 | 0x5979f4 | (ram, 0x32f950, 8)((unique, 0x1000008a, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000008a, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x5979f4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe3, 4) | inferred |
| 86 | 0x5979f4 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 87 | 0x5979f8 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 88 | 0x5979f8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 89 | 0x5979fc | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 90 | 0x5979fc | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 91 | 0x5979fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe7, 4) | inferred |
| 92 | 0x5979fc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 93 | 0x5979fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x93, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x93, 8) | inferred |
| 94 | 0x597a00 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 95 | 0x597a0c | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x597a0c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 97 | 0x597a0c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 98 | 0x597a0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5978b0\n0x5978c8"]
    BB1["Block 1\n0x597944\n0x597948"]
    BB2["Block 2\n0x5978cc\n0x5978d4"]
    BB3["Block 3\n0x5978d8\n0x5978f0"]
    BB4["Block 4\n0x59794c\n0x59795c"]
    BB5["Block 5\n0x597960\n0x59797c"]
    BB6["Block 6\n0x597a00\n0x597a0c"]
    BB7["Block 7\n0x5978f4\n0x597914"]
    BB8["Block 8\n0x597980\n0x597988"]
    BB9["Block 9\n0x597918\n0x59793c"]
    BB10["Block 10\n0x59793c\n0x59793c"]
    BB11["Block 11\n0x59798c\n0x5979a4"]
    BB12["Block 12\n0x5979a4\n0x5979a4"]
    BB13["Block 13\n0x5979a4\n0x5979f4"]
    BB14["Block 14\n0x5979f8\n0x5979f8"]
    BB15["Block 15\n0x5979fc\n0x597a0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB15
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5978b0 | 0x5978c8 | 0 | 2 |
| 1 | 0x597944 | 0x597948 | 1 | 1 |
| 2 | 0x5978cc | 0x5978d4 | 1 | 2 |
| 3 | 0x5978d8 | 0x5978f0 | 1 | 2 |
| 4 | 0x59794c | 0x59795c | 1 | 2 |
| 5 | 0x597960 | 0x59797c | 1 | 0 |
| 6 | 0x597a00 | 0x597a0c | 1 | 0 |
| 7 | 0x5978f4 | 0x597914 | 1 | 2 |
| 8 | 0x597980 | 0x597988 | 1 | 1 |
| 9 | 0x597918 | 0x59793c | 1 | 2 |
| 10 | 0x59793c | 0x59793c | 1 | 1 |
| 11 | 0x59798c | 0x5979a4 | 3 | 2 |
| 12 | 0x5979a4 | 0x5979a4 | 1 | 1 |
| 13 | 0x5979a4 | 0x5979f4 | 2 | 1 |
| 14 | 0x5979f8 | 0x5979f8 | 2 | 1 |
| 15 | 0x5979fc | 0x597a0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5978b0\n0x5978cb"]
    BB1["Block 1\n0x5978cc\n0x5978d7"]
    BB2["Block 2\n0x5978d8\n0x5978f3"]
    BB3["Block 3\n0x5978f4\n0x597917"]
    BB4["Block 4\n0x597918\n0x597943"]
    BB5["Block 5\n0x597944\n0x59794b"]
    BB6["Block 6\n0x59794c\n0x59795f"]
    BB7["Block 7\n0x597960\n0x59797f"]
    BB8["Block 8\n0x597980\n0x59798b"]
    BB9["Block 9\n0x59798c\n0x5979f7"]
    BB10["Block 10\n0x5979f8\n0x5979fb"]
    BB11["Block 11\n0x5979fc\n0x5979ff"]
    BB12["Block 12\n0x597a00\n0x597a0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5978b0 | 0x5978cb | 7 |
| 1 | 0x5978cc | 0x5978d7 | 3 |
| 2 | 0x5978d8 | 0x5978f3 | 7 |
| 3 | 0x5978f4 | 0x597917 | 9 |
| 4 | 0x597918 | 0x597943 | 11 |
| 5 | 0x597944 | 0x59794b | 2 |
| 6 | 0x59794c | 0x59795f | 5 |
| 7 | 0x597960 | 0x59797f | 8 |
| 8 | 0x597980 | 0x59798b | 3 |
| 9 | 0x59798c | 0x5979f7 | 27 |
| 10 | 0x5979f8 | 0x5979fb | 1 |
| 11 | 0x5979fc | 0x5979ff | 1 |
| 12 | 0x597a00 | 0x597a0f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParentPhysical | CPhysical * |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayMiniGunStopSound["PlayMiniGunStopSound"]
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> PlayMiniGunStopSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayMiniGunStopSound -->|"call"| IsSoundBankLoaded_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    PlayMiniGunStopSound -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayMiniGunStopSound -->|"call"| LoadSoundBank_callee
    Initialise_callee["Initialise"]
    PlayMiniGunStopSound -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayMiniGunStopSound -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayMiniGunStopSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateParameters` | `CAEWeaponAudioEntity` | `0x597534` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5978e8` | No | Yes | IsSoundBankLoaded |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x597954` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x59797c` | No | Yes | LoadSoundBank |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5979d0` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5979dc` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5979f4` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877430` | — | — | INDIRECTION | No | Yes |
| `0x8caed0` | — | — | DATA | No | Yes |
| `0x597664` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597728` | CAEWeaponAudioEntity::UpdateParameters | CAEWeaponAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEWeaponAudioEntity::PlayMiniGunStopSound | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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
