# Function: `HandlePedJacked`

> **Qualified Name:** `CAEPedAudioEntity::HandlePedJacked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57477c` |
| **Signature** | `void HandlePedJacked(CAEPedAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x57477c` .. `0x574abf` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:1493
DWARF DIE: 8af041
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandlePedJacked(CAEPedAudioEntity * this, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57477c
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandlePedJacked(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: IsLoadingTuneActive @ 0x31cf80 | CAudioEngine
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
/* AEPedAudioEntity.cpp:1493
   DWARF DIE: 8af041
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandlePedJacked(CAEPedAudioEntity * this, tAudioEvent AudioEvent)
    */

void __thiscall CAEPedAudioEntity::HandlePedJacked(CAEPedAudioEntity *this,tAudioEvent AudioEvent)

{
  CAESound *pCVar1;
  RwV3d *pRVar2;
  uint32 uVar3;
  Bool8 BVar4;
  short SoundID;
  UInt16 BankID;
  Int16 IVar6;
  int iVar7;
  CMatrix *pCVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  float Volume;
  Int32 IVar5;
  
                    /* Unresolved local var: short AttackedSoundID@[???]
                       Unresolved local var: short AttackingSoundID@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: UInt32 LandTimeMs@[???]
                       Unresolved local var: UInt32 HitTimeMs@[???] */
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8f,5);
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (BVar4 == '\0') {
    BVar4 = CAudioEngine::IsLoadingTuneActive(&AudioEngine);
    if (BVar4 != '\0') {
      return;
    }
    BankID = 0x8f;
    IVar6 = 5;
    goto LAB_00574aa4;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  Volume = (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  uVar9 = CTimer::m_snTimeInMilliseconds;
  switch(AudioEvent) {
  case 0x45:
    IVar5 = CAEAudioUtility::GetRandomNumberInRange(0x28,0x2b);
    SoundID = (short)IVar5;
    IVar6 = 0x3a;
    iVar10 = 0x855;
    iVar7 = 500;
    break;
  case 0x46:
    IVar5 = CAEAudioUtility::GetRandomNumberInRange(0x24,0x27);
    SoundID = (short)IVar5;
    IVar6 = 0x32;
    iVar10 = 0xa49;
    iVar7 = 0x3a5;
    break;
  case 0x47:
    IVar5 = CAEAudioUtility::GetRandomNumberInRange(0x28,0x2b);
    SoundID = (short)IVar5;
    uVar11 = uVar3 + 900;
    iVar10 = 0xaf0;
    goto LAB_00574954;
  case 0x48:
    IVar5 = CAEAudioUtility::GetRandomNumberInRange(0x28,0x2b);
    SoundID = (short)IVar5;
    IVar6 = 0x3a;
    iVar10 = 0x16e;
    iVar7 = 0x21;
    break;
  case 0x49:
    IVar5 = CAEAudioUtility::GetRandomNumberInRange(0x24,0x27);
    SoundID = (short)IVar5;
    uVar11 = uVar3 + 0x10a;
    iVar10 = 0x341;
    goto LAB_00574954;
  default:
    goto switchD_005747f8_default;
  }
  pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar2 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar8->tx;
  }
  uVar11 = iVar7 + uVar3;
  CAESound::Initialise
            (pCVar1,5,IVar6,&this->super_CAEAudioEntity,(CVector)*pRVar2,Volume,2.0,0.0,1.0,'\0',
             0x84,0.0,0);
  CAESound::RegisterWithPhysicalEntity(pCVar1,(CEntity *)this->m_pParentPed);
  (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
  (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)uVar11;
  CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
LAB_00574954:
  uVar9 = iVar10 + uVar3;
  if (-1 < SoundID) {
    pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar2 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (pCVar1,5,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar2,Volume,2.0,0.0,1.0,'\0'
               ,0x84,0.0,0);
    CAESound::RegisterWithPhysicalEntity(pCVar1,(CEntity *)this->m_pParentPed);
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
    (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)uVar11;
    CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
  }
switchD_005747f8_default:
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0,0x29);
  if (BVar4 != '\0') {
    pCVar1 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar2 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar8->tx;
    }
    CAESound::Initialise
              (pCVar1,0x29,0,&this->super_CAEAudioEntity,(CVector)*pRVar2,Volume,2.0,0.0,1.0,'\0',
               0x84,0.0,0);
    CAESound::RegisterWithPhysicalEntity(pCVar1,(CEntity *)this->m_pParentPed);
    (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = AudioEvent;
    (this->super_CAEAudioEntity).ScratchSound.m_ClientVariable = (float)uVar9;
    CAESoundManager::RequestNewSound(&AESoundManager,pCVar1);
    return;
  }
  IVar6 = 0x29;
  BankID = 0;
LAB_00574aa4:
  CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,IVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5747b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000138, 8), (const, 0x8f, 2), (const...` | Direct function call |
| 1 | `0x5747b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5747b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5747b0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5747b0` | **COPY** | `(unique, 0x10000440, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 5 | `0x5747b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x5747b8` | **CBRANCH** | `` | `(ram, 0x57481c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5747c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5747c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x5747c8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x5747d4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 11 | `0x5747d4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x5747f8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x5747f8` | **COPY** | `(unique, 0x10000474, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x574804` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 15 | `0x574804` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x574804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x574804` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57480c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3a, 2)` | Direct copy/assignment of a value |
| 19 | `0x574810` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x855, 4)` | Direct copy/assignment of a value |
| 20 | `0x574814` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| 21 | `0x574818` | **BRANCH** | `` | `(ram, 0x5748b8, 1)` | Unconditional jump to target address |
| 22 | `0x574824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf80, 8), (unique, 0x10000168, 8)` | Direct function call |
| 23 | `0x574824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x574824` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x574824` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x57482c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x57482c` | **CBRANCH** | `` | `(ram, 0x57484c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x574848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x574848` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 30 | `0x574848` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 31 | `0x574854` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8f, 2)` | Direct copy/assignment of a value |
| 32 | `0x574858` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 33 | `0x57485c` | **BRANCH** | `` | `(ram, 0x574aa4, 1)` | Unconditional jump to target address |
| 34 | `0x574868` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x24, 4), (const, 0x27, 4)` | Direct function call |
| 35 | `0x574868` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x574868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x574868` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x574870` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 39 | `0x574874` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa49, 4)` | Direct copy/assignment of a value |
| 40 | `0x574878` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3a5, 4)` | Direct copy/assignment of a value |
| 41 | `0x57487c` | **BRANCH** | `` | `(ram, 0x5748b8, 1)` | Unconditional jump to target address |
| 42 | `0x574888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 43 | `0x574888` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x574888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x574888` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x574890` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000440, 4), (const, 0x384, 4)` | Integer addition |
| 47 | `0x574894` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xaf0, 4)` | Direct copy/assignment of a value |
| 48 | `0x574898` | **BRANCH** | `` | `(ram, 0x574954, 1)` | Unconditional jump to target address |
| 49 | `0x5748a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4)` | Direct function call |
| 50 | `0x5748a4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x5748a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5748a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5748ac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x3a, 2)` | Direct copy/assignment of a value |
| 54 | `0x5748b0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x16e, 4)` | Direct copy/assignment of a value |
| 55 | `0x5748b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 56 | `0x5748b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5748b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5748b8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5748b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5748b8` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5748b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5748b8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5748b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5748bc` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5748bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5748c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5748c8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5748c8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5748c8` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5748c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5748cc` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5748cc` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5748cc` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5748cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5748d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5748dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x5748e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5748e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000464, 8), (unique, 0x1000046c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5748e0` | **COPY** | `(unique, 0x10000464, 8)` | `(unique, 0x10000478, 8)` | Direct copy/assignment of a value |
| 80 | `0x5748e0` | **COPY** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000480, 8)` | Direct copy/assignment of a value |
| 81 | `0x5748e0` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x5748e0` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 83 | `0x5748e8` | **LOAD** | `(unique, 0x1000010a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 84 | `0x574908` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x10000440, 4)` | Integer addition |
| 85 | `0x57490c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 86 | `0x57490c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57490c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57490c` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x57490c` | **CAST** | `(unique, 0x10000490, 12)` | `(unique, 0x1000010a, 12)` | Type cast without changing bit representation |
| 90 | `0x574910` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x574910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x574918` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000049c, 8)` | Direct function call |
| 93 | `0x574918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x574918` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x574918` | **CAST** | `(unique, 0x1000049c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 96 | `0x57491c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x57491c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 98 | `0x574920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 99 | `0x574920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x574920` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x574920` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x574920` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x574920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x574924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 105 | `0x574924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x574924` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x574924` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x574924` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x100001c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x574924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x574934` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000150, 8), (unique, 0x23700, 8)` | Direct function call |
| 111 | `0x574934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x574934` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x574934` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x574938` | **BRANCH** | `` | `(ram, 0x574954, 1)` | Unconditional jump to target address |
| 115 | `0x574944` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x24, 4), (const, 0x27, 4)` | Direct function call |
| 116 | `0x574944` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x574944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x574944` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x57494c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000440, 4), (const, 0x10a, 4)` | Integer addition |
| 120 | `0x574950` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x341, 4)` | Direct copy/assignment of a value |
| 121 | `0x574954` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x574954` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x574954` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x4000, 2), (register, 0x40a8, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x574954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x574954` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x574958` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x10000440, 4)` | Integer addition |
| 127 | `0x57495c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x40a8, 2)` | Signed integer less-than (<) |
| 128 | `0x57495c` | **CBRANCH** | `` | `(ram, 0x5749e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x574960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x574960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x574964` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x574964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x574970` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x574970` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x574970` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x574970` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x574970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x574974` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x574974` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x574974` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x574974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x574980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x574984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x574988` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x574988` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000444, 8), (unique, 0x1000044c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x574988` | **COPY** | `(unique, 0x10000444, 8)` | `(unique, 0x100004a4, 8)` | Direct copy/assignment of a value |
| 147 | `0x574988` | **COPY** | `(unique, 0x1000044c, 8)` | `(unique, 0x100004ac, 8)` | Direct copy/assignment of a value |
| 148 | `0x574988` | **CAST** | `(unique, 0x100004a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x574988` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 150 | `0x574990` | **LOAD** | `(unique, 0x1000011a, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 151 | `0x5749b4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register,...` | Direct function call |
| 152 | `0x5749b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5749b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5749b4` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x5749b4` | **CAST** | `(unique, 0x100004bc, 12)` | `(unique, 0x1000011a, 12)` | Type cast without changing bit representation |
| 156 | `0x5749b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x5749b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5749c0` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100004c8, 8)` | Direct function call |
| 159 | `0x5749c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5749c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5749c0` | **CAST** | `(unique, 0x100004c8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 162 | `0x5749c4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x5749c4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 164 | `0x5749c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 165 | `0x5749c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5749c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5749c8` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5749c8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000220, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5749c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5749cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x5749cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5749cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5749cc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5749cc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000230, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5749cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000328, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5749dc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000158, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x5749dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5749dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5749dc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5749e0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000474, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5749e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5749e0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5749f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000140, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 184 | `0x5749f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5749f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5749f0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5749f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 188 | `0x5749f8` | **CBRANCH** | `` | `(ram, 0x574a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x5749fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x5749fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x574a00` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x574a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000248, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x574a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x574a0c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x574a0c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x574a0c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x574a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x574a10` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x574a10` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x574a10` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x574a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x574a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x574a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x574a24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x574a24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000454, 8), (unique, 0x1000045c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x574a24` | **COPY** | `(unique, 0x10000454, 8)` | `(unique, 0x100004d0, 8)` | Direct copy/assignment of a value |
| 207 | `0x574a24` | **COPY** | `(unique, 0x1000045c, 8)` | `(unique, 0x100004d8, 8)` | Direct copy/assignment of a value |
| 208 | `0x574a24` | **CAST** | `(unique, 0x100004d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x574a24` | **CAST** | `(unique, 0x100004d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 210 | `0x574a2c` | **LOAD** | `(unique, 0x10000126, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 211 | `0x574a50` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x29, 2), (const, 0...` | Direct function call |
| 212 | `0x574a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x574a50` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x574a50` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x574a50` | **CAST** | `(unique, 0x100004e8, 12)` | `(unique, 0x10000126, 12)` | Type cast without changing bit representation |
| 216 | `0x574a54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x574a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x574a5c` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100004f4, 8)` | Direct function call |
| 219 | `0x574a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x574a5c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x574a5c` | **CAST** | `(unique, 0x100004f4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 222 | `0x574a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 223 | `0x574a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x574a60` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x574a60` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x574a60` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000288, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x574a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000360, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x574a64` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 229 | `0x574a64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 230 | `0x574a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x574a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x574a70` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x574a70` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x574a70` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000298, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x574a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x574a90` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000160, 8), (unique, 0x23700, 8)` | Direct function call |
| 237 | `0x574a90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x574a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x574a90` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 240 | `0x574a90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x574a90` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 242 | `0x574a90` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x574a9c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x29, 2)` | Direct copy/assignment of a value |
| 244 | `0x574aa0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 245 | `0x574aa4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x574aa4` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x574aa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x574aa4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x574abc` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000148, 8), (register, 0x4008, 2), (...` | Direct function call |
| 250 | `0x574abc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 251 | `0x574abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x574abc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 253 | `0x574abc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x574abc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 255 | `0x574abc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SoundID | (register, 0x4000, 2) | ? | — | 2609 | 2612 | 3 |
| SoundID | (register, 0x4000, 2) | ? | — | 2611 | 2612 | 1 |
| SoundID | (register, 0x4000, 2) | ? | — | 2620 | 2623 | 3 |
| SoundID | (register, 0x4000, 2) | ? | — | 2621 | 2623 | 2 |
| SoundID | (register, 0x4000, 2) | ? | — | 2622 | 2623 | 1 |
| SoundID | (register, 0x40a8, 2) | ? | — | 381 | 2612 | 2231 |
| SoundID | (register, 0x40a8, 2) | ? | — | 2612 | 2623 | 11 |
| BVar4 | (register, 0x4000, 1) | ? | — | 43 | 46 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 311 | 314 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 115 | 118 | 3 |
| uVar3 | (unique, 0x10000440, 4) | ? | — | 364 | 2783 | 2419 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 796 | 2380 | 1584 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 793 | 2383 | 1590 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 795 | 2384 | 1589 |
| pRVar2 | (unique, 0x10000444, 8) | ? | — | 793 | 2784 | 1991 |
| pRVar2 | (unique, 0x1000044c, 8) | ? | — | 793 | 2785 | 1992 |
| pRVar2 | (unique, 0x10000454, 8) | ? | — | 795 | 2786 | 1991 |
| pRVar2 | (unique, 0x1000045c, 8) | ? | — | 795 | 2787 | 1992 |
| pRVar2 | (unique, 0x10000464, 8) | ? | — | 796 | 2788 | 1992 |
| pRVar2 | (unique, 0x1000046c, 8) | ? | — | 796 | 2789 | 1993 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 604 | 2732 | 2128 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 476 | 2741 | 2265 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 213 | 2750 | 2537 |
| this | (register, 0x4000, 8) | ? | — | 2693 | 2803 | 110 |
| Volume | (register, 0x5100, 4) | ? | — | 62 | 604 | 542 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 364 | 2323 | 1959 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 635 | 2323 | 1688 |
| uVar11 | (unique, 0x23d00, 4) | ? | — | 599 | 2323 | 1724 |
| uVar11 | (register, 0x40c8, 4) | ? | — | 482 | 2323 | 1841 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 375 | 2350 | 1975 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2347 | 2350 | 3 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2350 | 2373 | 23 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2349 | 2350 | 1 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2373 | 2379 | 6 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2373 | 2378 | 5 |
| iVar10 | (register, 0x40c0, 4) | ? | — | 2373 | 2377 | 4 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 375 | 2311 | 1936 |
| uVar9 | (unique, 0x10000474, 4) | ? | — | 2311 | 2790 | 479 |
| uVar9 | (register, 0x40b8, 4) | ? | — | 221 | 2311 | 2090 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 404 | 2713 | 2309 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 140 | 2726 | 2586 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 526 | 2700 | 2174 |
| iVar7 | (register, 0x4040, 4) | ? | — | 599 | 2334 | 1735 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2331 | 2334 | 3 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2332 | 2334 | 2 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2333 | 2334 | 1 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 53 | 617 | 564 |
| IVar6 | (register, 0x4010, 2) | ? | — | 305 | 2366 | 2061 |
| IVar6 | (register, 0x4010, 2) | ? | — | 2364 | 2366 | 2 |
| IVar6 | (register, 0x4010, 2) | ? | — | 2365 | 2366 | 1 |
| IVar6 | (register, 0x4010, 2) | ? | — | 604 | 2339 | 1735 |
| IVar6 | (register, 0x4010, 2) | ? | — | 2336 | 2339 | 3 |
| IVar6 | (register, 0x4010, 2) | ? | — | 2337 | 2339 | 2 |
| IVar6 | (register, 0x4010, 2) | ? | — | 2338 | 2339 | 1 |
| BankID | (register, 0x4008, 2) | ? | — | 305 | 2619 | 2314 |
| BankID | (register, 0x4008, 2) | ? | — | 2617 | 2619 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 2618 | 2619 | 1 |
| IVar5 | (register, 0x4000, 4) | ? | — | 359 | 2609 | 2250 |
| IVar5 | (register, 0x4000, 4) | ? | — | 501 | 2620 | 2119 |
| IVar5 | (register, 0x4000, 4) | ? | — | 630 | 2611 | 1981 |
| IVar5 | (register, 0x4000, 4) | ? | — | 644 | 2621 | 1977 |
| IVar5 | (register, 0x4000, 4) | ? | — | 653 | 2622 | 1969 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SoundID | (register, 0x40a8, 2) | 0x574954 | INT_SLESS@0x57495c, CALL@0x5749b4 |
| SoundID | (register, 0x40a8, 2) | 0x5748b8 | MULTIEQUAL@0x574954 |
| pRVar2 | (unique, 0x3b500, 8) | 0x5748e0 | LOAD@0x5748e8 |
| pRVar2 | (unique, 0x3b500, 8) | 0x574988 | LOAD@0x574990 |
| pRVar2 | (unique, 0x3b500, 8) | 0x574a24 | LOAD@0x574a2c |
| uVar11 | (register, 0x40c8, 4) | 0x574954 | INT_ZEXT@0x5749c4 |
| iVar10 | (register, 0x40c0, 4) | 0x574954 | INT_ADD@0x574958 |
| iVar10 | (register, 0x40c0, 4) | 0x5748b8 | MULTIEQUAL@0x574954 |
| uVar9 | (register, 0x40b8, 4) | 0x5749e0 | INT_ZEXT@0x574a64 |
| iVar7 | (register, 0x4040, 4) | 0x5748b8 | INT_ADD@0x574908 |
| IVar6 | (register, 0x4010, 2) | 0x574aa4 | CALL@0x574abc |
| IVar6 | (register, 0x4010, 2) | 0x5748b8 | CALL@0x57490c |
| BankID | (register, 0x4008, 2) | 0x574aa4 | CALL@0x574abc |

### SSA Def-Use Graph

Nodes: 62 | Edges: 160

## Decompiler AST

Nodes: 536 | Edges: 535

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57477c | — |
| block_1 | BlockNode | B1 | 0x57481c | — |
| block_2 | BlockNode | B2 | 0x574830 | — |
| block_3 | BlockNode | B3 | 0x57484c | — |
| block_4 | BlockNode | B4 | 0x5747bc | — |
| block_5 | BlockNode | B5 | 0x57493c | — |
| block_6 | BlockNode | B6 | 0x57489c | — |
| block_7 | BlockNode | B7 | 0x574880 | — |
| block_8 | BlockNode | B8 | 0x574860 | — |
| block_9 | BlockNode | B9 | 0x5747fc | — |
| block_10 | BlockNode | B10 | 0x5748b8 | — |
| block_11 | BlockNode | B11 | 0x5748e0 | — |
| block_12 | BlockNode | B12 | 0x5748e0 | — |
| block_13 | BlockNode | B13 | 0x574954 | — |
| block_14 | BlockNode | B14 | 0x574960 | — |
| block_15 | BlockNode | B15 | 0x574988 | — |
| block_16 | BlockNode | B16 | 0x574988 | — |
| block_17 | BlockNode | B17 | 0x5749e0 | — |
| block_18 | BlockNode | B18 | 0x5749fc | — |
| block_19 | BlockNode | B19 | 0x574a24 | — |
| block_20 | BlockNode | B20 | 0x574a24 | — |
| block_21 | BlockNode | B21 | 0x574a94 | — |
| block_22 | BlockNode | B22 | 0x574aa4 | — |
| stmt_0 | StmtNode | call | 0x5747b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000138, 8), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x5747b0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5747b0 | 2 |
| expr_5 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2b, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5747b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5747b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000440, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5747b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5747b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x57481c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5747c8 | 7 |
| expr_15 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5747c8 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5747c8 | 9 |
| expr_19 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5747d4 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5747d4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (unique, 0x4b700, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5747f8 | 12 |
| expr_25 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5747f8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000474, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | call | 0x574804 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x574804 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x574804 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x574804 | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x28d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57480c | 18 |
| expr_37 | ExprNode | (register, 0x4010, 2) (const, 0x3a, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x574810 | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 4) (const, 0x855, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x574814 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x1f4, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x574818 | 21 |
| expr_43 | ExprNode | None (ram, 0x5748b8, 1) | — | — |
| stmt_44 | StmtNode | call | 0x574824 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31cf80, 8), (unique, 0x10000168, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x574824 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x574824 | 24 |
| expr_49 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x137, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x574824 | 25 |
| expr_51 | ExprNode | (unique, 0x10000168, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57482c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x57482c | 27 |
| expr_55 | ExprNode | None (ram, 0x57484c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | return | 0x574848 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x574848 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x574848 | 30 |
| expr_61 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x574854 | 31 |
| expr_63 | ExprNode | (register, 0x4008, 2) (const, 0x8f, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x574858 | 32 |
| expr_65 | ExprNode | (register, 0x4010, 2) (const, 0x5, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x57485c | 33 |
| expr_67 | ExprNode | None (ram, 0x574aa4, 1) | — | — |
| stmt_68 | StmtNode | call | 0x574868 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x24, 4), (const, 0x27, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x574868 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x574868 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x284, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x574868 | 37 |
| expr_75 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x284, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x574870 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 2) (const, 0x32, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x574874 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 4) (const, 0xa49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x574878 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (const, 0x3a5, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x57487c | 41 |
| expr_83 | ExprNode | None (ram, 0x5748b8, 1) | — | — |
| stmt_84 | StmtNode | call | 0x574888 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x574888 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x574888 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x276, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x574888 | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x276, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x574890 | 46 |
| expr_93 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000440, 4), (const, 0x384, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x574894 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 4) (const, 0xaf0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x574898 | 48 |
| expr_97 | ExprNode | None (ram, 0x574954, 1) | — | — |
| stmt_98 | StmtNode | call | 0x5748a4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5748a4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5748a4 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5748a4 | 52 |
| expr_105 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5748ac | 53 |
| expr_107 | ExprNode | (register, 0x4010, 2) (const, 0x3a, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5748b0 | 54 |
| expr_109 | ExprNode | (register, 0x40c0, 4) (const, 0x16e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5748b4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x21, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5748b8 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5748b8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_116 | StmtNode | assignment | 0x5748b8 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x5748b8 | 59 |
| expr_119 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_120 | StmtNode | assignment | 0x5748b8 | 60 |
| expr_121 | ExprNode | (register, 0x40a8, 2) (register, 0x4000, 2), (register, 0x4000, 2), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x5748b8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5748b8 | 62 |
| expr_125 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5748b8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5748bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5748bc | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5748c8 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5748c8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000188, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5748c8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5748c8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5748c8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5748cc | 71 |
| expr_143 | ExprNode | (unique, 0x10000198, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5748cc | 72 |
| expr_145 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5748cc | 73 |
| expr_147 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5748cc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000390, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5748d8 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5748dc | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5748e0 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5748e0 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5748e0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000464, 8) (unique, 0x10000478, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5748e0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000480, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5748e0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000478, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5748e0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000480, 8) (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5748e8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010a, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x574908 | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x10000440, 4) | — | — |
| stmt_170 | StmtNode | call | 0x57490c | 85 |
| expr_171 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x57490c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57490c | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x25c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57490c | 88 |
| expr_177 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57490c | 89 |
| expr_179 | ExprNode | (unique, 0x10000490, 12) (unique, 0x1000010a, 12) | — | — |
| stmt_180 | StmtNode | load | 0x574910 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x574910 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x574918 | 92 |
| expr_185 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000049c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x574918 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x261, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x574918 | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x261, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x574918 | 95 |
| expr_191 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57491c | 96 |
| expr_193 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57491c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_196 | StmtNode | store | 0x574920 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x574920 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x269, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x574920 | 100 |
| expr_201 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x269, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x574920 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x574920 | 102 |
| expr_205 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001b8, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x574920 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | store | 0x574924 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x574924 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x574924 | 106 |
| expr_213 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x26b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x574924 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x574924 | 108 |
| expr_217 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100001c8, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x574924 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | call | 0x574934 | 110 |
| expr_221 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000150, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x574934 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x271, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x574934 | 112 |
| expr_225 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x271, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x574934 | 113 |
| expr_227 | ExprNode | (unique, 0x10000150, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x574938 | 114 |
| expr_229 | ExprNode | None (ram, 0x574954, 1) | — | — |
| stmt_230 | StmtNode | call | 0x574944 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x24, 4), (const, 0x27, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x574944 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x574944 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x167, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x574944 | 118 |
| expr_237 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x167, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57494c | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000440, 4), (const, 0x10a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x574950 | 120 |
| expr_241 | ExprNode | (register, 0x40c0, 4) (const, 0x341, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x574954 | 121 |
| expr_243 | ExprNode | (register, 0x40c8, 4) (unique, 0x22f00, 4), (unique, 0x23d00, 4), (unique, 0x... | — | — |
| stmt_244 | StmtNode | assignment | 0x574954 | 122 |
| expr_245 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x574954 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 2) (register, 0x4000, 2), (register, 0x40a8, 2), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x574954 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x574954 | 125 |
| expr_251 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x574958 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x10000440, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57495c | 127 |
| expr_255 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x40a8, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x57495c | 128 |
| expr_257 | ExprNode | None (ram, 0x5749e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_258 | StmtNode | load | 0x574960 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x574960 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x574964 | 131 |
| expr_263 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x574964 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e0, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | load | 0x574970 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x574970 | 134 |
| expr_269 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x574970 | 135 |
| expr_271 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x574970 | 136 |
| expr_273 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x574970 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b0, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x574974 | 138 |
| expr_277 | ExprNode | (unique, 0x10000200, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x574974 | 139 |
| expr_279 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x574974 | 140 |
| expr_281 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x574974 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x574980 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x574984 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x574988 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x574988 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000444, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x574988 | 146 |
| expr_293 | ExprNode | (unique, 0x10000444, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x574988 | 147 |
| expr_295 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100004ac, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x574988 | 148 |
| expr_297 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x574988 | 149 |
| expr_299 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | load | 0x574990 | 150 |
| expr_301 | ExprNode | (unique, 0x1000011a, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_302 | StmtNode | call | 0x5749b4 | 151 |
| expr_303 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (register, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x5749b4 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5749b4 | 153 |
| expr_307 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1dc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5749b4 | 154 |
| expr_309 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5749b4 | 155 |
| expr_311 | ExprNode | (unique, 0x100004bc, 12) (unique, 0x1000011a, 12) | — | — |
| stmt_312 | StmtNode | load | 0x5749b8 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5749b8 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_316 | StmtNode | call | 0x5749c0 | 158 |
| expr_317 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100004c8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5749c0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5749c0 | 160 |
| expr_321 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1e1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5749c0 | 161 |
| expr_323 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4008, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5749c4 | 162 |
| expr_325 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40c8, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5749c4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_328 | StmtNode | store | 0x5749c8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5749c8 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5749c8 | 166 |
| expr_333 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1e9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5749c8 | 167 |
| expr_335 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5749c8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000220, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5749c8 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | store | 0x5749cc | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5749cc | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1eb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5749cc | 172 |
| expr_345 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1eb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5749cc | 173 |
| expr_347 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5749cc | 174 |
| expr_349 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000230, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5749cc | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000328, 8), (const, 0x1c, 8) | — | — |
| stmt_352 | StmtNode | call | 0x5749dc | 176 |
| expr_353 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000158, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5749dc | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5749dc | 178 |
| expr_357 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5749dc | 179 |
| expr_359 | ExprNode | (unique, 0x10000158, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5749e0 | 180 |
| expr_361 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000474, 4), (unique, 0x23d00, 4), (unique,... | — | — |
| stmt_362 | StmtNode | assignment | 0x5749e0 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5749e0 | 182 |
| expr_365 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_366 | StmtNode | call | 0x5749f0 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000140, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x5749f0 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x73, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5749f0 | 185 |
| expr_371 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x73, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5749f0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000140, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5749f8 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x5749f8 | 188 |
| expr_377 | ExprNode | None (ram, 0x574a94, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | load | 0x5749fc | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5749fc | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x574a00 | 191 |
| expr_383 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x574a00 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000248, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | load | 0x574a0c | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x574a0c | 194 |
| expr_389 | ExprNode | (unique, 0x10000258, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x574a0c | 195 |
| expr_391 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x574a0c | 196 |
| expr_393 | ExprNode | (unique, 0x100003e0, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x574a0c | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e0, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x574a10 | 198 |
| expr_397 | ExprNode | (unique, 0x10000268, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x574a10 | 199 |
| expr_399 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x574a10 | 200 |
| expr_401 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x574a10 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f0, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x574a1c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x574a20 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x574a24 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x574a24 | 205 |
| expr_411 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x574a24 | 206 |
| expr_413 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x574a24 | 207 |
| expr_415 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x574a24 | 208 |
| expr_417 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x574a24 | 209 |
| expr_419 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | load | 0x574a2c | 210 |
| expr_421 | ExprNode | (unique, 0x10000126, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_422 | StmtNode | call | 0x574a50 | 211 |
| expr_423 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x29, 2), (const, 0x0,... | — | — |
| stmt_424 | StmtNode | assignment | 0x574a50 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x574a50 | 213 |
| expr_427 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x574a50 | 214 |
| expr_429 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x574a50 | 215 |
| expr_431 | ExprNode | (unique, 0x100004e8, 12) (unique, 0x10000126, 12) | — | — |
| stmt_432 | StmtNode | load | 0x574a54 | 216 |
| expr_433 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x574a54 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_436 | StmtNode | call | 0x574a5c | 218 |
| expr_437 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100004f4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x574a5c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x574a5c | 220 |
| expr_441 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xda, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x574a5c | 221 |
| expr_443 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4008, 8) | — | — |
| stmt_444 | StmtNode | store | 0x574a60 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x574a60 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x574a60 | 224 |
| expr_449 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xdc, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x574a60 | 225 |
| expr_451 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x574a60 | 226 |
| expr_453 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000288, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x574a60 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000360, 8), (const, 0x18, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x574a64 | 228 |
| expr_457 | ExprNode | (unique, 0x2b9700, 8) (register, 0x40b8, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x574a64 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_460 | StmtNode | store | 0x574a70 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x574a70 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x574a70 | 232 |
| expr_465 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x574a70 | 233 |
| expr_467 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x574a70 | 234 |
| expr_469 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000298, 8), (const, 0x10, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x574a70 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x1c, 8) | — | — |
| stmt_472 | StmtNode | call | 0x574a90 | 236 |
| expr_473 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000160, 8), (unique, 0x23700, 8) | — | — |
| stmt_474 | StmtNode | return | 0x574a90 | 237 |
| expr_475 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5747b0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000138, 8), (const, 0x8f, 2), (const, 0x5, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000138, 8), (const, 0x8f, 2), (con... | inferred |
| 1 | 0x5747b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 2 | 0x5747b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b, 4) | inferred |
| 3 | 0x5747b0 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x5747b0 | (unique, 0x10000440, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000440, 4) | (ram, 0xcdc558, 4) | inferred |
| 5 | 0x5747b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5747b8 | if ((unique, 0x31500, 1)) goto (ram, 0x57481c, 1) |  | (ram, 0x57481c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5747c8 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x5747c8 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 9 | 0x5747c8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x5747d4 | (register, 0x5100, 4) = int2float((register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x4048, 4) | inferred |
| 11 | 0x5747d4 | (register, 0x4048, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4048, 4) | (unique, 0x4b700, 1) | inferred |
| 12 | 0x5747f8 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 13 | 0x5747f8 | (unique, 0x10000474, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000474, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x574804 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x28, 4), (const, 0x2b, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4) | inferred |
| 15 | 0x574804 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x574804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28d, 4) | inferred |
| 17 | 0x574804 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x28d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x28d, 4) | inferred |
| 18 | 0x57480c | (register, 0x4010, 2) = copy((const, 0x3a, 2)) | (register, 0x4010, 2) | (const, 0x3a, 2) | inferred |
| 19 | 0x574810 | (register, 0x40c0, 4) = copy((const, 0x855, 4)) | (register, 0x40c0, 4) | (const, 0x855, 4) | inferred |
| 20 | 0x574814 | (register, 0x4040, 4) = copy((const, 0x1f4, 4)) | (register, 0x4040, 4) | (const, 0x1f4, 4) | inferred |
| 21 | 0x574818 | branch((ram, 0x5748b8, 1)) |  | (ram, 0x5748b8, 1) | inferred |
| 22 | 0x574824 | (register, 0x4000, 1) = (ram, 0x31cf80, 8)((unique, 0x10000168, 8)) | (register, 0x4000, 1) | (ram, 0x31cf80, 8), (unique, 0x10000168, 8) | inferred |
| 23 | 0x574824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 24 | 0x574824 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x137, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x137, 4) | inferred |
| 25 | 0x574824 | (unique, 0x10000168, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000168, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 26 | 0x57482c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 27 | 0x57482c | if ((unique, 0x31500, 1)) goto (ram, 0x57484c, 1) |  | (ram, 0x57484c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x574848 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x574848 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 30 | 0x574848 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 31 | 0x574854 | (register, 0x4008, 2) = copy((const, 0x8f, 2)) | (register, 0x4008, 2) | (const, 0x8f, 2) | inferred |
| 32 | 0x574858 | (register, 0x4010, 2) = copy((const, 0x5, 2)) | (register, 0x4010, 2) | (const, 0x5, 2) | inferred |
| 33 | 0x57485c | branch((ram, 0x574aa4, 1)) |  | (ram, 0x574aa4, 1) | inferred |
| 34 | 0x574868 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x24, 4), (const, 0x27, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x24, 4), (const, 0x27, 4) | inferred |
| 35 | 0x574868 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x574868 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x284, 4) | inferred |
| 37 | 0x574868 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x284, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x284, 4) | inferred |
| 38 | 0x574870 | (register, 0x4010, 2) = copy((const, 0x32, 2)) | (register, 0x4010, 2) | (const, 0x32, 2) | inferred |
| 39 | 0x574874 | (register, 0x40c0, 4) = copy((const, 0xa49, 4)) | (register, 0x40c0, 4) | (const, 0xa49, 4) | inferred |
| 40 | 0x574878 | (register, 0x4040, 4) = copy((const, 0x3a5, 4)) | (register, 0x4040, 4) | (const, 0x3a5, 4) | inferred |
| 41 | 0x57487c | branch((ram, 0x5748b8, 1)) |  | (ram, 0x5748b8, 1) | inferred |
| 42 | 0x574888 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x28, 4), (const, 0x2b, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4) | inferred |
| 43 | 0x574888 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x574888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x276, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x276, 4) | inferred |
| 45 | 0x574888 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x276, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x276, 4) | inferred |
| 46 | 0x574890 | (unique, 0x22f00, 4) = (unique, 0x10000440, 4) + (const, 0x384, 4) | (unique, 0x22f00, 4) | (unique, 0x10000440, 4), (const, 0x384, 4) | exact |
| 47 | 0x574894 | (register, 0x40c0, 4) = copy((const, 0xaf0, 4)) | (register, 0x40c0, 4) | (const, 0xaf0, 4) | inferred |
| 48 | 0x574898 | branch((ram, 0x574954, 1)) |  | (ram, 0x574954, 1) | inferred |
| 49 | 0x5748a4 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x28, 4), (const, 0x2b, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x28, 4), (const, 0x2b, 4) | inferred |
| 50 | 0x5748a4 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x5748a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 52 | 0x5748a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f5, 4) | inferred |
| 53 | 0x5748ac | (register, 0x4010, 2) = copy((const, 0x3a, 2)) | (register, 0x4010, 2) | (const, 0x3a, 2) | inferred |
| 54 | 0x5748b0 | (register, 0x40c0, 4) = copy((const, 0x16e, 4)) | (register, 0x40c0, 4) | (const, 0x16e, 4) | inferred |
| 55 | 0x5748b4 | (register, 0x4040, 4) = copy((const, 0x21, 4)) | (register, 0x4040, 4) | (const, 0x21, 4) | inferred |
| 56 | 0x5748b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5748b8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x5748b8 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 59 | 0x5748b8 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 60 | 0x5748b8 | (register, 0x40a8, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2)) | (register, 0x40a8, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (register, 0x4000, 2) | inferred |
| 61 | 0x5748b8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x5748b8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 63 | 0x5748b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 64 | 0x5748bc | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5748bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8), (const, 0x10, 8) | inferred |
| 66 | 0x5748c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5748c8 | (unique, 0x10000188, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5748c8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5748c8 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5748c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8), (const, 0x18, 8) | inferred |
| 71 | 0x5748cc | (unique, 0x10000198, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5748cc | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5748cc | (unique, 0x10000390, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5748cc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 75 | 0x5748d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 76 | 0x5748dc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5748e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5748e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000464, 8), (unique, 0x1000046c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | inferred |
| 79 | 0x5748e0 | (unique, 0x10000464, 8) = copy((unique, 0x10000478, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000478, 8) | inferred |
| 80 | 0x5748e0 | (unique, 0x1000046c, 8) = copy((unique, 0x10000480, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000480, 8) | inferred |
| 81 | 0x5748e0 | (unique, 0x10000478, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000478, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x5748e0 | (unique, 0x10000480, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000480, 8) | (unique, 0x23700, 8) | inferred |
| 83 | 0x5748e8 | (unique, 0x1000010a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000010a, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 84 | 0x574908 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x10000440, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x10000440, 4) | exact |
| 85 | 0x57490c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x4010, 2), (unique, 0x10000488, 8), (unique, 0x10000490, 12), (register, 0x5100, 4), (const, 0x40000000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 86 | 0x57490c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25c, 4) | inferred |
| 87 | 0x57490c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25c, 4) | inferred |
| 88 | 0x57490c | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 89 | 0x57490c | (unique, 0x10000490, 12) = cast((unique, 0x1000010a, 12)) | (unique, 0x10000490, 12) | (unique, 0x1000010a, 12) | inferred |
| 90 | 0x574910 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x574910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 92 | 0x574918 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x1000049c, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x1000049c, 8) | inferred |
| 93 | 0x574918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 94 | 0x574918 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x261, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x261, 4) | inferred |
| 95 | 0x574918 | (unique, 0x1000049c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000049c, 8) | (register, 0x4008, 8) | inferred |
| 96 | 0x57491c | (unique, 0x2b9700, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x23d00, 4) | inferred |
| 97 | 0x57491c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 98 | 0x574920 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 99 | 0x574920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x269, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x269, 4) | inferred |
| 100 | 0x574920 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x269, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x269, 4) | inferred |
| 101 | 0x574920 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x574920 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x10, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001b8, 8), (const, 0x10, 8) | inferred |
| 103 | 0x574920 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (const, 0x18, 8) | inferred |
| 104 | 0x574924 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 105 | 0x574924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26b, 4) | inferred |
| 106 | 0x574924 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x26b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x26b, 4) | inferred |
| 107 | 0x574924 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x574924 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x10, 8)) | (unique, 0x100002e0, 8) | (unique, 0x100001c8, 8), (const, 0x10, 8) | inferred |
| 109 | 0x574924 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x574934 | (ram, 0x32f950, 8)((unique, 0x10000150, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000150, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x574934 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x271, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x271, 4) | inferred |
| 112 | 0x574934 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x271, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x271, 4) | inferred |
| 113 | 0x574934 | (unique, 0x10000150, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000150, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 114 | 0x574938 | branch((ram, 0x574954, 1)) |  | (ram, 0x574954, 1) | inferred |
| 115 | 0x574944 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x24, 4), (const, 0x27, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x24, 4), (const, 0x27, 4) | inferred |
| 116 | 0x574944 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x574944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x167, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x167, 4) | inferred |
| 118 | 0x574944 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x167, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x167, 4) | inferred |
| 119 | 0x57494c | (unique, 0x22f00, 4) = (unique, 0x10000440, 4) + (const, 0x10a, 4) | (unique, 0x22f00, 4) | (unique, 0x10000440, 4), (const, 0x10a, 4) | exact |
| 120 | 0x574950 | (register, 0x40c0, 4) = copy((const, 0x341, 4)) | (register, 0x40c0, 4) | (const, 0x341, 4) | inferred |
| 121 | 0x574954 | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4), (unique, 0x22f00, 4) | inferred |
| 122 | 0x574954 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 123 | 0x574954 | (register, 0x40a8, 2) = phi((register, 0x4000, 2), (register, 0x40a8, 2), (register, 0x4000, 2)) | (register, 0x40a8, 2) | (register, 0x4000, 2), (register, 0x40a8, 2), (register, 0x4000, 2) | inferred |
| 124 | 0x574954 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x574954 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 126 | 0x574958 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x10000440, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x10000440, 4) | exact |
| 127 | 0x57495c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x40a8, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x40a8, 2) | inferred |
| 128 | 0x57495c | if ((unique, 0x30c00, 1)) goto (ram, 0x5749e0, 1) |  | (ram, 0x5749e0, 1), (unique, 0x30c00, 1) | inferred |
| 129 | 0x574960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x574960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 131 | 0x574964 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x574964 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e0, 8), (const, 0x10, 8) | inferred |
| 133 | 0x574970 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x574970 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x574970 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x574970 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x574970 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b0, 8), (const, 0x18, 8) | inferred |
| 138 | 0x574974 | (unique, 0x10000200, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x574974 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 140 | 0x574974 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 141 | 0x574974 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 142 | 0x574980 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 143 | 0x574984 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x574988 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x574988 | (unique, 0x3b500, 8) = phi((unique, 0x10000444, 8), (unique, 0x1000044c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000444, 8), (unique, 0x1000044c, 8) | inferred |
| 146 | 0x574988 | (unique, 0x10000444, 8) = copy((unique, 0x100004a4, 8)) | (unique, 0x10000444, 8) | (unique, 0x100004a4, 8) | inferred |
| 147 | 0x574988 | (unique, 0x1000044c, 8) = copy((unique, 0x100004ac, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100004ac, 8) | inferred |
| 148 | 0x574988 | (unique, 0x100004a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a4, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x574988 | (unique, 0x100004ac, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ac, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x574990 | (unique, 0x1000011a, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000011a, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 151 | 0x5749b4 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x5, 2), (register, 0x40a8, 2), (unique, 0x100004b4, 8), (unique, 0x100004bc, 12), (register, 0x5100, 4), (const, 0x40000000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x5, 2), (registe... | inferred |
| 152 | 0x5749b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 153 | 0x5749b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1dc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1dc, 4) | inferred |
| 154 | 0x5749b4 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x5749b4 | (unique, 0x100004bc, 12) = cast((unique, 0x1000011a, 12)) | (unique, 0x100004bc, 12) | (unique, 0x1000011a, 12) | inferred |
| 156 | 0x5749b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x5749b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 158 | 0x5749c0 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100004c8, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100004c8, 8) | inferred |
| 159 | 0x5749c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e1, 4) | inferred |
| 160 | 0x5749c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e1, 4) | inferred |
| 161 | 0x5749c0 | (unique, 0x100004c8, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004c8, 8) | (register, 0x4008, 8) | inferred |
| 162 | 0x5749c4 | (unique, 0x2b9700, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0x2b9700, 8) | (register, 0x40c8, 4) | inferred |
| 163 | 0x5749c4 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 164 | 0x5749c8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 165 | 0x5749c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e9, 4) | inferred |
| 166 | 0x5749c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e9, 4) | inferred |
| 167 | 0x5749c8 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5749c8 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x10, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000220, 8), (const, 0x10, 8) | inferred |
| 169 | 0x5749c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 170 | 0x5749cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 171 | 0x5749cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1eb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1eb, 4) | inferred |
| 172 | 0x5749cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1eb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1eb, 4) | inferred |
| 173 | 0x5749cc | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5749cc | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x10, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000230, 8), (const, 0x10, 8) | inferred |
| 175 | 0x5749cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000328, 8), (const, 0x1c, 8) | inferred |
| 176 | 0x5749dc | (ram, 0x32f950, 8)((unique, 0x10000158, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000158, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x5749dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 178 | 0x5749dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f1, 4) | inferred |
| 179 | 0x5749dc | (unique, 0x10000158, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000158, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 180 | 0x5749e0 | (register, 0x40b8, 4) = phi((unique, 0x10000474, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (unique, 0x10000474, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 181 | 0x5749e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x5749e0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 183 | 0x5749f0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000140, 8), (const, 0x0, 2), (const, 0x29, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000140, 8), (const, 0x0, 2), (cons... | inferred |
| 184 | 0x5749f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 185 | 0x5749f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x73, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x73, 4) | inferred |
| 186 | 0x5749f0 | (unique, 0x10000140, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000140, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 187 | 0x5749f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 188 | 0x5749f8 | if ((unique, 0x31500, 1)) goto (ram, 0x574a94, 1) |  | (ram, 0x574a94, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x5749fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x5749fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 191 | 0x574a00 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x574a00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000248, 8), (const, 0x10, 8) | inferred |
| 193 | 0x574a0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x574a0c | (unique, 0x10000258, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x574a0c | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 196 | 0x574a0c | (unique, 0x100003e0, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 197 | 0x574a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8), (const, 0x18, 8) | inferred |
| 198 | 0x574a10 | (unique, 0x10000268, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x574a10 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 200 | 0x574a10 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 201 | 0x574a10 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f0, 8), (const, 0x8, 8) | inferred |
| 202 | 0x574a1c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 203 | 0x574a20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 204 | 0x574a24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x574a24 | (unique, 0x3b500, 8) = phi((unique, 0x10000454, 8), (unique, 0x1000045c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | inferred |
| 206 | 0x574a24 | (unique, 0x10000454, 8) = copy((unique, 0x100004d0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100004d0, 8) | inferred |
| 207 | 0x574a24 | (unique, 0x1000045c, 8) = copy((unique, 0x100004d8, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100004d8, 8) | inferred |
| 208 | 0x574a24 | (unique, 0x100004d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d0, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x574a24 | (unique, 0x100004d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d8, 8) | (unique, 0x23700, 8) | inferred |
| 210 | 0x574a2c | (unique, 0x10000126, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000126, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 211 | 0x574a50 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x29, 2), (const, 0x0, 2), (unique, 0x100004e0, 8), (unique, 0x100004e8, 12), (register, 0x5100, 4), (const, 0x40000000, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x84, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x29, 2), (const,... | inferred |
| 212 | 0x574a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd5, 4) | inferred |
| 213 | 0x574a50 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd5, 4) | inferred |
| 214 | 0x574a50 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 215 | 0x574a50 | (unique, 0x100004e8, 12) = cast((unique, 0x10000126, 12)) | (unique, 0x100004e8, 12) | (unique, 0x10000126, 12) | inferred |
| 216 | 0x574a54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x574a54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 218 | 0x574a5c | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x100004f4, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x100004f4, 8) | inferred |
| 219 | 0x574a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 220 | 0x574a5c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xda, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xda, 4) | inferred |
| 221 | 0x574a5c | (unique, 0x100004f4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100004f4, 8) | (register, 0x4008, 8) | inferred |
| 222 | 0x574a60 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 223 | 0x574a60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 224 | 0x574a60 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdc, 4) | inferred |
| 225 | 0x574a60 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x574a60 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x10, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000288, 8), (const, 0x10, 8) | inferred |
| 227 | 0x574a60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000360, 8), (const, 0x18, 8) | inferred |
| 228 | 0x574a64 | (unique, 0x2b9700, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0x2b9700, 8) | (register, 0x40b8, 4) | inferred |
| 229 | 0x574a64 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 230 | 0x574a70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 231 | 0x574a70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 232 | 0x574a70 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe7, 4) | inferred |
| 233 | 0x574a70 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x574a70 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x10, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000298, 8), (const, 0x10, 8) | inferred |
| 235 | 0x574a70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x1c, 8) | inferred |
| 236 | 0x574a90 | (ram, 0x32f950, 8)((unique, 0x10000160, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000160, 8), (unique, 0x23700, 8) | inferred |
| 237 | 0x574a90 | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x574a90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 239 | 0x574a90 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 240 | 0x574a90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x109, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x109, 4) | inferred |
| 241 | 0x574a90 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 242 | 0x574a90 | (unique, 0x10000160, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000160, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 243 | 0x574a9c | (register, 0x4010, 2) = copy((const, 0x29, 2)) | (register, 0x4010, 2) | (const, 0x29, 2) | inferred |
| 244 | 0x574aa0 | (register, 0x4008, 2) = copy((const, 0x0, 2)) | (register, 0x4008, 2) | (const, 0x0, 2) | inferred |
| 245 | 0x574aa4 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 246 | 0x574aa4 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 247 | 0x574aa4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 248 | 0x574aa4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 249 | 0x574abc | (ram, 0x31a280, 8)((unique, 0x10000148, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000148, 8), (register, 0x4008, 2),... | inferred |
| 250 | 0x574abc | return  |  | (const, 0x0, 8) | inferred |
| 251 | 0x574abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 252 | 0x574abc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 253 | 0x574abc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x131, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x131, 4) | inferred |
| 254 | 0x574abc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 255 | 0x574abc | (unique, 0x10000148, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000148, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x57477c\n0x5747b8"]
    BB1["Block 1\n0x57481c\n0x57482c"]
    BB2["Block 2\n0x574830\n0x574848"]
    BB3["Block 3\n0x57484c\n0x57485c"]
    BB4["Block 4\n0x5747bc\n0x5747f8"]
    BB5["Block 5\n0x57493c\n0x574950"]
    BB6["Block 6\n0x57489c\n0x5748b4"]
    BB7["Block 7\n0x574880\n0x574898"]
    BB8["Block 8\n0x574860\n0x57487c"]
    BB9["Block 9\n0x5747fc\n0x574818"]
    BB10["Block 10\n0x5748b8\n0x5748e0"]
    BB11["Block 11\n0x5748e0\n0x5748e0"]
    BB12["Block 12\n0x5748e0\n0x574938"]
    BB13["Block 13\n0x574954\n0x57495c"]
    BB14["Block 14\n0x574960\n0x574988"]
    BB15["Block 15\n0x574988\n0x574988"]
    BB16["Block 16\n0x574988\n0x5749dc"]
    BB17["Block 17\n0x5749e0\n0x5749f8"]
    BB18["Block 18\n0x5749fc\n0x574a24"]
    BB19["Block 19\n0x574a24\n0x574a24"]
    BB20["Block 20\n0x574a24\n0x574a90"]
    BB21["Block 21\n0x574a94\n0x574aa0"]
    BB22["Block 22\n0x574aa4\n0x574abc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB17
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57477c | 0x5747b8 | 0 | 2 |
| 1 | 0x57481c | 0x57482c | 1 | 2 |
| 2 | 0x574830 | 0x574848 | 1 | 0 |
| 3 | 0x57484c | 0x57485c | 1 | 1 |
| 4 | 0x5747bc | 0x5747f8 | 1 | 6 |
| 5 | 0x57493c | 0x574950 | 1 | 1 |
| 6 | 0x57489c | 0x5748b4 | 1 | 1 |
| 7 | 0x574880 | 0x574898 | 1 | 1 |
| 8 | 0x574860 | 0x57487c | 1 | 1 |
| 9 | 0x5747fc | 0x574818 | 1 | 1 |
| 10 | 0x5748b8 | 0x5748e0 | 3 | 2 |
| 11 | 0x5748e0 | 0x5748e0 | 1 | 1 |
| 12 | 0x5748e0 | 0x574938 | 2 | 1 |
| 13 | 0x574954 | 0x57495c | 3 | 2 |
| 14 | 0x574960 | 0x574988 | 1 | 2 |
| 15 | 0x574988 | 0x574988 | 1 | 1 |
| 16 | 0x574988 | 0x5749dc | 2 | 1 |
| 17 | 0x5749e0 | 0x5749f8 | 3 | 2 |
| 18 | 0x5749fc | 0x574a24 | 1 | 2 |
| 19 | 0x574a24 | 0x574a24 | 1 | 1 |
| 20 | 0x574a24 | 0x574a90 | 2 | 0 |
| 21 | 0x574a94 | 0x574aa0 | 1 | 1 |
| 22 | 0x574aa4 | 0x574abc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x57477c\n0x5747bb"]
    BB1["Block 1\n0x5747bc\n0x5747e7"]
    BB2["Block 2\n0x5747e8\n0x5747f7"]
    BB3["Block 3\n0x5747f8\n0x5747fb"]
    BB4["Block 4\n0x5747fc\n0x57481b"]
    BB5["Block 5\n0x57481c\n0x57482f"]
    BB6["Block 6\n0x574830\n0x57484b"]
    BB7["Block 7\n0x57484c\n0x57485f"]
    BB8["Block 8\n0x574860\n0x57487f"]
    BB9["Block 9\n0x574880\n0x57489b"]
    BB10["Block 10\n0x57489c\n0x5748b7"]
    BB11["Block 11\n0x5748b8\n0x57493b"]
    BB12["Block 12\n0x57493c\n0x574953"]
    BB13["Block 13\n0x574954\n0x57495f"]
    BB14["Block 14\n0x574960\n0x5749df"]
    BB15["Block 15\n0x5749e0\n0x5749fb"]
    BB16["Block 16\n0x5749fc\n0x574a93"]
    BB17["Block 17\n0x574a94\n0x574aa3"]
    BB18["Block 18\n0x574aa4\n0x574abf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57477c | 0x5747bb | 16 |
| 1 | 0x5747bc | 0x5747e7 | 11 |
| 2 | 0x5747e8 | 0x5747f7 | 4 |
| 3 | 0x5747f8 | 0x5747fb | 1 |
| 4 | 0x5747fc | 0x57481b | 8 |
| 5 | 0x57481c | 0x57482f | 5 |
| 6 | 0x574830 | 0x57484b | 7 |
| 7 | 0x57484c | 0x57485f | 5 |
| 8 | 0x574860 | 0x57487f | 8 |
| 9 | 0x574880 | 0x57489b | 7 |
| 10 | 0x57489c | 0x5748b7 | 7 |
| 11 | 0x5748b8 | 0x57493b | 33 |
| 12 | 0x57493c | 0x574953 | 6 |
| 13 | 0x574954 | 0x57495f | 3 |
| 14 | 0x574960 | 0x5749df | 32 |
| 15 | 0x5749e0 | 0x5749fb | 7 |
| 16 | 0x5749fc | 0x574a93 | 38 |
| 17 | 0x574a94 | 0x574aa3 | 4 |
| 18 | 0x574aa4 | 0x574abf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 13 | 14 |
| 17 | 18 |
| 17 | 21 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 6 | 0..5 | 9, 8, 7, 6, 5, 17 | out_edges=6 |
| jump_table_candidate | 4 | 0x5747f8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31cf80, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    HandlePedJacked["HandlePedJacked"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandlePedJacked
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandlePedJacked -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedJacked -->|"call"| GetRandomNumberInRange_callee
    IsLoadingTuneActive_callee["IsLoadingTuneActive"]
    HandlePedJacked -->|"call"| IsLoadingTuneActive_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedJacked -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedJacked -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedJacked -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    HandlePedJacked -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandlePedJacked -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandlePedJacked -->|"call"| RequestNewSound_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandlePedJacked -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    HandlePedJacked -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandlePedJacked -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandlePedJacked -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandlePedJacked -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    HandlePedJacked -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandlePedJacked -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandlePedJacked -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandlePedJacked -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5747b0` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x574804` | No | Yes | GetRandomNumberInRange |
| `IsLoadingTuneActive` | `CAudioEngine` | `0x31cf80` | `0x574824` | No | Yes | IsLoadingTuneActive |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x574868` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x574888` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5748a4` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x57490c` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x574918` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x574934` | No | Yes | RequestNewSound |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x574944` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5749b4` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5749c0` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5749dc` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5749f0` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x574a50` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x574a5c` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x574a90` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x574abc` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876700` | — | — | INDIRECTION | No | Yes |
| `0x8c78d8` | — | — | DATA | No | Yes |
| `0x5734a4` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEPedAudioEntity::HandlePedJacked | CAEPedAudioEntity | WRITE | Yes | Yes |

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
