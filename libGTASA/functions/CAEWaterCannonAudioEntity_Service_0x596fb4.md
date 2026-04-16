# Function: `Service`

> **Qualified Name:** `CAEWaterCannonAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596fb4` |
| **Signature** | `void Service(CAEWaterCannonAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x596fb4` .. `0x597323` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:116
DWARF DIE: 923664
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEWaterCannonAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596fb4
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void Service(CAEWaterCannonAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: RwReal * | RwReal
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWaterCannonAudioEntity.cpp:116
   DWARF DIE: 923664
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEWaterCannonAudioEntity * this) */

void __thiscall CAEWaterCannonAudioEntity::Service(CAEWaterCannonAudioEntity *this)

{
  RwReal *pRVar1;
  CVector CVar2;
  RwV3d RVar3;
  Bool8 BVar4;
  CAESound *pCVar5;
  long lVar6;
  CEntity *pCVar7;
  
                    /* Unresolved local var: Bool8 bSquirt@[???]
                       Unresolved local var: CWaterCannon * pWaterCannon@[???] */
  if (this->m_bInitialised == '\0') {
    return;
  }
  pCVar7 = (this->super_CAEAudioEntity).m_pGameEntity;
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x3b,0);
  if (BVar4 == '\0') {
    return;
  }
  BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x27,2);
  if (BVar4 == '\0') {
    return;
  }
  lVar6 = (long)*(short *)((long)&(pCVar7->super_CPlaceable)._vptr_CPlaceable + 4);
  if (*(char *)((long)&pCVar7[8].super_CPlaceable.m_transform.m_translate.super_RwV3d.y + lVar6) ==
      '\0') {
    pCVar5 = this->m_WaterCannonSounds[0].SoundPtr;
  }
  else {
    pCVar5 = this->m_WaterCannonSounds[0].SoundPtr;
                    /* Begin: inline void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity *
                       this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float
                       fFrequency, float fVolume, CVector vPosition, float fRollOff) */
    if (*(int *)&(pCVar7->super_CPlaceable)._vptr_CPlaceable != 0) {
      pRVar1 = &(&(pCVar7->super_CPlaceable).m_transform.m_translate)[lVar6].super_RwV3d.y;
      CVar2.super_RwV3d = *(RwV3d *)pRVar1;
      if (pCVar5 == (CAESound *)0x0) {
        pCVar5 = &(this->super_CAEAudioEntity).ScratchSound;
        CAESound::Initialise
                  (pCVar5,0,0,&this->super_CAEAudioEntity,(CVector)*(RwV3d *)pRVar1,6.0,1.0,1.0,1.0,
                   '\0',0,0.0,0);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
        (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = 6.0;
        (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 2.0;
        (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.78;
        (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
        pCVar5 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar5);
        this->m_WaterCannonSounds[0].SoundPtr = pCVar5;
        pCVar5 = this->m_WaterCannonSounds[1].SoundPtr;
      }
      else {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
        pCVar5->m_EmittedVolume = 6.0;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
        (this->m_WaterCannonSounds[0].SoundPtr)->m_RelativeFrequency = 1.78;
        CAESound::SetPosition(this->m_WaterCannonSounds[0].SoundPtr,CVar2);
        pCVar5 = this->m_WaterCannonSounds[1].SoundPtr;
      }
      pRVar1 = &(&(pCVar7->super_CPlaceable).m_transform.m_translate)
                [*(short *)((long)&(pCVar7->super_CPlaceable)._vptr_CPlaceable + 4)].super_RwV3d.y;
      CVar2.super_RwV3d = *(RwV3d *)pRVar1;
      if (pCVar5 == (CAESound *)0x0) {
        pCVar5 = &(this->super_CAEAudioEntity).ScratchSound;
        CAESound::Initialise
                  (pCVar5,2,3,&this->super_CAEAudioEntity,(CVector)*(RwV3d *)pRVar1,-9.0,1.0,1.0,1.0
                   ,'\0',0,0.0,0);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
        (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = -9.0;
        (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 2.0;
        (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.5;
        (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
        pCVar5 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar5);
        this->m_WaterCannonSounds[1].SoundPtr = pCVar5;
      }
      else {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
        pCVar5->m_EmittedVolume = -9.0;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
        (this->m_WaterCannonSounds[1].SoundPtr)->m_RelativeFrequency = 0.5;
        CAESound::SetPosition(this->m_WaterCannonSounds[1].SoundPtr,CVar2);
      }
      goto LAB_005971ac;
    }
  }
  if (pCVar5 != (CAESound *)0x0) {
    CAESound::StopSound(pCVar5);
  }
  pCVar5 = this->m_WaterCannonSounds[1].SoundPtr;
                    /* Begin: inline void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity *
                       this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float
                       fFrequency, float fVolume, CVector vPosition, float fRollOff) */
  if (pCVar5 != (CAESound *)0x0) {
    CAESound::StopSound(pCVar5);
  }
LAB_005971ac:
  pCVar5 = this->m_WaterCannonSounds[2].SoundPtr;
                    /* Begin: inline void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity *
                       this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float
                       fFrequency, float fVolume, CVector vPosition, float fRollOff) */
  if (this->m_bCurrentlySplashing == '\0') {
    if (pCVar5 != (CAESound *)0x0) {
      CAESound::StopSound(pCVar5);
    }
  }
  else {
    RVar3 = (this->m_vSplashPosition).super_RwV3d;
    if (pCVar5 == (CAESound *)0x0) {
      pCVar5 = &(this->super_CAEAudioEntity).ScratchSound;
      CAESound::Initialise
                (pCVar5,2,3,&this->super_CAEAudioEntity,
                 (CVector)(this->m_vSplashPosition).super_RwV3d,-3.0,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = -3.0;
      (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 2.0;
      (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 1.0;
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
      pCVar5 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar5);
      this->m_WaterCannonSounds[2].SoundPtr = pCVar5;
    }
    else {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar5->m_EmittedVolume = -3.0;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      (this->m_WaterCannonSounds[2].SoundPtr)->m_RelativeFrequency = 1.0;
      CAESound::SetPosition(this->m_WaterCannonSounds[2].SoundPtr,(CVector)RVar3);
    }
  }
  pCVar5 = this->m_WaterCannonSounds[3].SoundPtr;
                    /* Begin: inline void UpdateGenericWaterCannonSound(CAEWaterCannonAudioEntity *
                       this, Bool8 bPlaying, Int16 SoundType, Int16 SlotID, Int16 SoundID, float
                       fFrequency, float fVolume, CVector vPosition, float fRollOff) */
  if (this->m_bCurrentlySplashing == '\0') {
    if (pCVar5 != (CAESound *)0x0) {
      CAESound::StopSound(pCVar5);
      return;
    }
  }
  else {
    RVar3 = (this->m_vSplashPosition).super_RwV3d;
    if (pCVar5 != (CAESound *)0x0) {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
      pCVar5->m_EmittedVolume = -9.0;
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
      (this->m_WaterCannonSounds[3].SoundPtr)->m_RelativeFrequency = 0.5;
      CAESound::SetPosition(this->m_WaterCannonSounds[3].SoundPtr,(CVector)RVar3);
      return;
    }
    pCVar5 = &(this->super_CAEAudioEntity).ScratchSound;
    CAESound::Initialise
              (pCVar5,2,3,&this->super_CAEAudioEntity,(CVector)(this->m_vSplashPosition).super_RwV3d
               ,-9.0,1.0,1.0,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
                    /* Begin: inline void SetRelativeFrequency(CAESound * this, float rf) */
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
    (this->super_CAEAudioEntity).ScratchSound.m_EmittedVolume = -9.0;
    (this->super_CAEAudioEntity).ScratchSound.m_RollOffFactor = 2.0;
    (this->super_CAEAudioEntity).ScratchSound.m_RelativeFrequency = 0.5;
    (this->super_CAEAudioEntity).ScratchSound.m_Environment = 4;
    pCVar5 = CAESoundManager::RequestNewSound(&AESoundManager,pCVar5);
    this->m_WaterCannonSounds[3].SoundPtr = pCVar5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x596fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x596fcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x596fcc` | **CBRANCH** | `` | `(ram, 0x597314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x596fd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x596fd4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x596fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x596fe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000218, 8), (const, 0x3b, 2), (const...` | Direct function call |
| 8 | `0x596fe4` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x596fec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x596fec` | **CBRANCH** | `` | `(ram, 0x597314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x597000` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000220, 8), (const, 0x27, 2), (const...` | Direct function call |
| 12 | `0x597000` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x597008` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x597008` | **CBRANCH** | `` | `(ram, 0x597314, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x59700c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x59700c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x59700c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59700c` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59700c` | **INT_ADD** | `(unique, 0x10000989, 8)` | `(unique, 0x10000981, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x59700c` | **CAST** | `(unique, 0x10000981, 8)` | `(unique, 0x100005e9, 8)` | Type cast without changing bit representation |
| 21 | `0x59700c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000989, 8)` | Type cast without changing bit representation |
| 22 | `0x597014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x597014` | **PTRADD** | `(unique, 0x10000280, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x597014` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x597014` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x597014` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x10000601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x597014` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x597014` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000859, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x597014` | **INT_ADD** | `(unique, 0x10000999, 8)` | `(unique, 0x10000991, 8), (register, 0x4040, 8)` | Integer addition |
| 30 | `0x597014` | **CAST** | `(unique, 0x10000991, 8)` | `(unique, 0x100008a1, 8)` | Type cast without changing bit representation |
| 31 | `0x597014` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000999, 8)` | Type cast without changing bit representation |
| 32 | `0x597018` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x597018` | **CBRANCH** | `` | `(ram, 0x59704c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x59701c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a1, 8)` | Load value from memory address |
| 35 | `0x59701c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59701c` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59701c` | **CAST** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000611, 8)` | Type cast without changing bit representation |
| 38 | `0x597020` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x597028` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 40 | `0x597028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x597028` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59702c` | **CBRANCH** | `` | `(ram, 0x597058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x597030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x597030` | **CBRANCH** | `` | `(ram, 0x597038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x597030` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x597034` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x597038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 48 | `0x597038` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x597038` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x597038` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x597040` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x597040` | **CBRANCH** | `` | `(ram, 0x5971ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x597044` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x597048` | **BRANCH** | `` | `(ram, 0x5971ac, 1)` | Unconditional jump to target address |
| 55 | `0x597050` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 56 | `0x597050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x597050` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x597060` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x597060` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x597060` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x597060` | **PTRADD** | `(unique, 0x10000869, 8)` | `(unique, 0x100007d9, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x597060` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x597060` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000871, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x597064` | **LOAD** | `(unique, 0x100001a8, 12)` | `(const, 0x1b1, 4), (unique, 0x100009b1, 8)` | Load value from memory address |
| 65 | `0x597064` | **LOAD** | `(unique, 0x100001c0, 12)` | `(const, 0x1b1, 4), (unique, 0x100009a9, 8)` | Load value from memory address |
| 66 | `0x597064` | **CAST** | `(unique, 0x100009a9, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 67 | `0x597064` | **CAST** | `(unique, 0x100009b1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 68 | `0x597068` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x597068` | **CBRANCH** | `` | `(ram, 0x5970cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x597070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c00000, 4)` | Store value to memory address |
| 71 | `0x597070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x597074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000300, 8)` | Load value from memory address |
| 73 | `0x597074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x597074` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x597080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fe3d70a, 4)` | Store value to memory address |
| 76 | `0x597080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x597084` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 78 | `0x597084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x597084` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x597088` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 12)` | Direct function call |
| 81 | `0x59708c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 82 | `0x59708c` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x59708c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x59708c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x597094` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x597094` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x597094` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x597094` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x597094` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x597094` | **INT_ADD** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009cd, 8), (const, 0x4, 8)` | Integer addition |
| 91 | `0x597094` | **CAST** | `(unique, 0x100009cd, 8)` | `(unique, 0x10000641, 8)` | Type cast without changing bit representation |
| 92 | `0x597094` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100009d5, 8)` | Type cast without changing bit representation |
| 93 | `0x5970a0` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5970a0` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5970a0` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x10000659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5970a0` | **PTRADD** | `(unique, 0x10000881, 8)` | `(unique, 0x100007e9, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5970a0` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5970a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000889, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5970a4` | **LOAD** | `(unique, 0x100001b4, 12)` | `(const, 0x1b1, 4), (unique, 0x100009e5, 8)` | Load value from memory address |
| 100 | `0x5970a4` | **LOAD** | `(unique, 0x100001cc, 12)` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8)` | Load value from memory address |
| 101 | `0x5970a4` | **CAST** | `(unique, 0x100009dd, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 102 | `0x5970a4` | **CAST** | `(unique, 0x100009e5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 103 | `0x5970a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x5970a8` | **CBRANCH** | `` | `(ram, 0x597144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5970b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1100000, 4)` | Store value to memory address |
| 106 | `0x5970b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5970b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 108 | `0x5970b4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5970b4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5970b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5970bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 112 | `0x5970bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5970c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000398, 8)` | Load value from memory address |
| 114 | `0x5970c0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5970c0` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5970c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5970c4` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x100001b4, 12)` | Direct function call |
| 118 | `0x5970c8` | **BRANCH** | `` | `(ram, 0x5971ac, 1)` | Unconditional jump to target address |
| 119 | `0x5970cc` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5970cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x597100` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x...` | Direct function call |
| 122 | `0x597100` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x597100` | **CAST** | `(unique, 0x100009c1, 12)` | `(unique, 0x100001c0, 12)` | Type cast without changing bit representation |
| 124 | `0x597118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8), (const, 0x40c00000, 4)` | Store value to memory address |
| 125 | `0x597118` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x597118` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x100008c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x597118` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x100008c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x597118` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x597118` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x597118` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008e1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x597118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008e9, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 132 | `0x59711c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fe3d70a, 4)` | Store value to memory address |
| 133 | `0x59711c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x59711c` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x100003c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x59711c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000691, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x597120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 137 | `0x597120` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x597120` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x100003d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x597120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006a1, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x597130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000228, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x597130` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x597134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x597134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x597134` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x597138` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 146 | `0x597138` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x597138` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x597138` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x597140` | **BRANCH** | `` | `(ram, 0x597094, 1)` | Unconditional jump to target address |
| 150 | `0x597144` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x597144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000408, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x597178` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 153 | `0x597178` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x597178` | **CAST** | `(unique, 0x100009f5, 12)` | `(unique, 0x100001cc, 12)` | Type cast without changing bit representation |
| 155 | `0x59718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000901, 8), (const, 0xc1100000, 4)` | Store value to memory address |
| 156 | `0x59718c` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x59718c` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(unique, 0x100008f1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x59718c` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x100008f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x59718c` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x59718c` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(unique, 0x10000909, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x59718c` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000911, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x59718c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000919, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 163 | `0x597190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 164 | `0x597190` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x597190` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000428, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x597190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x597194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 168 | `0x597194` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x597194` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000438, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x597194` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e1, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5971a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000230, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x5971a4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5971a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (register, 0x4000, 8)` | Store value to memory address |
| 174 | `0x5971a8` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5971a8` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5971a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000448, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5971ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x5971ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5971b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000478, 8)` | Load value from memory address |
| 180 | `0x5971b0` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5971b0` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5971b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5971b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 184 | `0x5971b4` | **CBRANCH** | `` | `(ram, 0x5971e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5971b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5971bc` | **LOAD** | `(unique, 0x100001d8, 12)` | `(const, 0x1b1, 4), (unique, 0x10000701, 8)` | Load value from memory address |
| 187 | `0x5971bc` | **LOAD** | `(unique, 0x100001e4, 12)` | `(const, 0x1b1, 4), (unique, 0x10000709, 8)` | Load value from memory address |
| 188 | `0x5971bc` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5971bc` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5971c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x5971c0` | **CBRANCH** | `` | `(ram, 0x5971f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5971c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0400000, 4)` | Store value to memory address |
| 193 | `0x5971c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5971cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 195 | `0x5971cc` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5971cc` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5971cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x5971d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 199 | `0x5971d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5971d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8)` | Load value from memory address |
| 201 | `0x5971d8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5971d8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5971d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5971dc` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x10000a15, 12)` | Direct function call |
| 205 | `0x5971dc` | **CAST** | `(unique, 0x10000a15, 12)` | `(unique, 0x100001d8, 12)` | Type cast without changing bit representation |
| 206 | `0x5971e0` | **BRANCH** | `` | `(ram, 0x597258, 1)` | Unconditional jump to target address |
| 207 | `0x5971e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x5971e4` | **CBRANCH** | `` | `(ram, 0x597258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 209 | `0x5971e8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 210 | `0x5971ec` | **BRANCH** | `` | `(ram, 0x597258, 1)` | Unconditional jump to target address |
| 211 | `0x5971f0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5971f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x597224` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 214 | `0x597224` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x597224` | **CAST** | `(unique, 0x10000a09, 12)` | `(unique, 0x100001e4, 12)` | Type cast without changing bit representation |
| 216 | `0x597238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000931, 8), (const, 0xc0400000, 4)` | Store value to memory address |
| 217 | `0x597238` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x597238` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x597238` | **PTRSUB** | `(unique, 0x10000931, 8)` | `(unique, 0x10000929, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x597238` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x597238` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x10000939, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x597238` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(unique, 0x10000941, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x597238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000949, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 224 | `0x59723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 225 | `0x59723c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x59723c` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x100004e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x59723c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000739, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x597240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 229 | `0x597240` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x597240` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x100004f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x597240` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000749, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x597250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000238, 8), (unique, 0x23700, 8)` | Direct function call |
| 233 | `0x597250` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x597254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000518, 8), (register, 0x4000, 8)` | Store value to memory address |
| 235 | `0x597254` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x597254` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x597254` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000508, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x597258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 239 | `0x597258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x59725c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 241 | `0x59725c` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x59725c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x59725c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000528, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x597260` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 245 | `0x597260` | **CBRANCH** | `` | `(ram, 0x597298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x597264` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x597268` | **LOAD** | `(unique, 0x100001f0, 12)` | `(const, 0x1b1, 4), (unique, 0x10000769, 8)` | Load value from memory address |
| 248 | `0x597268` | **LOAD** | `(unique, 0x100001fc, 12)` | `(const, 0x1b1, 4), (unique, 0x10000771, 8)` | Load value from memory address |
| 249 | `0x597268` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x597268` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x59726c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x59726c` | **CBRANCH** | `` | `(ram, 0x5972ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x597274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1100000, 4)` | Store value to memory address |
| 254 | `0x597274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x597278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000560, 8)` | Load value from memory address |
| 256 | `0x597278` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x597278` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x597278` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000550, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x597280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 260 | `0x597280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x597284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 262 | `0x597284` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x597284` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x597284` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000570, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x597294` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x10000a21, 12)` | Direct function call |
| 266 | `0x597294` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x597294` | **CAST** | `(unique, 0x10000a21, 12)` | `(unique, 0x100001f0, 12)` | Type cast without changing bit representation |
| 268 | `0x597298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 269 | `0x597298` | **CBRANCH** | `` | `(ram, 0x597314, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x5972a8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4000, 8)` | Direct function call |
| 271 | `0x5972a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 272 | `0x5972ac` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5972ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000588, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5972e0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x...` | Direct function call |
| 275 | `0x5972e0` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x5972e0` | **CAST** | `(unique, 0x10000a35, 12)` | `(unique, 0x100001fc, 12)` | Type cast without changing bit representation |
| 277 | `0x5972f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000961, 8), (const, 0xc1100000, 4)` | Store value to memory address |
| 278 | `0x5972f4` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5972f4` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000951, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5972f4` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000959, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5972f4` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5972f4` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000969, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5972f4` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000971, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5972f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000979, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 285 | `0x5972f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 286 | `0x5972f8` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5972f8` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x100005a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5972f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5972fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2)` | Store value to memory address |
| 290 | `0x5972fc` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5972fc` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100005b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5972fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007b1, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x59730c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x10000240, 8), (unique, 0x23700, 8)` | Direct function call |
| 294 | `0x59730c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x597310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d8, 8), (register, 0x4000, 8)` | Store value to memory address |
| 296 | `0x597310` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x597310` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x597310` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x597320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 300 | `0x597320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x597320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x597320` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0xef00, 8) | ? | — | 2803 | 2839 | 36 |
| pRVar1 | (unique, 0xef00, 8) | ? | — | 2804 | 2845 | 41 |
| this | (register, 0x4000, 8) | ? | — | 2597 | 2852 | 255 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 33 | 2630 | 2597 |
| lVar6 | (register, 0x4040, 8) | ? | — | 58 | 2802 | 2744 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 586 | 2732 | 2146 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 474 | 2740 | 2266 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 361 | 2753 | 2392 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 252 | 2766 | 2514 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 92 | 1119 | 1027 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 86 | 2618 | 2532 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 620 | 1119 | 499 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 97 | 106 | 9 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 415 | 2632 | 2217 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 538 | 1117 | 579 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 611 | 1117 | 506 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 607 | 609 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 494 | 496 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 112 | 2669 | 2557 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 381 | 383 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 154 | 2693 | 2539 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 272 | 274 | 2 |
| BVar4 | (register, 0x4000, 1) | ? | — | 40 | 43 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 51 | 54 | 3 |
| RVar3 | (unique, 0x100001d8, 12) | ? | — | 2424 | 2850 | 426 |
| RVar3 | (unique, 0x100001f0, 12) | ? | — | 2426 | 2851 | 425 |
| CVar2 | (unique, 0x100001a8, 12) | ? | — | 536 | 2420 | 1884 |
| CVar2 | (unique, 0x100001b4, 12) | ? | — | 430 | 2421 | 1991 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaterCannonAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | 0x597030 | INT_NOTEQUAL@0x597030, CALL@0x597034 |
| pCVar5 | (register, 0x4000, 8) | 0x597094 | INT_EQUAL@0x5970a8, PTRSUB@0x5970b0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 126

## Decompiler AST

Nodes: 639 | Edges: 638

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596fb4 | — |
| block_1 | BlockNode | B1 | 0x597314 | — |
| block_2 | BlockNode | B2 | 0x596fd0 | — |
| block_3 | BlockNode | B3 | 0x597314 | — |
| block_4 | BlockNode | B4 | 0x596ff0 | — |
| block_5 | BlockNode | B5 | 0x597314 | — |
| block_6 | BlockNode | B6 | 0x59700c | — |
| block_7 | BlockNode | B7 | 0x59704c | — |
| block_8 | BlockNode | B8 | 0x59701c | — |
| block_9 | BlockNode | B9 | 0x597030 | — |
| block_10 | BlockNode | B10 | 0x597034 | — |
| block_11 | BlockNode | B11 | 0x597038 | — |
| block_12 | BlockNode | B12 | 0x597044 | — |
| block_13 | BlockNode | B13 | 0x597058 | — |
| block_14 | BlockNode | B14 | 0x5970cc | — |
| block_15 | BlockNode | B15 | 0x59706c | — |
| block_16 | BlockNode | B16 | 0x597094 | — |
| block_17 | BlockNode | B17 | 0x597144 | — |
| block_18 | BlockNode | B18 | 0x5970ac | — |
| block_19 | BlockNode | B19 | 0x5971ac | — |
| block_20 | BlockNode | B20 | 0x5971e4 | — |
| block_21 | BlockNode | B21 | 0x5971e8 | — |
| block_22 | BlockNode | B22 | 0x5971b8 | — |
| block_23 | BlockNode | B23 | 0x5971f0 | — |
| block_24 | BlockNode | B24 | 0x5971c4 | — |
| block_25 | BlockNode | B25 | 0x597258 | — |
| block_26 | BlockNode | B26 | 0x597298 | — |
| block_27 | BlockNode | B27 | 0x59729c | — |
| block_28 | BlockNode | B28 | 0x597264 | — |
| block_29 | BlockNode | B29 | 0x597270 | — |
| block_30 | BlockNode | B30 | 0x5972ac | — |
| block_31 | BlockNode | B31 | 0x597314 | — |
| stmt_0 | StmtNode | load | 0x596fc8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x596fc8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x596fcc | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x596fcc | 3 |
| expr_7 | ExprNode | None (ram, 0x597314, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x596fd4 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596fd4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x596fd4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x596fe4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000218, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x596fe4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000218, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x596fec | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x596fec | 10 |
| expr_21 | ExprNode | None (ram, 0x597314, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x597000 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000220, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x597000 | 12 |
| expr_25 | ExprNode | (unique, 0x10000220, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x597008 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x597008 | 14 |
| expr_29 | ExprNode | None (ram, 0x597314, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x59700c | 15 |
| expr_31 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x59700c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x59700c | 17 |
| expr_35 | ExprNode | (unique, 0x10000260, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59700c | 18 |
| expr_37 | ExprNode | (unique, 0x100005e9, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59700c | 19 |
| expr_39 | ExprNode | (unique, 0x10000989, 8) (unique, 0x10000981, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59700c | 20 |
| expr_41 | ExprNode | (unique, 0x10000981, 8) (unique, 0x100005e9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x59700c | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000989, 8) | — | — |
| stmt_44 | StmtNode | load | 0x597014 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x597014 | 23 |
| expr_47 | ExprNode | (unique, 0x10000280, 8) (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x597014 | 24 |
| expr_49 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x597014 | 25 |
| expr_51 | ExprNode | (unique, 0x10000601, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x597014 | 26 |
| expr_53 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x10000601, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x597014 | 27 |
| expr_55 | ExprNode | (unique, 0x10000859, 8) (unique, 0x100007c9, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x597014 | 28 |
| expr_57 | ExprNode | (unique, 0x100008a1, 8) (unique, 0x10000859, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x597014 | 29 |
| expr_59 | ExprNode | (unique, 0x10000999, 8) (unique, 0x10000991, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x597014 | 30 |
| expr_61 | ExprNode | (unique, 0x10000991, 8) (unique, 0x100008a1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x597014 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000999, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x597018 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x597018 | 33 |
| expr_67 | ExprNode | None (ram, 0x59704c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x59701c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100009a1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59701c | 35 |
| expr_71 | ExprNode | (unique, 0x10000298, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59701c | 36 |
| expr_73 | ExprNode | (unique, 0x10000611, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59701c | 37 |
| expr_75 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x10000611, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x597020 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x597028 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x597028 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x597028 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x59702c | 42 |
| expr_85 | ExprNode | None (ram, 0x597058, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x597030 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x597030 | 44 |
| expr_89 | ExprNode | None (ram, 0x597038, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x597030 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | call | 0x597034 | 46 |
| expr_93 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x597038 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x597038 | 48 |
| expr_97 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x597038 | 49 |
| expr_99 | ExprNode | (unique, 0x100002c0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x597038 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x597040 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x597040 | 52 |
| expr_105 | ExprNode | None (ram, 0x5971ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x597044 | 53 |
| expr_107 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x597048 | 54 |
| expr_109 | ExprNode | None (ram, 0x5971ac, 1) | — | — |
| stmt_110 | StmtNode | load | 0x597050 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x597050 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x597050 | 57 |
| expr_115 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x597060 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x597060 | 59 |
| expr_119 | ExprNode | (unique, 0x10000629, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x597060 | 60 |
| expr_121 | ExprNode | (unique, 0x100007d9, 8) (unique, 0x10000629, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x597060 | 61 |
| expr_123 | ExprNode | (unique, 0x10000869, 8) (unique, 0x100007d9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x597060 | 62 |
| expr_125 | ExprNode | (unique, 0x10000871, 8) (unique, 0x10000869, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x597060 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000871, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x597064 | 64 |
| expr_129 | ExprNode | (unique, 0x100001a8, 12) (const, 0x1b1, 4), (unique, 0x100009b1, 8) | — | — |
| stmt_130 | StmtNode | load | 0x597064 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c0, 12) (const, 0x1b1, 4), (unique, 0x100009a9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x597064 | 66 |
| expr_133 | ExprNode | (unique, 0x100009a9, 8) (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x597064 | 67 |
| expr_135 | ExprNode | (unique, 0x100009b1, 8) (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x597068 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x597068 | 69 |
| expr_139 | ExprNode | None (ram, 0x5970cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | store | 0x597070 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c00000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x597070 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | load | 0x597074 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x597074 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x597074 | 74 |
| expr_149 | ExprNode | (unique, 0x10000300, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x597080 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fe3d70a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x597080 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | load | 0x597084 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x597084 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x597084 | 79 |
| expr_159 | ExprNode | (unique, 0x10000318, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x597088 | 80 |
| expr_161 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 12) | — | — |
| stmt_162 | StmtNode | load | 0x59708c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x59708c | 82 |
| expr_165 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59708c | 83 |
| expr_167 | ExprNode | (unique, 0x10000330, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59708c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x597094 | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x597094 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x597094 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x597094 | 88 |
| expr_177 | ExprNode | (unique, 0x10000338, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x597094 | 89 |
| expr_179 | ExprNode | (unique, 0x10000641, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x597094 | 90 |
| expr_181 | ExprNode | (unique, 0x100009d5, 8) (unique, 0x100009cd, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x597094 | 91 |
| expr_183 | ExprNode | (unique, 0x100009cd, 8) (unique, 0x10000641, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x597094 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009d5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5970a0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000350, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5970a0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000659, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5970a0 | 95 |
| expr_191 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x10000659, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5970a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000881, 8) (unique, 0x100007e9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x5970a0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000889, 8) (unique, 0x10000881, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5970a0 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000889, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x5970a4 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b4, 12) (const, 0x1b1, 4), (unique, 0x100009e5, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5970a4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001cc, 12) (const, 0x1b1, 4), (unique, 0x100009dd, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5970a4 | 101 |
| expr_203 | ExprNode | (unique, 0x100009dd, 8) (unique, 0xef00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5970a4 | 102 |
| expr_205 | ExprNode | (unique, 0x100009e5, 8) (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5970a8 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5970a8 | 104 |
| expr_209 | ExprNode | None (ram, 0x597144, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | store | 0x5970b0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1100000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5970b0 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5970b4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5970b4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5970b4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000378, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5970b4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x5970bc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5970bc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | load | 0x5970c0 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000398, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5970c0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5970c0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000398, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5970c0 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x5970c4 | 117 |
| expr_235 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x100001b4, 12) | — | — |
| stmt_236 | StmtNode | branch | 0x5970c8 | 118 |
| expr_237 | ExprNode | None (ram, 0x5971ac, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5970cc | 119 |
| expr_239 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5970cc | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a0, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | call | 0x597100 | 121 |
| expr_243 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x597100 | 122 |
| expr_245 | ExprNode | (unique, 0x100009b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x597100 | 123 |
| expr_247 | ExprNode | (unique, 0x100009c1, 12) (unique, 0x100001c0, 12) | — | — |
| stmt_248 | StmtNode | store | 0x597118 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d1, 8), (const, 0x40c00000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x597118 | 125 |
| expr_251 | ExprNode | (unique, 0x100008c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x597118 | 126 |
| expr_253 | ExprNode | (unique, 0x100008c9, 8) (unique, 0x100008c1, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x597118 | 127 |
| expr_255 | ExprNode | (unique, 0x100008d1, 8) (unique, 0x100008c9, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x597118 | 128 |
| expr_257 | ExprNode | (unique, 0x100008d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x597118 | 129 |
| expr_259 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x100008d9, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x597118 | 130 |
| expr_261 | ExprNode | (unique, 0x100008e9, 8) (unique, 0x100008e1, 8), (const, 0x24, 8) | — | — |
| stmt_262 | StmtNode | store | 0x597118 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008e9, 8), (const, 0x40000000, 4) | — | — |
| stmt_264 | StmtNode | store | 0x59711c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fe3d70a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59711c | 133 |
| expr_267 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x59711c | 134 |
| expr_269 | ExprNode | (unique, 0x10000691, 8) (unique, 0x100003c0, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x59711c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000691, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | store | 0x597120 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x597120 | 137 |
| expr_275 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x597120 | 138 |
| expr_277 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x100003d0, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x597120 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006a1, 8), (const, 0x62, 8) | — | — |
| stmt_280 | StmtNode | call | 0x597130 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000228, 8), (unique, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x597130 | 141 |
| expr_283 | ExprNode | (unique, 0x10000228, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_284 | StmtNode | store | 0x597134 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x597134 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x597134 | 144 |
| expr_289 | ExprNode | (unique, 0x100003e8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x597138 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x597138 | 146 |
| expr_293 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x597138 | 147 |
| expr_295 | ExprNode | (unique, 0x10000400, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x597138 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x597140 | 149 |
| expr_299 | ExprNode | None (ram, 0x597094, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x597144 | 150 |
| expr_301 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x597144 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000408, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | call | 0x597178 | 152 |
| expr_305 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, ... | — | — |
| stmt_306 | StmtNode | assignment | 0x597178 | 153 |
| expr_307 | ExprNode | (unique, 0x100009ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x597178 | 154 |
| expr_309 | ExprNode | (unique, 0x100009f5, 12) (unique, 0x100001cc, 12) | — | — |
| stmt_310 | StmtNode | store | 0x59718c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000901, 8), (const, 0xc1100000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x59718c | 156 |
| expr_313 | ExprNode | (unique, 0x100008f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x59718c | 157 |
| expr_315 | ExprNode | (unique, 0x100008f9, 8) (unique, 0x100008f1, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x59718c | 158 |
| expr_317 | ExprNode | (unique, 0x10000901, 8) (unique, 0x100008f9, 8), (const, 0x20, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x59718c | 159 |
| expr_319 | ExprNode | (unique, 0x10000909, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x59718c | 160 |
| expr_321 | ExprNode | (unique, 0x10000911, 8) (unique, 0x10000909, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x59718c | 161 |
| expr_323 | ExprNode | (unique, 0x10000919, 8) (unique, 0x10000911, 8), (const, 0x24, 8) | — | — |
| stmt_324 | StmtNode | store | 0x59718c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000919, 8), (const, 0x40000000, 4) | — | — |
| stmt_326 | StmtNode | store | 0x597190 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x597190 | 164 |
| expr_329 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x597190 | 165 |
| expr_331 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000428, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x597190 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d1, 8), (const, 0x28, 8) | — | — |
| stmt_334 | StmtNode | store | 0x597194 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x597194 | 168 |
| expr_337 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x597194 | 169 |
| expr_339 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x10000438, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x597194 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006e1, 8), (const, 0x62, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5971a4 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000230, 8), (unique, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x5971a4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000230, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_346 | StmtNode | store | 0x5971a8 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5971a8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5971a8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000458, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5971a8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000448, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | load | 0x5971ac | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5971ac | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_358 | StmtNode | load | 0x5971b0 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000478, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5971b0 | 180 |
| expr_361 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5971b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000478, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5971b0 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5971b4 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x5971b4 | 184 |
| expr_369 | ExprNode | None (ram, 0x5971e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5971b8 | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_372 | StmtNode | load | 0x5971bc | 186 |
| expr_373 | ExprNode | (unique, 0x100001d8, 12) (const, 0x1b1, 4), (unique, 0x10000701, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5971bc | 187 |
| expr_375 | ExprNode | (unique, 0x100001e4, 12) (const, 0x1b1, 4), (unique, 0x10000709, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5971bc | 188 |
| expr_377 | ExprNode | (unique, 0x10000701, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5971bc | 189 |
| expr_379 | ExprNode | (unique, 0x10000709, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5971c0 | 190 |
| expr_381 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x5971c0 | 191 |
| expr_383 | ExprNode | None (ram, 0x5971f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_384 | StmtNode | store | 0x5971c8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0400000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5971c8 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | load | 0x5971cc | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5971cc | 195 |
| expr_391 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5971cc | 196 |
| expr_393 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5971cc | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | store | 0x5971d4 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5971d4 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_400 | StmtNode | load | 0x5971d8 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100004c0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5971d8 | 201 |
| expr_403 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5971d8 | 202 |
| expr_405 | ExprNode | (unique, 0x100004c0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5971d8 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | call | 0x5971dc | 204 |
| expr_409 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x10000a15, 12) | — | — |
| stmt_410 | StmtNode | assignment | 0x5971dc | 205 |
| expr_411 | ExprNode | (unique, 0x10000a15, 12) (unique, 0x100001d8, 12) | — | — |
| stmt_412 | StmtNode | branch | 0x5971e0 | 206 |
| expr_413 | ExprNode | None (ram, 0x597258, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x5971e4 | 207 |
| expr_415 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x5971e4 | 208 |
| expr_417 | ExprNode | None (ram, 0x597258, 1), (unique, 0x31600, 1) | — | — |
| stmt_418 | StmtNode | call | 0x5971e8 | 209 |
| expr_419 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x5971ec | 210 |
| expr_421 | ExprNode | None (ram, 0x597258, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x5971f0 | 211 |
| expr_423 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5971f0 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004c8, 8), (const, 0x10, 8) | — | — |
| stmt_426 | StmtNode | call | 0x597224 | 213 |
| expr_427 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, ... | — | — |
| stmt_428 | StmtNode | assignment | 0x597224 | 214 |
| expr_429 | ExprNode | (unique, 0x10000a01, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x597224 | 215 |
| expr_431 | ExprNode | (unique, 0x10000a09, 12) (unique, 0x100001e4, 12) | — | — |
| stmt_432 | StmtNode | store | 0x597238 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000931, 8), (const, 0xc0400000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x597238 | 217 |
| expr_435 | ExprNode | (unique, 0x10000921, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x597238 | 218 |
| expr_437 | ExprNode | (unique, 0x10000929, 8) (unique, 0x10000921, 8), (const, 0x10, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x597238 | 219 |
| expr_439 | ExprNode | (unique, 0x10000931, 8) (unique, 0x10000929, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x597238 | 220 |
| expr_441 | ExprNode | (unique, 0x10000939, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x597238 | 221 |
| expr_443 | ExprNode | (unique, 0x10000941, 8) (unique, 0x10000939, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x597238 | 222 |
| expr_445 | ExprNode | (unique, 0x10000949, 8) (unique, 0x10000941, 8), (const, 0x24, 8) | — | — |
| stmt_446 | StmtNode | store | 0x597238 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000949, 8), (const, 0x40000000, 4) | — | — |
| stmt_448 | StmtNode | store | 0x59723c | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x59723c | 225 |
| expr_451 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x59723c | 226 |
| expr_453 | ExprNode | (unique, 0x10000739, 8) (unique, 0x100004e8, 8), (const, 0x10, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x59723c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000739, 8), (const, 0x28, 8) | — | — |
| stmt_456 | StmtNode | store | 0x597240 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x597240 | 229 |
| expr_459 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x597240 | 230 |
| expr_461 | ExprNode | (unique, 0x10000749, 8) (unique, 0x100004f8, 8), (const, 0x10, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x597240 | 231 |
| expr_463 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000749, 8), (const, 0x62, 8) | — | — |
| stmt_464 | StmtNode | call | 0x597250 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x10000238, 8), (unique, 0... | — | — |
| stmt_466 | StmtNode | assignment | 0x597250 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x596fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x596fcc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x596fcc | if ((unique, 0x31500, 1)) goto (ram, 0x597314, 1) |  | (ram, 0x597314, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x596fd4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x596fd4 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x596fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 7 | 0x596fe4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000218, 8), (const, 0x3b, 2), (const, 0x0, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000218, 8), (const, 0x3b, 2), (con... | inferred |
| 8 | 0x596fe4 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x596fec | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x596fec | if ((unique, 0x31500, 1)) goto (ram, 0x597314, 1) |  | (ram, 0x597314, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x597000 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000220, 8), (const, 0x27, 2), (const, 0x2, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000220, 8), (const, 0x27, 2), (con... | inferred |
| 12 | 0x597000 | (unique, 0x10000220, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000220, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 13 | 0x597008 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x597008 | if ((unique, 0x31500, 1)) goto (ram, 0x597314, 1) |  | (ram, 0x597314, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x59700c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x59700c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 17 | 0x59700c | (unique, 0x10000260, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x59700c | (unique, 0x100005e9, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 19 | 0x59700c | (unique, 0x10000989, 8) = (unique, 0x10000981, 8) + (const, 0x4, 8) | (unique, 0x10000989, 8) | (unique, 0x10000981, 8), (const, 0x4, 8) | exact |
| 20 | 0x59700c | (unique, 0x10000981, 8) = cast((unique, 0x100005e9, 8)) | (unique, 0x10000981, 8) | (unique, 0x100005e9, 8) | inferred |
| 21 | 0x59700c | (unique, 0xbe00, 8) = cast((unique, 0x10000989, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000989, 8) | inferred |
| 22 | 0x597014 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x597014 | (unique, 0x10000280, 8) = ptradd((register, 0x40a8, 8), (const, 0x8, 8), (const, 0x60, 8)) | (unique, 0x10000280, 8) | (register, 0x40a8, 8), (const, 0x8, 8), (const, 0x60, 8) | inferred |
| 24 | 0x597014 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 25 | 0x597014 | (unique, 0x10000601, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0x10000601, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 26 | 0x597014 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x0, 8)) | (unique, 0x100007c9, 8) | (unique, 0x10000601, 8), (const, 0x0, 8) | inferred |
| 27 | 0x597014 | (unique, 0x10000859, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 28 | 0x597014 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x4, 8)) | (unique, 0x100008a1, 8) | (unique, 0x10000859, 8), (const, 0x4, 8) | inferred |
| 29 | 0x597014 | (unique, 0x10000999, 8) = (unique, 0x10000991, 8) + (register, 0x4040, 8) | (unique, 0x10000999, 8) | (unique, 0x10000991, 8), (register, 0x4040, 8) | exact |
| 30 | 0x597014 | (unique, 0x10000991, 8) = cast((unique, 0x100008a1, 8)) | (unique, 0x10000991, 8) | (unique, 0x100008a1, 8) | inferred |
| 31 | 0x597014 | (unique, 0xbc00, 8) = cast((unique, 0x10000999, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000999, 8) | inferred |
| 32 | 0x597018 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 33 | 0x597018 | if ((unique, 0x31500, 1)) goto (ram, 0x59704c, 1) |  | (ram, 0x59704c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x59701c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009a1, 8) | exact |
| 35 | 0x59701c | (unique, 0x10000298, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x59701c | (unique, 0x10000611, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 37 | 0x59701c | (unique, 0x100009a1, 8) = cast((unique, 0x10000611, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000611, 8) | inferred |
| 38 | 0x597020 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x597028 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 40 | 0x597028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 41 | 0x597028 | (unique, 0x100002a8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x59702c | if ((register, 0x108, 1)) goto (ram, 0x597058, 1) |  | (ram, 0x597058, 1), (register, 0x108, 1) | inferred |
| 43 | 0x597030 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x597030 | if ((unique, 0x31600, 1)) goto (ram, 0x597038, 1) |  | (ram, 0x597038, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x597030 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x597034 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x597038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 48 | 0x597038 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 49 | 0x597038 | (unique, 0x100002c0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x597038 | (unique, 0xc200, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 51 | 0x597040 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x597040 | if ((unique, 0x31600, 1)) goto (ram, 0x5971ac, 1) |  | (ram, 0x5971ac, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x597044 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x597048 | branch((ram, 0x5971ac, 1)) |  | (ram, 0x5971ac, 1) | inferred |
| 55 | 0x597050 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 56 | 0x597050 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 57 | 0x597050 | (unique, 0x100002d0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x597060 | (unique, 0x100002e0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x597060 | (unique, 0x10000629, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0x10000629, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 60 | 0x597060 | (unique, 0x100007d9, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 61 | 0x597060 | (unique, 0x10000869, 8) = ptradd((unique, 0x100007d9, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000869, 8) | (unique, 0x100007d9, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 62 | 0x597060 | (unique, 0x10000871, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x0, 8)) | (unique, 0x10000871, 8) | (unique, 0x10000869, 8), (const, 0x0, 8) | inferred |
| 63 | 0x597060 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000871, 8), (const, 0x4, 8) | inferred |
| 64 | 0x597064 | (unique, 0x100001a8, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001a8, 12) | (const, 0x1b1, 4), (unique, 0x100009b1, 8) | exact |
| 65 | 0x597064 | (unique, 0x100001c0, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001c0, 12) | (const, 0x1b1, 4), (unique, 0x100009a9, 8) | exact |
| 66 | 0x597064 | (unique, 0x100009a9, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100009a9, 8) | (unique, 0xef00, 8) | inferred |
| 67 | 0x597064 | (unique, 0x100009b1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100009b1, 8) | (unique, 0xef00, 8) | inferred |
| 68 | 0x597068 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x597068 | if ((unique, 0x31600, 1)) goto (ram, 0x5970cc, 1) |  | (ram, 0x5970cc, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x597070 | *((unique, 0xc000, 8)) = (const, 0x40c00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40c00000, 4) | exact |
| 71 | 0x597070 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 72 | 0x597074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000300, 8) | exact |
| 73 | 0x597074 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 74 | 0x597074 | (unique, 0x10000300, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 75 | 0x597080 | *((unique, 0xc000, 8)) = (const, 0x3fe3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fe3d70a, 4) | exact |
| 76 | 0x597080 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 77 | 0x597084 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 78 | 0x597084 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 79 | 0x597084 | (unique, 0x10000318, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 80 | 0x597088 | (ram, 0x3267f0, 8)((register, 0x4000, 8), (unique, 0x100001a8, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x100001a8, 12) | inferred |
| 81 | 0x59708c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 82 | 0x59708c | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 83 | 0x59708c | (unique, 0x10000330, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 84 | 0x59708c | (unique, 0xc200, 8) = ptradd((unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x597094 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x597094 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x597094 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x597094 | (unique, 0x10000338, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x597094 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 90 | 0x597094 | (unique, 0x100009d5, 8) = (unique, 0x100009cd, 8) + (const, 0x4, 8) | (unique, 0x100009d5, 8) | (unique, 0x100009cd, 8), (const, 0x4, 8) | exact |
| 91 | 0x597094 | (unique, 0x100009cd, 8) = cast((unique, 0x10000641, 8)) | (unique, 0x100009cd, 8) | (unique, 0x10000641, 8) | inferred |
| 92 | 0x597094 | (unique, 0xbe00, 8) = cast((unique, 0x100009d5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009d5, 8) | inferred |
| 93 | 0x5970a0 | (unique, 0x10000350, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5970a0 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 95 | 0x5970a0 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (unique, 0x10000659, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5970a0 | (unique, 0x10000881, 8) = ptradd((unique, 0x100007e9, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000881, 8) | (unique, 0x100007e9, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 97 | 0x5970a0 | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000881, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5970a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000889, 8), (const, 0x4, 8) | inferred |
| 99 | 0x5970a4 | (unique, 0x100001b4, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001b4, 12) | (const, 0x1b1, 4), (unique, 0x100009e5, 8) | exact |
| 100 | 0x5970a4 | (unique, 0x100001cc, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001cc, 12) | (const, 0x1b1, 4), (unique, 0x100009dd, 8) | exact |
| 101 | 0x5970a4 | (unique, 0x100009dd, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100009dd, 8) | (unique, 0xef00, 8) | inferred |
| 102 | 0x5970a4 | (unique, 0x100009e5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100009e5, 8) | (unique, 0xef00, 8) | inferred |
| 103 | 0x5970a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5970a8 | if ((unique, 0x31600, 1)) goto (ram, 0x597144, 1) |  | (ram, 0x597144, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x5970b0 | *((unique, 0xc000, 8)) = (const, 0xc1100000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1100000, 4) | exact |
| 106 | 0x5970b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x5970b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 108 | 0x5970b4 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 109 | 0x5970b4 | (unique, 0x10000378, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5970b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5970bc | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 112 | 0x5970bc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 113 | 0x5970c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000398, 8) | exact |
| 114 | 0x5970c0 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 115 | 0x5970c0 | (unique, 0x10000398, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5970c0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x5970c4 | (ram, 0x3267f0, 8)((register, 0x4000, 8), (unique, 0x100001b4, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x100001b4, 12) | inferred |
| 118 | 0x5970c8 | branch((ram, 0x5971ac, 1)) |  | (ram, 0x5971ac, 1) | inferred |
| 119 | 0x5970cc | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5970cc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a0, 8), (const, 0x10, 8) | inferred |
| 121 | 0x597100 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x0, 2), (const, 0x0, 2), (unique, 0x100009b9, 8), (unique, 0x100009c1, 12), (const, 0x40c00000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x0, 2), (const, ... | inferred |
| 122 | 0x597100 | (unique, 0x100009b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 123 | 0x597100 | (unique, 0x100009c1, 12) = cast((unique, 0x100001c0, 12)) | (unique, 0x100009c1, 12) | (unique, 0x100001c0, 12) | inferred |
| 124 | 0x597118 | *((unique, 0x100008d1, 8)) = (const, 0x40c00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d1, 8), (const, 0x40c00000, 4) | exact |
| 125 | 0x597118 | (unique, 0x100008c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x597118 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x10, 8)) | (unique, 0x100008c9, 8) | (unique, 0x100008c1, 8), (const, 0x10, 8) | inferred |
| 127 | 0x597118 | (unique, 0x100008d1, 8) = ptrsub((unique, 0x100008c9, 8), (const, 0x20, 8)) | (unique, 0x100008d1, 8) | (unique, 0x100008c9, 8), (const, 0x20, 8) | inferred |
| 128 | 0x597118 | (unique, 0x100008d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x597118 | (unique, 0x100008e1, 8) = ptrsub((unique, 0x100008d9, 8), (const, 0x10, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100008d9, 8), (const, 0x10, 8) | inferred |
| 130 | 0x597118 | (unique, 0x100008e9, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x24, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100008e1, 8), (const, 0x24, 8) | inferred |
| 131 | 0x597118 | *((unique, 0x100008e9, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008e9, 8), (const, 0x40000000, 4) | exact |
| 132 | 0x59711c | *((unique, 0xc000, 8)) = (const, 0x3fe3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fe3d70a, 4) | exact |
| 133 | 0x59711c | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x59711c | (unique, 0x10000691, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x10, 8)) | (unique, 0x10000691, 8) | (unique, 0x100003c0, 8), (const, 0x10, 8) | inferred |
| 135 | 0x59711c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000691, 8), (const, 0x28, 8) | inferred |
| 136 | 0x597120 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 137 | 0x597120 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x597120 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x10, 8)) | (unique, 0x100006a1, 8) | (unique, 0x100003d0, 8), (const, 0x10, 8) | inferred |
| 139 | 0x597120 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006a1, 8), (const, 0x62, 8) | inferred |
| 140 | 0x597130 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000228, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000228, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x597130 | (unique, 0x10000228, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000228, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 142 | 0x597134 | *((unique, 0x100003e8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e8, 8), (register, 0x4000, 8) | exact |
| 143 | 0x597134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 144 | 0x597134 | (unique, 0x100003e8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 145 | 0x597138 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 146 | 0x597138 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 147 | 0x597138 | (unique, 0x10000400, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 148 | 0x597138 | (unique, 0xc200, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 149 | 0x597140 | branch((ram, 0x597094, 1)) |  | (ram, 0x597094, 1) | inferred |
| 150 | 0x597144 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x597144 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000408, 8), (const, 0x10, 8) | inferred |
| 152 | 0x597178 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, 2), (unique, 0x100009ed, 8), (unique, 0x100009f5, 12), (const, 0xc1100000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 153 | 0x597178 | (unique, 0x100009ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100009ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x597178 | (unique, 0x100009f5, 12) = cast((unique, 0x100001cc, 12)) | (unique, 0x100009f5, 12) | (unique, 0x100001cc, 12) | inferred |
| 155 | 0x59718c | *((unique, 0x10000901, 8)) = (const, 0xc1100000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000901, 8), (const, 0xc1100000, 4) | exact |
| 156 | 0x59718c | (unique, 0x100008f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x59718c | (unique, 0x100008f9, 8) = ptrsub((unique, 0x100008f1, 8), (const, 0x10, 8)) | (unique, 0x100008f9, 8) | (unique, 0x100008f1, 8), (const, 0x10, 8) | inferred |
| 158 | 0x59718c | (unique, 0x10000901, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x20, 8)) | (unique, 0x10000901, 8) | (unique, 0x100008f9, 8), (const, 0x20, 8) | inferred |
| 159 | 0x59718c | (unique, 0x10000909, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x59718c | (unique, 0x10000911, 8) = ptrsub((unique, 0x10000909, 8), (const, 0x10, 8)) | (unique, 0x10000911, 8) | (unique, 0x10000909, 8), (const, 0x10, 8) | inferred |
| 161 | 0x59718c | (unique, 0x10000919, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x24, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000911, 8), (const, 0x24, 8) | inferred |
| 162 | 0x59718c | *((unique, 0x10000919, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000919, 8), (const, 0x40000000, 4) | exact |
| 163 | 0x597190 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 164 | 0x597190 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x597190 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x10, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000428, 8), (const, 0x10, 8) | inferred |
| 166 | 0x597190 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d1, 8), (const, 0x28, 8) | inferred |
| 167 | 0x597194 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 168 | 0x597194 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x597194 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x10, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000438, 8), (const, 0x10, 8) | inferred |
| 170 | 0x597194 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e1, 8), (const, 0x62, 8) | inferred |
| 171 | 0x5971a4 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000230, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000230, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x5971a4 | (unique, 0x10000230, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000230, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 173 | 0x5971a8 | *((unique, 0x10000458, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (register, 0x4000, 8) | exact |
| 174 | 0x5971a8 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 175 | 0x5971a8 | (unique, 0x10000458, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5971a8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000448, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000448, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5971ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x5971ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 179 | 0x5971b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000478, 8) | exact |
| 180 | 0x5971b0 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 181 | 0x5971b0 | (unique, 0x10000478, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5971b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000468, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 183 | 0x5971b4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 184 | 0x5971b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5971e4, 1) |  | (ram, 0x5971e4, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x5971b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 186 | 0x5971bc | (unique, 0x100001d8, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001d8, 12) | (const, 0x1b1, 4), (unique, 0x10000701, 8) | exact |
| 187 | 0x5971bc | (unique, 0x100001e4, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001e4, 12) | (const, 0x1b1, 4), (unique, 0x10000709, 8) | exact |
| 188 | 0x5971bc | (unique, 0x10000701, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5971bc | (unique, 0x10000709, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5971c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x5971c0 | if ((unique, 0x31600, 1)) goto (ram, 0x5971f0, 1) |  | (ram, 0x5971f0, 1), (unique, 0x31600, 1) | inferred |
| 192 | 0x5971c8 | *((unique, 0xc000, 8)) = (const, 0xc0400000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0400000, 4) | exact |
| 193 | 0x5971c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 194 | 0x5971cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 195 | 0x5971cc | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 196 | 0x5971cc | (unique, 0x100004a0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5971cc | (unique, 0xc200, 8) = ptradd((unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000490, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 198 | 0x5971d4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 199 | 0x5971d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 200 | 0x5971d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004c0, 8) | exact |
| 201 | 0x5971d8 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 202 | 0x5971d8 | (unique, 0x100004c0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 203 | 0x5971d8 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 204 | 0x5971dc | (ram, 0x3267f0, 8)((register, 0x4000, 8), (unique, 0x10000a15, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x10000a15, 12) | inferred |
| 205 | 0x5971dc | (unique, 0x10000a15, 12) = cast((unique, 0x100001d8, 12)) | (unique, 0x10000a15, 12) | (unique, 0x100001d8, 12) | inferred |
| 206 | 0x5971e0 | branch((ram, 0x597258, 1)) |  | (ram, 0x597258, 1) | inferred |
| 207 | 0x5971e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5971e4 | if ((unique, 0x31600, 1)) goto (ram, 0x597258, 1) |  | (ram, 0x597258, 1), (unique, 0x31600, 1) | inferred |
| 209 | 0x5971e8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 210 | 0x5971ec | branch((ram, 0x597258, 1)) |  | (ram, 0x597258, 1) | inferred |
| 211 | 0x5971f0 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5971f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c8, 8), (const, 0x10, 8) | inferred |
| 213 | 0x597224 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, 2), (unique, 0x10000a01, 8), (unique, 0x10000a09, 12), (const, 0xc0400000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 214 | 0x597224 | (unique, 0x10000a01, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a01, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 215 | 0x597224 | (unique, 0x10000a09, 12) = cast((unique, 0x100001e4, 12)) | (unique, 0x10000a09, 12) | (unique, 0x100001e4, 12) | inferred |
| 216 | 0x597238 | *((unique, 0x10000931, 8)) = (const, 0xc0400000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000931, 8), (const, 0xc0400000, 4) | exact |
| 217 | 0x597238 | (unique, 0x10000921, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000921, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x597238 | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x10, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000921, 8), (const, 0x10, 8) | inferred |
| 219 | 0x597238 | (unique, 0x10000931, 8) = ptrsub((unique, 0x10000929, 8), (const, 0x20, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000929, 8), (const, 0x20, 8) | inferred |
| 220 | 0x597238 | (unique, 0x10000939, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x597238 | (unique, 0x10000941, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x10, 8)) | (unique, 0x10000941, 8) | (unique, 0x10000939, 8), (const, 0x10, 8) | inferred |
| 222 | 0x597238 | (unique, 0x10000949, 8) = ptrsub((unique, 0x10000941, 8), (const, 0x24, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000941, 8), (const, 0x24, 8) | inferred |
| 223 | 0x597238 | *((unique, 0x10000949, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000949, 8), (const, 0x40000000, 4) | exact |
| 224 | 0x59723c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 225 | 0x59723c | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x59723c | (unique, 0x10000739, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x10, 8)) | (unique, 0x10000739, 8) | (unique, 0x100004e8, 8), (const, 0x10, 8) | inferred |
| 227 | 0x59723c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000739, 8), (const, 0x28, 8) | inferred |
| 228 | 0x597240 | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 229 | 0x597240 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x597240 | (unique, 0x10000749, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x10, 8)) | (unique, 0x10000749, 8) | (unique, 0x100004f8, 8), (const, 0x10, 8) | inferred |
| 231 | 0x597240 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000749, 8), (const, 0x62, 8) | inferred |
| 232 | 0x597250 | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000238, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000238, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x597250 | (unique, 0x10000238, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000238, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 234 | 0x597254 | *((unique, 0x10000518, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000518, 8), (register, 0x4000, 8) | exact |
| 235 | 0x597254 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 236 | 0x597254 | (unique, 0x10000518, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 237 | 0x597254 | (unique, 0xc200, 8) = ptradd((unique, 0x10000508, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000508, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 238 | 0x597258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 239 | 0x597258 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 240 | 0x59725c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 241 | 0x59725c | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 242 | 0x59725c | (unique, 0x10000538, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 243 | 0x59725c | (unique, 0xc200, 8) = ptradd((unique, 0x10000528, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000528, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 244 | 0x597260 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 245 | 0x597260 | if ((unique, 0x31500, 1)) goto (ram, 0x597298, 1) |  | (ram, 0x597298, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x597264 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 247 | 0x597268 | (unique, 0x100001f0, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001f0, 12) | (const, 0x1b1, 4), (unique, 0x10000769, 8) | exact |
| 248 | 0x597268 | (unique, 0x100001fc, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001fc, 12) | (const, 0x1b1, 4), (unique, 0x10000771, 8) | exact |
| 249 | 0x597268 | (unique, 0x10000769, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 250 | 0x597268 | (unique, 0x10000771, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000771, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 251 | 0x59726c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x59726c | if ((unique, 0x31600, 1)) goto (ram, 0x5972ac, 1) |  | (ram, 0x5972ac, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x597274 | *((unique, 0xc000, 8)) = (const, 0xc1100000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc1100000, 4) | exact |
| 254 | 0x597274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 255 | 0x597278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000560, 8) | exact |
| 256 | 0x597278 | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 257 | 0x597278 | (unique, 0x10000560, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 258 | 0x597278 | (unique, 0xc200, 8) = ptradd((unique, 0x10000550, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000550, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 259 | 0x597280 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 260 | 0x597280 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 261 | 0x597284 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 262 | 0x597284 | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 263 | 0x597284 | (unique, 0x10000580, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 264 | 0x597284 | (unique, 0xc200, 8) = ptradd((unique, 0x10000570, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000570, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 265 | 0x597294 | (ram, 0x3267f0, 8)((register, 0x4000, 8), (unique, 0x10000a21, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4000, 8), (unique, 0x10000a21, 12) | inferred |
| 266 | 0x597294 | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x597294 | (unique, 0x10000a21, 12) = cast((unique, 0x100001f0, 12)) | (unique, 0x10000a21, 12) | (unique, 0x100001f0, 12) | inferred |
| 268 | 0x597298 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x597298 | if ((unique, 0x31600, 1)) goto (ram, 0x597314, 1) |  | (ram, 0x597314, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x5972a8 | (ram, 0x31df80, 8)((register, 0x4000, 8)) |  | (ram, 0x31df80, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x5972a8 | return  |  | (const, 0x0, 8) | inferred |
| 272 | 0x5972ac | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x5972ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000588, 8), (const, 0x10, 8) | inferred |
| 274 | 0x5972e0 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (const, 0x2, 2), (const, 0x3, 2), (unique, 0x10000a2d, 8), (unique, 0x10000a35, 12), (const, 0xc1100000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (const, 0x2, 2), (const, ... | inferred |
| 275 | 0x5972e0 | (unique, 0x10000a2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000a2d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 276 | 0x5972e0 | (unique, 0x10000a35, 12) = cast((unique, 0x100001fc, 12)) | (unique, 0x10000a35, 12) | (unique, 0x100001fc, 12) | inferred |
| 277 | 0x5972f4 | *((unique, 0x10000961, 8)) = (const, 0xc1100000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000961, 8), (const, 0xc1100000, 4) | exact |
| 278 | 0x5972f4 | (unique, 0x10000951, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5972f4 | (unique, 0x10000959, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x10, 8)) | (unique, 0x10000959, 8) | (unique, 0x10000951, 8), (const, 0x10, 8) | inferred |
| 280 | 0x5972f4 | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x20, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000959, 8), (const, 0x20, 8) | inferred |
| 281 | 0x5972f4 | (unique, 0x10000969, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5972f4 | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x10, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000969, 8), (const, 0x10, 8) | inferred |
| 283 | 0x5972f4 | (unique, 0x10000979, 8) = ptrsub((unique, 0x10000971, 8), (const, 0x24, 8)) | (unique, 0x10000979, 8) | (unique, 0x10000971, 8), (const, 0x24, 8) | inferred |
| 284 | 0x5972f4 | *((unique, 0x10000979, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000979, 8), (const, 0x40000000, 4) | exact |
| 285 | 0x5972f8 | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 286 | 0x5972f8 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5972f8 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x10, 8)) | (unique, 0x100007a1, 8) | (unique, 0x100005a8, 8), (const, 0x10, 8) | inferred |
| 288 | 0x5972f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a1, 8), (const, 0x28, 8) | inferred |
| 289 | 0x5972fc | *((unique, 0xbe00, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x4, 2) | exact |
| 290 | 0x5972fc | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5972fc | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x10, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100005b8, 8), (const, 0x10, 8) | inferred |
| 292 | 0x5972fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007b1, 8), (const, 0x62, 8) | inferred |
| 293 | 0x59730c | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x10000240, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x10000240, 8), (unique, 0x23700, 8) | inferred |
| 294 | 0x59730c | (unique, 0x10000240, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000240, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 295 | 0x597310 | *((unique, 0x100005d8, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d8, 8), (register, 0x4000, 8) | exact |
| 296 | 0x597310 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 297 | 0x597310 | (unique, 0x100005d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 298 | 0x597310 | (unique, 0xc200, 8) = ptradd((unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 299 | 0x597320 | return  |  | (const, 0x0, 8) | inferred |
| 300 | 0x597320 | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x597320 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x597320 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x596fb4\n0x596fcc"]
    BB1["Block 1\n0x597314\n0x597320"]
    BB2["Block 2\n0x596fd0\n0x596fec"]
    BB3["Block 3\n0x597314\n0x597320"]
    BB4["Block 4\n0x596ff0\n0x597008"]
    BB5["Block 5\n0x597314\n0x597320"]
    BB6["Block 6\n0x59700c\n0x597018"]
    BB7["Block 7\n0x59704c\n0x597054"]
    BB8["Block 8\n0x59701c\n0x59702c"]
    BB9["Block 9\n0x597030\n0x597030"]
    BB10["Block 10\n0x597034\n0x597034"]
    BB11["Block 11\n0x597038\n0x597040"]
    BB12["Block 12\n0x597044\n0x597048"]
    BB13["Block 13\n0x597058\n0x597068"]
    BB14["Block 14\n0x5970cc\n0x597140"]
    BB15["Block 15\n0x59706c\n0x597090"]
    BB16["Block 16\n0x597094\n0x5970a8"]
    BB17["Block 17\n0x597144\n0x5971a8"]
    BB18["Block 18\n0x5970ac\n0x5970c8"]
    BB19["Block 19\n0x5971ac\n0x5971b4"]
    BB20["Block 20\n0x5971e4\n0x5971e4"]
    BB21["Block 21\n0x5971e8\n0x5971ec"]
    BB22["Block 22\n0x5971b8\n0x5971c0"]
    BB23["Block 23\n0x5971f0\n0x597254"]
    BB24["Block 24\n0x5971c4\n0x5971e0"]
    BB25["Block 25\n0x597258\n0x597260"]
    BB26["Block 26\n0x597298\n0x597298"]
    BB27["Block 27\n0x59729c\n0x5972a8"]
    BB28["Block 28\n0x597264\n0x59726c"]
    BB29["Block 29\n0x597270\n0x597294"]
    BB30["Block 30\n0x5972ac\n0x597310"]
    BB31["Block 31\n0x597314\n0x597320"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB31
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596fb4 | 0x596fcc | 0 | 2 |
| 1 | 0x597314 | 0x597320 | 1 | 0 |
| 2 | 0x596fd0 | 0x596fec | 1 | 2 |
| 3 | 0x597314 | 0x597320 | 1 | 0 |
| 4 | 0x596ff0 | 0x597008 | 1 | 2 |
| 5 | 0x597314 | 0x597320 | 1 | 0 |
| 6 | 0x59700c | 0x597018 | 1 | 2 |
| 7 | 0x59704c | 0x597054 | 1 | 1 |
| 8 | 0x59701c | 0x59702c | 1 | 2 |
| 9 | 0x597030 | 0x597030 | 2 | 2 |
| 10 | 0x597034 | 0x597034 | 1 | 1 |
| 11 | 0x597038 | 0x597040 | 2 | 2 |
| 12 | 0x597044 | 0x597048 | 1 | 1 |
| 13 | 0x597058 | 0x597068 | 1 | 2 |
| 14 | 0x5970cc | 0x597140 | 1 | 1 |
| 15 | 0x59706c | 0x597090 | 1 | 1 |
| 16 | 0x597094 | 0x5970a8 | 2 | 2 |
| 17 | 0x597144 | 0x5971a8 | 1 | 1 |
| 18 | 0x5970ac | 0x5970c8 | 1 | 1 |
| 19 | 0x5971ac | 0x5971b4 | 4 | 2 |
| 20 | 0x5971e4 | 0x5971e4 | 1 | 2 |
| 21 | 0x5971e8 | 0x5971ec | 1 | 1 |
| 22 | 0x5971b8 | 0x5971c0 | 1 | 2 |
| 23 | 0x5971f0 | 0x597254 | 1 | 1 |
| 24 | 0x5971c4 | 0x5971e0 | 1 | 1 |
| 25 | 0x597258 | 0x597260 | 4 | 2 |
| 26 | 0x597298 | 0x597298 | 1 | 2 |
| 27 | 0x59729c | 0x5972a8 | 1 | 0 |
| 28 | 0x597264 | 0x59726c | 1 | 2 |
| 29 | 0x597270 | 0x597294 | 1 | 0 |
| 30 | 0x5972ac | 0x597310 | 1 | 1 |
| 31 | 0x597314 | 0x597320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x596fb4\n0x596fcf"]
    BB1["Block 1\n0x596fd0\n0x596fef"]
    BB2["Block 2\n0x596ff0\n0x59700b"]
    BB3["Block 3\n0x59700c\n0x59701b"]
    BB4["Block 4\n0x59701c\n0x59702f"]
    BB5["Block 5\n0x597030\n0x597033"]
    BB6["Block 6\n0x597034\n0x597037"]
    BB7["Block 7\n0x597038\n0x59703f"]
    BB8["Block 8\n0x597040\n0x597043"]
    BB9["Block 9\n0x597044\n0x59704b"]
    BB10["Block 10\n0x59704c\n0x597057"]
    BB11["Block 11\n0x597058\n0x59706b"]
    BB12["Block 12\n0x59706c\n0x597093"]
    BB13["Block 13\n0x597094\n0x5970ab"]
    BB14["Block 14\n0x5970ac\n0x5970cb"]
    BB15["Block 15\n0x5970cc\n0x59713f"]
    BB16["Block 16\n0x597140\n0x597143"]
    BB17["Block 17\n0x597144\n0x5971ab"]
    BB18["Block 18\n0x5971ac\n0x5971b7"]
    BB19["Block 19\n0x5971b8\n0x5971c3"]
    BB20["Block 20\n0x5971c4\n0x5971e3"]
    BB21["Block 21\n0x5971e4\n0x5971e7"]
    BB22["Block 22\n0x5971e8\n0x5971ef"]
    BB23["Block 23\n0x5971f0\n0x597257"]
    BB24["Block 24\n0x597258\n0x597263"]
    BB25["Block 25\n0x597264\n0x59726f"]
    BB26["Block 26\n0x597270\n0x597297"]
    BB27["Block 27\n0x597298\n0x59729b"]
    BB28["Block 28\n0x59729c\n0x5972ab"]
    BB29["Block 29\n0x5972ac\n0x597313"]
    BB30["Block 30\n0x597314\n0x597323"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB18
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596fb4 | 0x596fcf | 7 |
| 1 | 0x596fd0 | 0x596fef | 8 |
| 2 | 0x596ff0 | 0x59700b | 7 |
| 3 | 0x59700c | 0x59701b | 4 |
| 4 | 0x59701c | 0x59702f | 5 |
| 5 | 0x597030 | 0x597033 | 1 |
| 6 | 0x597034 | 0x597037 | 1 |
| 7 | 0x597038 | 0x59703f | 2 |
| 8 | 0x597040 | 0x597043 | 1 |
| 9 | 0x597044 | 0x59704b | 2 |
| 10 | 0x59704c | 0x597057 | 3 |
| 11 | 0x597058 | 0x59706b | 5 |
| 12 | 0x59706c | 0x597093 | 10 |
| 13 | 0x597094 | 0x5970ab | 6 |
| 14 | 0x5970ac | 0x5970cb | 8 |
| 15 | 0x5970cc | 0x59713f | 29 |
| 16 | 0x597140 | 0x597143 | 1 |
| 17 | 0x597144 | 0x5971ab | 26 |
| 18 | 0x5971ac | 0x5971b7 | 3 |
| 19 | 0x5971b8 | 0x5971c3 | 3 |
| 20 | 0x5971c4 | 0x5971e3 | 8 |
| 21 | 0x5971e4 | 0x5971e7 | 1 |
| 22 | 0x5971e8 | 0x5971ef | 2 |
| 23 | 0x5971f0 | 0x597257 | 26 |
| 24 | 0x597258 | 0x597263 | 3 |
| 25 | 0x597264 | 0x59726f | 3 |
| 26 | 0x597270 | 0x597297 | 10 |
| 27 | 0x597298 | 0x59729b | 1 |
| 28 | 0x59729c | 0x5972ab | 4 |
| 29 | 0x5972ac | 0x597313 | 26 |
| 30 | 0x597314 | 0x597323 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 6 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 28 | 30 |
| 0 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaterCannonAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0x100008d1, 8) |
| global_write | addr: (unique, 0x100008e9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x100003e8, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0x10000901, 8) |
| global_write | addr: (unique, 0x10000919, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0x10000931, 8) |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    Service -->|"call"| IsSoundBankLoaded_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    SetPosition_callee["SetPosition"]
    Service -->|"call"| SetPosition_callee
    SetPosition_callee["SetPosition"]
    Service -->|"call"| SetPosition_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    SetPosition_callee["SetPosition"]
    Service -->|"call"| SetPosition_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
    SetPosition_callee["SetPosition"]
    Service -->|"call"| SetPosition_callee
    StopSound_callee["StopSound"]
    Service -->|"call"| StopSound_callee
    Initialise_callee["Initialise"]
    Service -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    Service -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEWaterCannonAudioEntity` | `0x32e690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x596fe4` | No | Yes | IsSoundBankLoaded |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x597000` | No | Yes | IsSoundBankLoaded |
| `StopSound` | `CAESound` | `0x31df80` | `0x597034` | No | Yes | StopSound |
| `StopSound` | `CAESound` | `0x31df80` | `0x597044` | No | Yes | StopSound |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x597088` | No | Yes | SetPosition |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x5970c4` | No | Yes | SetPosition |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x597100` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x597130` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x597178` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5971a4` | No | Yes | RequestNewSound |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x5971dc` | No | Yes | SetPosition |
| `StopSound` | `CAESound` | `0x31df80` | `0x5971e8` | No | Yes | StopSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x597224` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x597250` | No | Yes | RequestNewSound |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x597294` | No | Yes | SetPosition |
| `StopSound` | `CAESound` | `0x31df80` | `0x5972a8` | No | Yes | StopSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5972e0` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59730c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9483f8` | — | — | DATA | No | Yes |
| `0x32e69c` | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8773c8` | — | — | INDIRECTION | No | Yes |
| `0x8cad60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEWaterCannonAudioEntity::Service | CAEWaterCannonAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
