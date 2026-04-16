# Function: `PlayMissionBankSound`

> **Qualified Name:** `CAEScriptAudioEntity::PlayMissionBankSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580f64` |
| **Signature** | `void PlayMissionBankSound(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, Int16 SoundID, UInt8 Slot, Bool8 bInhibitOverlap, float fVolumeOffsetdB, float fRolloff, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x580f64` .. `0x5811c3` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:1429
DWARF DIE: 8ec631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayMissionBankSound(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, Int16 SoundID, UInt8 Slot, Bool8 bInhibitOverlap, float fVolumeOffsetdB, float fRolloff, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x580f64
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void PlayMissionBankSound(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition, CPhysical * pPhysical, Int16 SoundID, UInt8 Slot, Bool8 bInhibitOverlap, float fVolumeOffsetdB, float fRolloff, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsOfThisEventPlayingForThisEntity @ 0x32cfa0 | CAESoundManager
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RegisterWithPhysicalEntity @ 0x330080 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * TYPE: CAESound * | CAESound
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEScriptAudioEntity.cpp:1429
   DWARF DIE: 8ec631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayMissionBankSound(CAEScriptAudioEntity * this, UInt16 Event,
   CVector * vPosition, CPhysical * pPhysical, Int16 SoundID, UInt8 Slot, Bool8 bInhibitOverlap,
   float fVolumeOffsetdB, float fRolloff, float fFrequencyScaling) */

void __thiscall
CAEScriptAudioEntity::PlayMissionBankSound
          (CAEScriptAudioEntity *this,UInt16 Event,CVector *vPosition,CPhysical *pPhysical,
          Int16 SoundID,UInt8 Slot,Bool8 bInhibitOverlap,float fVolumeOffsetdB,float fRolloff,
          float fFrequencyScaling)

{
  CAESound *this_00;
  CSimpleTransform *pCVar1;
  Bool8 BVar2;
  Int16 IVar3;
  CMatrix *pCVar4;
  Bool16 tf;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector Position;
  
                    /* Unresolved local var: Bool8 bFrontend@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CVector vSoundPosition@[???] */
  if (((Slot & 0xfe) == 2) &&
     ((bInhibitOverlap == '\0' ||
      (IVar3 = CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
                         (&AESoundManager,Event,&this->super_CAEAudioEntity), IVar3 == 0)))) {
    BVar2 = CAEAudioHardware::IsSoundBankLoaded
                      (&AEAudioHardware,(UInt16)this->m_MissionSlotSettings[(uint)Slot].BankID,
                       Slot + 0x1a);
    if (BVar2 != '\0') {
      if (pPhysical == (CPhysical *)0x0) {
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
        fVar5 = (vPosition->super_RwV3d).x;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((((fVar5 == -1000.0) && ((vPosition->super_RwV3d).y == -1000.0)) &&
            ((vPosition->super_RwV3d).z == -1000.0)) ||
           (((fVar5 == 0.0 && ((vPosition->super_RwV3d).y == 0.0)) &&
            ((vPosition->super_RwV3d).z == 0.0)))) {
          tf = 1;
          fVar6 = 1.0;
          fVar5 = 0.0;
          fVar7 = 0.0;
        }
        else {
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
          if (((fVar5 != -1.0) || (fVar6 = (vPosition->super_RwV3d).y, fVar6 != 0.0)) ||
             (fVar7 = (vPosition->super_RwV3d).z, fVar7 != 0.0)) {
            fVar6 = (vPosition->super_RwV3d).y;
            fVar7 = (vPosition->super_RwV3d).z;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
            tf = 0;
            if ((fVar5 != 1.0) || (fVar6 != 0.0)) goto LAB_00581124;
            if (fVar7 != 0.0) {
              tf = 0;
              fVar5 = 1.0;
              goto LAB_00581124;
            }
          }
          tf = 1;
        }
      }
      else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (pPhysical->super_CEntity).super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
        tf = 0;
        pCVar1 = &(pPhysical->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
        fVar5 = (pCVar1->m_translate).super_RwV3d.x;
        fVar6 = (pCVar1->m_translate).super_RwV3d.y;
        fVar7 = (pCVar1->m_translate).super_RwV3d.z;
      }
LAB_00581124:
      this_00 = &(this->super_CAEAudioEntity).ScratchSound;
      Position.super_RwV3d.y = fVar6;
      Position.super_RwV3d.x = fVar5;
      Position.super_RwV3d.z = fVar7;
      CAESound::Initialise
                (this_00,Slot + 0x1a,SoundID,&this->super_CAEAudioEntity,Position,
                 (float)(int)CAEAudioEntity::m_pAudioEventVolumes[Event] + fVolumeOffsetdB,fRolloff,
                 fFrequencyScaling,1.0,'\0',0,0.0,0);
                    /* Begin: inline void SetEnvironment(CAESound * this, UInt16 environment) */
      (this->super_CAEAudioEntity).ScratchSound.m_Environment = 6;
      CAESound::SetIndividualEnvironment(this_00,1,tf);
      if (pPhysical != (CPhysical *)0x0) {
        CAESound::SetIndividualEnvironment(this_00,0x80,1);
        CAESound::RegisterWithPhysicalEntity(this_00,&pPhysical->super_CEntity);
      }
      (this->super_CAEAudioEntity).ScratchSound.m_AudioEvent = (uint)Event;
      CAESoundManager::RequestNewSound(&AESoundManager,this_00);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x580f88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xfe, 4)` | Bitwise AND |
| 1 | `0x580f88` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x580fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x580fb0` | **CBRANCH** | `` | `(ram, 0x58104c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x580fb8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x580fb8` | **CBRANCH** | `` | `(ram, 0x580fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x580fcc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32cfa0, 8), (unique, 0x100000cf, 8), (register, 0x4008, 2), (...` | Direct function call |
| 7 | `0x580fcc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x580fcc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x580fcc` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x580fd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x580fd4` | **CBRANCH** | `` | `(ram, 0x58104c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x580fd8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x580fe0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x580fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x580fe8` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x580fe8` | **PTRADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100000ef, 8), (unique, 0x83300, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x580fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x580ff4` | **INT_ADD** | `(register, 0x4010, 2)` | `(unique, 0x100000a7, 2), (const, 0x1a, 2)` | Integer addition |
| 19 | `0x580ffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000c7, 8), (register, 0x4008, 2), (...` | Direct function call |
| 20 | `0x580ffc` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x580ffc` | **INT_ZEXT** | `(unique, 0x100000a7, 2)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x580ffc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x580ffc` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x581004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x581004` | **CBRANCH** | `` | `(ram, 0x58104c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x581010` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x581018` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x581018` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x58101c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 30 | `0x58101c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x581020` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 32 | `0x581024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x581024` | **CBRANCH** | `` | `(ram, 0x58106c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x581028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x581028` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x581028` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x581028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000217, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x58102c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x58102c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x58102c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x581030` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 42 | `0x581034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x581038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x58103c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x58103c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000030d, 8), (unique, 0x10000315, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x58103c` | **COPY** | `(unique, 0x1000030d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x58103c` | **COPY** | `(unique, 0x10000315, 8)` | `(unique, 0x10000325, 8)` | Direct copy/assignment of a value |
| 48 | `0x58103c` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x581040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8)` | Load value from memory address |
| 50 | `0x581040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 51 | `0x581040` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x581040` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x581040` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x581040` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x581040` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x581040` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000023f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x581044` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x581044` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x581044` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x581044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x581048` | **BRANCH** | `` | `(ram, 0x581124, 1)` | Unconditional jump to target address |
| 62 | `0x58104c` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x581068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x581068` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 65 | `0x581070` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 66 | `0x581070` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x581070` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x581078` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 69 | `0x58107c` | **CBRANCH** | `` | `(ram, 0x581098, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 70 | `0x581080` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x581080` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x581080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x581084` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 74 | `0x581088` | **CBRANCH** | `` | `(ram, 0x581098, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 75 | `0x58108c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x58108c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x58108c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x581090` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 79 | `0x581094` | **CBRANCH** | `` | `(ram, 0x5810b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 80 | `0x581098` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 81 | `0x58109c` | **CBRANCH** | `` | `(ram, 0x5810cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5810a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x5810a0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5810a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5810a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 86 | `0x5810a8` | **CBRANCH** | `` | `(ram, 0x5810cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5810ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x5810ac` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5810ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5810b0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 91 | `0x5810b4` | **CBRANCH** | `` | `(ram, 0x5810cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5810b8` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 93 | `0x5810bc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 94 | `0x5810c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x5810c4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x5810c8` | **BRANCH** | `` | `(ram, 0x581124, 1)` | Unconditional jump to target address |
| 97 | `0x5810d0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point inequality comparison |
| 98 | `0x5810d4` | **CBRANCH** | `` | `(ram, 0x5810f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 99 | `0x5810d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x5810d8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5810d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5810dc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 103 | `0x5810e0` | **CBRANCH** | `` | `(ram, 0x5810f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5810e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x5810e4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5810e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5810e8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 108 | `0x5810ec` | **CBRANCH** | `` | `(ram, 0x581114, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5810f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x5810f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x5810f0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5810f0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5810f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5810f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5810f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 116 | `0x5810fc` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 117 | `0x581100` | **CBRANCH** | `` | `(ram, 0x581124, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 118 | `0x581104` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 119 | `0x581108` | **CBRANCH** | `` | `(ram, 0x581124, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 120 | `0x58110c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 121 | `0x581110` | **CBRANCH** | `` | `(ram, 0x58111c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x581114` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x581114` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x581114` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 125 | `0x581118` | **BRANCH** | `` | `(ram, 0x581124, 1)` | Unconditional jump to target address |
| 126 | `0x58111c` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 127 | `0x581120` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 128 | `0x581124` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x581124` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x581124` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x581124` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x581124` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x581124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x581154` | **CALL** | `` | `(ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (reg...` | Direct function call |
| 135 | `0x581154` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 136 | `0x581154` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 137 | `0x581154` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x581154` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 139 | `0x581154` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 140 | `0x581154` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 141 | `0x581154` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x581168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x6, 2)` | Store value to memory address |
| 143 | `0x581168` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x581168` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x581168` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100001e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x581168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002af, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58116c` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (register,...` | Direct function call |
| 148 | `0x58116c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x581170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x581170` | **CBRANCH** | `` | `(ram, 0x581190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x581180` | **CALL** | `` | `(ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const, 0...` | Direct function call |
| 152 | `0x581180` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x58118c` | **CALL** | `` | `(ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000335, 8)` | Direct function call |
| 154 | `0x58118c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x58118c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x581190` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x58119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 158 | `0x58119c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 159 | `0x58119c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x58119c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x58119c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x58119c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5811c0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000d7, 8), (unique, 0x23700, 8)` | Direct function call |
| 164 | `0x5811c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x5811c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5811c0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 167 | `0x5811c0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 225 | 1953 | 1728 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 712 | 1908 | 1196 |
| pCVar1 | (unique, 0x1000030d, 8) | ? | — | 712 | 1974 | 1262 |
| pCVar1 | (unique, 0x10000315, 8) | ? | — | 712 | 1975 | 1263 |
| BVar2 | (register, 0x4000, 1) | ? | — | 109 | 112 | 3 |
| this | (register, 0x4000, 8) | ? | — | 1898 | 1978 | 80 |
| vPosition | (register, 0x4010, 8) | ? | — | 1910 | 1925 | 15 |
| Event | (register, 0x4008, 2) | ? | — | 78 | 997 | 919 |
| SoundID | (register, 0x4020, 2) | ? | — | 225 | 225 | 0 |
| pPhysical | (register, 0x4018, 8) | ? | — | 137 | 1979 | 1842 |
| bInhibitOverlap | (register, 0x4030, 1) | ? | — | 70 | 70 | 0 |
| Slot | (register, 0x4028, 1) | ? | — | 1037 | 1723 | 686 |
| fRolloff | (register, 0x5020, 4) | ? | — | 225 | 225 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 132 | 132 | 0 |
| fFrequencyScaling | (register, 0x5040, 4) | ? | — | 225 | 225 | 0 |
| IVar3 | (register, 0x4000, 2) | ? | — | 78 | 81 | 3 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 140 | 1904 | 1764 |
| tf | (register, 0x40c0, 2) | ? | — | 236 | 1877 | 1641 |
| tf | (register, 0x40c0, 2) | ? | — | 1872 | 1877 | 5 |
| tf | (register, 0x40c0, 2) | ? | — | 1873 | 1877 | 4 |
| tf | (register, 0x40c0, 2) | ? | — | 1874 | 1877 | 3 |
| tf | (register, 0x40c0, 2) | ? | — | 1875 | 1877 | 2 |
| tf | (register, 0x40c0, 2) | ? | — | 1876 | 1877 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1650 | 1973 | 323 |
| fVar5 | (register, 0x5000, 4) | ? | — | 172 | 1650 | 1478 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1650 | 1654 | 4 |
| fVar5 | (register, 0x5000, 4) | ? | — | 302 | 1696 | 1394 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1650 | 1651 | 1 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 225 | 636 | 411 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1138 | 1972 | 834 |
| fVar6 | (register, 0x5020, 4) | ? | — | 178 | 1138 | 960 |
| fVar6 | (register, 0x5020, 4) | ? | — | 424 | 1138 | 714 |
| fVar6 | (register, 0x5020, 4) | ? | — | 503 | 1704 | 1201 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1138 | 1139 | 1 |
| fVar6 | (register, 0x5020, 4) | ? | — | 462 | 1687 | 1225 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1216 | 1971 | 755 |
| fVar7 | (register, 0x5040, 4) | ? | — | 184 | 1216 | 1032 |
| fVar7 | (register, 0x5040, 4) | ? | — | 436 | 1216 | 780 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1215 | 1216 | 1 |
| fVar7 | (register, 0x5040, 4) | ? | — | 483 | 1691 | 1208 |
| fVar7 | (register, 0x5040, 4) | ? | — | 509 | 1708 | 1199 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| vPosition | CVector * | 1 |
| Event | typedef UInt16 word | 1 |
| SoundID | typedef Int16 sword | 1 |
| pPhysical | CPhysical * | 1 |
| bInhibitOverlap | typedef Bool8 uchar | 1 |
| Slot | typedef UInt8 uchar | 1 |
| fRolloff | float | 1 |
| fVolumeOffsetdB | float | 1 |
| fFrequencyScaling | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x58103c | PTRSUB@0x581040, PTRSUB@0x581040, PTRSUB@0x581044 |
| tf | (register, 0x40c0, 2) | 0x581124 | CALL@0x58116c |
| fVar5 | (register, 0x5000, 4) | 0x581124 | COPY@0x581154 |
| fVar6 | (register, 0x5020, 4) | 0x581124 | COPY@0x581154 |
| fVar6 | (register, 0x5020, 4) | 0x581114 | MULTIEQUAL@0x581124 |
| fVar7 | (register, 0x5040, 4) | 0x581124 | COPY@0x581154 |
| fVar7 | (register, 0x5040, 4) | 0x581114 | MULTIEQUAL@0x581124 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 116

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x580f64 | — |
| block_1 | BlockNode | B1 | 0x580fb4 | — |
| block_2 | BlockNode | B2 | 0x580fbc | — |
| block_3 | BlockNode | B3 | 0x580fd8 | — |
| block_4 | BlockNode | B4 | 0x58104c | — |
| block_5 | BlockNode | B5 | 0x581008 | — |
| block_6 | BlockNode | B6 | 0x581028 | — |
| block_7 | BlockNode | B7 | 0x58103c | — |
| block_8 | BlockNode | B8 | 0x58103c | — |
| block_9 | BlockNode | B9 | 0x58106c | — |
| block_10 | BlockNode | B10 | 0x581080 | — |
| block_11 | BlockNode | B11 | 0x58108c | — |
| block_12 | BlockNode | B12 | 0x581098 | — |
| block_13 | BlockNode | B13 | 0x5810a0 | — |
| block_14 | BlockNode | B14 | 0x5810ac | — |
| block_15 | BlockNode | B15 | 0x5810b8 | — |
| block_16 | BlockNode | B16 | 0x5810cc | — |
| block_17 | BlockNode | B17 | 0x5810d8 | — |
| block_18 | BlockNode | B18 | 0x5810e4 | — |
| block_19 | BlockNode | B19 | 0x5810f0 | — |
| block_20 | BlockNode | B20 | 0x581104 | — |
| block_21 | BlockNode | B21 | 0x58110c | — |
| block_22 | BlockNode | B22 | 0x58111c | — |
| block_23 | BlockNode | B23 | 0x581114 | — |
| block_24 | BlockNode | B24 | 0x581124 | — |
| block_25 | BlockNode | B25 | 0x581174 | — |
| block_26 | BlockNode | B26 | 0x581190 | — |
| stmt_0 | StmtNode | assignment | 0x580f88 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0xfe, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x580f88 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 4) (register, 0x4028, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x580fa8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x580fb0 | 3 |
| expr_7 | ExprNode | None (ram, 0x58104c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x580fb8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x580fb8 | 5 |
| expr_11 | ExprNode | None (ram, 0x580fd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x580fcc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 2) (ram, 0x32cfa0, 8), (unique, 0x100000cf, 8), (register,... | — | — |
| stmt_14 | StmtNode | assignment | 0x580fcc | 7 |
| expr_15 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x580fcc | 8 |
| expr_17 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x580fcc | 9 |
| expr_19 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x580fd4 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x580fd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x58104c, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x580fd8 | 12 |
| expr_25 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x580fe0 | 13 |
| expr_27 | ExprNode | (unique, 0x83300, 8) (register, 0x40b8, 4) | — | — |
| stmt_28 | StmtNode | load | 0x580fe8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x580fe8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x580fe8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100000ef, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x580fe8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x580ff4 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 2) (unique, 0x100000a7, 2), (const, 0x1a, 2) | — | — |
| stmt_38 | StmtNode | call | 0x580ffc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000c7, 8), (register,... | — | — |
| stmt_40 | StmtNode | assignment | 0x580ffc | 20 |
| expr_41 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x580ffc | 21 |
| expr_43 | ExprNode | (unique, 0x100000a7, 2) (register, 0x4028, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x580ffc | 22 |
| expr_45 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x6d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x580ffc | 23 |
| expr_47 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x581004 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x581004 | 25 |
| expr_51 | ExprNode | None (ram, 0x58104c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x581010 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x581018 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x581018 | 28 |
| expr_57 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x58101c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x58101c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x581020 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x581024 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x581024 | 33 |
| expr_67 | ExprNode | None (ram, 0x58106c, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x581028 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x581028 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x581028 | 36 |
| expr_73 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x581028 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000217, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58102c | 38 |
| expr_77 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x58102c | 39 |
| expr_79 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x58102c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x581030 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x581034 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x581038 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x58103c | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x58103c | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000030d, 8), (unique, 0x10000315, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58103c | 46 |
| expr_93 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x58103c | 47 |
| expr_95 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000325, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58103c | 48 |
| expr_97 | ExprNode | (unique, 0x10000325, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x581040 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e5, 8) | — | — |
| stmt_100 | StmtNode | load | 0x581040 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x581040 | 51 |
| expr_103 | ExprNode | (unique, 0x10000127, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x581040 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x581040 | 53 |
| expr_107 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x581040 | 54 |
| expr_109 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x581040 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x581040 | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000023f, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x581044 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x581044 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x581044 | 59 |
| expr_119 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x581044 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x581048 | 61 |
| expr_123 | ExprNode | None (ram, 0x581124, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x58104c | 62 |
| expr_125 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_126 | StmtNode | return | 0x581068 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x581068 | 64 |
| expr_129 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_130 | StmtNode | load | 0x581070 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x581070 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x581070 | 67 |
| expr_135 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x581078 | 68 |
| expr_137 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x58107c | 69 |
| expr_139 | ExprNode | None (ram, 0x581098, 1), (register, 0x101, 1) | — | — |
| stmt_140 | StmtNode | load | 0x581080 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x581080 | 71 |
| expr_143 | ExprNode | (unique, 0x10000157, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x581080 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x581084 | 73 |
| expr_147 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x581088 | 74 |
| expr_149 | ExprNode | None (ram, 0x581098, 1), (register, 0x101, 1) | — | — |
| stmt_150 | StmtNode | load | 0x58108c | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x58108c | 76 |
| expr_153 | ExprNode | (unique, 0x10000167, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x58108c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x581090 | 78 |
| expr_157 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x581094 | 79 |
| expr_159 | ExprNode | None (ram, 0x5810b8, 1), (register, 0x101, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x581098 | 80 |
| expr_161 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x58109c | 81 |
| expr_163 | ExprNode | None (ram, 0x5810cc, 1), (register, 0x101, 1) | — | — |
| stmt_164 | StmtNode | load | 0x5810a0 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5810a0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000177, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5810a0 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5810a4 | 85 |
| expr_171 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5810a8 | 86 |
| expr_173 | ExprNode | None (ram, 0x5810cc, 1), (register, 0x101, 1) | — | — |
| stmt_174 | StmtNode | load | 0x5810ac | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5810ac | 88 |
| expr_177 | ExprNode | (unique, 0x10000187, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5810ac | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5810b0 | 90 |
| expr_181 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x5810b4 | 91 |
| expr_183 | ExprNode | None (ram, 0x5810cc, 1), (register, 0x101, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5810b8 | 92 |
| expr_185 | ExprNode | (register, 0x40c0, 2) (const, 0x1, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x5810bc | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5810c0 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5810c4 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x5810c8 | 96 |
| expr_193 | ExprNode | None (ram, 0x581124, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5810d0 | 97 |
| expr_195 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x5810d4 | 98 |
| expr_197 | ExprNode | None (ram, 0x5810f0, 1), (register, 0x101, 1) | — | — |
| stmt_198 | StmtNode | load | 0x5810d8 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5810d8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000197, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5810d8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5810dc | 102 |
| expr_205 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5810e0 | 103 |
| expr_207 | ExprNode | None (ram, 0x5810f0, 1), (register, 0x101, 1) | — | — |
| stmt_208 | StmtNode | load | 0x5810e4 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5810e4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5810e4 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5810e8 | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x5810ec | 108 |
| expr_217 | ExprNode | None (ram, 0x581114, 1), (register, 0x101, 1) | — | — |
| stmt_218 | StmtNode | load | 0x5810f0 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5810f0 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5810f0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5810f0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5810f0 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5810f0 | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5810f8 | 115 |
| expr_231 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5810fc | 116 |
| expr_233 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x581100 | 117 |
| expr_235 | ExprNode | None (ram, 0x581124, 1), (register, 0x101, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x581104 | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x581108 | 119 |
| expr_239 | ExprNode | None (ram, 0x581124, 1), (register, 0x101, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x58110c | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x581110 | 121 |
| expr_243 | ExprNode | None (ram, 0x58111c, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x581114 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x581114 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x581114 | 124 |
| expr_249 | ExprNode | (register, 0x40c0, 2) (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x581118 | 125 |
| expr_251 | ExprNode | None (ram, 0x581124, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x58111c | 126 |
| expr_253 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x581120 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x581124 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x581124 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x581124 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x581124 | 131 |
| expr_263 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (register, 0x40c0, 2), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x581124 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x581124 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | call | 0x581154 | 134 |
| expr_269 | ExprNode | None (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (regist... | — | — |
| stmt_270 | StmtNode | assignment | 0x581154 | 135 |
| expr_271 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x581154 | 136 |
| expr_273 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x581154 | 137 |
| expr_275 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x581154 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x581154 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x581154 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x581154 | 141 |
| expr_283 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | store | 0x581168 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x6, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x581168 | 143 |
| expr_287 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xea, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x581168 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x581168 | 145 |
| expr_291 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100001e7, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x581168 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002af, 8), (const, 0x62, 8) | — | — |
| stmt_294 | StmtNode | call | 0x58116c | 147 |
| expr_295 | ExprNode | None (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (register, 0x... | — | — |
| stmt_296 | StmtNode | assignment | 0x58116c | 148 |
| expr_297 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xec, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x581170 | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x581170 | 150 |
| expr_301 | ExprNode | None (ram, 0x581190, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | call | 0x581180 | 151 |
| expr_303 | ExprNode | None (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const, 0x1, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x581180 | 152 |
| expr_305 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf3, 4) | — | — |
| stmt_306 | StmtNode | call | 0x58118c | 153 |
| expr_307 | ExprNode | None (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000335, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x58118c | 154 |
| expr_309 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xf7, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x58118c | 155 |
| expr_311 | ExprNode | (unique, 0x10000335, 8) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x581190 | 156 |
| expr_313 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_314 | StmtNode | store | 0x58119c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x58119c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (register, 0x4008, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x58119c | 159 |
| expr_319 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xfe, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58119c | 160 |
| expr_321 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x58119c | 161 |
| expr_323 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001f7, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x58119c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bf, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | call | 0x5811c0 | 163 |
| expr_327 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000d7, 8), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | return | 0x5811c0 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5811c0 | 165 |
| expr_331 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x12a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5811c0 | 166 |
| expr_333 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5811c0 | 167 |
| expr_335 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x580f88 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xfe, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xfe, 4) | inferred |
| 1 | 0x580f88 | (register, 0x40b8, 4) = int_zext((register, 0x4028, 1)) | (register, 0x40b8, 4) | (register, 0x4028, 1) | inferred |
| 2 | 0x580fa8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 3 | 0x580fb0 | if ((register, 0x108, 1)) goto (ram, 0x58104c, 1) |  | (ram, 0x58104c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x580fb8 | (unique, 0x31500, 1) = int_equal((register, 0x4030, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4030, 1), (const, 0x0, 1) | inferred |
| 5 | 0x580fb8 | if ((unique, 0x31500, 1)) goto (ram, 0x580fd8, 1) |  | (ram, 0x580fd8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x580fcc | (register, 0x4000, 2) = (ram, 0x32cfa0, 8)((unique, 0x100000cf, 8), (register, 0x4008, 2), (unique, 0x1000031d, 8)) | (register, 0x4000, 2) | (ram, 0x32cfa0, 8), (unique, 0x100000cf, 8), (register, 0x4008, 2),... | inferred |
| 7 | 0x580fcc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4e, 4) | inferred |
| 8 | 0x580fcc | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 9 | 0x580fcc | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x580fd4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 11 | 0x580fd4 | if ((unique, 0x31300, 1)) goto (ram, 0x58104c, 1) |  | (ram, 0x58104c, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x580fd8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 13 | 0x580fe0 | (unique, 0x83300, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0x83300, 8) | (register, 0x40b8, 4) | inferred |
| 14 | 0x580fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x580fe8 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 16 | 0x580fe8 | (unique, 0x10000207, 8) = ptradd((unique, 0x100000ef, 8), (unique, 0x83300, 8), (const, 0x30, 8)) | (unique, 0x10000207, 8) | (unique, 0x100000ef, 8), (unique, 0x83300, 8), (const, 0x30, 8) | inferred |
| 17 | 0x580fe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x24, 8) | inferred |
| 18 | 0x580ff4 | (register, 0x4010, 2) = (unique, 0x100000a7, 2) + (const, 0x1a, 2) | (register, 0x4010, 2) | (unique, 0x100000a7, 2), (const, 0x1a, 2) | exact |
| 19 | 0x580ffc | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000c7, 8), (register, 0x4008, 2), (register, 0x4010, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000c7, 8), (register, 0x4008, 2),... | inferred |
| 20 | 0x580ffc | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x580ffc | (unique, 0x100000a7, 2) = int_zext((register, 0x4028, 1)) | (unique, 0x100000a7, 2) | (register, 0x4028, 1) | inferred |
| 22 | 0x580ffc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x6d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x6d, 4) | inferred |
| 23 | 0x580ffc | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x581004 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x581004 | if ((unique, 0x31500, 1)) goto (ram, 0x58104c, 1) |  | (ram, 0x58104c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x581010 | (register, 0x4048, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4048, 8) | (register, 0x4008, 2) | inferred |
| 27 | 0x581018 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 28 | 0x581018 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x58101c | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x58101c | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 31 | 0x581020 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x581024 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 33 | 0x581024 | if ((unique, 0x31600, 1)) goto (ram, 0x58106c, 1) |  | (ram, 0x58106c, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x581028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x581028 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 36 | 0x581028 | (unique, 0x10000217, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 37 | 0x581028 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000217, 8), (const, 0x18, 8) | inferred |
| 38 | 0x58102c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 39 | 0x58102c | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x58102c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 41 | 0x581030 | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 42 | 0x581034 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x581038 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x58103c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x58103c | (unique, 0x3b500, 8) = phi((unique, 0x1000030d, 8), (unique, 0x10000315, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000030d, 8), (unique, 0x10000315, 8) | inferred |
| 46 | 0x58103c | (unique, 0x1000030d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000030d, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x58103c | (unique, 0x10000315, 8) = copy((unique, 0x10000325, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000325, 8) | inferred |
| 48 | 0x58103c | (unique, 0x10000325, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000325, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x581040 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e5, 8) | exact |
| 50 | 0x581040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 51 | 0x581040 | (unique, 0x10000127, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x581040 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x581040 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 54 | 0x581040 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 55 | 0x581040 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 56 | 0x581040 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000023f, 8), (const, 0x4, 8) | inferred |
| 57 | 0x581044 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x581044 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x581044 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 60 | 0x581044 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | inferred |
| 61 | 0x581048 | branch((ram, 0x581124, 1)) |  | (ram, 0x581124, 1) | inferred |
| 62 | 0x58104c | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 63 | 0x581068 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x581068 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 65 | 0x581070 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 66 | 0x581070 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 67 | 0x581070 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 68 | 0x581078 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 69 | 0x58107c | if ((register, 0x101, 1)) goto (ram, 0x581098, 1) |  | (ram, 0x581098, 1), (register, 0x101, 1) | inferred |
| 70 | 0x581080 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x581080 | (unique, 0x10000157, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x581080 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x4, 8) | inferred |
| 73 | 0x581084 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 74 | 0x581088 | if ((register, 0x101, 1)) goto (ram, 0x581098, 1) |  | (ram, 0x581098, 1), (register, 0x101, 1) | inferred |
| 75 | 0x58108c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x58108c | (unique, 0x10000167, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 77 | 0x58108c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 78 | 0x581090 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 79 | 0x581094 | if ((register, 0x101, 1)) goto (ram, 0x5810b8, 1) |  | (ram, 0x5810b8, 1), (register, 0x101, 1) | inferred |
| 80 | 0x581098 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 81 | 0x58109c | if ((register, 0x101, 1)) goto (ram, 0x5810cc, 1) |  | (ram, 0x5810cc, 1), (register, 0x101, 1) | inferred |
| 82 | 0x5810a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x5810a0 | (unique, 0x10000177, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5810a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x4, 8) | inferred |
| 85 | 0x5810a4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 86 | 0x5810a8 | if ((register, 0x101, 1)) goto (ram, 0x5810cc, 1) |  | (ram, 0x5810cc, 1), (register, 0x101, 1) | inferred |
| 87 | 0x5810ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x5810ac | (unique, 0x10000187, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5810ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 90 | 0x5810b0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 91 | 0x5810b4 | if ((register, 0x101, 1)) goto (ram, 0x5810cc, 1) |  | (ram, 0x5810cc, 1), (register, 0x101, 1) | inferred |
| 92 | 0x5810b8 | (register, 0x40c0, 2) = copy((const, 0x1, 2)) | (register, 0x40c0, 2) | (const, 0x1, 2) | inferred |
| 93 | 0x5810bc | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 94 | 0x5810c0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x5810c4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x5810c8 | branch((ram, 0x581124, 1)) |  | (ram, 0x581124, 1) | inferred |
| 97 | 0x5810d0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 98 | 0x5810d4 | if ((register, 0x101, 1)) goto (ram, 0x5810f0, 1) |  | (ram, 0x5810f0, 1), (register, 0x101, 1) | inferred |
| 99 | 0x5810d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x5810d8 | (unique, 0x10000197, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5810d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x4, 8) | inferred |
| 102 | 0x5810dc | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 103 | 0x5810e0 | if ((register, 0x101, 1)) goto (ram, 0x5810f0, 1) |  | (ram, 0x5810f0, 1), (register, 0x101, 1) | inferred |
| 104 | 0x5810e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x5810e4 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5810e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5810e8 | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 108 | 0x5810ec | if ((register, 0x101, 1)) goto (ram, 0x581114, 1) |  | (ram, 0x581114, 1), (register, 0x101, 1) | inferred |
| 109 | 0x5810f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x5810f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x5810f0 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5810f0 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5810f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 114 | 0x5810f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 115 | 0x5810f8 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 116 | 0x5810fc | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 117 | 0x581100 | if ((register, 0x101, 1)) goto (ram, 0x581124, 1) |  | (ram, 0x581124, 1), (register, 0x101, 1) | inferred |
| 118 | 0x581104 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 119 | 0x581108 | if ((register, 0x101, 1)) goto (ram, 0x581124, 1) |  | (ram, 0x581124, 1), (register, 0x101, 1) | inferred |
| 120 | 0x58110c | (register, 0x101, 1) = float_notequal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 121 | 0x581110 | if ((register, 0x101, 1)) goto (ram, 0x58111c, 1) |  | (ram, 0x58111c, 1), (register, 0x101, 1) | inferred |
| 122 | 0x581114 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x581114 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x581114 | (register, 0x40c0, 2) = copy((const, 0x1, 2)) | (register, 0x40c0, 2) | (const, 0x1, 2) | inferred |
| 125 | 0x581118 | branch((ram, 0x581124, 1)) |  | (ram, 0x581124, 1) | inferred |
| 126 | 0x58111c | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 127 | 0x581120 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 128 | 0x581124 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 129 | 0x581124 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 130 | 0x581124 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 131 | 0x581124 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (register, 0x40c0, 2), (register, 0x40c0, 2)... | inferred |
| 132 | 0x581124 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x581124 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 134 | 0x581154 | (ram, 0x32c6b0, 8)((unique, 0x23700, 8), (register, 0x4010, 2), (register, 0x4020, 2), (unique, 0x1000032d, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5020, 4), (register, 0x5040, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (r... | inferred |
| 135 | 0x581154 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 136 | 0x581154 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x581154 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe1, 4) | inferred |
| 138 | 0x581154 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 139 | 0x581154 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 140 | 0x581154 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 141 | 0x581154 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x581168 | *((unique, 0xbe00, 8)) = (const, 0x6, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x6, 2) | exact |
| 143 | 0x581168 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xea, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xea, 4) | inferred |
| 144 | 0x581168 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x581168 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x10, 8)) | (unique, 0x100002af, 8) | (unique, 0x100001e7, 8), (const, 0x10, 8) | inferred |
| 146 | 0x581168 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x62, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002af, 8), (const, 0x62, 8) | inferred |
| 147 | 0x58116c | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x1, 2), (register, 0x40c0, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x1, 2), (registe... | inferred |
| 148 | 0x58116c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xec, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xec, 4) | inferred |
| 149 | 0x581170 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 150 | 0x581170 | if ((unique, 0x31600, 1)) goto (ram, 0x581190, 1) |  | (ram, 0x581190, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x581180 | (ram, 0x3264d0, 8)((unique, 0x23700, 8), (const, 0x80, 2), (const, 0x1, 2)) |  | (ram, 0x3264d0, 8), (unique, 0x23700, 8), (const, 0x80, 2), (const,... | inferred |
| 152 | 0x581180 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf3, 4) | inferred |
| 153 | 0x58118c | (ram, 0x330080, 8)((unique, 0x23700, 8), (unique, 0x10000335, 8)) |  | (ram, 0x330080, 8), (unique, 0x23700, 8), (unique, 0x10000335, 8) | inferred |
| 154 | 0x58118c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf7, 4) | inferred |
| 155 | 0x58118c | (unique, 0x10000335, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x10000335, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 156 | 0x581190 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 157 | 0x58119c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 158 | 0x58119c | (register, 0x4040, 4) = int_zext((register, 0x4008, 2)) | (register, 0x4040, 4) | (register, 0x4008, 2) | inferred |
| 159 | 0x58119c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xfe, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xfe, 4) | inferred |
| 160 | 0x58119c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x58119c | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x10, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001f7, 8), (const, 0x10, 8) | inferred |
| 162 | 0x58119c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bf, 8), (const, 0x18, 8) | inferred |
| 163 | 0x5811c0 | (ram, 0x32f950, 8)((unique, 0x100000d7, 8), (unique, 0x23700, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000d7, 8), (unique, 0x23700, 8) | inferred |
| 164 | 0x5811c0 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x5811c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x12a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x12a, 4) | inferred |
| 166 | 0x5811c0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 167 | 0x5811c0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x580f64\n0x580fb0"]
    BB1["Block 1\n0x580fb4\n0x580fb8"]
    BB2["Block 2\n0x580fbc\n0x580fd4"]
    BB3["Block 3\n0x580fd8\n0x581004"]
    BB4["Block 4\n0x58104c\n0x581068"]
    BB5["Block 5\n0x581008\n0x581024"]
    BB6["Block 6\n0x581028\n0x58103c"]
    BB7["Block 7\n0x58103c\n0x58103c"]
    BB8["Block 8\n0x58103c\n0x581048"]
    BB9["Block 9\n0x58106c\n0x58107c"]
    BB10["Block 10\n0x581080\n0x581088"]
    BB11["Block 11\n0x58108c\n0x581094"]
    BB12["Block 12\n0x581098\n0x58109c"]
    BB13["Block 13\n0x5810a0\n0x5810a8"]
    BB14["Block 14\n0x5810ac\n0x5810b4"]
    BB15["Block 15\n0x5810b8\n0x5810c8"]
    BB16["Block 16\n0x5810cc\n0x5810d4"]
    BB17["Block 17\n0x5810d8\n0x5810e0"]
    BB18["Block 18\n0x5810e4\n0x5810ec"]
    BB19["Block 19\n0x5810f0\n0x581100"]
    BB20["Block 20\n0x581104\n0x581108"]
    BB21["Block 21\n0x58110c\n0x581110"]
    BB22["Block 22\n0x58111c\n0x581120"]
    BB23["Block 23\n0x581114\n0x581118"]
    BB24["Block 24\n0x581124\n0x581170"]
    BB25["Block 25\n0x581174\n0x58118c"]
    BB26["Block 26\n0x581190\n0x5811c0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB24
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580f64 | 0x580fb0 | 0 | 2 |
| 1 | 0x580fb4 | 0x580fb8 | 1 | 2 |
| 2 | 0x580fbc | 0x580fd4 | 1 | 2 |
| 3 | 0x580fd8 | 0x581004 | 2 | 2 |
| 4 | 0x58104c | 0x581068 | 3 | 0 |
| 5 | 0x581008 | 0x581024 | 1 | 2 |
| 6 | 0x581028 | 0x58103c | 1 | 2 |
| 7 | 0x58103c | 0x58103c | 1 | 1 |
| 8 | 0x58103c | 0x581048 | 2 | 1 |
| 9 | 0x58106c | 0x58107c | 1 | 2 |
| 10 | 0x581080 | 0x581088 | 1 | 2 |
| 11 | 0x58108c | 0x581094 | 1 | 2 |
| 12 | 0x581098 | 0x58109c | 3 | 2 |
| 13 | 0x5810a0 | 0x5810a8 | 1 | 2 |
| 14 | 0x5810ac | 0x5810b4 | 1 | 2 |
| 15 | 0x5810b8 | 0x5810c8 | 2 | 1 |
| 16 | 0x5810cc | 0x5810d4 | 3 | 2 |
| 17 | 0x5810d8 | 0x5810e0 | 1 | 2 |
| 18 | 0x5810e4 | 0x5810ec | 1 | 2 |
| 19 | 0x5810f0 | 0x581100 | 3 | 2 |
| 20 | 0x581104 | 0x581108 | 1 | 2 |
| 21 | 0x58110c | 0x581110 | 1 | 2 |
| 22 | 0x58111c | 0x581120 | 1 | 1 |
| 23 | 0x581114 | 0x581118 | 2 | 1 |
| 24 | 0x581124 | 0x581170 | 6 | 2 |
| 25 | 0x581174 | 0x58118c | 1 | 1 |
| 26 | 0x581190 | 0x5811c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x580f64\n0x580fb3"]
    BB1["Block 1\n0x580fb4\n0x580fbb"]
    BB2["Block 2\n0x580fbc\n0x580fd7"]
    BB3["Block 3\n0x580fd8\n0x581007"]
    BB4["Block 4\n0x581008\n0x581027"]
    BB5["Block 5\n0x581028\n0x58104b"]
    BB6["Block 6\n0x58104c\n0x58106b"]
    BB7["Block 7\n0x58106c\n0x58107f"]
    BB8["Block 8\n0x581080\n0x58108b"]
    BB9["Block 9\n0x58108c\n0x581097"]
    BB10["Block 10\n0x581098\n0x58109f"]
    BB11["Block 11\n0x5810a0\n0x5810ab"]
    BB12["Block 12\n0x5810ac\n0x5810b7"]
    BB13["Block 13\n0x5810b8\n0x5810cb"]
    BB14["Block 14\n0x5810cc\n0x5810d7"]
    BB15["Block 15\n0x5810d8\n0x5810e3"]
    BB16["Block 16\n0x5810e4\n0x5810ef"]
    BB17["Block 17\n0x5810f0\n0x581103"]
    BB18["Block 18\n0x581104\n0x58110b"]
    BB19["Block 19\n0x58110c\n0x581113"]
    BB20["Block 20\n0x581114\n0x58111b"]
    BB21["Block 21\n0x58111c\n0x581123"]
    BB22["Block 22\n0x581124\n0x581173"]
    BB23["Block 23\n0x581174\n0x58118f"]
    BB24["Block 24\n0x581190\n0x5811c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x580f64 | 0x580fb3 | 20 |
| 1 | 0x580fb4 | 0x580fbb | 2 |
| 2 | 0x580fbc | 0x580fd7 | 7 |
| 3 | 0x580fd8 | 0x581007 | 12 |
| 4 | 0x581008 | 0x581027 | 8 |
| 5 | 0x581028 | 0x58104b | 9 |
| 6 | 0x58104c | 0x58106b | 8 |
| 7 | 0x58106c | 0x58107f | 5 |
| 8 | 0x581080 | 0x58108b | 3 |
| 9 | 0x58108c | 0x581097 | 3 |
| 10 | 0x581098 | 0x58109f | 2 |
| 11 | 0x5810a0 | 0x5810ab | 3 |
| 12 | 0x5810ac | 0x5810b7 | 3 |
| 13 | 0x5810b8 | 0x5810cb | 5 |
| 14 | 0x5810cc | 0x5810d7 | 3 |
| 15 | 0x5810d8 | 0x5810e3 | 3 |
| 16 | 0x5810e4 | 0x5810ef | 3 |
| 17 | 0x5810f0 | 0x581103 | 5 |
| 18 | 0x581104 | 0x58110b | 2 |
| 19 | 0x58110c | 0x581113 | 2 |
| 20 | 0x581114 | 0x58111b | 2 |
| 21 | 0x58111c | 0x581123 | 2 |
| 22 | 0x581124 | 0x581173 | 20 |
| 23 | 0x581174 | 0x58118f | 7 |
| 24 | 0x581190 | 0x5811c3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 16 | 23 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | vPosition | CVector * |
| parameter | Event | typedef UInt16 word |
| parameter | SoundID | typedef Int16 sword |
| parameter | pPhysical | CPhysical * |
| parameter | bInhibitOverlap | typedef Bool8 uchar |
| parameter | Slot | typedef UInt8 uchar |
| parameter | fRolloff | float |
| parameter | fVolumeOffsetdB | float |
| parameter | fFrequencyScaling | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cfa0, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c6b0, 8) |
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
    PlayMissionBankSound["PlayMissionBankSound"]
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> PlayMissionBankSound
    AreSoundsOfThisEventPlayingForThisEntity_callee["AreSoundsOfThisEventPlayingForThisEntity"]
    PlayMissionBankSound -->|"call"| AreSoundsOfThisEventPlayingForThisEntity_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayMissionBankSound -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayMissionBankSound -->|"call"| Initialise_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayMissionBankSound -->|"call"| SetIndividualEnvironment_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayMissionBankSound -->|"call"| SetIndividualEnvironment_callee
    RegisterWithPhysicalEntity_callee["RegisterWithPhysicalEntity"]
    PlayMissionBankSound -->|"call"| RegisterWithPhysicalEntity_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayMissionBankSound -->|"call"| RequestNewSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateParameters` | `CAEScriptAudioEntity` | `0x580c14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` | `0x580fcc` | No | Yes | AreSoundsOfThisEventPlayingForThisEntity |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x580ffc` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x581154` | No | Yes | Initialise |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x58116c` | No | Yes | SetIndividualEnvironment |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x581180` | No | Yes | SetIndividualEnvironment |
| `RegisterWithPhysicalEntity` | `CAESound` | `0x330080` | `0x58118c` | No | Yes | RegisterWithPhysicalEntity |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5811c0` | No | Yes | RequestNewSound |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ba8` | — | — | INDIRECTION | No | Yes |
| `0x8c8b58` | — | — | DATA | No | Yes |
| `0x580f04` | CAEScriptAudioEntity::UpdateParameters | CAEScriptAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582830` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5828e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581ea4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581f40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5820e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5821cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58227c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5822e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58273c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEScriptAudioEntity::PlayMissionBankSound | CAEScriptAudioEntity | WRITE | Yes | Yes |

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
