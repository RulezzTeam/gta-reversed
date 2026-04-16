# Function: `PlayResidentSoundEvent`

> **Qualified Name:** `CAEScriptAudioEntity::PlayResidentSoundEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580a30` |
| **Signature** | `void PlayResidentSoundEvent(CAEScriptAudioEntity * this, Int16 BankSlotID, Int16 BankID, Int16 SoundID, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling, Int16 StartPercentage, float fRolloff)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x580a30` .. `0x580c0f` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:1387
DWARF DIE: 8ebdcc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayResidentSoundEvent(CAEScriptAudioEntity * this, Int16 BankSlotID, Int16 BankID, Int16 SoundID, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling, Int16 StartPercentage, float fRolloff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x580a30
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void PlayResidentSoundEvent(CAEScriptAudioEntity * this, Int16 BankSlotID, Int16 BankID, Int16 SoundID, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling, Int16 StartPercentage, float fRolloff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: float | float
 * TYPE: CAESound * | CAESound
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Bool16 word | typedef Bool16 word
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt16 word | typedef UInt16 word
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
/* AEScriptAudioEntity.cpp:1387
   DWARF DIE: 8ebdcc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayResidentSoundEvent(CAEScriptAudioEntity * this, Int16
   BankSlotID, Int16 BankID, Int16 SoundID, UInt16 Event, CVector * vPosition, CPhysical *
   pPhysical, float fVolumeOffsetdB, float fFrequencyScaling, Int16 StartPercentage, float fRolloff)
    */

void __thiscall
CAEScriptAudioEntity::PlayResidentSoundEvent
          (CAEScriptAudioEntity *this,Int16 BankSlotID,Int16 BankID,Int16 SoundID,UInt16 Event,
          CVector *vPosition,CPhysical *pPhysical,float fVolumeOffsetdB,float fFrequencyScaling,
          Int16 StartPercentage,float fRolloff)

{
  CAESound *this_00;
  CSimpleTransform *pCVar1;
  bool bVar2;
  Bool8 BVar3;
  CMatrix *pCVar4;
  Bool16 tf;
  float fVar5;
  float fVar6;
  RwReal RVar7;
  CVector Position;
  
                    /* Unresolved local var: Bool8 bFrontend@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CVector vSoundPosition@[???] */
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,BankID,BankSlotID);
  if (BVar3 == '\0') {
    return;
  }
  if (pPhysical == (CPhysical *)0x0) {
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
    fVar5 = (vPosition->super_RwV3d).x;
    if (((fVar5 == -1000.0) && ((vPosition->super_RwV3d).y == -1000.0)) &&
       ((vPosition->super_RwV3d).z == -1000.0)) {
      tf = 1;
      fVar6 = 1.0;
      fVar5 = 0.0;
      RVar7 = 0.0;
      goto LAB_00580b6c;
    }
    fVar6 = (vPosition->super_RwV3d).y;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
    RVar7 = 0.0;
    bVar2 = false;
    if ((fVar6 == 0.0) && (bVar2 = false, !NAN(fVar5))) {
      bVar2 = fVar5 == 0.0;
    }
    if ((bVar2) && ((vPosition->super_RwV3d).z == 0.0)) {
      tf = 1;
      fVar6 = 1.0;
      fVar5 = 0.0;
      goto LAB_00580b6c;
    }
    RVar7 = (vPosition->super_RwV3d).z;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
    pCVar1 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
    fVar5 = (pCVar1->m_translate).super_RwV3d.x;
    fVar6 = (pCVar1->m_translate).super_RwV3d.y;
    RVar7 = (pCVar1->m_translate).super_RwV3d.z;
  }
  tf = 0;
LAB_00580b6c:
  this_00 = &(this->super_CAEAudioEntity).ScratchSound;
  Position.super_RwV3d.y = fVar6;
  Position.super_RwV3d.x = fVar5;
  Position.super_RwV3d.z = RVar7;
  CAESound::Initialise
            (this_00,BankSlotID,SoundID,&this->super_CAEAudioEntity,Position,
             (float)(int)CAEAudioEntity::m_pAudioEventVolumes[Event] + fVolumeOffsetdB,fRolloff,
             fFrequencyScaling,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
  (this->super_CAEAudioEntity).ScratchSound.m_nPlayTime = StartPercentage;
  (this->super_CAEAudioEntity).ScratchSound.m_Environment = 0x26;
  CAESound::SetIndividualEnvironment(this_00,1,tf);
  if (pPhysical != (CPhysical *)0x0) {
    CAESound::SetIndividualEnvironment(this_00,0x80,1);
    CAESound::RegisterWithPhysicalEntity(this_00,&pPhysical->super_CEntity);
  }
  (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = (uint)Event;
  CAESoundManager::RequestNewSound(&AESoundManager,this_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580a30` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x580a88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000008d, 8), (register, 0x4010, 2), (...` | Direct function call |
| 2 | `0x580a88` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x580a88` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x580a90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x580a90` | **CBRANCH** | `` | `(ram, 0x580ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x580a9c` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4020, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x580aa4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x580aa4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x580aa8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 10 | `0x580aa8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x580aac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 12 | `0x580ab0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x580ab0` | **CBRANCH** | `` | `(ram, 0x580af4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x580ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x580ab4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x580ab4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x580ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x580ab8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x580ab8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x580ab8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x580abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x580ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x580ac4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x580ac4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000275, 8), (unique, 0x1000027d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x580ac4` | **COPY** | `(unique, 0x10000275, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x580ac4` | **COPY** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000285, 8)` | Direct copy/assignment of a value |
| 27 | `0x580ac4` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x580ac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000245, 8)` | Load value from memory address |
| 29 | `0x580ac8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x580ac8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x580ac8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x580ac8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x580ac8` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x580ac8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x580ac8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x580acc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x580acc` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x580acc` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x580acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x580ad0` | **BRANCH** | `` | `(ram, 0x580b68, 1)` | Unconditional jump to target address |
| 41 | `0x580af0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x580af0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 43 | `0x580af8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 44 | `0x580af8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x580af8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x580b00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 47 | `0x580b04` | **CBRANCH** | `` | `(ram, 0x580b34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x580b08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x580b08` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x580b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x580b0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 52 | `0x580b10` | **CBRANCH** | `` | `(ram, 0x580b34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x580b14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x580b14` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x580b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x580b18` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 57 | `0x580b1c` | **CBRANCH** | `` | `(ram, 0x580b34, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 58 | `0x580b20` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 59 | `0x580b24` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x580b28` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x580b2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x580b30` | **BRANCH** | `` | `(ram, 0x580b6c, 1)` | Unconditional jump to target address |
| 63 | `0x580b34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x580b34` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x580b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x580b38` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x580b3c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 68 | `0x580b40` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x580b40` | **CBRANCH** | `` | `(ram, 0x580b44, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 70 | `0x580b40` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x580b40` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 72 | `0x580b40` | **CBRANCH** | `` | `(ram, 0x580b44, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 73 | `0x580b40` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 74 | `0x580b40` | **BOOL_NEGATE** | `(unique, 0x10000088, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 75 | `0x580b44` | **CBRANCH** | `` | `(ram, 0x580b64, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 76 | `0x580b44` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x580b48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x580b48` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x580b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x580b4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 81 | `0x580b50` | **CBRANCH** | `` | `(ram, 0x580b64, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 82 | `0x580b54` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 83 | `0x580b58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 84 | `0x580b5c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x580b60` | **BRANCH** | `` | `(ram, 0x580b6c, 1)` | Unconditional jump to target address |
| 86 | `0x580b64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x580b64` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x580b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x580b68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x580b68` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x580b68` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x580b68` | **COPY** | `(register, 0x40c8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x580b6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x580b6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x580b6c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x580b6c` | **MULTIEQUAL** | `(register, 0x40c8, 2)` | `(register, 0x40c8, 2), (register, 0x40c8, 2), (register, 0x40c8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x580b6c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x580b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x580b9c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (reg...` | Direct function call |
| 100 | `0x580b9c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 101 | `0x580b9c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 102 | `0x580b9c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x580b9c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 104 | `0x580b9c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 105 | `0x580b9c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 106 | `0x580b9c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x580bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2)` | Store value to memory address |
| 108 | `0x580bb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x580bb0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x580bb0` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x10000155, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x580bb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000205, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x580bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x26, 2)` | Store value to memory address |
| 113 | `0x580bb4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x580bb4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x580bb4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000165, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x580bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000215, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x580bb8` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (register,...` | Direct function call |
| 118 | `0x580bb8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x580bbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x580bbc` | **CBRANCH** | `` | `(ram, 0x580bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x580bcc` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const, 0...` | Direct function call |
| 122 | `0x580bcc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x580bd8` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000295, 8)` | Direct function call |
| 124 | `0x580bd8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x580bd8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x580bdc` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x580be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4098, 4)` | Store value to memory address |
| 128 | `0x580be8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x580be8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x580be8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x10000175, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x580be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000225, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x580c0c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000095, 8), (unique, 0x23700, 8)` | Direct function call |
| 133 | `0x580c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x580c0c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x580c0c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 136 | `0x580c0c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartPercentage | (register, 0x4038, 2) | ? | — | 188 | 188 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1408 | 1452 | 44 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 181 | 181 | 0 |
| fRolloff | (register, 0x5040, 4) | ? | — | 181 | 181 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 181 | 1431 | 1250 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 569 | 1395 | 826 |
| pCVar1 | (unique, 0x10000275, 8) | ? | — | 569 | 1449 | 880 |
| pCVar1 | (unique, 0x1000027d, 8) | ? | — | 569 | 1450 | 881 |
| bVar2 | (register, 0x101, 1) | ? | — | 395 | 612 | 217 |
| bVar2 | (register, 0x101, 1) | ? | — | 376 | 612 | 236 |
| bVar2 | (register, 0x101, 1) | ? | — | 383 | 612 | 229 |
| bVar2 | (register, 0x101, 1) | ? | — | 391 | 612 | 221 |
| BVar3 | (register, 0x4000, 1) | ? | — | 65 | 68 | 3 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 96 | 1391 | 1295 |
| tf | (register, 0x40c8, 2) | ? | — | 193 | 1371 | 1178 |
| tf | (register, 0x40c8, 2) | ? | — | 1368 | 1371 | 3 |
| tf | (register, 0x40c8, 2) | ? | — | 1369 | 1371 | 2 |
| tf | (register, 0x40c8, 2) | ? | — | 1370 | 1371 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 817 | 1448 | 631 |
| fVar5 | (register, 0x5000, 4) | ? | — | 817 | 819 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 335 | 817 | 482 |
| fVar5 | (register, 0x5000, 4) | ? | — | 424 | 817 | 393 |
| fVar5 | (register, 0x5000, 4) | ? | — | 126 | 819 | 693 |
| fVar5 | (register, 0x5000, 4) | ? | — | 263 | 1222 | 959 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 181 | 502 | 321 |
| fVar6 | (register, 0x5020, 4) | ? | — | 863 | 1447 | 584 |
| fVar6 | (register, 0x5020, 4) | ? | — | 863 | 864 | 1 |
| fVar6 | (register, 0x5020, 4) | ? | — | 329 | 863 | 534 |
| fVar6 | (register, 0x5020, 4) | ? | — | 418 | 863 | 445 |
| fVar6 | (register, 0x5020, 4) | ? | — | 132 | 864 | 732 |
| fVar6 | (register, 0x5020, 4) | ? | — | 348 | 1234 | 886 |
| RVar7 | (register, 0x5040, 4) | ? | — | 909 | 1446 | 537 |
| RVar7 | (register, 0x5040, 4) | ? | — | 909 | 910 | 1 |
| RVar7 | (register, 0x5040, 4) | ? | — | 341 | 909 | 568 |
| RVar7 | (register, 0x5040, 4) | ? | — | 354 | 909 | 555 |
| RVar7 | (register, 0x5040, 4) | ? | — | 138 | 910 | 772 |
| RVar7 | (register, 0x5040, 4) | ? | — | 431 | 910 | 479 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 65 | 181 | 116 |
| SoundID | (register, 0x4018, 2) | ? | — | 181 | 181 | 0 |
| BankID | (register, 0x4010, 2) | ? | — | 65 | 65 | 0 |
| vPosition | (register, 0x4028, 8) | ? | — | 1397 | 1406 | 9 |
| Event | (register, 0x4020, 2) | ? | — | 487 | 801 | 314 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 88 | 88 | 0 |
| pPhysical | (register, 0x4030, 8) | ? | — | 93 | 1453 | 1360 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartPercentage | typedef Int16 sword | 1 |
| this | CAEScriptAudioEntity * | 1 |
| fFrequencyScaling | float | 1 |
| fRolloff | float | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| SoundID | typedef Int16 sword | 1 |
| BankID | typedef Int16 sword | 1 |
| vPosition | CVector * | 1 |
| Event | typedef UInt16 word | 1 |
| fVolumeOffsetdB | float | 1 |
| pPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x580ac4 | PTRSUB@0x580ac8, PTRSUB@0x580ac8, PTRSUB@0x580acc |
| bVar2 | (register, 0x101, 1) | 0x580b44 | CBRANCH@0x580b44 |
| tf | (register, 0x40c8, 2) | 0x580b6c | CALL@0x580bb8 |
| fVar5 | (register, 0x5000, 4) | 0x580b6c | COPY@0x580b9c |
| fVar5 | (register, 0x5000, 4) | 0x580b68 | MULTIEQUAL@0x580b6c |
| fVar6 | (register, 0x5020, 4) | 0x580b6c | COPY@0x580b9c |
| fVar6 | (register, 0x5020, 4) | 0x580b68 | MULTIEQUAL@0x580b6c |
| RVar7 | (register, 0x5040, 4) | 0x580b6c | COPY@0x580b9c |
| RVar7 | (register, 0x5040, 4) | 0x580b68 | MULTIEQUAL@0x580b6c |

### SSA Def-Use Graph

Nodes: 44 | Edges: 103

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x580a30 | — |
| block_1 | BlockNode | B1 | 0x580ad4 | — |
| block_2 | BlockNode | B2 | 0x580a94 | — |
| block_3 | BlockNode | B3 | 0x580af4 | — |
| block_4 | BlockNode | B4 | 0x580b08 | — |
| block_5 | BlockNode | B5 | 0x580b14 | — |
| block_6 | BlockNode | B6 | 0x580b20 | — |
| block_7 | BlockNode | B7 | 0x580b34 | — |
| block_8 | BlockNode | B8 | 0x580b40 | — |
| block_9 | BlockNode | B9 | 0x580b40 | — |
| block_10 | BlockNode | B10 | 0x580b44 | — |
| block_11 | BlockNode | B11 | 0x580b48 | — |
| block_12 | BlockNode | B12 | 0x580b54 | — |
| block_13 | BlockNode | B13 | 0x580b64 | — |
| block_14 | BlockNode | B14 | 0x580ab4 | — |
| block_15 | BlockNode | B15 | 0x580ac4 | — |
| block_16 | BlockNode | B16 | 0x580ac4 | — |
| block_17 | BlockNode | B17 | 0x580b68 | — |
| block_18 | BlockNode | B18 | 0x580b6c | — |
| block_19 | BlockNode | B19 | 0x580bc0 | — |
| block_20 | BlockNode | B20 | 0x580bdc | — |
| stmt_0 | StmtNode | assignment | 0x580a30 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 2) | — | — |
| stmt_2 | StmtNode | call | 0x580a88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000008d, 8), (register,... | — | — |
| stmt_4 | StmtNode | assignment | 0x580a88 | 2 |
| expr_5 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x41, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x580a88 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x580a90 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x580a90 | 5 |
| expr_11 | ExprNode | None (ram, 0x580ad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x580a9c | 6 |
| expr_13 | ExprNode | (register, 0x4098, 4) (register, 0x4020, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x580aa4 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (register, 0x4020, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x580aa4 | 8 |
| expr_17 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x580aa8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x580aa8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x580aac | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x580ab0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x580ab0 | 13 |
| expr_27 | ExprNode | None (ram, 0x580af4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x580ab4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x580ab4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x580ab4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x580ab4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x580ab8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x580ab8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x580ab8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x580abc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x580ac0 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x580ac4 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x580ac4 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x580ac4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000275, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x580ac4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000285, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x580ac4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000285, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x580ac8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000245, 8) | — | — |
| stmt_58 | StmtNode | load | 0x580ac8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x580ac8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x580ac8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x580ac8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x580ac8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x580ac8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x580ac8 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ad, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x580acc | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x580acc | 37 |
| expr_75 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x580acc | 38 |
| expr_77 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x580acc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x580ad0 | 40 |
| expr_81 | ExprNode | None (ram, 0x580b68, 1) | — | — |
| stmt_82 | StmtNode | return | 0x580af0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x580af0 | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_86 | StmtNode | load | 0x580af8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x580af8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x580af8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000ed, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x580b00 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x580b04 | 47 |
| expr_95 | ExprNode | None (ram, 0x580b34, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | load | 0x580b08 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x580b08 | 49 |
| expr_99 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x580b08 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x580b0c | 51 |
| expr_103 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x580b10 | 52 |
| expr_105 | ExprNode | None (ram, 0x580b34, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | load | 0x580b14 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x580b14 | 54 |
| expr_109 | ExprNode | (unique, 0x10000105, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x580b14 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x580b18 | 56 |
| expr_113 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x580b1c | 57 |
| expr_115 | ExprNode | None (ram, 0x580b34, 1), (register, 0x101, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x580b20 | 58 |
| expr_117 | ExprNode | (register, 0x40c8, 2) (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x580b24 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x580b28 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x580b2c | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x580b30 | 62 |
| expr_125 | ExprNode | None (ram, 0x580b6c, 1) | — | — |
| stmt_126 | StmtNode | load | 0x580b34 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x580b34 | 64 |
| expr_129 | ExprNode | (unique, 0x10000115, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x580b34 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x580b38 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x580b3c | 67 |
| expr_135 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x580b40 | 68 |
| expr_137 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x580b40 | 69 |
| expr_139 | ExprNode | None (ram, 0x580b44, 1), (register, 0x101, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x580b40 | 70 |
| expr_141 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x580b40 | 71 |
| expr_143 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x580b40 | 72 |
| expr_145 | ExprNode | None (ram, 0x580b44, 1), (unique, 0x10000088, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x580b40 | 73 |
| expr_147 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x580b40 | 74 |
| expr_149 | ExprNode | (unique, 0x10000088, 1) (unique, 0x1b500, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x580b44 | 75 |
| expr_151 | ExprNode | None (ram, 0x580b64, 1), (register, 0x101, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x580b44 | 76 |
| expr_153 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_154 | StmtNode | load | 0x580b48 | 77 |
| expr_155 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x580b48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000125, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x580b48 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x580b4c | 80 |
| expr_161 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x580b50 | 81 |
| expr_163 | ExprNode | None (ram, 0x580b64, 1), (register, 0x101, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x580b54 | 82 |
| expr_165 | ExprNode | (register, 0x40c8, 2) (const, 0x1, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x580b58 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x580b5c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x580b60 | 85 |
| expr_171 | ExprNode | None (ram, 0x580b6c, 1) | — | — |
| stmt_172 | StmtNode | load | 0x580b64 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x580b64 | 87 |
| expr_175 | ExprNode | (unique, 0x10000135, 8) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x580b64 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x580b68 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x580b68 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x580b68 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x580b68 | 92 |
| expr_185 | ExprNode | (register, 0x40c8, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x580b6c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x580b6c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x580b6c | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x580b6c | 96 |
| expr_193 | ExprNode | (register, 0x40c8, 2) (register, 0x40c8, 2), (register, 0x40c8, 2), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x580b6c | 97 |
| expr_195 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x580b6c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | call | 0x580b9c | 99 |
| expr_199 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (regist... | — | — |
| stmt_200 | StmtNode | assignment | 0x580b9c | 100 |
| expr_201 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x580b9c | 101 |
| expr_203 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x580b9c | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x580b9c | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x580b9c | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x580b9c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x580b9c | 106 |
| expr_213 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | store | 0x580bb0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x580bb0 | 108 |
| expr_217 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbc, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x580bb0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x580bb0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000205, 8) (unique, 0x10000155, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x580bb0 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000205, 8), (const, 0x68, 8) | — | — |
| stmt_224 | StmtNode | store | 0x580bb4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x26, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x580bb4 | 113 |
| expr_227 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x580bb4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x580bb4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000165, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x580bb4 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000215, 8), (const, 0x62, 8) | — | — |
| stmt_234 | StmtNode | call | 0x580bb8 | 117 |
| expr_235 | ExprNode | None (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (register, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x580bb8 | 118 |
| expr_237 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x580bbc | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x580bbc | 120 |
| expr_241 | ExprNode | None (ram, 0x580bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x580bcc | 121 |
| expr_243 | ExprNode | None (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const, 0x1, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x580bcc | 122 |
| expr_245 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc8, 4) | — | — |
| stmt_246 | StmtNode | call | 0x580bd8 | 123 |
| expr_247 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000295, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x580bd8 | 124 |
| expr_249 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x580bd8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000295, 8) (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x580bdc | 126 |
| expr_253 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_254 | StmtNode | store | 0x580be8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4098, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x580be8 | 128 |
| expr_257 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x580be8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x580be8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000175, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x580be8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000225, 8), (const, 0x18, 8) | — | — |
| stmt_264 | StmtNode | call | 0x580c0c | 132 |
| expr_265 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000095, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | return | 0x580c0c | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x580c0c | 134 |
| expr_269 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x103, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x580c0c | 135 |
| expr_271 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x580c0c | 136 |
| expr_273 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x580a30 | (register, 0x4020, 8) = int_zext((register, 0x4020, 2)) | (register, 0x4020, 8) | (register, 0x4020, 2) | inferred |
| 1 | 0x580a88 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000008d, 8), (register, 0x4010, 2), (register, 0x4008, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000008d, 8), (register, 0x4010, 2),... | inferred |
| 2 | 0x580a88 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x41, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x41, 4) | inferred |
| 3 | 0x580a88 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x580a90 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x580a90 | if ((unique, 0x31500, 1)) goto (ram, 0x580ad4, 1) |  | (ram, 0x580ad4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x580a9c | (register, 0x4098, 4) = int_zext((register, 0x4020, 2)) | (register, 0x4098, 4) | (register, 0x4020, 2) | inferred |
| 7 | 0x580aa4 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 8 | 0x580aa4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x580aa8 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x580aa8 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 11 | 0x580aac | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 12 | 0x580ab0 | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 13 | 0x580ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x580af4, 1) |  | (ram, 0x580af4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x580ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x580ab4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 16 | 0x580ab4 | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 17 | 0x580ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x18, 8) | inferred |
| 18 | 0x580ab8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 19 | 0x580ab8 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 20 | 0x580ab8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 21 | 0x580abc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 22 | 0x580ac0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x580ac4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x580ac4 | (unique, 0x3b500, 8) = phi((unique, 0x10000275, 8), (unique, 0x1000027d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000275, 8), (unique, 0x1000027d, 8) | inferred |
| 25 | 0x580ac4 | (unique, 0x10000275, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000275, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x580ac4 | (unique, 0x1000027d, 8) = copy((unique, 0x10000285, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000285, 8) | inferred |
| 27 | 0x580ac4 | (unique, 0x10000285, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000285, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x580ac8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000245, 8) | exact |
| 29 | 0x580ac8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x580ac8 | (unique, 0x100000c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x580ac8 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x580ac8 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 33 | 0x580ac8 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 34 | 0x580ac8 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 35 | 0x580ac8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ad, 8), (const, 0x4, 8) | inferred |
| 36 | 0x580acc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x580acc | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x580acc | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 39 | 0x580acc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 40 | 0x580ad0 | branch((ram, 0x580b68, 1)) |  | (ram, 0x580b68, 1) | inferred |
| 41 | 0x580af0 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x580af0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 43 | 0x580af8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 44 | 0x580af8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 45 | 0x580af8 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 46 | 0x580b00 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 47 | 0x580b04 | if ((register, 0x101, 1)) goto (ram, 0x580b34, 1) |  | (ram, 0x580b34, 1), (register, 0x101, 1) | inferred |
| 48 | 0x580b08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x580b08 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 50 | 0x580b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x4, 8) | inferred |
| 51 | 0x580b0c | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 52 | 0x580b10 | if ((register, 0x101, 1)) goto (ram, 0x580b34, 1) |  | (ram, 0x580b34, 1), (register, 0x101, 1) | inferred |
| 53 | 0x580b14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x580b14 | (unique, 0x10000105, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 55 | 0x580b14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 56 | 0x580b18 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 57 | 0x580b1c | if ((register, 0x101, 1)) goto (ram, 0x580b34, 1) |  | (ram, 0x580b34, 1), (register, 0x101, 1) | inferred |
| 58 | 0x580b20 | (register, 0x40c8, 2) = copy((const, 0x1, 2)) | (register, 0x40c8, 2) | (const, 0x1, 2) | inferred |
| 59 | 0x580b24 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x580b28 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x580b2c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x580b30 | branch((ram, 0x580b6c, 1)) |  | (ram, 0x580b6c, 1) | inferred |
| 63 | 0x580b34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x580b34 | (unique, 0x10000115, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 65 | 0x580b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 66 | 0x580b38 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x580b3c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 68 | 0x580b40 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x580b40 | if ((register, 0x101, 1)) goto (ram, 0x580b44, 1) |  | (ram, 0x580b44, 1), (register, 0x101, 1) | inferred |
| 70 | 0x580b40 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x580b40 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 72 | 0x580b40 | if ((unique, 0x10000088, 1)) goto (ram, 0x580b44, 1) |  | (ram, 0x580b44, 1), (unique, 0x10000088, 1) | inferred |
| 73 | 0x580b40 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x580b40 | (unique, 0x10000088, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000088, 1) | (unique, 0x1b500, 1) | inferred |
| 75 | 0x580b44 | if ((register, 0x101, 1)) goto (ram, 0x580b64, 1) |  | (ram, 0x580b64, 1), (register, 0x101, 1) | inferred |
| 76 | 0x580b44 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 77 | 0x580b48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x580b48 | (unique, 0x10000125, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 79 | 0x580b48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 80 | 0x580b4c | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 81 | 0x580b50 | if ((register, 0x101, 1)) goto (ram, 0x580b64, 1) |  | (ram, 0x580b64, 1), (register, 0x101, 1) | inferred |
| 82 | 0x580b54 | (register, 0x40c8, 2) = copy((const, 0x1, 2)) | (register, 0x40c8, 2) | (const, 0x1, 2) | inferred |
| 83 | 0x580b58 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 84 | 0x580b5c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x580b60 | branch((ram, 0x580b6c, 1)) |  | (ram, 0x580b6c, 1) | inferred |
| 86 | 0x580b64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x580b64 | (unique, 0x10000135, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 88 | 0x580b64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 89 | 0x580b68 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x580b68 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x580b68 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x580b68 | (register, 0x40c8, 2) = copy((const, 0x0, 2)) | (register, 0x40c8, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x580b6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x580b6c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x580b6c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x580b6c | (register, 0x40c8, 2) = phi((register, 0x40c8, 2), (register, 0x40c8, 2), (register, 0x40c8, 2)) | (register, 0x40c8, 2) | (register, 0x40c8, 2), (register, 0x40c8, 2), (register, 0x40c8, 2) | inferred |
| 97 | 0x580b6c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x580b6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x10, 8) | inferred |
| 99 | 0x580b9c | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4008, 2), (register, 0x4018, 2), (unique, 0x1000028d, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5040, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (r... | inferred |
| 100 | 0x580b9c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 101 | 0x580b9c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x580b9c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb5, 4) | inferred |
| 103 | 0x580b9c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 104 | 0x580b9c | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 105 | 0x580b9c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 106 | 0x580b9c | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x580bb0 | *((unique, 0xbe00, 8)) = (register, 0x4038, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4038, 2) | exact |
| 108 | 0x580bb0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbc, 4) | inferred |
| 109 | 0x580bb0 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x580bb0 | (unique, 0x10000205, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (unique, 0x10000155, 8), (const, 0x10, 8) | inferred |
| 111 | 0x580bb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x68, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000205, 8), (const, 0x68, 8) | inferred |
| 112 | 0x580bb4 | *((unique, 0xbe00, 8)) = (const, 0x26, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x26, 2) | exact |
| 113 | 0x580bb4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbf, 4) | inferred |
| 114 | 0x580bb4 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x580bb4 | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x10, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000165, 8), (const, 0x10, 8) | inferred |
| 116 | 0x580bb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000215, 8), (const, 0x62, 8) | inferred |
| 117 | 0x580bb8 | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x1, 2), (register, 0x40c8, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (registe... | inferred |
| 118 | 0x580bb8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc1, 4) | inferred |
| 119 | 0x580bbc | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 120 | 0x580bbc | if ((unique, 0x31600, 1)) goto (ram, 0x580bdc, 1) |  | (ram, 0x580bdc, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x580bcc | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x80, 2), (const, 0x1, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const,... | inferred |
| 122 | 0x580bcc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc8, 4) | inferred |
| 123 | 0x580bd8 | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000295, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000295, 8) | inferred |
| 124 | 0x580bd8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcc, 4) | inferred |
| 125 | 0x580bd8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 4)) | (unique, 0x10000295, 8) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 126 | 0x580bdc | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 127 | 0x580be8 | *((unique, 0xc000, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4098, 4) | exact |
| 128 | 0x580be8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd3, 4) | inferred |
| 129 | 0x580be8 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x580be8 | (unique, 0x10000225, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x10, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000175, 8), (const, 0x10, 8) | inferred |
| 131 | 0x580be8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000225, 8), (const, 0x18, 8) | inferred |
| 132 | 0x580c0c | (ram, 0x32f950, 8)((unique, 0x10000095, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000095, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x580c0c | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x580c0c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x103, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x103, 4) | inferred |
| 135 | 0x580c0c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 136 | 0x580c0c | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x580a30\n0x580a90"]
    BB1["Block 1\n0x580ad4\n0x580af0"]
    BB2["Block 2\n0x580a94\n0x580ab0"]
    BB3["Block 3\n0x580af4\n0x580b04"]
    BB4["Block 4\n0x580b08\n0x580b10"]
    BB5["Block 5\n0x580b14\n0x580b1c"]
    BB6["Block 6\n0x580b20\n0x580b30"]
    BB7["Block 7\n0x580b34\n0x580b40"]
    BB8["Block 8\n0x580b40\n0x580b40"]
    BB9["Block 9\n0x580b40\n0x580b40"]
    BB10["Block 10\n0x580b44\n0x580b44"]
    BB11["Block 11\n0x580b48\n0x580b50"]
    BB12["Block 12\n0x580b54\n0x580b60"]
    BB13["Block 13\n0x580b64\n0x580b64"]
    BB14["Block 14\n0x580ab4\n0x580ac4"]
    BB15["Block 15\n0x580ac4\n0x580ac4"]
    BB16["Block 16\n0x580ac4\n0x580ad0"]
    BB17["Block 17\n0x580b68\n0x580b68"]
    BB18["Block 18\n0x580b6c\n0x580bbc"]
    BB19["Block 19\n0x580bc0\n0x580bd8"]
    BB20["Block 20\n0x580bdc\n0x580c0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580a30 | 0x580a90 | 0 | 2 |
| 1 | 0x580ad4 | 0x580af0 | 1 | 0 |
| 2 | 0x580a94 | 0x580ab0 | 1 | 2 |
| 3 | 0x580af4 | 0x580b04 | 1 | 2 |
| 4 | 0x580b08 | 0x580b10 | 1 | 2 |
| 5 | 0x580b14 | 0x580b1c | 1 | 2 |
| 6 | 0x580b20 | 0x580b30 | 1 | 1 |
| 7 | 0x580b34 | 0x580b40 | 3 | 2 |
| 8 | 0x580b40 | 0x580b40 | 1 | 2 |
| 9 | 0x580b40 | 0x580b40 | 1 | 1 |
| 10 | 0x580b44 | 0x580b44 | 3 | 2 |
| 11 | 0x580b48 | 0x580b50 | 1 | 2 |
| 12 | 0x580b54 | 0x580b60 | 1 | 1 |
| 13 | 0x580b64 | 0x580b64 | 2 | 1 |
| 14 | 0x580ab4 | 0x580ac4 | 1 | 2 |
| 15 | 0x580ac4 | 0x580ac4 | 1 | 1 |
| 16 | 0x580ac4 | 0x580ad0 | 2 | 1 |
| 17 | 0x580b68 | 0x580b68 | 2 | 1 |
| 18 | 0x580b6c | 0x580bbc | 3 | 2 |
| 19 | 0x580bc0 | 0x580bd8 | 1 | 1 |
| 20 | 0x580bdc | 0x580c0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x580a30\n0x580a93"]
    BB1["Block 1\n0x580a94\n0x580ab3"]
    BB2["Block 2\n0x580ab4\n0x580ad3"]
    BB3["Block 3\n0x580ad4\n0x580af3"]
    BB4["Block 4\n0x580af4\n0x580b07"]
    BB5["Block 5\n0x580b08\n0x580b13"]
    BB6["Block 6\n0x580b14\n0x580b1f"]
    BB7["Block 7\n0x580b20\n0x580b33"]
    BB8["Block 8\n0x580b34\n0x580b47"]
    BB9["Block 9\n0x580b48\n0x580b53"]
    BB10["Block 10\n0x580b54\n0x580b63"]
    BB11["Block 11\n0x580b64\n0x580b67"]
    BB12["Block 12\n0x580b68\n0x580b6b"]
    BB13["Block 13\n0x580b6c\n0x580bbf"]
    BB14["Block 14\n0x580bc0\n0x580bdb"]
    BB15["Block 15\n0x580bdc\n0x580c0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x580a30 | 0x580a93 | 25 |
| 1 | 0x580a94 | 0x580ab3 | 8 |
| 2 | 0x580ab4 | 0x580ad3 | 8 |
| 3 | 0x580ad4 | 0x580af3 | 8 |
| 4 | 0x580af4 | 0x580b07 | 5 |
| 5 | 0x580b08 | 0x580b13 | 3 |
| 6 | 0x580b14 | 0x580b1f | 3 |
| 7 | 0x580b20 | 0x580b33 | 5 |
| 8 | 0x580b34 | 0x580b47 | 5 |
| 9 | 0x580b48 | 0x580b53 | 3 |
| 10 | 0x580b54 | 0x580b63 | 4 |
| 11 | 0x580b64 | 0x580b67 | 1 |
| 12 | 0x580b68 | 0x580b6b | 1 |
| 13 | 0x580b6c | 0x580bbf | 21 |
| 14 | 0x580bc0 | 0x580bdb | 7 |
| 15 | 0x580bdc | 0x580c0f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 2 | 14 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartPercentage | typedef Int16 sword |
| parameter | this | CAEScriptAudioEntity * |
| parameter | fFrequencyScaling | float |
| parameter | fRolloff | float |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | SoundID | typedef Int16 sword |
| parameter | BankID | typedef Int16 sword |
| parameter | vPosition | CVector * |
| parameter | Event | typedef UInt16 word |
| parameter | fVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x330080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayResidentSoundEvent["PlayResidentSoundEvent"]
    Service_caller["Service"]
    Service_caller --> PlayResidentSoundEvent
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> PlayResidentSoundEvent
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayResidentSoundEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayResidentSoundEvent -->|"call"| Initialise_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayResidentSoundEvent -->|"call"| SetIndividualEnvironment_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayResidentSoundEvent -->|"call"| SetIndividualEnvironment_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayResidentSoundEvent -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayResidentSoundEvent -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEScriptAudioEntity` | `0x5809a4` |
| `UpdateParameters` | `CAEScriptAudioEntity` | `0x580c14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x580a88` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x580b9c` | No | Yes | Initialise |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x580bb8` | No | Yes | SetIndividualEnvironment |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x580bcc` | No | Yes | SetIndividualEnvironment |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x580bd8` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x580c0c` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b90` | — | — | INDIRECTION | No | Yes |
| `0x8c8ac0` | — | — | DATA | No | Yes |
| `0x580a1c` | CAEScriptAudioEntity::Service | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580dec` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58186c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582a20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581af8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582ae0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582358` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5823a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582448` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582508` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5825e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAEScriptAudioEntity::PlayResidentSoundEvent | CAEScriptAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
