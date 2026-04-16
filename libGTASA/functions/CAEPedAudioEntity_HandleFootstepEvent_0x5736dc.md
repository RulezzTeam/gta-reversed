# Function: `HandleFootstepEvent`

> **Qualified Name:** `CAEPedAudioEntity::HandleFootstepEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5736dc` |
| **Signature** | `void HandleFootstepEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, UInt8 ForcedSurfaceType)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 342 |
| **Body Range** | `0x5736dc` .. `0x573c33` |

## Function Metadata

**Comment:**

AEPedAudioEntity.cpp:571
DWARF DIE: 8acef2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HandleFootstepEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, UInt8 ForcedSurfaceType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5736dc
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void HandleFootstepEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, UInt8 ForcedSurfaceType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: IsAudioWater @ 0x323f60 | SurfaceInfos_c
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: IsAudioConcrete @ 0x31e9a0 | SurfaceInfos_c
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsAudioGrass @ 0x325ec0 | SurfaceInfos_c
 * CALLEE: IsAudioLongGrass @ 0x322a50 | SurfaceInfos_c
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x323e40 | CAESoundManager
 * CALLEE: CancelSoundsInBankSlot @ 0x31b9e0 | CAESoundManager
 * CALLEE: IsAudioSand @ 0x32b5d0 | SurfaceInfos_c
 * CALLEE: IsAudioGravel @ 0x3225f0 | SurfaceInfos_c
 * CALLEE: IsAudioWood @ 0x32adb0 | SurfaceInfos_c
 * CALLEE: IsAudioTile @ 0x322b50 | SurfaceInfos_c
 * CALLEE: IsAudioMetal @ 0x326180 | SurfaceInfos_c
 * TYPE: float | float
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: RwV3d * | RwV3d
 * TYPE: char | char
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMatrix * | CMatrix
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
/* AEPedAudioEntity.cpp:571
   DWARF DIE: 8acef2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HandleFootstepEvent(CAEPedAudioEntity * this, tAudioEvent
   AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, UInt8 ForcedSurfaceType) */

void __thiscall
CAEPedAudioEntity::HandleFootstepEvent
          (CAEPedAudioEntity *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,
          float fRelativeFrequency,UInt8 ForcedSurfaceType)

{
  CAESound *this_00;
  RwV3d *pRVar1;
  char cVar2;
  Bool8 BVar3;
  bool8 bVar4;
  Int16 IVar5;
  Int32 IVar6;
  CPlayerPed *pCVar7;
  UInt16 BankID;
  Int16 BankSlotID;
  Int16 SoundID;
  CMatrix *pCVar8;
  float Volume;
  
                    /* Unresolved local var: Int16 PlayPercentage@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: short BankSlotID@[???]
                       Unresolved local var: Bool8 bLoadNewBank@[???]
                       Unresolved local var: short SoundID@[???] */
  if (((byte)(this->m_pParentPed->m_nPedFlags).field_0x1 >> 1 & 1) != 0) {
    return;
  }
  cVar2 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  IVar6 = CAEAudioUtility::GetRandomNumberInRange(-3,3);
  Volume = (float)(int)cVar2 + fVolumeOffsetdB + (float)IVar6;
  pCVar7 = FindPlayerPed(-1);
  if (pCVar7 == (CPlayerPed *)this->m_pParentPed) {
    bVar4 = SurfaceInfos_c::IsAudioWater(&g_surfaceInfos,(uint)ForcedSurfaceType);
    if ((bVar4 == '\0') &&
       (bVar4 = SurfaceInfos_c::IsAudioWater
                          (&g_surfaceInfos,
                           (uint)(this->m_pParentPed->super_CPhysical).
                                 m_LastMaterialToHaveBeenStandingOn), bVar4 == '\0')) {
      bVar4 = SurfaceInfos_c::IsAudioConcrete
                        (&g_surfaceInfos,
                         (uint)(this->m_pParentPed->super_CPhysical).
                               m_LastMaterialToHaveBeenStandingOn);
      if (bVar4 == '\0') {
        bVar4 = SurfaceInfos_c::IsAudioGrass
                          (&g_surfaceInfos,
                           (uint)(this->m_pParentPed->super_CPhysical).
                                 m_LastMaterialToHaveBeenStandingOn);
        if ((bVar4 == '\0') &&
           (bVar4 = SurfaceInfos_c::IsAudioLongGrass
                              (&g_surfaceInfos,
                               (uint)(this->m_pParentPed->super_CPhysical).
                                     m_LastMaterialToHaveBeenStandingOn), bVar4 == '\0')) {
          bVar4 = SurfaceInfos_c::IsAudioSand
                            (&g_surfaceInfos,
                             (uint)(this->m_pParentPed->super_CPhysical).
                                   m_LastMaterialToHaveBeenStandingOn);
          if (bVar4 == '\0') {
            bVar4 = SurfaceInfos_c::IsAudioGravel
                              (&g_surfaceInfos,
                               (uint)(this->m_pParentPed->super_CPhysical).
                                     m_LastMaterialToHaveBeenStandingOn);
            if (bVar4 == '\0') {
              bVar4 = SurfaceInfos_c::IsAudioWood
                                (&g_surfaceInfos,
                                 (uint)(this->m_pParentPed->super_CPhysical).
                                       m_LastMaterialToHaveBeenStandingOn);
              if (bVar4 == '\0') {
                bVar4 = SurfaceInfos_c::IsAudioTile
                                  (&g_surfaceInfos,
                                   (uint)(this->m_pParentPed->super_CPhysical).
                                         m_LastMaterialToHaveBeenStandingOn);
                if (bVar4 == '\0') {
                  bVar4 = SurfaceInfos_c::IsAudioMetal
                                    (&g_surfaceInfos,
                                     (uint)(this->m_pParentPed->super_CPhysical).
                                           m_LastMaterialToHaveBeenStandingOn);
                  if (bVar4 == '\0') goto LAB_00573834;
                  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,3,0x1e);
                  if (BVar3 != '\0') goto LAB_00573948;
                  IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x1e);
                  if ((int)IVar5 - 1U < 2) {
                    CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1e,'\0');
                  }
                  BankID = 3;
                  IVar5 = 0x1e;
                }
                else {
                  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,5,0x1e);
                  if (BVar3 != '\0') goto LAB_00573948;
                  IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x1e);
                  if ((int)IVar5 - 1U < 2) {
                    CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1e,'\0');
                  }
                  BankID = 5;
                  IVar5 = 0x1e;
                }
              }
              else {
                BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,6,0x1e);
                if (BVar3 != '\0') goto LAB_00573948;
                IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x1e);
                if ((int)IVar5 - 1U < 2) {
                  CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1e,'\0');
                }
                BankID = 6;
                IVar5 = 0x1e;
              }
            }
            else {
              BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,2,0x1e);
              if (BVar3 != '\0') {
LAB_00573948:
                IVar6 = 4;
                goto LAB_0057394c;
              }
              IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x1e);
              if ((int)IVar5 - 1U < 2) {
                CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1e,'\0');
              }
              BankID = 2;
              IVar5 = 0x1e;
            }
          }
          else {
            BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,4,0x1e);
            if (BVar3 != '\0') {
              IVar6 = 3;
LAB_0057394c:
              IVar6 = CAEAudioUtility::GetRandomNumberInRange(0,IVar6);
              SoundID = (Int16)IVar6;
              IVar5 = 0;
              BankSlotID = 0x1e;
              goto LAB_0057385c;
            }
            IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x1e);
            if ((int)IVar5 - 1U < 2) {
              CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1e,'\0');
            }
            BankID = 4;
            IVar5 = 0x1e;
          }
        }
        else {
          BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,1,0x1e);
          if (BVar3 != '\0') goto LAB_00573948;
          IVar5 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,0x1e);
          if ((int)IVar5 - 1U < 2) {
            CAESoundManager::CancelSoundsInBankSlot(&AESoundManager,0x1e,'\0');
          }
          BankID = 1;
          IVar5 = 0x1e;
        }
        goto LAB_005737f8;
      }
    }
    else {
      BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x80,0x20);
      if (BVar3 != '\0') {
        IVar6 = CAEAudioUtility::GetRandomNumberInRange(0,4);
        SoundID = (Int16)IVar6;
        BankSlotID = 0x20;
        IVar5 = 0x32;
        goto LAB_0057385c;
      }
      BankID = 0x80;
      IVar5 = 0x20;
LAB_005737f8:
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,IVar5);
    }
LAB_00573834:
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0,0x29);
    if (BVar3 == '\0') {
LAB_005738d4:
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0,0x29);
      return;
    }
  }
  else {
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0,0x29);
    if (BVar3 == '\0') goto LAB_005738d4;
    Volume = Volume + -3.0;
  }
  IVar6 = CAEAudioUtility::GetRandomNumberInRange(1,5);
  SoundID = (Int16)IVar6;
  IVar5 = 0;
  BankSlotID = 0x29;
LAB_0057385c:
  this_00 = &(this->super_CAEAudioEntity).ScratchSound;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pRVar1 = (RwV3d *)&(this->m_pParentPed->super_CPhysical).super_CEntity.super_CPlaceable.
                     m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&pCVar8->tx;
  }
  CAESound::Initialise
            (this_00,BankSlotID,SoundID,&this->super_CAEAudioEntity,(CVector)*pRVar1,Volume,1.0,
             fRelativeFrequency,1.0,'\0',0xa0,0.0588,IVar5);
  CAESound::RegisterWithPhysicalEntity(this_00,(CEntity *)this->m_pParentPed);
  CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5736f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5736f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5736fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x5736fc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5736fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x573700` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001da, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x573700` | **CBRANCH** | `` | `(ram, 0x57376c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x573700` | **INT_RIGHT** | `(unique, 0x100001d9, 1)` | `(unique, 0x100004fb, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x573700` | **INT_AND** | `(unique, 0x100001da, 1)` | `(unique, 0x100001d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x573700` | **CAST** | `(unique, 0x100004fb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x573714` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x573714` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x573714` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x57371c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 14 | `0x57371c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 15 | `0x573720` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 16 | `0x573724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0xfffffffd, 4), (const, 0x3, 4)` | Direct function call |
| 17 | `0x573724` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x573728` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 19 | `0x573730` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 20 | `0x573734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x573734` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x573738` | **LOAD** | `(unique, 0x100004fc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x573738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x573738` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100004fc, 8)` | Type cast without changing bit representation |
| 25 | `0x57373c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 26 | `0x573740` | **CBRANCH** | `` | `(ram, 0x57377c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x573754` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001f3, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 28 | `0x573754` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x573754` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57375c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x57375c` | **CBRANCH** | `` | `(ram, 0x5738d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x573764` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 33 | `0x573768` | **BRANCH** | `` | `(ram, 0x573844, 1)` | Unconditional jump to target address |
| 34 | `0x573778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x573778` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 36 | `0x573788` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x100002b3, 8), (register, 0x4008, 4)` | Direct function call |
| 37 | `0x573788` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x573788` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x573788` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x573790` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x573790` | **CBRANCH** | `` | `(ram, 0x5737b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x573794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x573794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57379c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x57379c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x57379c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032b, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5737a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323f60, 8), (unique, 0x100002bb, 8), (register, 0x4008, 4)` | Direct function call |
| 48 | `0x5737a4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5737a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5737a4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5737ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x5737ac` | **CBRANCH** | `` | `(ram, 0x57380c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5737b0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5737c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001fb, 8), (const, 0x80, 2), (const...` | Direct function call |
| 55 | `0x5737c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5737c0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5737c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x5737c8` | **CBRANCH** | `` | `(ram, 0x5737e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5737d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 60 | `0x5737d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5737d8` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x5737dc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 63 | `0x5737e0` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 64 | `0x5737e4` | **BRANCH** | `` | `(ram, 0x57385c, 1)` | Unconditional jump to target address |
| 65 | `0x5737f0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x80, 2)` | Direct copy/assignment of a value |
| 66 | `0x5737f4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x20, 2)` | Direct copy/assignment of a value |
| 67 | `0x5737f8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5737f8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5737f8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5737fc` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000203, 8), (register, 0x4008, 2), (...` | Direct function call |
| 71 | `0x5737fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5737fc` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x573808` | **BRANCH** | `` | `(ram, 0x573834, 1)` | Unconditional jump to target address |
| 74 | `0x57380c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x57380c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x573814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x573814` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x573814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000343, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x57381c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e9a0, 8), (unique, 0x100002c3, 8), (register, 0x4008, 4)` | Direct function call |
| 80 | `0x57381c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x57381c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x57381c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x573824` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x573824` | **CBRANCH** | `` | `(ram, 0x5738f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x573834` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x573838` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000020b, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 87 | `0x573838` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x573838` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x573840` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x573840` | **CBRANCH** | `` | `(ram, 0x5738d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x573844` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x573844` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x57384c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x5, 4)` | Direct function call |
| 94 | `0x57384c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x573850` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x573854` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 97 | `0x573858` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x29, 2)` | Direct copy/assignment of a value |
| 98 | `0x57385c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x57385c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x57385c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x57385c` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x57385c` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2), (unique, 0x0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x57385c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x57385c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x573860` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x573860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000035b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x57386c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x57386c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57386c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x57386c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x57386c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x573870` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x573870` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x573870` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x573870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x57387c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x573880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x573884` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x573884` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004eb, 8), (unique, 0x100004f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x573884` | **COPY** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000504, 8)` | Direct copy/assignment of a value |
| 121 | `0x573884` | **COPY** | `(unique, 0x100004f3, 8)` | `(unique, 0x1000050c, 8)` | Direct copy/assignment of a value |
| 122 | `0x573884` | **CAST** | `(unique, 0x10000504, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x573884` | **CAST** | `(unique, 0x1000050c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x57388c` | **LOAD** | `(unique, 0x100001db, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 125 | `0x5738a8` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (reg...` | Direct function call |
| 126 | `0x5738a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5738a8` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x5738a8` | **CAST** | `(unique, 0x1000051c, 12)` | `(unique, 0x100001db, 12)` | Type cast without changing bit representation |
| 129 | `0x5738ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x5738ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5738b4` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000528, 8)` | Direct function call |
| 132 | `0x5738b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5738b4` | **CAST** | `(unique, 0x10000528, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 134 | `0x5738d0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000024b, 8), (unique, 0x23700, 8)` | Direct function call |
| 135 | `0x5738d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 136 | `0x5738d0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5738d0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 138 | `0x5738d0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5738d4` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5738f0` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000213, 8), (const, 0x0, 2), (const,...` | Direct function call |
| 141 | `0x5738f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x5738f0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5738f0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 144 | `0x5738f0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5738f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x5738f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5738fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x5738fc` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5738fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a3, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x573904` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325ec0, 8), (unique, 0x100002cb, 8), (register, 0x4008, 4)` | Direct function call |
| 151 | `0x573904` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x573904` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x573904` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x57390c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x57390c` | **CBRANCH** | `` | `(ram, 0x57392c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x573910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x573910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x573918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x573918` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x573918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bb, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x573920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322a50, 8), (unique, 0x100002d3, 8), (register, 0x4008, 4)` | Direct function call |
| 162 | `0x573920` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x573920` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x573920` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x573928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 166 | `0x573928` | **CBRANCH** | `` | `(ram, 0x5739ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x57392c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x57393c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000021b, 8), (const, 0x1, 2), (const,...` | Direct function call |
| 169 | `0x57393c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x57393c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x573944` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x573944` | **CBRANCH** | `` | `(ram, 0x573964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 173 | `0x573948` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 174 | `0x573948` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x57394c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x57394c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x573950` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (register, 0x4008, 4)` | Direct function call |
| 178 | `0x573950` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x573954` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x573958` | **COPY** | `(unique, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 181 | `0x57395c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 182 | `0x573960` | **BRANCH** | `` | `(ram, 0x57385c, 1)` | Unconditional jump to target address |
| 183 | `0x573970` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000253, 8), (const, 0x1e, 2)` | Direct function call |
| 184 | `0x573970` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x573970` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x573974` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x573978` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 188 | `0x573980` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 189 | `0x573980` | **CBRANCH** | `` | `(ram, 0x573998, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x573994` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000025b, 8), (const, 0x1e, 2), (const...` | Direct function call |
| 191 | `0x573994` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x573994` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x573998` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5739a0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 195 | `0x5739a4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 196 | `0x5739a8` | **BRANCH** | `` | `(ram, 0x5737f8, 1)` | Unconditional jump to target address |
| 197 | `0x5739ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x5739ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5739b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x5739b4` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5739b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d3, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5739bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b5d0, 8), (unique, 0x100002db, 8), (register, 0x4008, 4)` | Direct function call |
| 203 | `0x5739bc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x5739bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5739bc` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5739c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 207 | `0x5739c4` | **CBRANCH** | `` | `(ram, 0x5739ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5739d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000223, 8), (const, 0x4, 2), (const,...` | Direct function call |
| 209 | `0x5739d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5739d8` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5739e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x5739e0` | **CBRANCH** | `` | `(ram, 0x573a6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5739e4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 214 | `0x5739e8` | **BRANCH** | `` | `(ram, 0x57394c, 1)` | Unconditional jump to target address |
| 215 | `0x5739ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x5739ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5739f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x5739f4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5739f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003eb, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5739fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3225f0, 8), (unique, 0x100002e3, 8), (register, 0x4008, 4)` | Direct function call |
| 221 | `0x5739fc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 222 | `0x5739fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5739fc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x573a04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 225 | `0x573a04` | **CBRANCH** | `` | `(ram, 0x573ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x573a18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000022b, 8), (const, 0x2, 2), (const,...` | Direct function call |
| 227 | `0x573a18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x573a18` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x573a20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x573a20` | **CBRANCH** | `` | `(ram, 0x573948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x573a30` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000263, 8), (const, 0x1e, 2)` | Direct function call |
| 232 | `0x573a30` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x573a30` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x573a34` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x573a38` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 236 | `0x573a40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 237 | `0x573a40` | **CBRANCH** | `` | `(ram, 0x573a58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 238 | `0x573a54` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000026b, 8), (const, 0x1e, 2), (const...` | Direct function call |
| 239 | `0x573a54` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x573a54` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x573a58` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x573a60` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 243 | `0x573a64` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 244 | `0x573a68` | **BRANCH** | `` | `(ram, 0x5737f8, 1)` | Unconditional jump to target address |
| 245 | `0x573a78` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000273, 8), (const, 0x1e, 2)` | Direct function call |
| 246 | `0x573a78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x573a78` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x573a7c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x573a80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 250 | `0x573a88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 251 | `0x573a88` | **CBRANCH** | `` | `(ram, 0x573aa0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 252 | `0x573a9c` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000027b, 8), (const, 0x1e, 2), (const...` | Direct function call |
| 253 | `0x573a9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x573a9c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x573aa0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x573aa8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 257 | `0x573aac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 258 | `0x573ab0` | **BRANCH** | `` | `(ram, 0x5737f8, 1)` | Unconditional jump to target address |
| 259 | `0x573ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x573ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x573abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 262 | `0x573abc` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x573abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000403, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x573ac4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32adb0, 8), (unique, 0x100002eb, 8), (register, 0x4008, 4)` | Direct function call |
| 265 | `0x573ac4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 266 | `0x573ac4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x573ac4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x573acc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 269 | `0x573acc` | **CBRANCH** | `` | `(ram, 0x573b34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 270 | `0x573ae0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000233, 8), (const, 0x6, 2), (const,...` | Direct function call |
| 271 | `0x573ae0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x573ae0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x573ae8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x573ae8` | **CBRANCH** | `` | `(ram, 0x573948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 275 | `0x573af8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000283, 8), (const, 0x1e, 2)` | Direct function call |
| 276 | `0x573af8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x573af8` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x573afc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 279 | `0x573b00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 280 | `0x573b08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 281 | `0x573b08` | **CBRANCH** | `` | `(ram, 0x573b20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x573b1c` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000028b, 8), (const, 0x1e, 2), (const...` | Direct function call |
| 283 | `0x573b1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x573b1c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x573b20` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x573b28` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 287 | `0x573b2c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 288 | `0x573b30` | **BRANCH** | `` | `(ram, 0x5737f8, 1)` | Unconditional jump to target address |
| 289 | `0x573b34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x573b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x573b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 292 | `0x573b3c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x573b3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041b, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x573b44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b50, 8), (unique, 0x100002f3, 8), (register, 0x4008, 4)` | Direct function call |
| 295 | `0x573b44` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 296 | `0x573b44` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x573b44` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x573b4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x573b4c` | **CBRANCH** | `` | `(ram, 0x573bb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x573b60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000023b, 8), (const, 0x5, 2), (const,...` | Direct function call |
| 301 | `0x573b60` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x573b60` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x573b68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x573b68` | **CBRANCH** | `` | `(ram, 0x573948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 305 | `0x573b78` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x10000293, 8), (const, 0x1e, 2)` | Direct function call |
| 306 | `0x573b78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x573b78` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x573b7c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 309 | `0x573b80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 310 | `0x573b88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 311 | `0x573b88` | **CBRANCH** | `` | `(ram, 0x573ba0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x573b9c` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x1000029b, 8), (const, 0x1e, 2), (const...` | Direct function call |
| 313 | `0x573b9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x573b9c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x573ba0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x573ba8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 317 | `0x573bac` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 318 | `0x573bb0` | **BRANCH** | `` | `(ram, 0x5737f8, 1)` | Unconditional jump to target address |
| 319 | `0x573bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x573bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x573bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 322 | `0x573bbc` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x573bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000433, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x573bc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326180, 8), (unique, 0x100002fb, 8), (register, 0x4008, 4)` | Direct function call |
| 325 | `0x573bc4` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 326 | `0x573bc4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x573bc4` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x573bcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 329 | `0x573bcc` | **CBRANCH** | `` | `(ram, 0x573828, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x573be0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000243, 8), (const, 0x3, 2), (const,...` | Direct function call |
| 331 | `0x573be0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x573be0` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x573be8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 334 | `0x573be8` | **CBRANCH** | `` | `(ram, 0x573948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 335 | `0x573bf8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x100002a3, 8), (const, 0x1e, 2)` | Direct function call |
| 336 | `0x573bf8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x573bf8` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x573bfc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 339 | `0x573c00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer subtraction |
| 340 | `0x573c08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 341 | `0x573c08` | **CBRANCH** | `` | `(ram, 0x573c20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x573c1c` | **CALL** | `` | `(ram, 0x31b9e0, 8), (unique, 0x100002ab, 8), (const, 0x1e, 2), (const...` | Direct function call |
| 343 | `0x573c1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x573c1c` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x573c20` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x573c28` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 347 | `0x573c2c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 348 | `0x573c30` | **BRANCH** | `` | `(ram, 0x5737f8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 5532 | 5599 | 67 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 46 | 46 | 0 |
| ForcedSurfaceType | (register, 0x4010, 1) | ? | — | 1830 | 1830 | 0 |
| fRelativeFrequency | (register, 0x5020, 4) | ? | — | 207 | 207 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 207 | 5575 | 5368 |
| BVar3 | (register, 0x4000, 1) | ? | — | 304 | 307 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 391 | 394 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 768 | 771 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 695 | 698 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 622 | 625 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 549 | 552 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 474 | 477 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 332 | 335 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 99 | 102 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 279 | 282 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 293 | 296 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 346 | 349 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 364 | 367 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 378 | 381 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 461 | 464 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 536 | 539 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 607 | 610 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 682 | 685 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 753 | 756 | 3 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1069 | 5079 | 4010 |
| pRVar1 | (unique, 0x100004eb, 8) | ? | — | 1069 | 5593 | 4524 |
| pRVar1 | (unique, 0x100004f3, 8) | ? | — | 1069 | 5594 | 4525 |
| cVar2 | (unique, 0x4b700, 1) | ? | — | 50 | 2209 | 2159 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 79 | 86 | 7 |
| BankID | (register, 0x4008, 2) | ? | — | 325 | 4944 | 4619 |
| BankID | (register, 0x4008, 2) | ? | — | 4937 | 4944 | 7 |
| BankID | (register, 0x4008, 2) | ? | — | 4938 | 4944 | 6 |
| BankID | (register, 0x4008, 2) | ? | — | 4939 | 4944 | 5 |
| BankID | (register, 0x4008, 2) | ? | — | 4940 | 4944 | 4 |
| BankID | (register, 0x4008, 2) | ? | — | 4941 | 4944 | 3 |
| BankID | (register, 0x4008, 2) | ? | — | 4942 | 4944 | 2 |
| BankID | (register, 0x4008, 2) | ? | — | 4943 | 4944 | 1 |
| IVar5 | (unique, 0x0, 2) | ? | — | 5427 | 5428 | 1 |
| IVar5 | (register, 0x4000, 2) | ? | — | 415 | 417 | 2 |
| IVar5 | (register, 0x4000, 2) | ? | — | 780 | 782 | 2 |
| IVar5 | (register, 0x4000, 2) | ? | — | 707 | 709 | 2 |
| IVar5 | (register, 0x4000, 2) | ? | — | 634 | 636 | 2 |
| IVar5 | (register, 0x4000, 2) | ? | — | 561 | 563 | 2 |
| IVar5 | (register, 0x4000, 2) | ? | — | 490 | 492 | 2 |
| IVar5 | (register, 0x4010, 2) | ? | — | 325 | 4952 | 4627 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4945 | 4952 | 7 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4946 | 4952 | 6 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4947 | 4952 | 5 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4948 | 4952 | 4 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4949 | 4952 | 3 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4950 | 4952 | 2 |
| IVar5 | (register, 0x4010, 2) | ? | — | 4951 | 4952 | 1 |
| IVar5 | (register, 0x4030, 2) | ? | — | 207 | 5428 | 5221 |
| IVar5 | (register, 0x4030, 2) | ? | — | 5425 | 5428 | 3 |
| IVar5 | (register, 0x4030, 2) | ? | — | 5426 | 5428 | 2 |
| IVar6 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| IVar6 | (register, 0x4000, 4) | ? | — | 313 | 4968 | 4655 |
| IVar6 | (register, 0x4000, 4) | ? | — | 400 | 4969 | 4569 |
| IVar6 | (register, 0x4000, 4) | ? | — | 118 | 4967 | 4849 |
| IVar6 | (register, 0x4008, 4) | ? | — | 400 | 4980 | 4580 |
| IVar6 | (register, 0x4008, 4) | ? | — | 4978 | 4980 | 2 |
| IVar6 | (register, 0x4008, 4) | ? | — | 4979 | 4980 | 1 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 139 | 5549 | 5410 |
| Volume | (register, 0x5120, 4) | ? | — | 207 | 4927 | 4720 |
| Volume | (register, 0x5120, 4) | ? | — | 4927 | 4928 | 1 |
| Volume | (register, 0x5120, 4) | ? | — | 73 | 4928 | 4855 |
| Volume | (register, 0x5120, 4) | ? | — | 109 | 4928 | 4819 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 207 | 4966 | 4759 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4963 | 4966 | 3 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4964 | 4966 | 2 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 4965 | 4966 | 1 |
| SoundID | (register, 0x4010, 2) | ? | — | 207 | 4970 | 4763 |
| SoundID | (register, 0x4010, 2) | ? | — | 4967 | 4970 | 3 |
| SoundID | (register, 0x4010, 2) | ? | — | 4968 | 4970 | 2 |
| SoundID | (register, 0x4010, 2) | ? | — | 4969 | 4970 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolumeOffsetdB | float | 1 |
| this | CAEPedAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| ForcedSurfaceType | typedef UInt8 uchar | 1 |
| fRelativeFrequency | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x573884 | LOAD@0x57388c |
| BankID | (register, 0x4008, 2) | 0x5737f8 | CALL@0x5737fc |
| IVar5 | (register, 0x4010, 2) | 0x5737f8 | CALL@0x5737fc |
| IVar5 | (register, 0x4030, 2) | 0x57385c | CALL@0x5738a8 |
| IVar6 | (register, 0x4008, 4) | 0x57394c | CALL@0x573950 |
| Volume | (register, 0x5120, 4) | 0x57385c | CALL@0x5738a8 |
| Volume | (register, 0x5120, 4) | 0x573844 | MULTIEQUAL@0x57385c |
| BankSlotID | (register, 0x4008, 2) | 0x57385c | CALL@0x5738a8 |
| SoundID | (register, 0x4010, 2) | 0x57385c | CALL@0x5738a8 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 167

## Decompiler AST

Nodes: 751 | Edges: 750

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5736dc | — |
| block_1 | BlockNode | B1 | 0x57376c | — |
| block_2 | BlockNode | B2 | 0x573704 | — |
| block_3 | BlockNode | B3 | 0x57377c | — |
| block_4 | BlockNode | B4 | 0x573794 | — |
| block_5 | BlockNode | B5 | 0x5737b0 | — |
| block_6 | BlockNode | B6 | 0x5737cc | — |
| block_7 | BlockNode | B7 | 0x5737e8 | — |
| block_8 | BlockNode | B8 | 0x57380c | — |
| block_9 | BlockNode | B9 | 0x5738f4 | — |
| block_10 | BlockNode | B10 | 0x573910 | — |
| block_11 | BlockNode | B11 | 0x57392c | — |
| block_12 | BlockNode | B12 | 0x573964 | — |
| block_13 | BlockNode | B13 | 0x573984 | — |
| block_14 | BlockNode | B14 | 0x573998 | — |
| block_15 | BlockNode | B15 | 0x5739ac | — |
| block_16 | BlockNode | B16 | 0x5739ec | — |
| block_17 | BlockNode | B17 | 0x573ab4 | — |
| block_18 | BlockNode | B18 | 0x573b34 | — |
| block_19 | BlockNode | B19 | 0x573bb4 | — |
| block_20 | BlockNode | B20 | 0x573bd0 | — |
| block_21 | BlockNode | B21 | 0x573bec | — |
| block_22 | BlockNode | B22 | 0x573c0c | — |
| block_23 | BlockNode | B23 | 0x573c20 | — |
| block_24 | BlockNode | B24 | 0x573b50 | — |
| block_25 | BlockNode | B25 | 0x573b6c | — |
| block_26 | BlockNode | B26 | 0x573b8c | — |
| block_27 | BlockNode | B27 | 0x573ba0 | — |
| block_28 | BlockNode | B28 | 0x573ad0 | — |
| block_29 | BlockNode | B29 | 0x573aec | — |
| block_30 | BlockNode | B30 | 0x573b0c | — |
| block_31 | BlockNode | B31 | 0x573b20 | — |
| block_32 | BlockNode | B32 | 0x573a08 | — |
| block_33 | BlockNode | B33 | 0x573948 | — |
| block_34 | BlockNode | B34 | 0x573a24 | — |
| block_35 | BlockNode | B35 | 0x573a44 | — |
| block_36 | BlockNode | B36 | 0x573a58 | — |
| block_37 | BlockNode | B37 | 0x5739c8 | — |
| block_38 | BlockNode | B38 | 0x5739e4 | — |
| block_39 | BlockNode | B39 | 0x57394c | — |
| block_40 | BlockNode | B40 | 0x573a6c | — |
| block_41 | BlockNode | B41 | 0x573a8c | — |
| block_42 | BlockNode | B42 | 0x573aa0 | — |
| block_43 | BlockNode | B43 | 0x5737f8 | — |
| block_44 | BlockNode | B44 | 0x573834 | — |
| block_45 | BlockNode | B45 | 0x573744 | — |
| block_46 | BlockNode | B46 | 0x5738d4 | — |
| block_47 | BlockNode | B47 | 0x573760 | — |
| block_48 | BlockNode | B48 | 0x573844 | — |
| block_49 | BlockNode | B49 | 0x57385c | — |
| block_50 | BlockNode | B50 | 0x573884 | — |
| block_51 | BlockNode | B51 | 0x573884 | — |
| stmt_0 | StmtNode | load | 0x5736f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5736f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5736fc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5736fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5736fc | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030b, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x573700 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001da, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x573700 | 6 |
| expr_13 | ExprNode | None (ram, 0x57376c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x573700 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d9, 1) (unique, 0x100004fb, 1), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x573700 | 8 |
| expr_17 | ExprNode | (unique, 0x100001da, 1) (unique, 0x100001d9, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x573700 | 9 |
| expr_19 | ExprNode | (unique, 0x100004fb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x573714 | 10 |
| expr_21 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x573714 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | load | 0x573714 | 12 |
| expr_25 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57371c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57371c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x573720 | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | call | 0x573724 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0xfffffffd, 4), (const, 0x3... | — | — |
| stmt_34 | StmtNode | assignment | 0x573724 | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x573728 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x573730 | 19 |
| expr_39 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x573734 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x573734 | 21 |
| expr_43 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4f, 4) | — | — |
| stmt_44 | StmtNode | load | 0x573738 | 22 |
| expr_45 | ExprNode | (unique, 0x100004fc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x573738 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x573738 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x100004fc, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57373c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x573740 | 26 |
| expr_53 | ExprNode | None (ram, 0x57377c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x573754 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001f3, 8), (const, 0x... | — | — |
| stmt_56 | StmtNode | assignment | 0x573754 | 28 |
| expr_57 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x63, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x573754 | 29 |
| expr_59 | ExprNode | (unique, 0x100001f3, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57375c | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x57375c | 31 |
| expr_63 | ExprNode | None (ram, 0x5738d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x573764 | 32 |
| expr_65 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (const, 0xc0400000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x573768 | 33 |
| expr_67 | ExprNode | None (ram, 0x573844, 1) | — | — |
| stmt_68 | StmtNode | return | 0x573778 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x573778 | 35 |
| expr_71 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_72 | StmtNode | call | 0x573788 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x323f60, 8), (unique, 0x100002b3, 8), (register,... | — | — |
| stmt_74 | StmtNode | assignment | 0x573788 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (register, 0x4010, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x573788 | 38 |
| expr_77 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x117, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x573788 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b3, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x573790 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x573790 | 41 |
| expr_83 | ExprNode | None (ram, 0x5737b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | load | 0x573794 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x573794 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x57379c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57379c | 45 |
| expr_91 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57379c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032b, 8), (const, 0xea, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5737a4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (ram, 0x323f60, 8), (unique, 0x100002bb, 8), (register,... | — | — |
| stmt_96 | StmtNode | assignment | 0x5737a4 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5737a4 | 49 |
| expr_99 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x125, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5737a4 | 50 |
| expr_101 | ExprNode | (unique, 0x100002bb, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5737ac | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x5737ac | 52 |
| expr_105 | ExprNode | None (ram, 0x57380c, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5737b0 | 53 |
| expr_107 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5737c0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001fb, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x5737c0 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x130, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5737c0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5737c8 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x5737c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x5737e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | call | 0x5737d4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5737d4 | 60 |
| expr_121 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x139, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5737d8 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5737dc | 62 |
| expr_125 | ExprNode | (register, 0x4008, 2) (const, 0x20, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5737e0 | 63 |
| expr_127 | ExprNode | (register, 0x4030, 2) (const, 0x32, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x5737e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x57385c, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5737f0 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 2) (const, 0x80, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5737f4 | 66 |
| expr_133 | ExprNode | (register, 0x4010, 2) (const, 0x20, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5737f8 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x5737f8 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x5737f8 | 69 |
| expr_139 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_140 | StmtNode | call | 0x5737fc | 70 |
| expr_141 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000203, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_142 | StmtNode | assignment | 0x5737fc | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x145, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5737fc | 72 |
| expr_145 | ExprNode | (unique, 0x10000203, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x573808 | 73 |
| expr_147 | ExprNode | None (ram, 0x573834, 1) | — | — |
| stmt_148 | StmtNode | load | 0x57380c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57380c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x573814 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x573814 | 77 |
| expr_155 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x573814 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000343, 8), (const, 0xea, 8) | — | — |
| stmt_158 | StmtNode | call | 0x57381c | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x31e9a0, 8), (unique, 0x100002c3, 8), (register,... | — | — |
| stmt_160 | StmtNode | assignment | 0x57381c | 80 |
| expr_161 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x57381c | 81 |
| expr_163 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x15a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57381c | 82 |
| expr_165 | ExprNode | (unique, 0x100002c3, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x573824 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x573824 | 84 |
| expr_169 | ExprNode | None (ram, 0x5738f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x573834 | 85 |
| expr_171 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_172 | StmtNode | call | 0x573838 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000020b, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x573838 | 87 |
| expr_175 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x14c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x573838 | 88 |
| expr_177 | ExprNode | (unique, 0x1000020b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x573840 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x573840 | 90 |
| expr_181 | ExprNode | None (ram, 0x5738d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x573844 | 91 |
| expr_183 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x573844 | 92 |
| expr_185 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_186 | StmtNode | call | 0x57384c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57384c | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x76, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x573850 | 95 |
| expr_191 | ExprNode | (register, 0x4010, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x573854 | 96 |
| expr_193 | ExprNode | (register, 0x4030, 2) (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x573858 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 2) (const, 0x29, 2) | — | — |
| stmt_196 | StmtNode | load | 0x57385c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x57385c | 99 |
| expr_199 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x57385c | 100 |
| expr_201 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x57385c | 101 |
| expr_203 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x57385c | 102 |
| expr_205 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2), (unique, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x57385c | 103 |
| expr_207 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57385c | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x573860 | 105 |
| expr_211 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x573860 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000035b, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | load | 0x57386c | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57386c | 108 |
| expr_217 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57386c | 109 |
| expr_219 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57386c | 110 |
| expr_221 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x57386c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004bb, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x573870 | 112 |
| expr_225 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x573870 | 113 |
| expr_227 | ExprNode | (unique, 0x10000473, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x573870 | 114 |
| expr_229 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x573870 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004cb, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x57387c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x573880 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x573884 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x573884 | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x573884 | 120 |
| expr_241 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x10000504, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x573884 | 121 |
| expr_243 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x1000050c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x573884 | 122 |
| expr_245 | ExprNode | (unique, 0x10000504, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x573884 | 123 |
| expr_247 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x57388c | 124 |
| expr_249 | ExprNode | (unique, 0x100001db, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5738a8 | 125 |
| expr_251 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (regist... | — | — |
| stmt_252 | StmtNode | assignment | 0x5738a8 | 126 |
| expr_253 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcf, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5738a8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000514, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5738a8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000051c, 12) (unique, 0x100001db, 12) | — | — |
| stmt_258 | StmtNode | load | 0x5738ac | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5738ac | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x5738b4 | 131 |
| expr_263 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000528, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5738b4 | 132 |
| expr_265 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5738b4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000528, 8) (register, 0x4008, 8) | — | — |
| stmt_268 | StmtNode | call | 0x5738d0 | 134 |
| expr_269 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000024b, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | return | 0x5738d0 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5738d0 | 136 |
| expr_273 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5738d0 | 137 |
| expr_275 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5738d0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000024b, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5738d4 | 139 |
| expr_279 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_280 | StmtNode | call | 0x5738f0 | 140 |
| expr_281 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000213, 8), (const, 0x0, 2), (const, 0x... | — | — |
| stmt_282 | StmtNode | return | 0x5738f0 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5738f0 | 142 |
| expr_285 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5738f0 | 143 |
| expr_287 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5738f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000213, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_290 | StmtNode | load | 0x5738f4 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5738f4 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x5738fc | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5738fc | 148 |
| expr_297 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5738fc | 149 |
| expr_299 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a3, 8), (const, 0xea, 8) | — | — |
| stmt_300 | StmtNode | call | 0x573904 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x325ec0, 8), (unique, 0x100002cb, 8), (register,... | — | — |
| stmt_302 | StmtNode | assignment | 0x573904 | 151 |
| expr_303 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x573904 | 152 |
| expr_305 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x16c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x573904 | 153 |
| expr_307 | ExprNode | (unique, 0x100002cb, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x57390c | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x57390c | 155 |
| expr_311 | ExprNode | None (ram, 0x57392c, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | load | 0x573910 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x573910 | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_316 | StmtNode | load | 0x573918 | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x573918 | 159 |
| expr_319 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x573918 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bb, 8), (const, 0xea, 8) | — | — |
| stmt_322 | StmtNode | call | 0x573920 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (ram, 0x322a50, 8), (unique, 0x100002d3, 8), (register,... | — | — |
| stmt_324 | StmtNode | assignment | 0x573920 | 162 |
| expr_325 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x573920 | 163 |
| expr_327 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x573920 | 164 |
| expr_329 | ExprNode | (unique, 0x100002d3, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x573928 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x573928 | 166 |
| expr_333 | ExprNode | None (ram, 0x5739ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x57392c | 167 |
| expr_335 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_336 | StmtNode | call | 0x57393c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000021b, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x57393c | 169 |
| expr_339 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x187, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57393c | 170 |
| expr_341 | ExprNode | (unique, 0x1000021b, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x573944 | 171 |
| expr_343 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x573944 | 172 |
| expr_345 | ExprNode | None (ram, 0x573964, 1), (unique, 0x31500, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x573948 | 173 |
| expr_347 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x573948 | 174 |
| expr_349 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_350 | StmtNode | assignment | 0x57394c | 175 |
| expr_351 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x57394c | 176 |
| expr_353 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_354 | StmtNode | call | 0x573950 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x573950 | 178 |
| expr_357 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x190, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x573954 | 179 |
| expr_359 | ExprNode | (register, 0x4010, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x573958 | 180 |
| expr_361 | ExprNode | (unique, 0x0, 2) (const, 0x0, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x57395c | 181 |
| expr_363 | ExprNode | (register, 0x4008, 2) (const, 0x1e, 2) | — | — |
| stmt_364 | StmtNode | branch | 0x573960 | 182 |
| expr_365 | ExprNode | None (ram, 0x57385c, 1) | — | — |
| stmt_366 | StmtNode | call | 0x573970 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 2) (ram, 0x323e40, 8), (unique, 0x10000253, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x573970 | 184 |
| expr_369 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x19f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x573970 | 185 |
| expr_371 | ExprNode | (unique, 0x10000253, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x573974 | 186 |
| expr_373 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x573978 | 187 |
| expr_375 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x573980 | 188 |
| expr_377 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x573980 | 189 |
| expr_379 | ExprNode | None (ram, 0x573998, 1), (unique, 0x1d00, 1) | — | — |
| stmt_380 | StmtNode | call | 0x573994 | 190 |
| expr_381 | ExprNode | None (ram, 0x31b9e0, 8), (unique, 0x1000025b, 8), (const, 0x1e, 2), (const, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x573994 | 191 |
| expr_383 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1bb, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x573994 | 192 |
| expr_385 | ExprNode | (unique, 0x1000025b, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x573998 | 193 |
| expr_387 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5739a0 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x5739a4 | 195 |
| expr_391 | ExprNode | (register, 0x4010, 2) (const, 0x1e, 2) | — | — |
| stmt_392 | StmtNode | branch | 0x5739a8 | 196 |
| expr_393 | ExprNode | None (ram, 0x5737f8, 1) | — | — |
| stmt_394 | StmtNode | load | 0x5739ac | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5739ac | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x5739b4 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5739b4 | 200 |
| expr_401 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5739b4 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d3, 8), (const, 0xea, 8) | — | — |
| stmt_404 | StmtNode | call | 0x5739bc | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (ram, 0x32b5d0, 8), (unique, 0x100002db, 8), (register,... | — | — |
| stmt_406 | StmtNode | assignment | 0x5739bc | 203 |
| expr_407 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5739bc | 204 |
| expr_409 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1cd, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5739bc | 205 |
| expr_411 | ExprNode | (unique, 0x100002db, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5739c4 | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | branch | 0x5739c4 | 207 |
| expr_415 | ExprNode | None (ram, 0x5739ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | call | 0x5739d8 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000223, 8), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x5739d8 | 209 |
| expr_419 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1da, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5739d8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000223, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5739e0 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | branch | 0x5739e0 | 212 |
| expr_425 | ExprNode | None (ram, 0x573a6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5739e4 | 213 |
| expr_427 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x5739e8 | 214 |
| expr_429 | ExprNode | None (ram, 0x57394c, 1) | — | — |
| stmt_430 | StmtNode | load | 0x5739ec | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5739ec | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x5739f4 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5739f4 | 218 |
| expr_437 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5739f4 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003eb, 8), (const, 0xea, 8) | — | — |
| stmt_440 | StmtNode | call | 0x5739fc | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (ram, 0x3225f0, 8), (unique, 0x100002e3, 8), (register,... | — | — |
| stmt_442 | StmtNode | assignment | 0x5739fc | 221 |
| expr_443 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x5739fc | 222 |
| expr_445 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x218, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5739fc | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5736f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5736f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 2 | 0x5736fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x5736fc | (unique, 0x1000030b, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000030b, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 4 | 0x5736fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030b, 8), (const, 0x1, 8) | inferred |
| 5 | 0x573700 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001da, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001da, 1), (const, 0x0, 1) | inferred |
| 6 | 0x573700 | if ((unique, 0x30c00, 1)) goto (ram, 0x57376c, 1) |  | (ram, 0x57376c, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x573700 | (unique, 0x100001d9, 1) = int_right((unique, 0x100004fb, 1), (const, 0x1, 4)) | (unique, 0x100001d9, 1) | (unique, 0x100004fb, 1), (const, 0x1, 4) | inferred |
| 8 | 0x573700 | (unique, 0x100001da, 1) = int_and((unique, 0x100001d9, 1), (const, 0x1, 1)) | (unique, 0x100001da, 1) | (unique, 0x100001d9, 1), (const, 0x1, 1) | inferred |
| 9 | 0x573700 | (unique, 0x100004fb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004fb, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x573714 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x573714 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 12 | 0x573714 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x57371c | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 14 | 0x57371c | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 15 | 0x573720 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x573724 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0xfffffffd, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0xfffffffd, 4), (const, 0x3, 4) | inferred |
| 17 | 0x573724 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x42, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x42, 4) | inferred |
| 18 | 0x573728 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x573730 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x573734 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x573734 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4f, 4) | inferred |
| 22 | 0x573738 | (unique, 0x100004fc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100004fc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x573738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 24 | 0x573738 | (register, 0x4040, 8) = cast((unique, 0x100004fc, 8)) | (register, 0x4040, 8) | (unique, 0x100004fc, 8) | inferred |
| 25 | 0x57373c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x573740 | if ((register, 0x108, 1)) goto (ram, 0x57377c, 1) |  | (ram, 0x57377c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x573754 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001f3, 8), (const, 0x0, 2), (const, 0x29, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001f3, 8), (const, 0x0, 2), (cons... | inferred |
| 28 | 0x573754 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x63, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x63, 4) | inferred |
| 29 | 0x573754 | (unique, 0x100001f3, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001f3, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 30 | 0x57375c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 31 | 0x57375c | if ((unique, 0x31500, 1)) goto (ram, 0x5738d4, 1) |  | (ram, 0x5738d4, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x573764 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (const, 0xc0400000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (const, 0xc0400000, 4) | inferred |
| 33 | 0x573768 | branch((ram, 0x573844, 1)) |  | (ram, 0x573844, 1) | inferred |
| 34 | 0x573778 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x573778 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 36 | 0x573788 | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x100002b3, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x100002b3, 8), (register, 0x4008, 4) | inferred |
| 37 | 0x573788 | (register, 0x4008, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4008, 4) | (register, 0x4010, 1) | inferred |
| 38 | 0x573788 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x117, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x117, 4) | inferred |
| 39 | 0x573788 | (unique, 0x100002b3, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002b3, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 40 | 0x573790 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 41 | 0x573790 | if ((unique, 0x31300, 1)) goto (ram, 0x5737b0, 1) |  | (ram, 0x5737b0, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x573794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x573794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 44 | 0x57379c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x57379c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x57379c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032b, 8), (const, 0xea, 8) | inferred |
| 47 | 0x5737a4 | (register, 0x4000, 1) = (ram, 0x323f60, 8)((unique, 0x100002bb, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x323f60, 8), (unique, 0x100002bb, 8), (register, 0x4008, 4) | inferred |
| 48 | 0x5737a4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x5737a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x125, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x125, 4) | inferred |
| 50 | 0x5737a4 | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 51 | 0x5737ac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x5737ac | if ((unique, 0x31500, 1)) goto (ram, 0x57380c, 1) |  | (ram, 0x57380c, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x5737b0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 54 | 0x5737c0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001fb, 8), (const, 0x80, 2), (const, 0x20, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001fb, 8), (const, 0x80, 2), (con... | inferred |
| 55 | 0x5737c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x130, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x130, 4) | inferred |
| 56 | 0x5737c0 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 57 | 0x5737c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 58 | 0x5737c8 | if ((unique, 0x31500, 1)) goto (ram, 0x5737e8, 1) |  | (ram, 0x5737e8, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x5737d4 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x4, 4) | inferred |
| 60 | 0x5737d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x139, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x139, 4) | inferred |
| 61 | 0x5737d8 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x5737dc | (register, 0x4008, 2) = copy((const, 0x20, 2)) | (register, 0x4008, 2) | (const, 0x20, 2) | inferred |
| 63 | 0x5737e0 | (register, 0x4030, 2) = copy((const, 0x32, 2)) | (register, 0x4030, 2) | (const, 0x32, 2) | inferred |
| 64 | 0x5737e4 | branch((ram, 0x57385c, 1)) |  | (ram, 0x57385c, 1) | inferred |
| 65 | 0x5737f0 | (register, 0x4008, 2) = copy((const, 0x80, 2)) | (register, 0x4008, 2) | (const, 0x80, 2) | inferred |
| 66 | 0x5737f4 | (register, 0x4010, 2) = copy((const, 0x20, 2)) | (register, 0x4010, 2) | (const, 0x20, 2) | inferred |
| 67 | 0x5737f8 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)... | inferred |
| 68 | 0x5737f8 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 69 | 0x5737f8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 70 | 0x5737fc | (ram, 0x31a280, 8)((unique, 0x10000203, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000203, 8), (register, 0x4008, 2),... | inferred |
| 71 | 0x5737fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x145, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x145, 4) | inferred |
| 72 | 0x5737fc | (unique, 0x10000203, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000203, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 73 | 0x573808 | branch((ram, 0x573834, 1)) |  | (ram, 0x573834, 1) | inferred |
| 74 | 0x57380c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x57380c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 76 | 0x573814 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x573814 | (unique, 0x10000343, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x573814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000343, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000343, 8), (const, 0xea, 8) | inferred |
| 79 | 0x57381c | (register, 0x4000, 1) = (ram, 0x31e9a0, 8)((unique, 0x100002c3, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x31e9a0, 8), (unique, 0x100002c3, 8), (register, 0x4008, 4) | inferred |
| 80 | 0x57381c | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x57381c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15a, 4) | inferred |
| 82 | 0x57381c | (unique, 0x100002c3, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002c3, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 83 | 0x573824 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 84 | 0x573824 | if ((unique, 0x31500, 1)) goto (ram, 0x5738f4, 1) |  | (ram, 0x5738f4, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x573834 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 86 | 0x573838 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000020b, 8), (const, 0x0, 2), (const, 0x29, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000020b, 8), (const, 0x0, 2), (cons... | inferred |
| 87 | 0x573838 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x14c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x14c, 4) | inferred |
| 88 | 0x573838 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 89 | 0x573840 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 90 | 0x573840 | if ((unique, 0x31500, 1)) goto (ram, 0x5738d4, 1) |  | (ram, 0x5738d4, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x573844 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 92 | 0x573844 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 93 | 0x57384c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x5, 4) | inferred |
| 94 | 0x57384c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x76, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x76, 4) | inferred |
| 95 | 0x573850 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 96 | 0x573854 | (register, 0x4030, 2) = copy((const, 0x0, 2)) | (register, 0x4030, 2) | (const, 0x0, 2) | inferred |
| 97 | 0x573858 | (register, 0x4008, 2) = copy((const, 0x29, 2)) | (register, 0x4008, 2) | (const, 0x29, 2) | inferred |
| 98 | 0x57385c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x57385c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 100 | 0x57385c | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 101 | 0x57385c | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 102 | 0x57385c | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2), (unique, 0x0, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2), (unique, 0x0, 2) | inferred |
| 103 | 0x57385c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 104 | 0x57385c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 105 | 0x573860 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x573860 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000035b, 8), (const, 0x10, 8) | inferred |
| 107 | 0x57386c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x57386c | (unique, 0x1000036b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x57386c | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 110 | 0x57386c | (unique, 0x100004bb, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 111 | 0x57386c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bb, 8), (const, 0x18, 8) | inferred |
| 112 | 0x573870 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x573870 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 114 | 0x573870 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 115 | 0x573870 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004cb, 8), (const, 0x8, 8) | inferred |
| 116 | 0x57387c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 117 | 0x573880 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 118 | 0x573884 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x573884 | (unique, 0x3b500, 8) = phi((unique, 0x100004eb, 8), (unique, 0x100004f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004eb, 8), (unique, 0x100004f3, 8) | inferred |
| 120 | 0x573884 | (unique, 0x100004eb, 8) = copy((unique, 0x10000504, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000504, 8) | inferred |
| 121 | 0x573884 | (unique, 0x100004f3, 8) = copy((unique, 0x1000050c, 8)) | (unique, 0x100004f3, 8) | (unique, 0x1000050c, 8) | inferred |
| 122 | 0x573884 | (unique, 0x10000504, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000504, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x573884 | (unique, 0x1000050c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000050c, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x57388c | (unique, 0x100001db, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001db, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 125 | 0x5738a8 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4008, 2), (register, 0x4010, 2), (unique, 0x10000514, 8), (unique, 0x1000051c, 12), (register, 0x5120, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0xa0, 2), (const, 0x3d70d845, 4), (register, 0x4030, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (r... | inferred |
| 126 | 0x5738a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcf, 4) | inferred |
| 127 | 0x5738a8 | (unique, 0x10000514, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000514, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x5738a8 | (unique, 0x1000051c, 12) = cast((unique, 0x100001db, 12)) | (unique, 0x1000051c, 12) | (unique, 0x100001db, 12) | inferred |
| 129 | 0x5738ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x5738ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 131 | 0x5738b4 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000528, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000528, 8) | inferred |
| 132 | 0x5738b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd4, 4) | inferred |
| 133 | 0x5738b4 | (unique, 0x10000528, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000528, 8) | (register, 0x4008, 8) | inferred |
| 134 | 0x5738d0 | (ram, 0x32f950, 8)((unique, 0x1000024b, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000024b, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x5738d0 | return  |  | (const, 0x0, 8) | inferred |
| 136 | 0x5738d0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf0, 4) | inferred |
| 137 | 0x5738d0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 138 | 0x5738d0 | (unique, 0x1000024b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000024b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 139 | 0x5738d4 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 140 | 0x5738f0 | (ram, 0x31a280, 8)((unique, 0x10000213, 8), (const, 0x0, 2), (const, 0x29, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000213, 8), (const, 0x0, 2), (cons... | inferred |
| 141 | 0x5738f0 | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x5738f0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10f, 4) | inferred |
| 143 | 0x5738f0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 144 | 0x5738f0 | (unique, 0x10000213, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000213, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 145 | 0x5738f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x5738f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 147 | 0x5738fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x5738fc | (unique, 0x100003a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5738fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a3, 8), (const, 0xea, 8) | inferred |
| 150 | 0x573904 | (register, 0x4000, 1) = (ram, 0x325ec0, 8)((unique, 0x100002cb, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x325ec0, 8), (unique, 0x100002cb, 8), (register, 0x4008, 4) | inferred |
| 151 | 0x573904 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x573904 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x16c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x16c, 4) | inferred |
| 153 | 0x573904 | (unique, 0x100002cb, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002cb, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 154 | 0x57390c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 155 | 0x57390c | if ((unique, 0x31300, 1)) goto (ram, 0x57392c, 1) |  | (ram, 0x57392c, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x573910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x573910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 158 | 0x573918 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x573918 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x573918 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bb, 8), (const, 0xea, 8) | inferred |
| 161 | 0x573920 | (register, 0x4000, 1) = (ram, 0x322a50, 8)((unique, 0x100002d3, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322a50, 8), (unique, 0x100002d3, 8), (register, 0x4008, 4) | inferred |
| 162 | 0x573920 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 163 | 0x573920 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17a, 4) | inferred |
| 164 | 0x573920 | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 165 | 0x573928 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 166 | 0x573928 | if ((unique, 0x31500, 1)) goto (ram, 0x5739ac, 1) |  | (ram, 0x5739ac, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x57392c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 168 | 0x57393c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000021b, 8), (const, 0x1, 2), (const, 0x1e, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000021b, 8), (const, 0x1, 2), (cons... | inferred |
| 169 | 0x57393c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x187, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x187, 4) | inferred |
| 170 | 0x57393c | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 171 | 0x573944 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 172 | 0x573944 | if ((unique, 0x31500, 1)) goto (ram, 0x573964, 1) |  | (ram, 0x573964, 1), (unique, 0x31500, 1) | inferred |
| 173 | 0x573948 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 174 | 0x573948 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 175 | 0x57394c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 176 | 0x57394c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 177 | 0x573950 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 178 | 0x573950 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x190, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x190, 4) | inferred |
| 179 | 0x573954 | (register, 0x4010, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x573958 | (unique, 0x0, 2) = copy((const, 0x0, 2)) | (unique, 0x0, 2) | (const, 0x0, 2) | inferred |
| 181 | 0x57395c | (register, 0x4008, 2) = copy((const, 0x1e, 2)) | (register, 0x4008, 2) | (const, 0x1e, 2) | inferred |
| 182 | 0x573960 | branch((ram, 0x57385c, 1)) |  | (ram, 0x57385c, 1) | inferred |
| 183 | 0x573970 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000253, 8), (const, 0x1e, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000253, 8), (const, 0x1e, 2) | inferred |
| 184 | 0x573970 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x19f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x19f, 4) | inferred |
| 185 | 0x573970 | (unique, 0x10000253, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000253, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 186 | 0x573974 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 187 | 0x573978 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 188 | 0x573980 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 189 | 0x573980 | if ((unique, 0x1d00, 1)) goto (ram, 0x573998, 1) |  | (ram, 0x573998, 1), (unique, 0x1d00, 1) | inferred |
| 190 | 0x573994 | (ram, 0x31b9e0, 8)((unique, 0x1000025b, 8), (const, 0x1e, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000025b, 8), (const, 0x1e, 2), (con... | inferred |
| 191 | 0x573994 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1bb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1bb, 4) | inferred |
| 192 | 0x573994 | (unique, 0x1000025b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000025b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 193 | 0x573998 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 194 | 0x5739a0 | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 195 | 0x5739a4 | (register, 0x4010, 2) = copy((const, 0x1e, 2)) | (register, 0x4010, 2) | (const, 0x1e, 2) | inferred |
| 196 | 0x5739a8 | branch((ram, 0x5737f8, 1)) |  | (ram, 0x5737f8, 1) | inferred |
| 197 | 0x5739ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x5739ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 199 | 0x5739b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x5739b4 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5739b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d3, 8), (const, 0xea, 8) | inferred |
| 202 | 0x5739bc | (register, 0x4000, 1) = (ram, 0x32b5d0, 8)((unique, 0x100002db, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32b5d0, 8), (unique, 0x100002db, 8), (register, 0x4008, 4) | inferred |
| 203 | 0x5739bc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 204 | 0x5739bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1cd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1cd, 4) | inferred |
| 205 | 0x5739bc | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 206 | 0x5739c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 207 | 0x5739c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5739ec, 1) |  | (ram, 0x5739ec, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x5739d8 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000223, 8), (const, 0x4, 2), (const, 0x1e, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000223, 8), (const, 0x4, 2), (cons... | inferred |
| 209 | 0x5739d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1da, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1da, 4) | inferred |
| 210 | 0x5739d8 | (unique, 0x10000223, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000223, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 211 | 0x5739e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 212 | 0x5739e0 | if ((unique, 0x31500, 1)) goto (ram, 0x573a6c, 1) |  | (ram, 0x573a6c, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x5739e4 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 214 | 0x5739e8 | branch((ram, 0x57394c, 1)) |  | (ram, 0x57394c, 1) | inferred |
| 215 | 0x5739ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x5739ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 217 | 0x5739f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x5739f4 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5739f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003eb, 8), (const, 0xea, 8) | inferred |
| 220 | 0x5739fc | (register, 0x4000, 1) = (ram, 0x3225f0, 8)((unique, 0x100002e3, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x3225f0, 8), (unique, 0x100002e3, 8), (register, 0x4008, 4) | inferred |
| 221 | 0x5739fc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 222 | 0x5739fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x218, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x218, 4) | inferred |
| 223 | 0x5739fc | (unique, 0x100002e3, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002e3, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 224 | 0x573a04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 225 | 0x573a04 | if ((unique, 0x31500, 1)) goto (ram, 0x573ab4, 1) |  | (ram, 0x573ab4, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x573a18 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000022b, 8), (const, 0x2, 2), (const, 0x1e, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000022b, 8), (const, 0x2, 2), (cons... | inferred |
| 227 | 0x573a18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x225, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x225, 4) | inferred |
| 228 | 0x573a18 | (unique, 0x1000022b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000022b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 229 | 0x573a20 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 230 | 0x573a20 | if ((unique, 0x31300, 1)) goto (ram, 0x573948, 1) |  | (ram, 0x573948, 1), (unique, 0x31300, 1) | inferred |
| 231 | 0x573a30 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000263, 8), (const, 0x1e, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000263, 8), (const, 0x1e, 2) | inferred |
| 232 | 0x573a30 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x231, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x231, 4) | inferred |
| 233 | 0x573a30 | (unique, 0x10000263, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000263, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 234 | 0x573a34 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 235 | 0x573a38 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 236 | 0x573a40 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 237 | 0x573a40 | if ((unique, 0x1d00, 1)) goto (ram, 0x573a58, 1) |  | (ram, 0x573a58, 1), (unique, 0x1d00, 1) | inferred |
| 238 | 0x573a54 | (ram, 0x31b9e0, 8)((unique, 0x1000026b, 8), (const, 0x1e, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000026b, 8), (const, 0x1e, 2), (con... | inferred |
| 239 | 0x573a54 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x24d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x24d, 4) | inferred |
| 240 | 0x573a54 | (unique, 0x1000026b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000026b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 241 | 0x573a58 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 242 | 0x573a60 | (register, 0x4008, 2) = copy((const, 0x2, 2)) | (register, 0x4008, 2) | (const, 0x2, 2) | inferred |
| 243 | 0x573a64 | (register, 0x4010, 2) = copy((const, 0x1e, 2)) | (register, 0x4010, 2) | (const, 0x1e, 2) | inferred |
| 244 | 0x573a68 | branch((ram, 0x5737f8, 1)) |  | (ram, 0x5737f8, 1) | inferred |
| 245 | 0x573a78 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000273, 8), (const, 0x1e, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000273, 8), (const, 0x1e, 2) | inferred |
| 246 | 0x573a78 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1ea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1ea, 4) | inferred |
| 247 | 0x573a78 | (unique, 0x10000273, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000273, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 248 | 0x573a7c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 249 | 0x573a80 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 250 | 0x573a88 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 251 | 0x573a88 | if ((unique, 0x1d00, 1)) goto (ram, 0x573aa0, 1) |  | (ram, 0x573aa0, 1), (unique, 0x1d00, 1) | inferred |
| 252 | 0x573a9c | (ram, 0x31b9e0, 8)((unique, 0x1000027b, 8), (const, 0x1e, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000027b, 8), (const, 0x1e, 2), (con... | inferred |
| 253 | 0x573a9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x206, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x206, 4) | inferred |
| 254 | 0x573a9c | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 255 | 0x573aa0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 256 | 0x573aa8 | (register, 0x4008, 2) = copy((const, 0x4, 2)) | (register, 0x4008, 2) | (const, 0x4, 2) | inferred |
| 257 | 0x573aac | (register, 0x4010, 2) = copy((const, 0x1e, 2)) | (register, 0x4010, 2) | (const, 0x1e, 2) | inferred |
| 258 | 0x573ab0 | branch((ram, 0x5737f8, 1)) |  | (ram, 0x5737f8, 1) | inferred |
| 259 | 0x573ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x573ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 261 | 0x573abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 262 | 0x573abc | (unique, 0x10000403, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x573abc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000403, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000403, 8), (const, 0xea, 8) | inferred |
| 264 | 0x573ac4 | (register, 0x4000, 1) = (ram, 0x32adb0, 8)((unique, 0x100002eb, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32adb0, 8), (unique, 0x100002eb, 8), (register, 0x4008, 4) | inferred |
| 265 | 0x573ac4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 266 | 0x573ac4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25f, 4) | inferred |
| 267 | 0x573ac4 | (unique, 0x100002eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002eb, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 268 | 0x573acc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 269 | 0x573acc | if ((unique, 0x31500, 1)) goto (ram, 0x573b34, 1) |  | (ram, 0x573b34, 1), (unique, 0x31500, 1) | inferred |
| 270 | 0x573ae0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000233, 8), (const, 0x6, 2), (const, 0x1e, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000233, 8), (const, 0x6, 2), (cons... | inferred |
| 271 | 0x573ae0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x26e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x26e, 4) | inferred |
| 272 | 0x573ae0 | (unique, 0x10000233, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000233, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 273 | 0x573ae8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 274 | 0x573ae8 | if ((unique, 0x31300, 1)) goto (ram, 0x573948, 1) |  | (ram, 0x573948, 1), (unique, 0x31300, 1) | inferred |
| 275 | 0x573af8 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000283, 8), (const, 0x1e, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000283, 8), (const, 0x1e, 2) | inferred |
| 276 | 0x573af8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x27a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x27a, 4) | inferred |
| 277 | 0x573af8 | (unique, 0x10000283, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000283, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 278 | 0x573afc | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 279 | 0x573b00 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 280 | 0x573b08 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 281 | 0x573b08 | if ((unique, 0x1d00, 1)) goto (ram, 0x573b20, 1) |  | (ram, 0x573b20, 1), (unique, 0x1d00, 1) | inferred |
| 282 | 0x573b1c | (ram, 0x31b9e0, 8)((unique, 0x1000028b, 8), (const, 0x1e, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000028b, 8), (const, 0x1e, 2), (con... | inferred |
| 283 | 0x573b1c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x296, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x296, 4) | inferred |
| 284 | 0x573b1c | (unique, 0x1000028b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000028b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 285 | 0x573b20 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 286 | 0x573b28 | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 287 | 0x573b2c | (register, 0x4010, 2) = copy((const, 0x1e, 2)) | (register, 0x4010, 2) | (const, 0x1e, 2) | inferred |
| 288 | 0x573b30 | branch((ram, 0x5737f8, 1)) |  | (ram, 0x5737f8, 1) | inferred |
| 289 | 0x573b34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x573b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 291 | 0x573b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 292 | 0x573b3c | (unique, 0x1000041b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x573b3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041b, 8), (const, 0xea, 8) | inferred |
| 294 | 0x573b44 | (register, 0x4000, 1) = (ram, 0x322b50, 8)((unique, 0x100002f3, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322b50, 8), (unique, 0x100002f3, 8), (register, 0x4008, 4) | inferred |
| 295 | 0x573b44 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 296 | 0x573b44 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2aa, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2aa, 4) | inferred |
| 297 | 0x573b44 | (unique, 0x100002f3, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002f3, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 298 | 0x573b4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 299 | 0x573b4c | if ((unique, 0x31500, 1)) goto (ram, 0x573bb4, 1) |  | (ram, 0x573bb4, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x573b60 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000023b, 8), (const, 0x5, 2), (const, 0x1e, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000023b, 8), (const, 0x5, 2), (cons... | inferred |
| 301 | 0x573b60 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2b7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2b7, 4) | inferred |
| 302 | 0x573b60 | (unique, 0x1000023b, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000023b, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 303 | 0x573b68 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 304 | 0x573b68 | if ((unique, 0x31300, 1)) goto (ram, 0x573948, 1) |  | (ram, 0x573948, 1), (unique, 0x31300, 1) | inferred |
| 305 | 0x573b78 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x10000293, 8), (const, 0x1e, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x10000293, 8), (const, 0x1e, 2) | inferred |
| 306 | 0x573b78 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2c3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2c3, 4) | inferred |
| 307 | 0x573b78 | (unique, 0x10000293, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000293, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 308 | 0x573b7c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 309 | 0x573b80 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 310 | 0x573b88 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 311 | 0x573b88 | if ((unique, 0x1d00, 1)) goto (ram, 0x573ba0, 1) |  | (ram, 0x573ba0, 1), (unique, 0x1d00, 1) | inferred |
| 312 | 0x573b9c | (ram, 0x31b9e0, 8)((unique, 0x1000029b, 8), (const, 0x1e, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x1000029b, 8), (const, 0x1e, 2), (con... | inferred |
| 313 | 0x573b9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2df, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2df, 4) | inferred |
| 314 | 0x573b9c | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 315 | 0x573ba0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 316 | 0x573ba8 | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 317 | 0x573bac | (register, 0x4010, 2) = copy((const, 0x1e, 2)) | (register, 0x4010, 2) | (const, 0x1e, 2) | inferred |
| 318 | 0x573bb0 | branch((ram, 0x5737f8, 1)) |  | (ram, 0x5737f8, 1) | inferred |
| 319 | 0x573bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x573bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 321 | 0x573bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 322 | 0x573bbc | (unique, 0x10000433, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 323 | 0x573bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0xea, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000433, 8), (const, 0xea, 8) | inferred |
| 324 | 0x573bc4 | (register, 0x4000, 1) = (ram, 0x326180, 8)((unique, 0x100002fb, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x326180, 8), (unique, 0x100002fb, 8), (register, 0x4008, 4) | inferred |
| 325 | 0x573bc4 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 326 | 0x573bc4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f1, 4) | inferred |
| 327 | 0x573bc4 | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 328 | 0x573bcc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 329 | 0x573bcc | if ((unique, 0x31500, 1)) goto (ram, 0x573828, 1) |  | (ram, 0x573828, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x573be0 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000243, 8), (const, 0x3, 2), (const, 0x1e, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000243, 8), (const, 0x3, 2), (cons... | inferred |
| 331 | 0x573be0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x300, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x300, 4) | inferred |
| 332 | 0x573be0 | (unique, 0x10000243, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000243, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 333 | 0x573be8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 334 | 0x573be8 | if ((unique, 0x31300, 1)) goto (ram, 0x573948, 1) |  | (ram, 0x573948, 1), (unique, 0x31300, 1) | inferred |
| 335 | 0x573bf8 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x100002a3, 8), (const, 0x1e, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x100002a3, 8), (const, 0x1e, 2) | inferred |
| 336 | 0x573bf8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x30c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x30c, 4) | inferred |
| 337 | 0x573bf8 | (unique, 0x100002a3, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002a3, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 338 | 0x573bfc | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 339 | 0x573c00 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 340 | 0x573c08 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 341 | 0x573c08 | if ((unique, 0x1d00, 1)) goto (ram, 0x573c20, 1) |  | (ram, 0x573c20, 1), (unique, 0x1d00, 1) | inferred |
| 342 | 0x573c1c | (ram, 0x31b9e0, 8)((unique, 0x100002ab, 8), (const, 0x1e, 2), (const, 0x0, 1)) |  | (ram, 0x31b9e0, 8), (unique, 0x100002ab, 8), (const, 0x1e, 2), (con... | inferred |
| 343 | 0x573c1c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x328, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x328, 4) | inferred |
| 344 | 0x573c1c | (unique, 0x100002ab, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100002ab, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 345 | 0x573c20 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 346 | 0x573c28 | (register, 0x4008, 2) = copy((const, 0x3, 2)) | (register, 0x4008, 2) | (const, 0x3, 2) | inferred |
| 347 | 0x573c2c | (register, 0x4010, 2) = copy((const, 0x1e, 2)) | (register, 0x4010, 2) | (const, 0x1e, 2) | inferred |
| 348 | 0x573c30 | branch((ram, 0x5737f8, 1)) |  | (ram, 0x5737f8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5736dc\n0x573700"]
    BB1["Block 1\n0x57376c\n0x573778"]
    BB2["Block 2\n0x573704\n0x573740"]
    BB3["Block 3\n0x57377c\n0x573790"]
    BB4["Block 4\n0x573794\n0x5737ac"]
    BB5["Block 5\n0x5737b0\n0x5737c8"]
    BB6["Block 6\n0x5737cc\n0x5737e4"]
    BB7["Block 7\n0x5737e8\n0x5737f4"]
    BB8["Block 8\n0x57380c\n0x573824"]
    BB9["Block 9\n0x5738f4\n0x57390c"]
    BB10["Block 10\n0x573910\n0x573928"]
    BB11["Block 11\n0x57392c\n0x573944"]
    BB12["Block 12\n0x573964\n0x573980"]
    BB13["Block 13\n0x573984\n0x573994"]
    BB14["Block 14\n0x573998\n0x5739a8"]
    BB15["Block 15\n0x5739ac\n0x5739c4"]
    BB16["Block 16\n0x5739ec\n0x573a04"]
    BB17["Block 17\n0x573ab4\n0x573acc"]
    BB18["Block 18\n0x573b34\n0x573b4c"]
    BB19["Block 19\n0x573bb4\n0x573bcc"]
    BB20["Block 20\n0x573bd0\n0x573be8"]
    BB21["Block 21\n0x573bec\n0x573c08"]
    BB22["Block 22\n0x573c0c\n0x573c1c"]
    BB23["Block 23\n0x573c20\n0x573c30"]
    BB24["Block 24\n0x573b50\n0x573b68"]
    BB25["Block 25\n0x573b6c\n0x573b88"]
    BB26["Block 26\n0x573b8c\n0x573b9c"]
    BB27["Block 27\n0x573ba0\n0x573bb0"]
    BB28["Block 28\n0x573ad0\n0x573ae8"]
    BB29["Block 29\n0x573aec\n0x573b08"]
    BB30["Block 30\n0x573b0c\n0x573b1c"]
    BB31["Block 31\n0x573b20\n0x573b30"]
    BB32["Block 32\n0x573a08\n0x573a20"]
    BB33["Block 33\n0x573948\n0x573948"]
    BB34["Block 34\n0x573a24\n0x573a40"]
    BB35["Block 35\n0x573a44\n0x573a54"]
    BB36["Block 36\n0x573a58\n0x573a68"]
    BB37["Block 37\n0x5739c8\n0x5739e0"]
    BB38["Block 38\n0x5739e4\n0x5739e8"]
    BB39["Block 39\n0x57394c\n0x573960"]
    BB40["Block 40\n0x573a6c\n0x573a88"]
    BB41["Block 41\n0x573a8c\n0x573a9c"]
    BB42["Block 42\n0x573aa0\n0x573ab0"]
    BB43["Block 43\n0x5737f8\n0x573808"]
    BB44["Block 44\n0x573834\n0x573840"]
    BB45["Block 45\n0x573744\n0x57375c"]
    BB46["Block 46\n0x5738d4\n0x5738f0"]
    BB47["Block 47\n0x573760\n0x573768"]
    BB48["Block 48\n0x573844\n0x573858"]
    BB49["Block 49\n0x57385c\n0x573884"]
    BB50["Block 50\n0x573884\n0x573884"]
    BB51["Block 51\n0x573884\n0x5738d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB45
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB49
    BB7 -->|"fallthrough"| BB43
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB33
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB43
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB28
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB44
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB33
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB43
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB43
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB43
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5736dc | 0x573700 | 0 | 2 |
| 1 | 0x57376c | 0x573778 | 1 | 0 |
| 2 | 0x573704 | 0x573740 | 1 | 2 |
| 3 | 0x57377c | 0x573790 | 1 | 2 |
| 4 | 0x573794 | 0x5737ac | 1 | 2 |
| 5 | 0x5737b0 | 0x5737c8 | 2 | 2 |
| 6 | 0x5737cc | 0x5737e4 | 1 | 1 |
| 7 | 0x5737e8 | 0x5737f4 | 1 | 1 |
| 8 | 0x57380c | 0x573824 | 1 | 2 |
| 9 | 0x5738f4 | 0x57390c | 1 | 2 |
| 10 | 0x573910 | 0x573928 | 1 | 2 |
| 11 | 0x57392c | 0x573944 | 2 | 2 |
| 12 | 0x573964 | 0x573980 | 1 | 2 |
| 13 | 0x573984 | 0x573994 | 1 | 1 |
| 14 | 0x573998 | 0x5739a8 | 2 | 1 |
| 15 | 0x5739ac | 0x5739c4 | 1 | 2 |
| 16 | 0x5739ec | 0x573a04 | 1 | 2 |
| 17 | 0x573ab4 | 0x573acc | 1 | 2 |
| 18 | 0x573b34 | 0x573b4c | 1 | 2 |
| 19 | 0x573bb4 | 0x573bcc | 1 | 2 |
| 20 | 0x573bd0 | 0x573be8 | 1 | 2 |
| 21 | 0x573bec | 0x573c08 | 1 | 2 |
| 22 | 0x573c0c | 0x573c1c | 1 | 1 |
| 23 | 0x573c20 | 0x573c30 | 2 | 1 |
| 24 | 0x573b50 | 0x573b68 | 1 | 2 |
| 25 | 0x573b6c | 0x573b88 | 1 | 2 |
| 26 | 0x573b8c | 0x573b9c | 1 | 1 |
| 27 | 0x573ba0 | 0x573bb0 | 2 | 1 |
| 28 | 0x573ad0 | 0x573ae8 | 1 | 2 |
| 29 | 0x573aec | 0x573b08 | 1 | 2 |
| 30 | 0x573b0c | 0x573b1c | 1 | 1 |
| 31 | 0x573b20 | 0x573b30 | 2 | 1 |
| 32 | 0x573a08 | 0x573a20 | 1 | 2 |
| 33 | 0x573948 | 0x573948 | 5 | 1 |
| 34 | 0x573a24 | 0x573a40 | 1 | 2 |
| 35 | 0x573a44 | 0x573a54 | 1 | 1 |
| 36 | 0x573a58 | 0x573a68 | 2 | 1 |
| 37 | 0x5739c8 | 0x5739e0 | 1 | 2 |
| 38 | 0x5739e4 | 0x5739e8 | 1 | 1 |
| 39 | 0x57394c | 0x573960 | 2 | 1 |
| 40 | 0x573a6c | 0x573a88 | 1 | 2 |
| 41 | 0x573a8c | 0x573a9c | 1 | 1 |
| 42 | 0x573aa0 | 0x573ab0 | 2 | 1 |
| 43 | 0x5737f8 | 0x573808 | 7 | 1 |
| 44 | 0x573834 | 0x573840 | 3 | 2 |
| 45 | 0x573744 | 0x57375c | 1 | 2 |
| 46 | 0x5738d4 | 0x5738f0 | 2 | 0 |
| 47 | 0x573760 | 0x573768 | 1 | 1 |
| 48 | 0x573844 | 0x573858 | 2 | 1 |
| 49 | 0x57385c | 0x573884 | 3 | 2 |
| 50 | 0x573884 | 0x573884 | 1 | 1 |
| 51 | 0x573884 | 0x5738d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x5736dc\n0x573703"]
    BB1["Block 1\n0x573704\n0x573743"]
    BB2["Block 2\n0x573744\n0x57375f"]
    BB3["Block 3\n0x573760\n0x57376b"]
    BB4["Block 4\n0x57376c\n0x57377b"]
    BB5["Block 5\n0x57377c\n0x573793"]
    BB6["Block 6\n0x573794\n0x5737af"]
    BB7["Block 7\n0x5737b0\n0x5737cb"]
    BB8["Block 8\n0x5737cc\n0x5737e7"]
    BB9["Block 9\n0x5737e8\n0x5737f7"]
    BB10["Block 10\n0x5737f8\n0x57380b"]
    BB11["Block 11\n0x57380c\n0x573827"]
    BB12["Block 12\n0x573828\n0x573833"]
    BB13["Block 13\n0x573834\n0x573843"]
    BB14["Block 14\n0x573844\n0x57385b"]
    BB15["Block 15\n0x57385c\n0x5738d3"]
    BB16["Block 16\n0x5738d4\n0x5738f3"]
    BB17["Block 17\n0x5738f4\n0x57390f"]
    BB18["Block 18\n0x573910\n0x57392b"]
    BB19["Block 19\n0x57392c\n0x573947"]
    BB20["Block 20\n0x573948\n0x57394b"]
    BB21["Block 21\n0x57394c\n0x573963"]
    BB22["Block 22\n0x573964\n0x573983"]
    BB23["Block 23\n0x573984\n0x573997"]
    BB24["Block 24\n0x573998\n0x5739ab"]
    BB25["Block 25\n0x5739ac\n0x5739c7"]
    BB26["Block 26\n0x5739c8\n0x5739e3"]
    BB27["Block 27\n0x5739e4\n0x5739eb"]
    BB28["Block 28\n0x5739ec\n0x573a07"]
    BB29["Block 29\n0x573a08\n0x573a23"]
    BB30["Block 30\n0x573a24\n0x573a43"]
    BB31["Block 31\n0x573a44\n0x573a57"]
    BB32["Block 32\n0x573a58\n0x573a6b"]
    BB33["Block 33\n0x573a6c\n0x573a8b"]
    BB34["Block 34\n0x573a8c\n0x573a9f"]
    BB35["Block 35\n0x573aa0\n0x573ab3"]
    BB36["Block 36\n0x573ab4\n0x573acf"]
    BB37["Block 37\n0x573ad0\n0x573aeb"]
    BB38["Block 38\n0x573aec\n0x573b0b"]
    BB39["Block 39\n0x573b0c\n0x573b1f"]
    BB40["Block 40\n0x573b20\n0x573b33"]
    BB41["Block 41\n0x573b34\n0x573b4f"]
    BB42["Block 42\n0x573b50\n0x573b6b"]
    BB43["Block 43\n0x573b6c\n0x573b8b"]
    BB44["Block 44\n0x573b8c\n0x573b9f"]
    BB45["Block 45\n0x573ba0\n0x573bb3"]
    BB46["Block 46\n0x573bb4\n0x573bcf"]
    BB47["Block 47\n0x573bd0\n0x573beb"]
    BB48["Block 48\n0x573bec\n0x573c0b"]
    BB49["Block 49\n0x573c0c\n0x573c1f"]
    BB50["Block 50\n0x573c20\n0x573c33"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB15
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB10
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB21
    BB28 -->|"CONDITIONAL JUMP"| BB36
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB20
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB10
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB10
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB20
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB10
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB20
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB10
    BB46 -->|"CONDITIONAL JUMP"| BB12
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB20
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5736dc | 0x573703 | 10 |
| 1 | 0x573704 | 0x573743 | 16 |
| 2 | 0x573744 | 0x57375f | 7 |
| 3 | 0x573760 | 0x57376b | 3 |
| 4 | 0x57376c | 0x57377b | 4 |
| 5 | 0x57377c | 0x573793 | 6 |
| 6 | 0x573794 | 0x5737af | 7 |
| 7 | 0x5737b0 | 0x5737cb | 7 |
| 8 | 0x5737cc | 0x5737e7 | 7 |
| 9 | 0x5737e8 | 0x5737f7 | 4 |
| 10 | 0x5737f8 | 0x57380b | 5 |
| 11 | 0x57380c | 0x573827 | 7 |
| 12 | 0x573828 | 0x573833 | 3 |
| 13 | 0x573834 | 0x573843 | 4 |
| 14 | 0x573844 | 0x57385b | 6 |
| 15 | 0x57385c | 0x5738d3 | 30 |
| 16 | 0x5738d4 | 0x5738f3 | 8 |
| 17 | 0x5738f4 | 0x57390f | 7 |
| 18 | 0x573910 | 0x57392b | 7 |
| 19 | 0x57392c | 0x573947 | 7 |
| 20 | 0x573948 | 0x57394b | 1 |
| 21 | 0x57394c | 0x573963 | 6 |
| 22 | 0x573964 | 0x573983 | 8 |
| 23 | 0x573984 | 0x573997 | 5 |
| 24 | 0x573998 | 0x5739ab | 5 |
| 25 | 0x5739ac | 0x5739c7 | 7 |
| 26 | 0x5739c8 | 0x5739e3 | 7 |
| 27 | 0x5739e4 | 0x5739eb | 2 |
| 28 | 0x5739ec | 0x573a07 | 7 |
| 29 | 0x573a08 | 0x573a23 | 7 |
| 30 | 0x573a24 | 0x573a43 | 8 |
| 31 | 0x573a44 | 0x573a57 | 5 |
| 32 | 0x573a58 | 0x573a6b | 5 |
| 33 | 0x573a6c | 0x573a8b | 8 |
| 34 | 0x573a8c | 0x573a9f | 5 |
| 35 | 0x573aa0 | 0x573ab3 | 5 |
| 36 | 0x573ab4 | 0x573acf | 7 |
| 37 | 0x573ad0 | 0x573aeb | 7 |
| 38 | 0x573aec | 0x573b0b | 8 |
| 39 | 0x573b0c | 0x573b1f | 5 |
| 40 | 0x573b20 | 0x573b33 | 5 |
| 41 | 0x573b34 | 0x573b4f | 7 |
| 42 | 0x573b50 | 0x573b6b | 7 |
| 43 | 0x573b6c | 0x573b8b | 8 |
| 44 | 0x573b8c | 0x573b9f | 5 |
| 45 | 0x573ba0 | 0x573bb3 | 5 |
| 46 | 0x573bb4 | 0x573bcf | 7 |
| 47 | 0x573bd0 | 0x573beb | 7 |
| 48 | 0x573bec | 0x573c0b | 8 |
| 49 | 0x573c0c | 0x573c1f | 5 |
| 50 | 0x573c20 | 0x573c33 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 17 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 16 | 32 |
| 9 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 15 | 37 |
| 37 | 38 |
| 9 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 3 | 43 |
| 3 | 44 |
| 2 | 45 |
| 2 | 46 |
| 45 | 47 |
| 2 | 48 |
| 2 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolumeOffsetdB | float |
| parameter | this | CAEPedAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | ForcedSurfaceType | typedef UInt8 uchar |
| parameter | fRelativeFrequency | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323f60, 8) |
| call_arg | callee: (ram, 0x323f60, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x31e9a0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a280, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325ec0, 8) |
| call_arg | callee: (ram, 0x322a50, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |
| call_arg | callee: (ram, 0x32b5d0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x3225f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x31b9e0, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleFootstepEvent["HandleFootstepEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> HandleFootstepEvent
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandleFootstepEvent -->|"call"| GetRandomNumberInRange_callee
    FindPlayerPed_callee["FindPlayerPed"]
    HandleFootstepEvent -->|"call"| FindPlayerPed_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    IsAudioWater_callee["IsAudioWater"]
    HandleFootstepEvent -->|"call"| IsAudioWater_callee
    IsAudioWater_callee["IsAudioWater"]
    HandleFootstepEvent -->|"call"| IsAudioWater_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandleFootstepEvent -->|"call"| GetRandomNumberInRange_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandleFootstepEvent -->|"call"| LoadSoundBank_callee
    IsAudioConcrete_callee["IsAudioConcrete"]
    HandleFootstepEvent -->|"call"| IsAudioConcrete_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandleFootstepEvent -->|"call"| GetRandomNumberInRange_callee
    Initialise_callee["Initialise"]
    HandleFootstepEvent -->|"call"| Initialise_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    HandleFootstepEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    HandleFootstepEvent -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    HandleFootstepEvent -->|"call"| LoadSoundBank_callee
    IsAudioGrass_callee["IsAudioGrass"]
    HandleFootstepEvent -->|"call"| IsAudioGrass_callee
    IsAudioLongGrass_callee["IsAudioLongGrass"]
    HandleFootstepEvent -->|"call"| IsAudioLongGrass_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    HandleFootstepEvent -->|"call"| GetRandomNumberInRange_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    HandleFootstepEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    HandleFootstepEvent -->|"call"| CancelSoundsInBankSlot_callee
    IsAudioSand_callee["IsAudioSand"]
    HandleFootstepEvent -->|"call"| IsAudioSand_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    IsAudioGravel_callee["IsAudioGravel"]
    HandleFootstepEvent -->|"call"| IsAudioGravel_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    HandleFootstepEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    HandleFootstepEvent -->|"call"| CancelSoundsInBankSlot_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    HandleFootstepEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    HandleFootstepEvent -->|"call"| CancelSoundsInBankSlot_callee
    IsAudioWood_callee["IsAudioWood"]
    HandleFootstepEvent -->|"call"| IsAudioWood_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    HandleFootstepEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    HandleFootstepEvent -->|"call"| CancelSoundsInBankSlot_callee
    IsAudioTile_callee["IsAudioTile"]
    HandleFootstepEvent -->|"call"| IsAudioTile_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    HandleFootstepEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    HandleFootstepEvent -->|"call"| CancelSoundsInBankSlot_callee
    IsAudioMetal_callee["IsAudioMetal"]
    HandleFootstepEvent -->|"call"| IsAudioMetal_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    HandleFootstepEvent -->|"call"| IsSoundBankLoaded_callee
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    HandleFootstepEvent -->|"call"| AreSoundsPlayingInBankSlot_callee
    CancelSoundsInBankSlot_callee["CancelSoundsInBankSlot"]
    HandleFootstepEvent -->|"call"| CancelSoundsInBankSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573724` | No | Yes | GetRandomNumberInRange |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x573734` | No | Yes | FindPlayerPed |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573754` | No | Yes | IsSoundBankLoaded |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x573788` | No | Yes | IsAudioWater |
| `IsAudioWater` | `SurfaceInfos_c` | `0x323f60` | `0x5737a4` | No | Yes | IsAudioWater |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5737c0` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5737d4` | No | Yes | GetRandomNumberInRange |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5737fc` | No | Yes | LoadSoundBank |
| `IsAudioConcrete` | `SurfaceInfos_c` | `0x31e9a0` | `0x57381c` | No | Yes | IsAudioConcrete |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573838` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57384c` | No | Yes | GetRandomNumberInRange |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5738a8` | No | Yes | Initialise |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x5738b4` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5738d0` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5738f0` | No | Yes | LoadSoundBank |
| `IsAudioGrass` | `SurfaceInfos_c` | `0x325ec0` | `0x573904` | No | Yes | IsAudioGrass |
| `IsAudioLongGrass` | `SurfaceInfos_c` | `0x322a50` | `0x573920` | No | Yes | IsAudioLongGrass |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x57393c` | No | Yes | IsSoundBankLoaded |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x573950` | No | Yes | GetRandomNumberInRange |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x573970` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x573994` | No | Yes | CancelSoundsInBankSlot |
| `IsAudioSand` | `SurfaceInfos_c` | `0x32b5d0` | `0x5739bc` | No | Yes | IsAudioSand |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5739d8` | No | Yes | IsSoundBankLoaded |
| `IsAudioGravel` | `SurfaceInfos_c` | `0x3225f0` | `0x5739fc` | No | Yes | IsAudioGravel |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573a18` | No | Yes | IsSoundBankLoaded |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x573a30` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x573a54` | No | Yes | CancelSoundsInBankSlot |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x573a78` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x573a9c` | No | Yes | CancelSoundsInBankSlot |
| `IsAudioWood` | `SurfaceInfos_c` | `0x32adb0` | `0x573ac4` | No | Yes | IsAudioWood |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573ae0` | No | Yes | IsSoundBankLoaded |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x573af8` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x573b1c` | No | Yes | CancelSoundsInBankSlot |
| `IsAudioTile` | `SurfaceInfos_c` | `0x322b50` | `0x573b44` | No | Yes | IsAudioTile |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573b60` | No | Yes | IsSoundBankLoaded |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x573b78` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x573b9c` | No | Yes | CancelSoundsInBankSlot |
| `IsAudioMetal` | `SurfaceInfos_c` | `0x326180` | `0x573bc4` | No | Yes | IsAudioMetal |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x573be0` | No | Yes | IsSoundBankLoaded |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x573bf8` | No | Yes | AreSoundsPlayingInBankSlot |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` | `0x573c1c` | No | Yes | CancelSoundsInBankSlot |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8766d8` | — | — | INDIRECTION | No | Yes |
| `0x8c7808` | — | — | DATA | No | Yes |
| `0x5734bc` | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedAudioEntity::HandleFootstepEvent | CAEPedAudioEntity | WRITE | Yes | Yes |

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
