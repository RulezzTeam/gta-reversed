# Function: `ReportStealthKill`

> **Qualified Name:** `CAEWeaponAudioEntity::ReportStealthKill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59928c` |
| **Signature** | `void ReportStealthKill(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x59928c` .. `0x59949f` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:761
DWARF DIE: 92d11a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportStealthKill(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59928c
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void ReportStealthKill(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeaponAudioEntity.cpp:761
   DWARF DIE: 92d11a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportStealthKill(CAEWeaponAudioEntity * this, eWeaponType
   WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent) */

void __thiscall
CAEWeaponAudioEntity::ReportStealthKill
          (CAEWeaponAudioEntity *this,eWeaponType WeaponType,CPhysical *pParentPhysical,
          tAudioEvent AudioEvent)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  RwV3d *pRVar2;
  char cVar3;
  Bool8 BVar4;
  UInt16 BankID;
  Int16 BankSlotID;
  CMatrix *pCVar5;
  float fVar6;
  
                    /* Unresolved local var: float fEventVolume@[???] */
  if (WeaponType == WEAPONTYPE_KNIFE) {
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
    if (BVar4 == '\0') {
      BVar4 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
      if (BVar4 == '\0') {
        BankID = 0x8f;
        BankSlotID = 5;
        goto LAB_00599488;
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
      pRVar2 = (RwV3d *)&(pParentPhysical->super_CEntity).super_CPlaceable.m_transform;
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      pRVar1 = pRVar2;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar5->tx;
      }
      cVar3 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
      CAESound::Initialise
                (this_00,5,0x51,&this->super_CAEAudioEntity,(CVector)*pRVar1,
                 (float)(int)cVar3 + -6.0,1.0,0.0,1.0,'\0',0x84,0.0,0);
      CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 0xd;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      fVar6 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
      (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = fVar6;
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
      BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
      if (BVar4 != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar5 = (pParentPhysical->super_CEntity).super_CPlaceable.m_pMat;
        if (pCVar5 != (CMatrix *)0x0) {
          pRVar2 = (RwV3d *)&pCVar5->tx;
        }
        CAESound::Initialise
                  (this_00,2,0x2f,&this->super_CAEAudioEntity,(CVector)*pRVar2,(float)(int)cVar3,1.0
                   ,0.0,1.0,'\0',0x84,0.0,0);
        CAESound::RegisterWithPhysicalEntity(this_00,&pParentPhysical->super_CEntity);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
        (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = 0xe;
        fVar6 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
        (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = fVar6;
        CAESoundManager::RequestNewSound(&AESoundManager,this_00);
        return;
      }
      BVar4 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
      if (BVar4 == '\0') {
        BankID = 0x27;
        BankSlotID = 2;
LAB_00599488:
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,BankSlotID);
        return;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5992ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1 | `0x5992b4` | **CBRANCH** | `` | `(ram, 0x599460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5992c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000d4, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 3 | `0x5992c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5992c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5992c8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5992d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x5992d0` | **CBRANCH** | `` | `(ram, 0x599424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5992dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5992dc` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5992dc` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5992dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5992e0` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5992e0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5992e0` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5992e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 16 | `0x5992e4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5992e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5992ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5992f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x5992f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5992f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025c, 8), (unique, 0x10000264, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5992f4` | **COPY** | `(unique, 0x1000025c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x5992f4` | **COPY** | `(unique, 0x10000264, 8)` | `(unique, 0x10000274, 8)` | Direct copy/assignment of a value |
| 24 | `0x5992f4` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x5992f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x5992f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5992f8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x599300` | **LOAD** | `(unique, 0x100000b7, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 29 | `0x599308` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 30 | `0x599308` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x599310` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 32 | `0x59933c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x...` | Direct function call |
| 33 | `0x59933c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59933c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59933c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x59933c` | **CAST** | `(unique, 0x10000284, 12)` | `(unique, 0x100000b7, 12)` | Type cast without changing bit representation |
| 37 | `0x599348` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000290, 8)` | Direct function call |
| 38 | `0x599348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x599348` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x599348` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x599350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4)` | Store value to memory address |
| 42 | `0x599350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x599350` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x599350` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x599350` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000144, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x599350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x599368` | **CALLOTHER** | `(unique, 0x10000298, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x599368` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| 49 | `0x59936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x59936c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59936c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59936c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59936c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59936c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x599374` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x599374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x599374` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x599374` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x599388` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000dc, 8), (const, 0x27, 2), (const...` | Direct function call |
| 60 | `0x599388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x599388` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x599388` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x599390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x599390` | **CBRANCH** | `` | `(ram, 0x59944c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x599394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x599394` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x599394` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x599394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5993a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5993a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x5993ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5993ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024c, 8), (unique, 0x10000254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5993ac` | **COPY** | `(unique, 0x1000024c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x5993ac` | **COPY** | `(unique, 0x10000254, 8)` | `(unique, 0x1000029c, 8)` | Direct copy/assignment of a value |
| 75 | `0x5993ac` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x5993b4` | **LOAD** | `(unique, 0x100000c3, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 77 | `0x5993dc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 78 | `0x5993dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5993dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5993dc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x5993dc` | **CAST** | `(unique, 0x100002ac, 12)` | `(unique, 0x100000c3, 12)` | Type cast without changing bit representation |
| 82 | `0x5993e8` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100002b8, 8)` | Direct function call |
| 83 | `0x5993e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5993e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5993e8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x5993f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4)` | Store value to memory address |
| 87 | `0x5993f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5993f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5993f0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5993f0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000017c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5993f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x599404` | **CALLOTHER** | `(unique, 0x100002c0, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x599404` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| 94 | `0x599408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 95 | `0x599408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x599408` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x599408` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x599408` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000018c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x599408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x599420` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000f4, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x599420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x599420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x599420` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x599420` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x599420` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 106 | `0x599420` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x59942c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 108 | `0x59942c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59942c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59942c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x599434` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x599434` | **CBRANCH** | `` | `(ram, 0x599460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x599440` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8f, 2)` | Direct copy/assignment of a value |
| 114 | `0x599444` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 115 | `0x599448` | **BRANCH** | `` | `(ram, 0x599488, 1)` | Unconditional jump to target address |
| 116 | `0x599454` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000104, 8)` | Direct function call |
| 117 | `0x599454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x599454` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x599454` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x59945c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x59945c` | **CBRANCH** | `` | `(ram, 0x599478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x599460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x599460` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x599474` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x599474` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 126 | `0x599474` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 127 | `0x599480` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x27, 2)` | Direct copy/assignment of a value |
| 128 | `0x599484` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 129 | `0x599488` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x599488` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x599488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x599488` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x59949c` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100000e4, 8), (register, 0x4008, 2), (...` | Direct function call |
| 134 | `0x59949c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 135 | `0x59949c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x59949c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 137 | `0x59949c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x59949c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 139 | `0x59949c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 187 | 1590 | 1403 |
| fVar6 | (register, 0x5000, 4) | ? | — | 299 | 1595 | 1296 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 204 | 1554 | 1350 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 59 | 1547 | 1488 |
| pParentPhysical | (register, 0x4010, 8) | ? | — | 1541 | 1594 | 53 |
| WeaponType | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| AudioEvent | (register, 0x4018, 4) | ? | — | 97 | 97 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1545 | 1592 | 47 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1581 | 1585 | 4 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 493 | 1384 | 891 |
| pRVar2 | (unique, 0x1000024c, 8) | ? | — | 493 | 1581 | 1088 |
| pRVar2 | (unique, 0x10000254, 8) | ? | — | 493 | 1582 | 1089 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 494 | 1383 | 889 |
| pRVar1 | (unique, 0x1000025c, 8) | ? | — | 494 | 1583 | 1089 |
| pRVar1 | (unique, 0x10000264, 8) | ? | — | 494 | 1584 | 1090 |
| this_00 | (unique, 0x23700, 8) | ? | — | 166 | 1563 | 1397 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 396 | 1382 | 986 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1380 | 1382 | 2 |
| BankSlotID | (register, 0x4010, 2) | ? | — | 1381 | 1382 | 1 |
| BankID | (register, 0x4008, 2) | ? | — | 396 | 1379 | 983 |
| BankID | (register, 0x4008, 2) | ? | — | 1377 | 1379 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 1378 | 1379 | 1 |
| BVar4 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 402 | 405 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 198 | 201 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 332 | 335 | 3 |
| cVar3 | (unique, 0x4b700, 1) | ? | — | 101 | 746 | 645 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEWeaponAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x5993ac | LOAD@0x5993b4 |
| pRVar1 | (unique, 0x3b500, 8) | 0x5992f4 | LOAD@0x599300 |
| BankSlotID | (register, 0x4010, 2) | 0x599488 | CALL@0x59949c |
| BankID | (register, 0x4008, 2) | 0x599488 | CALL@0x59949c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 68

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59928c | — |
| block_1 | BlockNode | B1 | 0x5992b8 | — |
| block_2 | BlockNode | B2 | 0x599424 | — |
| block_3 | BlockNode | B3 | 0x599438 | — |
| block_4 | BlockNode | B4 | 0x5992d4 | — |
| block_5 | BlockNode | B5 | 0x5992f4 | — |
| block_6 | BlockNode | B6 | 0x5992f4 | — |
| block_7 | BlockNode | B7 | 0x59944c | — |
| block_8 | BlockNode | B8 | 0x599478 | — |
| block_9 | BlockNode | B9 | 0x599488 | — |
| block_10 | BlockNode | B10 | 0x599460 | — |
| block_11 | BlockNode | B11 | 0x599394 | — |
| block_12 | BlockNode | B12 | 0x5993ac | — |
| block_13 | BlockNode | B13 | 0x5993ac | — |
| stmt_0 | StmtNode | assignment | 0x5992ac | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5992b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x599460, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5992c8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000d4, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x5992c8 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5992c8 | 4 |
| expr_9 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5992c8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5992d0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5992d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x599424, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5992dc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5992dc | 9 |
| expr_19 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5992dc | 10 |
| expr_21 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5992dc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5992e0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5992e0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5992e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001ac, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5992e0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5992e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5992e4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012c, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5992ec | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5992f0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5992f4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5992f4 | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025c, 8), (unique, 0x10000264, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5992f4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5992f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000274, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5992f4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000274, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5992f8 | 25 |
| expr_51 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5992f8 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5992f8 | 27 |
| expr_55 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | load | 0x599300 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b7, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x599308 | 29 |
| expr_59 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x599308 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x599310 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_64 | StmtNode | call | 0x59933c | 32 |
| expr_65 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, 0x51,... | — | — |
| stmt_66 | StmtNode | assignment | 0x59933c | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59933c | 34 |
| expr_69 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59933c | 35 |
| expr_71 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x59933c | 36 |
| expr_73 | ExprNode | (unique, 0x10000284, 12) (unique, 0x100000b7, 12) | — | — |
| stmt_74 | StmtNode | call | 0x599348 | 37 |
| expr_75 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000290, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x599348 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x599348 | 39 |
| expr_79 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xaa, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x599348 | 40 |
| expr_81 | ExprNode | (unique, 0x10000290, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | store | 0x599350 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x599350 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x599350 | 43 |
| expr_87 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xad, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x599350 | 44 |
| expr_89 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x599350 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000144, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x599350 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x599368 | 47 |
| expr_95 | ExprNode | (unique, 0x10000298, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x599368 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x10000298, 4) | — | — |
| stmt_98 | StmtNode | store | 0x59936c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59936c | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59936c | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59936c | 52 |
| expr_105 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59936c | 53 |
| expr_107 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59936c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | call | 0x599374 | 55 |
| expr_111 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x599374 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x599374 | 57 |
| expr_115 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x599374 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_118 | StmtNode | call | 0x599388 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000dc, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x599388 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x599388 | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x599388 | 62 |
| expr_125 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x599390 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x599390 | 64 |
| expr_129 | ExprNode | None (ram, 0x59944c, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | load | 0x599394 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x599394 | 66 |
| expr_133 | ExprNode | (unique, 0x10000164, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x599394 | 67 |
| expr_135 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x599394 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5993a4 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5993a8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5993ac | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5993ac | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5993ac | 73 |
| expr_147 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5993ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5993ac | 75 |
| expr_151 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5993b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c3, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_154 | StmtNode | call | 0x5993dc | 77 |
| expr_155 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x2f,... | — | — |
| stmt_156 | StmtNode | assignment | 0x5993dc | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x115, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5993dc | 79 |
| expr_159 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x115, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5993dc | 80 |
| expr_161 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5993dc | 81 |
| expr_163 | ExprNode | (unique, 0x100002ac, 12) (unique, 0x100000c3, 12) | — | — |
| stmt_164 | StmtNode | call | 0x5993e8 | 82 |
| expr_165 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5993e8 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5993e8 | 84 |
| expr_169 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x119, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5993e8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x5993f0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5993f0 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5993f0 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x11e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5993f0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5993f0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000017c, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5993f0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f4, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | call | 0x599404 | 92 |
| expr_185 | ExprNode | (unique, 0x100002c0, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x599404 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x100002c0, 4) | — | — |
| stmt_188 | StmtNode | store | 0x599408 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x599408 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x599408 | 96 |
| expr_193 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x12b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x599408 | 97 |
| expr_195 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x599408 | 98 |
| expr_197 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000018c, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x599408 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0x1c, 8) | — | — |
| stmt_200 | StmtNode | call | 0x599420 | 100 |
| expr_201 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000f4, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | return | 0x599420 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x599420 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x146, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x599420 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x599420 | 104 |
| expr_209 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x146, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x599420 | 105 |
| expr_211 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x599420 | 106 |
| expr_213 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_214 | StmtNode | call | 0x59942c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x59942c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x192, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59942c | 109 |
| expr_219 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x192, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x59942c | 110 |
| expr_221 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x599434 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x599434 | 112 |
| expr_225 | ExprNode | None (ram, 0x599460, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x599440 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 2) (const, 0x8f, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x599444 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 2) (const, 0x5, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x599448 | 115 |
| expr_231 | ExprNode | None (ram, 0x599488, 1) | — | — |
| stmt_232 | StmtNode | call | 0x599454 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000104, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x599454 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x599454 | 118 |
| expr_237 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x14c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x599454 | 119 |
| expr_239 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x59945c | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x59945c | 121 |
| expr_243 | ExprNode | None (ram, 0x599478, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x599460 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x599460 | 123 |
| expr_247 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_248 | StmtNode | return | 0x599474 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x599474 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x599474 | 126 |
| expr_253 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x599480 | 127 |
| expr_255 | ExprNode | (register, 0x4008, 2) (const, 0x27, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x599484 | 128 |
| expr_257 | ExprNode | (register, 0x4010, 2) (const, 0x2, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x599488 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x599488 | 130 |
| expr_261 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x599488 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x599488 | 132 |
| expr_265 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_266 | StmtNode | call | 0x59949c | 133 |
| expr_267 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100000e4, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_268 | StmtNode | return | 0x59949c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x59949c | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x59949c | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x59949c | 137 |
| expr_275 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x18c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x59949c | 138 |
| expr_277 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59949c | 139 |
| expr_279 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5992ac | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 1 | 0x5992b4 | if ((register, 0x108, 1)) goto (ram, 0x599460, 1) |  | (ram, 0x599460, 1), (register, 0x108, 1) | inferred |
| 2 | 0x5992c8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000d4, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000d4, 8), (const, 0x8f, 2), (con... | inferred |
| 3 | 0x5992c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32, 4) | inferred |
| 4 | 0x5992c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x32, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x32, 4) | inferred |
| 5 | 0x5992c8 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 6 | 0x5992d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x5992d0 | if ((unique, 0x31500, 1)) goto (ram, 0x599424, 1) |  | (ram, 0x599424, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5992dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5992dc | (unique, 0x1000010c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5992dc | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5992dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8), (const, 0x18, 8) | inferred |
| 12 | 0x5992e0 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5992e0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5992e0 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x8, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001ac, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5992e0 | (unique, 0x23700, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026c, 8) | inferred |
| 16 | 0x5992e4 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5992e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012c, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5992ec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x5992f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5992f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5992f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000025c, 8), (unique, 0x10000264, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025c, 8), (unique, 0x10000264, 8) | inferred |
| 22 | 0x5992f4 | (unique, 0x1000025c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000025c, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x5992f4 | (unique, 0x10000264, 8) = copy((unique, 0x10000274, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000274, 8) | inferred |
| 24 | 0x5992f4 | (unique, 0x10000274, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000274, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x5992f8 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 26 | 0x5992f8 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 27 | 0x5992f8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x599300 | (unique, 0x100000b7, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000b7, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 29 | 0x599308 | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x599308 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 31 | 0x599310 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0xc0c00000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0xc0c00000, 4) | inferred |
| 32 | 0x59933c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (const, 0x51, 2), (unique, 0x1000027c, 8), (unique, 0x10000284, 12), (register, 0x5060, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (const, ... | inferred |
| 33 | 0x59933c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 34 | 0x59933c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa6, 4) | inferred |
| 35 | 0x59933c | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x59933c | (unique, 0x10000284, 12) = cast((unique, 0x100000b7, 12)) | (unique, 0x10000284, 12) | (unique, 0x100000b7, 12) | inferred |
| 37 | 0x599348 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000290, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000290, 8) | inferred |
| 38 | 0x599348 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 39 | 0x599348 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xaa, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xaa, 4) | inferred |
| 40 | 0x599348 | (unique, 0x10000290, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000290, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 41 | 0x599350 | *((unique, 0xc000, 8)) = (const, 0xd, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd, 4) | exact |
| 42 | 0x599350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 43 | 0x599350 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xad, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xad, 4) | inferred |
| 44 | 0x599350 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x599350 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000144, 8), (const, 0x10, 8) | inferred |
| 46 | 0x599350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x18, 8) | inferred |
| 47 | 0x599368 | (unique, 0x10000298, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x10000298, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x599368 | (register, 0x5000, 4) = cast((unique, 0x10000298, 4)) | (register, 0x5000, 4) | (unique, 0x10000298, 4) | inferred |
| 49 | 0x59936c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x59936c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 51 | 0x59936c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbb, 4) | inferred |
| 52 | 0x59936c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x59936c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x10, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | inferred |
| 54 | 0x59936c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x599374 | (ram, 0x32f950, 8)((unique, 0x100000ec, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000ec, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x599374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 57 | 0x599374 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbf, 4) | inferred |
| 58 | 0x599374 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 59 | 0x599388 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000dc, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000dc, 8), (const, 0x27, 2), (con... | inferred |
| 60 | 0x599388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 61 | 0x599388 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc6, 4) | inferred |
| 62 | 0x599388 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 63 | 0x599390 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 64 | 0x599390 | if ((unique, 0x31500, 1)) goto (ram, 0x59944c, 1) |  | (ram, 0x59944c, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x599394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x599394 | (unique, 0x10000164, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x599394 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 68 | 0x599394 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x18, 8) | inferred |
| 69 | 0x5993a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 70 | 0x5993a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5993ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x5993ac | (unique, 0x3b500, 8) = phi((unique, 0x1000024c, 8), (unique, 0x10000254, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | inferred |
| 73 | 0x5993ac | (unique, 0x1000024c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024c, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x5993ac | (unique, 0x10000254, 8) = copy((unique, 0x1000029c, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000029c, 8) | inferred |
| 75 | 0x5993ac | (unique, 0x1000029c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x5993b4 | (unique, 0x100000c3, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000c3, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 77 | 0x5993dc | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x2f, 2), (unique, 0x100002a4, 8), (unique, 0x100002ac, 12), (register, 0x5100, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 78 | 0x5993dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x115, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x115, 4) | inferred |
| 79 | 0x5993dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x115, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x115, 4) | inferred |
| 80 | 0x5993dc | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x5993dc | (unique, 0x100002ac, 12) = cast((unique, 0x100000c3, 12)) | (unique, 0x100002ac, 12) | (unique, 0x100000c3, 12) | inferred |
| 82 | 0x5993e8 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100002b8, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100002b8, 8) | inferred |
| 83 | 0x5993e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 84 | 0x5993e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x119, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x119, 4) | inferred |
| 85 | 0x5993e8 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100002b8, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 86 | 0x5993f0 | *((unique, 0xc000, 8)) = (const, 0xe, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xe, 4) | exact |
| 87 | 0x5993f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 88 | 0x5993f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x11e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x11e, 4) | inferred |
| 89 | 0x5993f0 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5993f0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x10, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000017c, 8), (const, 0x10, 8) | inferred |
| 91 | 0x5993f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f4, 8), (const, 0x18, 8) | inferred |
| 92 | 0x599404 | (unique, 0x100002c0, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100002c0, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 93 | 0x599404 | (register, 0x5000, 4) = cast((unique, 0x100002c0, 4)) | (register, 0x5000, 4) | (unique, 0x100002c0, 4) | inferred |
| 94 | 0x599408 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 95 | 0x599408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 96 | 0x599408 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x12b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x12b, 4) | inferred |
| 97 | 0x599408 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x599408 | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x10, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000018c, 8), (const, 0x10, 8) | inferred |
| 99 | 0x599408 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0x1c, 8) | inferred |
| 100 | 0x599420 | (ram, 0x32f950, 8)((unique, 0x100000f4, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000f4, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x599420 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x599420 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 103 | 0x599420 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x599420 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x146, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x146, 4) | inferred |
| 105 | 0x599420 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 106 | 0x599420 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 107 | 0x59942c | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x100000fc, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x100000fc, 8) | inferred |
| 108 | 0x59942c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 109 | 0x59942c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x192, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x192, 4) | inferred |
| 110 | 0x59942c | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 111 | 0x599434 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 112 | 0x599434 | if ((unique, 0x31300, 1)) goto (ram, 0x599460, 1) |  | (ram, 0x599460, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x599440 | (register, 0x4008, 2) = copy((const, 0x8f, 2)) | (register, 0x4008, 2) | (const, 0x8f, 2) | inferred |
| 114 | 0x599444 | (register, 0x4010, 2) = copy((const, 0x5, 2)) | (register, 0x4010, 2) | (const, 0x5, 2) | inferred |
| 115 | 0x599448 | branch((ram, 0x599488, 1)) |  | (ram, 0x599488, 1) | inferred |
| 116 | 0x599454 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000104, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000104, 8) | inferred |
| 117 | 0x599454 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14c, 4) | inferred |
| 118 | 0x599454 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x14c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x14c, 4) | inferred |
| 119 | 0x599454 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 120 | 0x59945c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 121 | 0x59945c | if ((unique, 0x31500, 1)) goto (ram, 0x599478, 1) |  | (ram, 0x599478, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x599460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 123 | 0x599460 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 124 | 0x599474 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x599474 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 126 | 0x599474 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 127 | 0x599480 | (register, 0x4008, 2) = copy((const, 0x27, 2)) | (register, 0x4008, 2) | (const, 0x27, 2) | inferred |
| 128 | 0x599484 | (register, 0x4010, 2) = copy((const, 0x2, 2)) | (register, 0x4010, 2) | (const, 0x2, 2) | inferred |
| 129 | 0x599488 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 130 | 0x599488 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 131 | 0x599488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 132 | 0x599488 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 133 | 0x59949c | (ram, 0x31a280, 8)((unique, 0x100000e4, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100000e4, 8), (register, 0x4008, 2),... | inferred |
| 134 | 0x59949c | return  |  | (const, 0x0, 8) | inferred |
| 135 | 0x59949c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 136 | 0x59949c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 137 | 0x59949c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x18c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x18c, 4) | inferred |
| 138 | 0x59949c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 139 | 0x59949c | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x59928c\n0x5992b4"]
    BB1["Block 1\n0x5992b8\n0x5992d0"]
    BB2["Block 2\n0x599424\n0x599434"]
    BB3["Block 3\n0x599438\n0x599448"]
    BB4["Block 4\n0x5992d4\n0x5992f4"]
    BB5["Block 5\n0x5992f4\n0x5992f4"]
    BB6["Block 6\n0x5992f4\n0x599390"]
    BB7["Block 7\n0x59944c\n0x59945c"]
    BB8["Block 8\n0x599478\n0x599484"]
    BB9["Block 9\n0x599488\n0x59949c"]
    BB10["Block 10\n0x599460\n0x599474"]
    BB11["Block 11\n0x599394\n0x5993ac"]
    BB12["Block 12\n0x5993ac\n0x5993ac"]
    BB13["Block 13\n0x5993ac\n0x599420"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59928c | 0x5992b4 | 0 | 2 |
| 1 | 0x5992b8 | 0x5992d0 | 1 | 2 |
| 2 | 0x599424 | 0x599434 | 1 | 2 |
| 3 | 0x599438 | 0x599448 | 1 | 1 |
| 4 | 0x5992d4 | 0x5992f4 | 1 | 2 |
| 5 | 0x5992f4 | 0x5992f4 | 1 | 1 |
| 6 | 0x5992f4 | 0x599390 | 2 | 2 |
| 7 | 0x59944c | 0x59945c | 1 | 2 |
| 8 | 0x599478 | 0x599484 | 1 | 1 |
| 9 | 0x599488 | 0x59949c | 2 | 0 |
| 10 | 0x599460 | 0x599474 | 3 | 0 |
| 11 | 0x599394 | 0x5993ac | 1 | 2 |
| 12 | 0x5993ac | 0x5993ac | 1 | 1 |
| 13 | 0x5993ac | 0x599420 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59928c\n0x5992b7"]
    BB1["Block 1\n0x5992b8\n0x5992d3"]
    BB2["Block 2\n0x5992d4\n0x599393"]
    BB3["Block 3\n0x599394\n0x599423"]
    BB4["Block 4\n0x599424\n0x599437"]
    BB5["Block 5\n0x599438\n0x59944b"]
    BB6["Block 6\n0x59944c\n0x59945f"]
    BB7["Block 7\n0x599460\n0x599477"]
    BB8["Block 8\n0x599478\n0x599487"]
    BB9["Block 9\n0x599488\n0x59949f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59928c | 0x5992b7 | 11 |
| 1 | 0x5992b8 | 0x5992d3 | 7 |
| 2 | 0x5992d4 | 0x599393 | 48 |
| 3 | 0x599394 | 0x599423 | 36 |
| 4 | 0x599424 | 0x599437 | 5 |
| 5 | 0x599438 | 0x59944b | 5 |
| 6 | 0x59944c | 0x59945f | 5 |
| 7 | 0x599460 | 0x599477 | 6 |
| 8 | 0x599478 | 0x599487 | 4 |
| 9 | 0x599488 | 0x59949f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 6 | 7 |
| 7 | 8 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEWeaponAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31cf80, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportStealthKill["ReportStealthKill"]
    ReportStealthKill_caller["ReportStealthKill"]
    ReportStealthKill_caller --> ReportStealthKill
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportStealthKill -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ReportStealthKill -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ReportStealthKill -->|"call"| RegisterWithPhysicalEntity_callee
    None_callee[""]
    ReportStealthKill -->|"call"| None_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportStealthKill -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    ReportStealthKill -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    ReportStealthKill -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    ReportStealthKill -->|"call"| RegisterWithPhysicalEntity_callee
    None_callee[""]
    ReportStealthKill -->|"call"| None_callee
    RequestNewSound_callee["RequestNewSound"]
    ReportStealthKill -->|"call"| RequestNewSound_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    ReportStealthKill -->|"call"| IsLoadingTuneActive_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    ReportStealthKill -->|"call"| IsLoadingTuneActive_callee
    LoadSoundBank_callee["LoadSoundBank"]
    ReportStealthKill -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportStealthKill` | `CAEWeaponAudioEntity` | `0x330640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5992c8` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59933c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x599348` | No | Yes | RegisterWithPhysicalEntity |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x599368` | No | No |  |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x599374` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x599388` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5993dc` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5993e8` | No | Yes | RegisterWithPhysicalEntity |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x599404` | No | No |  |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x599420` | No | Yes | RequestNewSound |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x59942c` | No | Yes | IsLoadingTuneActive |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x599454` | No | Yes | IsLoadingTuneActive |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x59949c` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9493d0` | — | — | DATA | No | Yes |
| `0x33064c` | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8774b0` | — | — | INDIRECTION | No | Yes |
| `0x8cb140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEWeaponAudioEntity::ReportStealthKill | CAEWeaponAudioEntity | WRITE | Yes | Yes |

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
