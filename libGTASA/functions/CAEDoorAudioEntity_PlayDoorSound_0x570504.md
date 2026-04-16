# Function: `PlayDoorSound`

> **Qualified Name:** `CAEDoorAudioEntity::PlayDoorSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570504` |
| **Signature** | `void PlayDoorSound(CAEDoorAudioEntity * this, short SoundID, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x570504` .. `0x57066f` |

## Function Metadata

**Comment:**

AEDoorAudioEntity.cpp:192
DWARF DIE: 88d9a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayDoorSound(CAEDoorAudioEntity * this, short SoundID, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570504
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void PlayDoorSound(CAEDoorAudioEntity * this, short SoundID, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Bool16 word | typedef Bool16 word
 * TYPE: float | float
 * TYPE: /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   | /DWARF/AESoundManager.h/CAESound
pack()
Structure CAESound {
   0   Int16   2   m_BankSlotID   ""
   2   Int16   2   m_SoundID   ""
   8   CAEAudioEntity *   8   m_pAudioEntity   ""
   16   CEntity *   8   m_pPhysicalEntity   ""
   24   tAudioEvent   4   m_AudioEvent   ""
   28   float   4   m_ClientVariable   ""
   32   float   4   m_EmittedVolume   ""
   36   float   4   m_RollOffFactor   ""
   40   float   4   m_RelativeFrequency   ""
   44   float   4   m_FrequencyVariance   ""
   48   CVector   12   m_Position   ""
   60   CVector   12   m_PositionLastFrame   ""
   72   UInt32   4   m_FramePositionLastUpdated   ""
   76   UInt32   4   m_TimePositionUpdated   ""
   80   UInt32   4   m_TimeLastPositionUpdated   ""
   84   float   4   m_fDistanceFromCamera   ""
   88   float   4   m_fDistanceFromCameraLastFrame   ""
   92   float   4   m_Doppler   ""
   96   UInt8   1   m_FrameDelay   ""
   98   UInt16   2   m_Environment   ""
   100   Bool16   2   m_bCurrentlyInUse   ""
   102   Bool16   2   m_bAudioHardwareAware   ""
   104   Int16   2   m_nPlayTime   ""
   106   Bool16   2   m_bPhysicallyPlaying   ""
   108   float   4   m_ListenerVolume   ""
   112   float   4   m_RelativePlaybackFrequency   ""
   116   Bool16   2   m_bRequestedStopped   ""
   120   float   4   m_fHeadroom   ""
   124   Int16   2   m_nLength   ""
}
Length: 128 Alignment: 8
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
 * TYPE: short | short
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CVector * | CVector
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEDoorAudioEntity.cpp:192
   DWARF DIE: 88d9a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayDoorSound(CAEDoorAudioEntity * this, short SoundID,
   tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling) */

void __thiscall
CAEDoorAudioEntity::PlayDoorSound
          (CAEDoorAudioEntity *this,short SoundID,tAudioEvent AudioEvent,CVector *vPosition,
          float fVolumeOffsetdB,float fFrequencyScaling)

{
  bool bVar1;
  Bool8 BVar2;
  Bool16 tf;
  float fVar3;
  float fVar4;
  RwReal RVar5;
  CVector Position;
  CAESound CStack_c0;
  
                    /* Unresolved local var: Bool8 bFrontend@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: CVector vSoundPosition@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  BVar2 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x33,0x1f);
  if (BVar2 == '\0') {
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x33,0x1f);
  }
  else {
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
    fVar3 = (vPosition->super_RwV3d).x;
    if (((fVar3 == -1000.0) && ((vPosition->super_RwV3d).y == -1000.0)) &&
       ((vPosition->super_RwV3d).z == -1000.0)) {
      tf = 1;
      fVar4 = 1.0;
      fVar3 = 0.0;
      RVar5 = 0.0;
    }
    else {
      fVar4 = (vPosition->super_RwV3d).y;
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
      RVar5 = 0.0;
      bVar1 = false;
      if ((fVar4 == 0.0) && (bVar1 = false, !NAN(fVar3))) {
        bVar1 = fVar3 == 0.0;
      }
      if ((bVar1) && ((vPosition->super_RwV3d).z == 0.0)) {
        tf = 1;
        fVar4 = 1.0;
        fVar3 = 0.0;
      }
      else {
        RVar5 = (vPosition->super_RwV3d).z;
        tf = 0;
      }
    }
    Position.super_RwV3d.y = fVar4;
    Position.super_RwV3d.x = fVar3;
    Position.super_RwV3d.z = RVar5;
    CAESound::Initialise
              (&CStack_c0,0x1f,SoundID,&this->super_CAEAudioEntity,Position,
               (float)(int)CAEAudioEntity::m_pAudioEventVolumes[AudioEvent] + fVolumeOffsetdB,2.0,
               fFrequencyScaling,1.0,'\0',4,0.0,0);
    CAESound::SetIndividualEnvironment(&CStack_c0,1,tf);
    CStack_c0.m_AudioEvent = AudioEvent;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
  }
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570504` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x570504` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570504` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x570504` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x570520` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x570548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x10000080, 8), (const, 0x33, 2), (const...` | Direct function call |
| 6 | `0x570548` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x570548` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x570548` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x570548` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x570550` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x570550` | **CBRANCH** | `` | `(ram, 0x5705dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x570560` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 13 | `0x570560` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x570560` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57056c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 16 | `0x570570` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x570570` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x570570` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x570574` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 20 | `0x570574` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 21 | `0x570578` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 22 | `0x57057c` | **CBRANCH** | `` | `(ram, 0x5705ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 23 | `0x570580` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x570580` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x570580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x570584` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 27 | `0x570588` | **CBRANCH** | `` | `(ram, 0x5705ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x57058c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x57058c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57058c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x570590` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 32 | `0x570594` | **CBRANCH** | `` | `(ram, 0x5705ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 33 | `0x570598` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 34 | `0x57059c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x5705a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5705a4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x5705a8` | **BRANCH** | `` | `(ram, 0x5705fc, 1)` | Unconditional jump to target address |
| 38 | `0x5705ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x5705ac` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5705ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5705b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x5705b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 43 | `0x5705b8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x5705b8` | **CBRANCH** | `` | `(ram, 0x5705bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5705b8` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5705b8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 47 | `0x5705b8` | **CBRANCH** | `` | `(ram, 0x5705bc, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5705b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 49 | `0x5705b8` | **BOOL_NEGATE** | `(unique, 0x1000007c, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 50 | `0x5705bc` | **CBRANCH** | `` | `(ram, 0x5705f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5705bc` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5705c0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5705c0` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5705c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5705c4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 56 | `0x5705c8` | **CBRANCH** | `` | `(ram, 0x5705f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5705cc` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 58 | `0x5705d0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 59 | `0x5705d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x5705d8` | **BRANCH** | `` | `(ram, 0x5705fc, 1)` | Unconditional jump to target address |
| 61 | `0x5705ec` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000088, 8), (const, 0x33, 2), (const...` | Direct function call |
| 62 | `0x5705ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5705ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5705ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5705ec` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5705f0` | **BRANCH** | `` | `(ram, 0x570650, 1)` | Unconditional jump to target address |
| 67 | `0x5705f4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x5705f4` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5705f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5705f8` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 71 | `0x5705fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5705fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5705fc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5705fc` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x570628` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x1f, 2), (register, ...` | Direct function call |
| 76 | `0x570628` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 77 | `0x570628` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 78 | `0x570628` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x570628` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x570628` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 81 | `0x570628` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 82 | `0x570628` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 83 | `0x570628` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x570638` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x1, 2), (register, 0...` | Direct function call |
| 85 | `0x570638` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x570638` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57064c` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000090, 8), (register, 0x8, 8)` | Direct function call |
| 88 | `0x57064c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x57064c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000142, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57064c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57064c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57064c` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 93 | `0x570650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x570650` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x570650` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x570654` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 97 | `0x570654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x570654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x570654` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57066c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x57066c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x101, 1) | ? | — | 296 | 456 | 160 |
| bVar1 | (register, 0x101, 1) | ? | — | 277 | 456 | 179 |
| bVar1 | (register, 0x101, 1) | ? | — | 284 | 456 | 172 |
| bVar1 | (register, 0x101, 1) | ? | — | 292 | 456 | 164 |
| BVar2 | (register, 0x4000, 1) | ? | — | 51 | 54 | 3 |
| tf | (register, 0x40b0, 2) | ? | — | 199 | 1094 | 895 |
| tf | (register, 0x40b0, 2) | ? | — | 1091 | 1094 | 3 |
| tf | (register, 0x40b0, 2) | ? | — | 1092 | 1094 | 2 |
| tf | (register, 0x40b0, 2) | ? | — | 1093 | 1094 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 620 | 1131 | 511 |
| fVar3 | (register, 0x5000, 4) | ? | — | 151 | 620 | 469 |
| fVar3 | (register, 0x5000, 4) | ? | — | 325 | 620 | 295 |
| fVar3 | (register, 0x5000, 4) | ? | — | 61 | 971 | 910 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 33 | 1002 | 969 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1002 | 1004 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1003 | 1008 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1004 | 1005 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1005 | 1006 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1006 | 1008 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1007 | 1008 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1007 | 1007 | 0 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 194 | 364 | 170 |
| SoundID | (register, 0x4008, 2) | ? | — | 194 | 194 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1133 | 1133 | 0 |
| fVar4 | (register, 0x5020, 4) | ? | — | 661 | 1130 | 469 |
| fVar4 | (register, 0x5020, 4) | ? | — | 145 | 661 | 516 |
| fVar4 | (register, 0x5020, 4) | ? | — | 319 | 661 | 342 |
| fVar4 | (register, 0x5020, 4) | ? | — | 249 | 987 | 738 |
| RVar5 | (register, 0x5040, 4) | ? | — | 701 | 1129 | 428 |
| RVar5 | (register, 0x5040, 4) | ? | — | 157 | 701 | 544 |
| RVar5 | (register, 0x5040, 4) | ? | — | 255 | 701 | 446 |
| RVar5 | (register, 0x5040, 4) | ? | — | 332 | 701 | 369 |
| vPosition | (register, 0x4018, 8) | ? | — | 1110 | 1119 | 9 |
| AudioEvent | (register, 0x4010, 4) | ? | — | 86 | 1132 | 1046 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 194 | 194 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 97 | 97 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SoundID | short | 1 |
| this | CAEDoorAudioEntity * | 1 |
| vPosition | CVector * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fFrequencyScaling | float | 1 |
| fVolumeOffsetdB | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x101, 1) | 0x5705bc | CBRANCH@0x5705bc |
| tf | (register, 0x40b0, 2) | 0x5705fc | CALL@0x570638 |
| fVar3 | (register, 0x5000, 4) | 0x5705fc | COPY@0x570628 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x570650 | INDIRECT@0x570654 |
| fVar4 | (register, 0x5020, 4) | 0x5705fc | COPY@0x570628 |
| RVar5 | (register, 0x5040, 4) | 0x5705fc | COPY@0x570628 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 76

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570504 | — |
| block_1 | BlockNode | B1 | 0x5705dc | — |
| block_2 | BlockNode | B2 | 0x570554 | — |
| block_3 | BlockNode | B3 | 0x570580 | — |
| block_4 | BlockNode | B4 | 0x57058c | — |
| block_5 | BlockNode | B5 | 0x5705ac | — |
| block_6 | BlockNode | B6 | 0x5705b8 | — |
| block_7 | BlockNode | B7 | 0x5705b8 | — |
| block_8 | BlockNode | B8 | 0x5705bc | — |
| block_9 | BlockNode | B9 | 0x5705c0 | — |
| block_10 | BlockNode | B10 | 0x5705cc | — |
| block_11 | BlockNode | B11 | 0x5705f4 | — |
| block_12 | BlockNode | B12 | 0x570598 | — |
| block_13 | BlockNode | B13 | 0x5705fc | — |
| block_14 | BlockNode | B14 | 0x570650 | — |
| stmt_0 | StmtNode | assignment | 0x570504 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570504 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570504 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x570504 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570520 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x570548 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x10000080, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x570548 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x570548 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x570548 | 8 |
| expr_17 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x570548 | 9 |
| expr_19 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x570550 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x570550 | 11 |
| expr_23 | ExprNode | None (ram, 0x5705dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x570560 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x570560 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x570560 | 14 |
| expr_29 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57056c | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x570570 | 16 |
| expr_33 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x570570 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | load | 0x570570 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x570574 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x570574 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x570578 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x57057c | 22 |
| expr_45 | ExprNode | None (ram, 0x5705ac, 1), (register, 0x101, 1) | — | — |
| stmt_46 | StmtNode | load | 0x570580 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x570580 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x570580 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c0, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x570584 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x570588 | 27 |
| expr_55 | ExprNode | None (ram, 0x5705ac, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | load | 0x57058c | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57058c | 29 |
| expr_59 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57058c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x570590 | 31 |
| expr_63 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x570594 | 32 |
| expr_65 | ExprNode | None (ram, 0x5705ac, 1), (register, 0x101, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x570598 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 2) (const, 0x1, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x57059c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5705a0 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5705a4 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5705a8 | 37 |
| expr_75 | ExprNode | None (ram, 0x5705fc, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5705ac | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5705ac | 39 |
| expr_79 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5705ac | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5705b0 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5705b4 | 42 |
| expr_85 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5705b8 | 43 |
| expr_87 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x5705b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x5705bc, 1), (register, 0x101, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5705b8 | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5705b8 | 46 |
| expr_93 | ExprNode | (unique, 0x1b500, 1) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5705b8 | 47 |
| expr_95 | ExprNode | None (ram, 0x5705bc, 1), (unique, 0x1000007c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5705b8 | 48 |
| expr_97 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5705b8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000007c, 1) (unique, 0x1b500, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x5705bc | 50 |
| expr_101 | ExprNode | None (ram, 0x5705f4, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5705bc | 51 |
| expr_103 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_104 | StmtNode | load | 0x5705c0 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5705c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5705c0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5705c4 | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5705c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x5705f4, 1), (register, 0x101, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5705cc | 57 |
| expr_115 | ExprNode | (register, 0x40b0, 2) (const, 0x1, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x5705d0 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5705d4 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x5705d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x5705fc, 1) | — | — |
| stmt_122 | StmtNode | call | 0x5705ec | 61 |
| expr_123 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000088, 8), (const, 0x33, 2), (const, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x5705ec | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x15b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5705ec | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x15b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5705ec | 64 |
| expr_129 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x15b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5705ec | 65 |
| expr_131 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x5705f0 | 66 |
| expr_133 | ExprNode | None (ram, 0x570650, 1) | — | — |
| stmt_134 | StmtNode | load | 0x5705f4 | 67 |
| expr_135 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5705f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000100, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5705f4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5705f8 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 2) (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x5705fc | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_144 | StmtNode | assignment | 0x5705fc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x5705fc | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_148 | StmtNode | assignment | 0x5705fc | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (register, 0x40b0, 2), (register... | — | — |
| stmt_150 | StmtNode | call | 0x570628 | 75 |
| expr_151 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x1f, 2), (register, 0x4... | — | — |
| stmt_152 | StmtNode | assignment | 0x570628 | 76 |
| expr_153 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x570628 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x570628 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x570628 | 79 |
| expr_159 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x570628 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x570628 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x570628 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x570628 | 83 |
| expr_167 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x570638 | 84 |
| expr_169 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x1, 2), (register, 0x40... | — | — |
| stmt_170 | StmtNode | assignment | 0x570638 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x570638 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc7, 4) | — | — |
| stmt_174 | StmtNode | call | 0x57064c | 87 |
| expr_175 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000090, 8), (register, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57064c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xcf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57064c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x10000142, 4), (const, 0xcf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57064c | 90 |
| expr_181 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57064c | 91 |
| expr_183 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57064c | 92 |
| expr_185 | ExprNode | (unique, 0x10000142, 4) (register, 0x4010, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x570650 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x570650 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x570650 | 95 |
| expr_191 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_192 | StmtNode | call | 0x570654 | 96 |
| expr_193 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x570654 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x570654 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x570654 | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd2, 4) | — | — |
| stmt_200 | StmtNode | return | 0x57066c | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57066c | 101 |
| expr_203 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570504 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x570504 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x570504 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x570504 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x570520 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x570548 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x10000080, 8), (const, 0x33, 2), (const, 0x1f, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x10000080, 8), (const, 0x33, 2), (con... | inferred |
| 6 | 0x570548 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x33, 4) | inferred |
| 7 | 0x570548 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x33, 4) | inferred |
| 8 | 0x570548 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x33, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x33, 4) | inferred |
| 9 | 0x570548 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 10 | 0x570550 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x570550 | if ((unique, 0x31500, 1)) goto (ram, 0x5705dc, 1) |  | (ram, 0x5705dc, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x570560 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 13 | 0x570560 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x570560 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x57056c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc47a0000, 4) | inferred |
| 16 | 0x570570 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 17 | 0x570570 | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 18 | 0x570570 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x570574 | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x570574 | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 21 | 0x570578 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x57057c | if ((register, 0x101, 1)) goto (ram, 0x5705ac, 1) |  | (ram, 0x5705ac, 1), (register, 0x101, 1) | inferred |
| 23 | 0x570580 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x570580 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 25 | 0x570580 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c0, 8), (const, 0x4, 8) | inferred |
| 26 | 0x570584 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 27 | 0x570588 | if ((register, 0x101, 1)) goto (ram, 0x5705ac, 1) |  | (ram, 0x5705ac, 1), (register, 0x101, 1) | inferred |
| 28 | 0x57058c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x57058c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 30 | 0x57058c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 31 | 0x570590 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0xc47a0000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0xc47a0000, 4) | inferred |
| 32 | 0x570594 | if ((register, 0x101, 1)) goto (ram, 0x5705ac, 1) |  | (ram, 0x5705ac, 1), (register, 0x101, 1) | inferred |
| 33 | 0x570598 | (register, 0x40b0, 2) = copy((const, 0x1, 2)) | (register, 0x40b0, 2) | (const, 0x1, 2) | inferred |
| 34 | 0x57059c | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x5705a0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x5705a4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x5705a8 | branch((ram, 0x5705fc, 1)) |  | (ram, 0x5705fc, 1) | inferred |
| 38 | 0x5705ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x5705ac | (unique, 0x100000e0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5705ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5705b0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x5705b4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 43 | 0x5705b8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x5705b8 | if ((register, 0x101, 1)) goto (ram, 0x5705bc, 1) |  | (ram, 0x5705bc, 1), (register, 0x101, 1) | inferred |
| 45 | 0x5705b8 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5705b8 | (unique, 0x1b500, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b500, 1) | (register, 0x5000, 4) | inferred |
| 47 | 0x5705b8 | if ((unique, 0x1000007c, 1)) goto (ram, 0x5705bc, 1) |  | (ram, 0x5705bc, 1), (unique, 0x1000007c, 1) | inferred |
| 48 | 0x5705b8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x5705b8 | (unique, 0x1000007c, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000007c, 1) | (unique, 0x1b500, 1) | inferred |
| 50 | 0x5705bc | if ((register, 0x101, 1)) goto (ram, 0x5705f4, 1) |  | (ram, 0x5705f4, 1), (register, 0x101, 1) | inferred |
| 51 | 0x5705bc | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 52 | 0x5705c0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5705c0 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5705c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 55 | 0x5705c4 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5705c8 | if ((register, 0x101, 1)) goto (ram, 0x5705f4, 1) |  | (ram, 0x5705f4, 1), (register, 0x101, 1) | inferred |
| 57 | 0x5705cc | (register, 0x40b0, 2) = copy((const, 0x1, 2)) | (register, 0x40b0, 2) | (const, 0x1, 2) | inferred |
| 58 | 0x5705d0 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 59 | 0x5705d4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 60 | 0x5705d8 | branch((ram, 0x5705fc, 1)) |  | (ram, 0x5705fc, 1) | inferred |
| 61 | 0x5705ec | (ram, 0x31a280, 8)((unique, 0x10000088, 8), (const, 0x33, 2), (const, 0x1f, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000088, 8), (const, 0x33, 2), (con... | inferred |
| 62 | 0x5705ec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15b, 4) | inferred |
| 63 | 0x5705ec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15b, 4) | inferred |
| 64 | 0x5705ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x15b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x15b, 4) | inferred |
| 65 | 0x5705ec | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 66 | 0x5705f0 | branch((ram, 0x570650, 1)) |  | (ram, 0x570650, 1) | inferred |
| 67 | 0x5705f4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x5705f4 | (unique, 0x10000100, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5705f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x8, 8) | inferred |
| 70 | 0x5705f8 | (register, 0x40b0, 2) = copy((const, 0x0, 2)) | (register, 0x40b0, 2) | (const, 0x0, 2) | inferred |
| 71 | 0x5705fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x5705fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5705fc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 74 | 0x5705fc | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (register, 0x40b0, 2), (register, 0x40b0, 2) | inferred |
| 75 | 0x570628 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x1f, 2), (register, 0x4008, 2), (unique, 0x10000146, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (const, 0x40000000, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x1f, 2), (register... | inferred |
| 76 | 0x570628 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 77 | 0x570628 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x570628 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc2, 4) | inferred |
| 79 | 0x570628 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc2, 4) | inferred |
| 80 | 0x570628 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 81 | 0x570628 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 82 | 0x570628 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 83 | 0x570628 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x570638 | (ram, 0x3264d0, 8)((register, 0x8, 8), (const, 0x1, 2), (register, 0x40b0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x8, 8), (const, 0x1, 2), (register,... | inferred |
| 85 | 0x570638 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xc7, 4) | inferred |
| 86 | 0x570638 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc7, 4) | inferred |
| 87 | 0x57064c | (ram, 0x32f950, 8)((unique, 0x10000090, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000090, 8), (register, 0x8, 8) | inferred |
| 88 | 0x57064c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcf, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcf, 4) | inferred |
| 89 | 0x57064c | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000142, 4), (const, 0xcf, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000142, 4), (const, 0xcf, 4) | inferred |
| 90 | 0x57064c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcf, 4) | inferred |
| 91 | 0x57064c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 92 | 0x57064c | (unique, 0x10000142, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000142, 4) | (register, 0x4010, 4) | inferred |
| 93 | 0x570650 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 94 | 0x570650 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 95 | 0x570650 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 96 | 0x570654 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 97 | 0x570654 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd2, 4) | inferred |
| 98 | 0x570654 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd2, 4) | inferred |
| 99 | 0x570654 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd2, 4) | inferred |
| 100 | 0x57066c | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x57066c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x570504\n0x570550"]
    BB1["Block 1\n0x5705dc\n0x5705f0"]
    BB2["Block 2\n0x570554\n0x57057c"]
    BB3["Block 3\n0x570580\n0x570588"]
    BB4["Block 4\n0x57058c\n0x570594"]
    BB5["Block 5\n0x5705ac\n0x5705b8"]
    BB6["Block 6\n0x5705b8\n0x5705b8"]
    BB7["Block 7\n0x5705b8\n0x5705b8"]
    BB8["Block 8\n0x5705bc\n0x5705bc"]
    BB9["Block 9\n0x5705c0\n0x5705c8"]
    BB10["Block 10\n0x5705cc\n0x5705d8"]
    BB11["Block 11\n0x5705f4\n0x5705f8"]
    BB12["Block 12\n0x570598\n0x5705a8"]
    BB13["Block 13\n0x5705fc\n0x57064c"]
    BB14["Block 14\n0x570650\n0x57066c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570504 | 0x570550 | 0 | 2 |
| 1 | 0x5705dc | 0x5705f0 | 1 | 1 |
| 2 | 0x570554 | 0x57057c | 1 | 2 |
| 3 | 0x570580 | 0x570588 | 1 | 2 |
| 4 | 0x57058c | 0x570594 | 1 | 2 |
| 5 | 0x5705ac | 0x5705b8 | 3 | 2 |
| 6 | 0x5705b8 | 0x5705b8 | 1 | 2 |
| 7 | 0x5705b8 | 0x5705b8 | 1 | 1 |
| 8 | 0x5705bc | 0x5705bc | 3 | 2 |
| 9 | 0x5705c0 | 0x5705c8 | 1 | 2 |
| 10 | 0x5705cc | 0x5705d8 | 1 | 1 |
| 11 | 0x5705f4 | 0x5705f8 | 2 | 1 |
| 12 | 0x570598 | 0x5705a8 | 1 | 1 |
| 13 | 0x5705fc | 0x57064c | 3 | 1 |
| 14 | 0x570650 | 0x57066c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x570504\n0x570553"]
    BB1["Block 1\n0x570554\n0x57057f"]
    BB2["Block 2\n0x570580\n0x57058b"]
    BB3["Block 3\n0x57058c\n0x570597"]
    BB4["Block 4\n0x570598\n0x5705ab"]
    BB5["Block 5\n0x5705ac\n0x5705bf"]
    BB6["Block 6\n0x5705c0\n0x5705cb"]
    BB7["Block 7\n0x5705cc\n0x5705db"]
    BB8["Block 8\n0x5705dc\n0x5705f3"]
    BB9["Block 9\n0x5705f4\n0x5705fb"]
    BB10["Block 10\n0x5705fc\n0x57064f"]
    BB11["Block 11\n0x570650\n0x57066f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570504 | 0x570553 | 20 |
| 1 | 0x570554 | 0x57057f | 11 |
| 2 | 0x570580 | 0x57058b | 3 |
| 3 | 0x57058c | 0x570597 | 3 |
| 4 | 0x570598 | 0x5705ab | 5 |
| 5 | 0x5705ac | 0x5705bf | 5 |
| 6 | 0x5705c0 | 0x5705cb | 3 |
| 7 | 0x5705cc | 0x5705db | 4 |
| 8 | 0x5705dc | 0x5705f3 | 6 |
| 9 | 0x5705f4 | 0x5705fb | 2 |
| 10 | 0x5705fc | 0x57064f | 21 |
| 11 | 0x570650 | 0x57066f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SoundID | short |
| parameter | this | CAEDoorAudioEntity * |
| parameter | vPosition | CVector * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fFrequencyScaling | float |
| parameter | fVolumeOffsetdB | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayDoorSound["PlayDoorSound"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> PlayDoorSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> PlayDoorSound
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> PlayDoorSound
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayDoorSound -->|"call"| IsSoundBankLoaded_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayDoorSound -->|"call"| LoadSoundBank_callee
    Initialise_callee["Initialise"]
    PlayDoorSound -->|"call"| Initialise_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    PlayDoorSound -->|"call"| SetIndividualEnvironment_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayDoorSound -->|"call"| RequestNewSound_callee
    _CAESound_callee["~CAESound"]
    PlayDoorSound -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x570308` |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x570670` |
| `UpdateParameters` | `CAEDoorAudioEntity` | `0x570704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x570548` | No | Yes | IsSoundBankLoaded |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x5705ec` | No | Yes | LoadSoundBank |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570628` | No | Yes | Initialise |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x570638` | No | Yes | SetIndividualEnvironment |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x57064c` | No | Yes | RequestNewSound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x570654` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876620` | — | — | INDIRECTION | No | Yes |
| `0x8c7500` | — | — | DATA | No | Yes |
| `0x5706ec` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57083c` | CAEDoorAudioEntity::UpdateParameters | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5703b4` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5704e8` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570460` | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEDoorAudioEntity`

```mermaid
classDiagram
    class CAEDoorAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AddAudioEvent()
        Reset()
        AddAudioEvent()
        Reset()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5b0`
