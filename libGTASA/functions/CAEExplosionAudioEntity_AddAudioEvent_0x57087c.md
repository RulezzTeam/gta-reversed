# Function: `AddAudioEvent`

> **Qualified Name:** `CAEExplosionAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57087c` |
| **Signature** | `void AddAudioEvent(CAEExplosionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB)` |
| **Return Type** | `void` |
| **Namespace** | `CAEExplosionAudioEntity` |
| **Class** | `CAEExplosionAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 177 |
| **Body Range** | `0x57087c` .. `0x570b3f` |

## Function Metadata

**Comment:**

AEExplosionAudioEntity.cpp:42
DWARF DIE: 89223e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEExplosionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57087c
 * Qualified namespace: CAEExplosionAudioEntity
 * Class / struct (namespace): CAEExplosionAudioEntity
 * Signature: void AddAudioEvent(CAEExplosionAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: GetPositionRelativeToCamera @ 0x31abb0 | CAEAudioEnvironment
 * CALLEE: GetDistanceAttenuation @ 0x322100 | CAEAudioEnvironment
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: float | float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 * TYPE: CAEExplosionAudioEntity * | CAEExplosionAudioEntity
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
 * TYPE: char | char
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
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEExplosionAudioEntity.cpp:42
   DWARF DIE: 89223e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEExplosionAudioEntity * this, tAudioEvent
   AudioEvent, CVector * vPosition, float fVolumeOffsetdB) */

void __thiscall
CAEExplosionAudioEntity::AddAudioEvent
          (CAEExplosionAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition,
          float fVolumeOffsetdB)

{
  char cVar1;
  uint uVar2;
  Bool8 BVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float Volume;
  CAESound CStack_f0;
  CVector local_70;
  
                    /* Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CVector vRelativePosition@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: float fNormalisedDistance@[???]
                       Unresolved local var: float fDistVolume@[???]
                       Unresolved local var: float fFrequencyScalingFactorR@[???]
                       Unresolved local var: float fFrequencyScalingFactorL@[???]
                       Unresolved local var: Int8 ExplosionFrequencyIndex@[???]
                       Unresolved local var: CVector vLeft@[???]
                       Unresolved local var: CVector vRight@[???] */
  CStack_f0.m_pPhysicalEntity = (CEntity *)0x0;
  if (AudioEvent == 0x81) {
    BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x34,4);
    if (BVar3 == '\0') {
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x34,4);
    }
    else {
      uVar2 = (this->m_nLastExplosionFrequencyIndex + 1) % 3;
      uVar4 = -((ulong)(uVar2 >> 7) & 1) & 0xfffffffffffffc00 | ((ulong)uVar2 & 0xff) << 2;
      cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x81];
      this->m_nLastExplosionFrequencyIndex = (Int8)uVar2;
      fVar7 = (float)(int)cVar1 + fVolumeOffsetdB;
      CAESound::Initialise
                (&CStack_f0,4,4,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,fVar7,
                 2.0,*(float *)((long)gfExplosionFrequencyVariations + uVar4),1.0,'\0',4,0.06,0);
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
      CAESound::Initialise
                (&CStack_f0,4,3,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,fVar7,
                 4.0,*(float *)((long)gfExplosionFrequencyVariations + uVar4),1.0,'\0',4,0.06,0);
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
      CAESound::Initialise
                (&CStack_f0,4,2,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,fVar7,
                 7.5,*(float *)((long)gfExplosionFrequencyVariations + uVar4),1.0,'\0',4,0.06,0);
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
      CAEAudioEnvironment::GetPositionRelativeToCamera(&local_70,vPosition);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar5 = CAEAudioEnvironment::GetDistanceAttenuation
                        (SQRT(local_70.super_RwV3d.y * local_70.super_RwV3d.y +
                              local_70.super_RwV3d.x * local_70.super_RwV3d.x +
                              local_70.super_RwV3d.z * local_70.super_RwV3d.z) / 12.0);
      BVar3 = CAEAudioUtility::ResolveProbability(0.5);
      fVar6 = *(float *)((long)gfExplosionFrequencyVariations + uVar4);
      Volume = fVar7 + fVar5 + -3.0;
      fVar7 = fVar6;
      fVar5 = fVar6 * 1.18921;
      if (BVar3 != '\0') {
        fVar7 = fVar6 * 1.18921;
        fVar5 = fVar6;
      }
      CAESound::Initialise
                (&CStack_f0,4,1,&this->super_CAEAudioEntity,(CVector)ZEXT412(0xbf800000),Volume,12.0
                 ,fVar7,1.0,'\0',0x1405,0.0,0);
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
      CAESound::Initialise
                (&CStack_f0,4,1,&this->super_CAEAudioEntity,(CVector)ZEXT412(0x3f800000),Volume,12.0
                 ,fVar5,1.0,'\0',0x1405,0.0,0);
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_f0);
    }
  }
  CAESound::~CAESound(&CStack_f0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57087c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5708a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x81, 4)` | Integer equality comparison (==) |
| 12 | `0x5708ac` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x5708b0` | **CBRANCH** | `` | `(ram, 0x570b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5708c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100001c2, 8), (const, 0x34, 2), (const...` | Direct function call |
| 15 | `0x5708c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5708c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5708c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5708c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5708c4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5708c4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5708cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x5708cc` | **CBRANCH** | `` | `(ram, 0x570b04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5708d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x5708d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5708e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x5708e0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x570900` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 28 | `0x570900` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x570904` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000154, 8), (const, 0x2, 8)` | Left bit shift |
| 30 | `0x570904` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000104, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x570904` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 32 | `0x570904` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 33 | `0x570904` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8)` | Bitwise AND |
| 34 | `0x570904` | **INT_OR** | `(register, 0x40b8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 35 | `0x570904` | **INT_RIGHT** | `(unique, 0x10000104, 4)` | `(unique, 0x79a00, 4), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x570904` | **INT_AND** | `(unique, 0x10000154, 8)` | `(register, 0x4040, 8), (const, 0xff, 8)` | Bitwise AND |
| 37 | `0x570918` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x81, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x570918` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x57091c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 40 | `0x57091c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x57091c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57091c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57092c` | **LOAD** | `(unique, 0x1000015c, 12)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 44 | `0x57092c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x570930` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (register, 0x40b8, 8)` | Integer addition |
| 46 | `0x570930` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 47 | `0x570930` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0x9688cc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x570930` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 49 | `0x570930` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 50 | `0x570934` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 51 | `0x570934` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x570938` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 53 | `0x570964` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x4,...` | Direct function call |
| 54 | `0x570964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x570964` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x570964` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x570964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x570964` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x570964` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x570964` | **CAST** | `(unique, 0x100002aa, 12)` | `(unique, 0x1000015c, 12)` | Type cast without changing bit representation |
| 61 | `0x570978` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100001d2, 8), (register, 0x8, 8)` | Direct function call |
| 62 | `0x570978` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x570978` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x570978` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x570978` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x570978` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x570978` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x570980` | **LOAD** | `(unique, 0x10000168, 12)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 69 | `0x570980` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x570984` | **INT_ADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (register, 0x40b8, 8)` | Integer addition |
| 71 | `0x570984` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 72 | `0x570984` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0x9688cc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x570984` | **CAST** | `(unique, 0x100002b6, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 74 | `0x570984` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 75 | `0x5709b4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x3,...` | Direct function call |
| 76 | `0x5709b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5709b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5709b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5709b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5709b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5709b4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5709b4` | **CAST** | `(unique, 0x100002ce, 12)` | `(unique, 0x10000168, 12)` | Type cast without changing bit representation |
| 83 | `0x5709c0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100001da, 8), (register, 0x8, 8)` | Direct function call |
| 84 | `0x5709c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5709c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5709c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5709c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5709c0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5709c0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5709c8` | **LOAD** | `(unique, 0x10000174, 12)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 91 | `0x5709c8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5709cc` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (register, 0x40b8, 8)` | Integer addition |
| 93 | `0x5709cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 94 | `0x5709cc` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0x9688cc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5709cc` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 96 | `0x5709cc` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 97 | `0x5709fc` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x2,...` | Direct function call |
| 98 | `0x5709fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5709fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5709fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5709fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5709fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5709fc` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x5709fc` | **CAST** | `(unique, 0x100002f2, 12)` | `(unique, 0x10000174, 12)` | Type cast without changing bit representation |
| 105 | `0x570a08` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100001e2, 8), (register, 0x8, 8)` | Direct function call |
| 106 | `0x570a08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x570a08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x570a08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x570a08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x570a08` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x570a08` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x570a0c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x570a14` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 114 | `0x570a14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x570a14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x570a14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x570a14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x570a14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x570a24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| 120 | `0x570a28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point multiplication |
| 121 | `0x570a28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 122 | `0x570a2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point multiplication |
| 123 | `0x570a2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x570a30` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 125 | `0x570a34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41400000, 4)` | Floating-point division |
| 126 | `0x570a38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x322100, 8), (register, 0x5000, 4)` | Direct function call |
| 127 | `0x570a38` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x570a38` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x570a3c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 130 | `0x570a44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (const, 0x3f000000, 4)` | Direct function call |
| 131 | `0x570a44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x570a44` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x570a4c` | **INT_ADD** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (register, 0x40b8, 8)` | Integer addition |
| 134 | `0x570a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 135 | `0x570a4c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(const, 0x0, 8), (const, 0x9688cc, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x570a4c` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 137 | `0x570a4c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 138 | `0x570a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x570a5c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0xc0400000, 4)` | Floating-point addition |
| 140 | `0x570a60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f983809, 4)` | Floating-point multiplication |
| 141 | `0x570a64` | **CBRANCH** | `` | `(ram, 0x570a68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x570a64` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 143 | `0x570a64` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 144 | `0x570a68` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 145 | `0x570a68` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 146 | `0x570a6c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x570a6c` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x570aa4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1,...` | Direct function call |
| 149 | `0x570aa4` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0xbf800000, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x570aa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x570aa4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x570aa4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x570aa4` | **CAST** | `(unique, 0x10000316, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 154 | `0x570ab0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100001ea, 8), (register, 0x8, 8)` | Direct function call |
| 155 | `0x570ab0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x570ab0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x570ab0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x570af0` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1,...` | Direct function call |
| 159 | `0x570af0` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3f800000, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x570af0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x570af0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x570af0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x570af0` | **CAST** | `(unique, 0x1000032a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 164 | `0x570afc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100001f2, 8), (register, 0x8, 8)` | Direct function call |
| 165 | `0x570afc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x570afc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x570afc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x570b00` | **BRANCH** | `` | `(ram, 0x570b18, 1)` | Unconditional jump to target address |
| 169 | `0x570b14` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100001ca, 8), (const, 0x34, 2), (const...` | Direct function call |
| 170 | `0x570b14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x570b14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x570b14` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x570b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x570b18` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x570b1c` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 176 | `0x570b1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x570b1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x570b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x570b3c` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SREM | Signed integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Volume | (register, 0x5160, 4) | ? | — | 407 | 531 | 124 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 46 | 46 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 175 | 175 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 324 | 2529 | 2205 |
| this | (register, 0x4000, 8) | ? | — | 2525 | 2551 | 26 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 53 | 2228 | 2175 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2212 | 2214 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2214 | 2215 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2215 | 2216 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2216 | 2217 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2217 | 2218 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2218 | 2219 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2219 | 2220 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2220 | 2221 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2221 | 2222 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2222 | 2223 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2223 | 2224 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2224 | 2225 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2225 | 2226 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2226 | 2228 | 2 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2213 | 2228 | 15 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2227 | 2228 | 1 |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | ? | — | 2227 | 2227 | 0 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 133 | 1083 | 950 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2229 | 2229 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2229 | 2231 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2231 | 2232 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2232 | 2233 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2233 | 2234 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2234 | 2235 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2235 | 2236 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2236 | 2237 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 353 | 2237 | 1884 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 105 | 2109 | 2004 |
| BVar3 | (register, 0x4000, 1) | ? | — | 62 | 65 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 380 | 402 | 22 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 121 | 383 | 262 |
| fVar5 | (unique, 0x1000018c, 4) | ? | — | 531 | 2211 | 1680 |
| fVar5 | (unique, 0x1000028a, 4) | ? | — | 2211 | 2533 | 322 |
| fVar5 | (unique, 0x1000028e, 4) | ? | — | 2211 | 2534 | 323 |
| fVar5 | (register, 0x5000, 4) | ? | — | 368 | 369 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 384 | 2534 | 2150 |
| fVar7 | (unique, 0x10000282, 4) | ? | — | 2184 | 2531 | 347 |
| fVar7 | (unique, 0x10000286, 4) | ? | — | 2184 | 2532 | 348 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 483 | 2184 | 1701 |
| fVar7 | (register, 0x5120, 4) | ? | — | 175 | 369 | 194 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| fVolumeOffsetdB | float | 1 |
| vPosition | CVector * | 1 |
| this | CAEExplosionAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_f0 | (stack, 0xffffffffffffff20, 8) | 0x570b18 | INDIRECT@0x570b1c |
| fVar5 | (unique, 0x1000018c, 4) | 0x570a6c | CALL@0x570af0 |
| fVar7 | (register, 0x50a0, 4) | 0x570a6c | CALL@0x570aa4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 109

## Decompiler AST

Nodes: 368 | Edges: 367

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57087c | — |
| block_1 | BlockNode | B1 | 0x5708b4 | — |
| block_2 | BlockNode | B2 | 0x570b04 | — |
| block_3 | BlockNode | B3 | 0x5708d0 | — |
| block_4 | BlockNode | B4 | 0x570a64 | — |
| block_5 | BlockNode | B5 | 0x570a6c | — |
| block_6 | BlockNode | B6 | 0x570b18 | — |
| stmt_0 | StmtNode | assignment | 0x57087c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57087c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57087c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57087c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57087c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57087c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57087c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x57087c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x57087c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x57087c | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57087c | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5708a8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x81, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5708ac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5708b0 | 13 |
| expr_27 | ExprNode | None (ram, 0x570b18, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5708c4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100001c2, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x5708c4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x3e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5708c4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5708c4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5708c4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5708c4 | 19 |
| expr_39 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5708c4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c2, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5708cc | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x5708cc | 22 |
| expr_45 | ExprNode | None (ram, 0x570b04, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5708d0 | 23 |
| expr_47 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5708d0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5708e0 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5708e0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x570900 | 27 |
| expr_55 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x570900 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x570904 | 29 |
| expr_59 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000154, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x570904 | 30 |
| expr_61 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000104, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x570904 | 31 |
| expr_63 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x570904 | 32 |
| expr_65 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x570904 | 33 |
| expr_67 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x570904 | 34 |
| expr_69 | ExprNode | (register, 0x40b8, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x570904 | 35 |
| expr_71 | ExprNode | (unique, 0x10000104, 4) (unique, 0x79a00, 4), (const, 0x7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x570904 | 36 |
| expr_73 | ExprNode | (unique, 0x10000154, 8) (register, 0x4040, 8), (const, 0xff, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x570918 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x81, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x570918 | 38 |
| expr_77 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | store | 0x57091c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57091c | 40 |
| expr_81 | ExprNode | (unique, 0x74700, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57091c | 41 |
| expr_83 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x89, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57091c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_86 | StmtNode | load | 0x57092c | 43 |
| expr_87 | ExprNode | (unique, 0x1000015c, 12) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57092c | 44 |
| expr_89 | ExprNode | (unique, 0x10000262, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x570930 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (register, 0x40b8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x570930 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x570930 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0x9688cc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x570930 | 48 |
| expr_97 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x570930 | 49 |
| expr_99 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x570934 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x570934 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x570938 | 52 |
| expr_105 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x570964 | 53 |
| expr_107 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x4, 2)... | — | — |
| stmt_108 | StmtNode | assignment | 0x570964 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xcb, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x570964 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xcb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x570964 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xcb, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x570964 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x570964 | 58 |
| expr_117 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x570964 | 59 |
| expr_119 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x570964 | 60 |
| expr_121 | ExprNode | (unique, 0x100002aa, 12) (unique, 0x1000015c, 12) | — | — |
| stmt_122 | StmtNode | call | 0x570978 | 61 |
| expr_123 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100001d2, 8), (register, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x570978 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xd2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x570978 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x570978 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x570978 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x570978 | 66 |
| expr_133 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x570978 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d2, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_136 | StmtNode | load | 0x570980 | 68 |
| expr_137 | ExprNode | (unique, 0x10000168, 12) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x570980 | 69 |
| expr_139 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x570984 | 70 |
| expr_141 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (register, 0x40b8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x570984 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x570984 | 72 |
| expr_145 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0x9688cc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x570984 | 73 |
| expr_147 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100001aa, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x570984 | 74 |
| expr_149 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002be, 8) | — | — |
| stmt_150 | StmtNode | call | 0x5709b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x3, 2)... | — | — |
| stmt_152 | StmtNode | assignment | 0x5709b4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x106, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5709b4 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5709b4 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x106, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5709b4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x106, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5709b4 | 80 |
| expr_161 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x106, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5709b4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5709b4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ce, 12) (unique, 0x10000168, 12) | — | — |
| stmt_166 | StmtNode | call | 0x5709c0 | 83 |
| expr_167 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100001da, 8), (register, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5709c0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x10a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5709c0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x10a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5709c0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x10a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5709c0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x10a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5709c0 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x10a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5709c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100001da, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5709c8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000174, 12) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5709c8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000272, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5709cc | 92 |
| expr_185 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (register, 0x40b8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5709cc | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5709cc | 94 |
| expr_189 | ExprNode | (unique, 0x100001b2, 8) (const, 0x0, 8), (const, 0x9688cc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5709cc | 95 |
| expr_191 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5709cc | 96 |
| expr_193 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5709fc | 97 |
| expr_195 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x2, 2)... | — | — |
| stmt_196 | StmtNode | assignment | 0x5709fc | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x13c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5709fc | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x13c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5709fc | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x13c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5709fc | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x13c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5709fc | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x13c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5709fc | 103 |
| expr_207 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5709fc | 104 |
| expr_209 | ExprNode | (unique, 0x100002f2, 12) (unique, 0x10000174, 12) | — | — |
| stmt_210 | StmtNode | call | 0x570a08 | 105 |
| expr_211 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100001e2, 8), (register, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x570a08 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x140, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x570a08 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x140, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x570a08 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x140, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x570a08 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x140, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x570a08 | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x140, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x570a08 | 111 |
| expr_223 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x570a0c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_226 | StmtNode | call | 0x570a14 | 113 |
| expr_227 | ExprNode | None (ram, 0x31abb0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x570a14 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x144, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x570a14 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x570a14 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x570a14 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x570a14 | 118 |
| expr_237 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x144, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x570a24 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x570a28 | 120 |
| expr_241 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x570a28 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x570a2c | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x570a2c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x570a30 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x570a34 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41400000, 4) | — | — |
| stmt_252 | StmtNode | call | 0x570a38 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x322100, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x570a38 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x170, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x570a38 | 128 |
| expr_257 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x170, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x570a3c | 129 |
| expr_259 | ExprNode | (register, 0x5160, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x570a44 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (const, 0x3f000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x570a44 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x17c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x570a44 | 132 |
| expr_265 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x570a4c | 133 |
| expr_267 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (register, 0x40b8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x570a4c | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x570a4c | 135 |
| expr_271 | ExprNode | (unique, 0x100001ba, 8) (const, 0x0, 8), (const, 0x9688cc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x570a4c | 136 |
| expr_273 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x570a4c | 137 |
| expr_275 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000306, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x570a58 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x570a5c | 139 |
| expr_279 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (const, 0xc0400000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x570a60 | 140 |
| expr_281 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f983809, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x570a64 | 141 |
| expr_283 | ExprNode | None (ram, 0x570a68, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x570a64 | 142 |
| expr_285 | ExprNode | (unique, 0x10000282, 4) (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x570a64 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028a, 4) (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x570a68 | 144 |
| expr_289 | ExprNode | (unique, 0x10000286, 4) (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x570a68 | 145 |
| expr_291 | ExprNode | (unique, 0x1000028e, 4) (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x570a6c | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000282, 4), (unique, 0x10000286, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x570a6c | 147 |
| expr_295 | ExprNode | (unique, 0x1000018c, 4) (unique, 0x1000028a, 4), (unique, 0x1000028e, 4) | — | — |
| stmt_296 | StmtNode | call | 0x570aa4 | 148 |
| expr_297 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2)... | — | — |
| stmt_298 | StmtNode | assignment | 0x570aa4 | 149 |
| expr_299 | ExprNode | (VARIABLE, 0x0, 12) (const, 0xbf800000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x570aa4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x570aa4 | 151 |
| expr_303 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1e3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x570aa4 | 152 |
| expr_305 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x570aa4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000316, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_308 | StmtNode | call | 0x570ab0 | 154 |
| expr_309 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100001ea, 8), (register, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x570ab0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x1e7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x570ab0 | 156 |
| expr_313 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1e7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x570ab0 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ea, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_316 | StmtNode | call | 0x570af0 | 158 |
| expr_317 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2)... | — | — |
| stmt_318 | StmtNode | assignment | 0x570af0 | 159 |
| expr_319 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3f800000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x570af0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x213, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x570af0 | 161 |
| expr_323 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x213, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x570af0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x570af0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000032a, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_328 | StmtNode | call | 0x570afc | 164 |
| expr_329 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100001f2, 8), (register, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x570afc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x217, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x570afc | 166 |
| expr_333 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x217, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x570afc | 167 |
| expr_335 | ExprNode | (unique, 0x100001f2, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x570b00 | 168 |
| expr_337 | ExprNode | None (ram, 0x570b18, 1) | — | — |
| stmt_338 | StmtNode | call | 0x570b14 | 169 |
| expr_339 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100001ca, 8), (const, 0x34, 2), (const, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x570b14 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x253, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x570b14 | 171 |
| expr_343 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x253, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x570b14 | 172 |
| expr_345 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x570b18 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x570b18 | 174 |
| expr_349 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_350 | StmtNode | call | 0x570b1c | 175 |
| expr_351 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x570b1c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x21b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x570b1c | 177 |
| expr_355 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x21b, 4) | — | — |
| stmt_356 | StmtNode | return | 0x570b3c | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x570b3c | 179 |
| expr_359 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 2 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 3 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 4 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 5 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 6 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 7 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 8 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 9 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 10 | 0x57087c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 11 | 0x5708a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x81, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x81, 4) | inferred |
| 12 | 0x5708ac | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x5708b0 | if ((register, 0x108, 1)) goto (ram, 0x570b18, 1) |  | (ram, 0x570b18, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5708c4 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100001c2, 8), (const, 0x34, 2), (const, 0x4, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100001c2, 8), (const, 0x34, 2), (con... | inferred |
| 15 | 0x5708c4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x3e, 4) | inferred |
| 16 | 0x5708c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e, 4) | inferred |
| 17 | 0x5708c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x5708c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5708c4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x3e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x3e, 4) | inferred |
| 20 | 0x5708c4 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 21 | 0x5708cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 22 | 0x5708cc | if ((unique, 0x31500, 1)) goto (ram, 0x570b04, 1) |  | (ram, 0x570b04, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x5708d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x5708d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 25 | 0x5708e0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 26 | 0x5708e0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 27 | 0x570900 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 28 | 0x570900 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 29 | 0x570904 | (unique, 0x67500, 8) = int_left((unique, 0x10000154, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000154, 8), (const, 0x2, 8) | inferred |
| 30 | 0x570904 | (unique, 0x67600, 8) = int_zext((unique, 0x10000104, 4)) | (unique, 0x67600, 8) | (unique, 0x10000104, 4) | inferred |
| 31 | 0x570904 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 32 | 0x570904 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 33 | 0x570904 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8) | inferred |
| 34 | 0x570904 | (register, 0x40b8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40b8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 35 | 0x570904 | (unique, 0x10000104, 4) = int_right((unique, 0x79a00, 4), (const, 0x7, 8)) | (unique, 0x10000104, 4) | (unique, 0x79a00, 4), (const, 0x7, 8) | inferred |
| 36 | 0x570904 | (unique, 0x10000154, 8) = int_and((register, 0x4040, 8), (const, 0xff, 8)) | (unique, 0x10000154, 8) | (register, 0x4040, 8), (const, 0xff, 8) | inferred |
| 37 | 0x570918 | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x81, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x81, 8), (const, 0x1, 8) | inferred |
| 38 | 0x570918 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x57091c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 40 | 0x57091c | (unique, 0x74700, 1) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x57091c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x89, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x89, 4) | inferred |
| 42 | 0x57091c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 43 | 0x57092c | (unique, 0x1000015c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000015c, 12) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 44 | 0x57092c | (unique, 0x10000262, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 45 | 0x570930 | (unique, 0x1000029a, 8) = (unique, 0x10000292, 8) + (register, 0x40b8, 8) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (register, 0x40b8, 8) | exact |
| 46 | 0x570930 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 47 | 0x570930 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0x9688cc, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0x9688cc, 8) | inferred |
| 48 | 0x570930 | (unique, 0x10000292, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001a2, 8) | inferred |
| 49 | 0x570930 | (unique, 0x1a5b00, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000029a, 8) | inferred |
| 50 | 0x570934 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 51 | 0x570934 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 52 | 0x570938 | (register, 0x5120, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x570964 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x4, 2), (unique, 0x100002a2, 8), (unique, 0x100002aa, 12), (register, 0x5120, 4), (const, 0x40000000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x3d75c28f, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 54 | 0x570964 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xcb, 4) | inferred |
| 55 | 0x570964 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcb, 4) | inferred |
| 56 | 0x570964 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcb, 4) | inferred |
| 57 | 0x570964 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcb, 4) | inferred |
| 58 | 0x570964 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcb, 4) | inferred |
| 59 | 0x570964 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x570964 | (unique, 0x100002aa, 12) = cast((unique, 0x1000015c, 12)) | (unique, 0x100002aa, 12) | (unique, 0x1000015c, 12) | inferred |
| 61 | 0x570978 | (ram, 0x32f950, 8)((unique, 0x100001d2, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100001d2, 8), (register, 0x8, 8) | inferred |
| 62 | 0x570978 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd2, 4) | inferred |
| 63 | 0x570978 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd2, 4) | inferred |
| 64 | 0x570978 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd2, 4) | inferred |
| 65 | 0x570978 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | inferred |
| 66 | 0x570978 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd2, 4) | inferred |
| 67 | 0x570978 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 68 | 0x570980 | (unique, 0x10000168, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000168, 12) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 69 | 0x570980 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x570984 | (unique, 0x100002be, 8) = (unique, 0x100002b6, 8) + (register, 0x40b8, 8) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (register, 0x40b8, 8) | exact |
| 71 | 0x570984 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 72 | 0x570984 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0x9688cc, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0x9688cc, 8) | inferred |
| 73 | 0x570984 | (unique, 0x100002b6, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100001aa, 8) | inferred |
| 74 | 0x570984 | (unique, 0x1a5b00, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002be, 8) | inferred |
| 75 | 0x5709b4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x3, 2), (unique, 0x100002c6, 8), (unique, 0x100002ce, 12), (register, 0x5120, 4), (const, 0x40800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x3d75c28f, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 76 | 0x5709b4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x106, 4) | inferred |
| 77 | 0x5709b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | inferred |
| 78 | 0x5709b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x106, 4) | inferred |
| 79 | 0x5709b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x106, 4) | inferred |
| 80 | 0x5709b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x106, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x106, 4) | inferred |
| 81 | 0x5709b4 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x5709b4 | (unique, 0x100002ce, 12) = cast((unique, 0x10000168, 12)) | (unique, 0x100002ce, 12) | (unique, 0x10000168, 12) | inferred |
| 83 | 0x5709c0 | (ram, 0x32f950, 8)((unique, 0x100001da, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100001da, 8), (register, 0x8, 8) | inferred |
| 84 | 0x5709c0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x10a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x10a, 4) | inferred |
| 85 | 0x5709c0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x10a, 4) | inferred |
| 86 | 0x5709c0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x10a, 4) | inferred |
| 87 | 0x5709c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10a, 4) | inferred |
| 88 | 0x5709c0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10a, 4) | inferred |
| 89 | 0x5709c0 | (unique, 0x100001da, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001da, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 90 | 0x5709c8 | (unique, 0x10000174, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000174, 12) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 91 | 0x5709c8 | (unique, 0x10000272, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5709cc | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (register, 0x40b8, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (register, 0x40b8, 8) | exact |
| 93 | 0x5709cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 94 | 0x5709cc | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0x9688cc, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0x9688cc, 8) | inferred |
| 95 | 0x5709cc | (unique, 0x100002da, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x100002da, 8) | (unique, 0x100001b2, 8) | inferred |
| 96 | 0x5709cc | (unique, 0x1a5b00, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100002e2, 8) | inferred |
| 97 | 0x5709fc | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x2, 2), (unique, 0x100002ea, 8), (unique, 0x100002f2, 12), (register, 0x5120, 4), (const, 0x40f00000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x3d75c28f, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 98 | 0x5709fc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x13c, 4) | inferred |
| 99 | 0x5709fc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x13c, 4) | inferred |
| 100 | 0x5709fc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x13c, 4) | inferred |
| 101 | 0x5709fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13c, 4) | inferred |
| 102 | 0x5709fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x13c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x13c, 4) | inferred |
| 103 | 0x5709fc | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x5709fc | (unique, 0x100002f2, 12) = cast((unique, 0x10000174, 12)) | (unique, 0x100002f2, 12) | (unique, 0x10000174, 12) | inferred |
| 105 | 0x570a08 | (ram, 0x32f950, 8)((unique, 0x100001e2, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100001e2, 8), (register, 0x8, 8) | inferred |
| 106 | 0x570a08 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x140, 4) | inferred |
| 107 | 0x570a08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x140, 4) | inferred |
| 108 | 0x570a08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x140, 4) | inferred |
| 109 | 0x570a08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x140, 4) | inferred |
| 110 | 0x570a08 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x140, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x140, 4) | inferred |
| 111 | 0x570a08 | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 112 | 0x570a0c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 113 | 0x570a14 | (ram, 0x31abb0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31abb0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 114 | 0x570a14 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x144, 4) | inferred |
| 115 | 0x570a14 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x144, 4) | inferred |
| 116 | 0x570a14 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x144, 4) | inferred |
| 117 | 0x570a14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x144, 4) | inferred |
| 118 | 0x570a14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x144, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x144, 4) | inferred |
| 119 | 0x570a24 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 120 | 0x570a28 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 121 | 0x570a28 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 122 | 0x570a2c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 123 | 0x570a2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x570a30 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 125 | 0x570a34 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41400000, 4) | inferred |
| 126 | 0x570a38 | (register, 0x5000, 4) = (ram, 0x322100, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x322100, 8), (register, 0x5000, 4) | inferred |
| 127 | 0x570a38 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x170, 4) | inferred |
| 128 | 0x570a38 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x170, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x170, 4) | inferred |
| 129 | 0x570a3c | (register, 0x5160, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x570a44 | (register, 0x4000, 1) = (ram, 0x330320, 8)((const, 0x3f000000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (const, 0x3f000000, 4) | inferred |
| 131 | 0x570a44 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x17c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x17c, 4) | inferred |
| 132 | 0x570a44 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17c, 4) | inferred |
| 133 | 0x570a4c | (unique, 0x10000306, 8) = (unique, 0x100002fe, 8) + (register, 0x40b8, 8) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (register, 0x40b8, 8) | exact |
| 134 | 0x570a4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 135 | 0x570a4c | (unique, 0x100001ba, 8) = ptrsub((const, 0x0, 8), (const, 0x9688cc, 8)) | (unique, 0x100001ba, 8) | (const, 0x0, 8), (const, 0x9688cc, 8) | inferred |
| 136 | 0x570a4c | (unique, 0x100002fe, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100001ba, 8) | inferred |
| 137 | 0x570a4c | (unique, 0x1a5b00, 8) = cast((unique, 0x10000306, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000306, 8) | inferred |
| 138 | 0x570a58 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 139 | 0x570a5c | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (const, 0xc0400000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0xc0400000, 4) | inferred |
| 140 | 0x570a60 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f983809, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f983809, 4) | inferred |
| 141 | 0x570a64 | if ((register, 0x108, 1)) goto (ram, 0x570a68, 1) |  | (ram, 0x570a68, 1), (register, 0x108, 1) | inferred |
| 142 | 0x570a64 | (unique, 0x10000282, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000282, 4) | (register, 0x5000, 4) | inferred |
| 143 | 0x570a64 | (unique, 0x1000028a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000028a, 4) | (register, 0x5020, 4) | inferred |
| 144 | 0x570a68 | (unique, 0x10000286, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000286, 4) | (register, 0x5020, 4) | inferred |
| 145 | 0x570a68 | (unique, 0x1000028e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000028e, 4) | (register, 0x5000, 4) | inferred |
| 146 | 0x570a6c | (register, 0x50a0, 4) = phi((unique, 0x10000282, 4), (unique, 0x10000286, 4)) | (register, 0x50a0, 4) | (unique, 0x10000282, 4), (unique, 0x10000286, 4) | inferred |
| 147 | 0x570a6c | (unique, 0x1000018c, 4) = phi((unique, 0x1000028a, 4), (unique, 0x1000028e, 4)) | (unique, 0x1000018c, 4) | (unique, 0x1000028a, 4), (unique, 0x1000028e, 4) | inferred |
| 148 | 0x570aa4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2), (unique, 0x1000030e, 8), (unique, 0x10000316, 12), (register, 0x5160, 4), (const, 0x41400000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1405, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 149 | 0x570aa4 | (VARIABLE, 0x0, 12) = int_zext((const, 0xbf800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0xbf800000, 4) | inferred |
| 150 | 0x570aa4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1e3, 4) | inferred |
| 151 | 0x570aa4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e3, 4) | inferred |
| 152 | 0x570aa4 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 153 | 0x570aa4 | (unique, 0x10000316, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000316, 12) | (VARIABLE, 0x0, 12) | inferred |
| 154 | 0x570ab0 | (ram, 0x32f950, 8)((unique, 0x100001ea, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100001ea, 8), (register, 0x8, 8) | inferred |
| 155 | 0x570ab0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1e7, 4) | inferred |
| 156 | 0x570ab0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1e7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1e7, 4) | inferred |
| 157 | 0x570ab0 | (unique, 0x100001ea, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001ea, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 158 | 0x570af0 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2), (unique, 0x10000322, 8), (unique, 0x1000032a, 12), (register, 0x5160, 4), (const, 0x41400000, 4), (unique, 0x1000018c, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x1405, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 159 | 0x570af0 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3f800000, 4)) | (VARIABLE, 0x0, 12) | (const, 0x3f800000, 4) | inferred |
| 160 | 0x570af0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x213, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x213, 4) | inferred |
| 161 | 0x570af0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x213, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x213, 4) | inferred |
| 162 | 0x570af0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 163 | 0x570af0 | (unique, 0x1000032a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000032a, 12) | (VARIABLE, 0x0, 12) | inferred |
| 164 | 0x570afc | (ram, 0x32f950, 8)((unique, 0x100001f2, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100001f2, 8), (register, 0x8, 8) | inferred |
| 165 | 0x570afc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x217, 4) | inferred |
| 166 | 0x570afc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x217, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x217, 4) | inferred |
| 167 | 0x570afc | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 168 | 0x570b00 | branch((ram, 0x570b18, 1)) |  | (ram, 0x570b18, 1) | inferred |
| 169 | 0x570b14 | (ram, 0x31a280, 8)((unique, 0x100001ca, 8), (const, 0x34, 2), (const, 0x4, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100001ca, 8), (const, 0x34, 2), (con... | inferred |
| 170 | 0x570b14 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x253, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x253, 4) | inferred |
| 171 | 0x570b14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x253, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x253, 4) | inferred |
| 172 | 0x570b14 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 173 | 0x570b18 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 174 | 0x570b18 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 175 | 0x570b1c | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 176 | 0x570b1c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x21b, 4) | inferred |
| 177 | 0x570b1c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x21b, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x21b, 4) | inferred |
| 178 | 0x570b3c | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x570b3c | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x57087c\n0x5708b0"]
    BB1["Block 1\n0x5708b4\n0x5708cc"]
    BB2["Block 2\n0x570b04\n0x570b14"]
    BB3["Block 3\n0x5708d0\n0x570a64"]
    BB4["Block 4\n0x570a64\n0x570a68"]
    BB5["Block 5\n0x570a6c\n0x570b00"]
    BB6["Block 6\n0x570b18\n0x570b3c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57087c | 0x5708b0 | 0 | 2 |
| 1 | 0x5708b4 | 0x5708cc | 1 | 2 |
| 2 | 0x570b04 | 0x570b14 | 1 | 1 |
| 3 | 0x5708d0 | 0x570a64 | 1 | 2 |
| 4 | 0x570a64 | 0x570a68 | 1 | 1 |
| 5 | 0x570a6c | 0x570b00 | 2 | 1 |
| 6 | 0x570b18 | 0x570b3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x57087c\n0x5708b3"]
    BB1["Block 1\n0x5708b4\n0x5708cf"]
    BB2["Block 2\n0x5708d0\n0x570b03"]
    BB3["Block 3\n0x570b04\n0x570b17"]
    BB4["Block 4\n0x570b18\n0x570b3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57087c | 0x5708b3 | 14 |
| 1 | 0x5708b4 | 0x5708cf | 7 |
| 2 | 0x5708d0 | 0x570b03 | 141 |
| 3 | 0x570b04 | 0x570b17 | 5 |
| 4 | 0x570b18 | 0x570b3f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fVolumeOffsetdB | float |
| parameter | vPosition | CVector * |
| parameter | this | CAEExplosionAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x322100, 8) |
| call_arg | callee: (ram, 0x330320, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> AddAudioEvent
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    AddAudioEvent -->|"call"| GetPositionRelativeToCamera_callee
    GetDistanceAttenuation_callee["GetDistanceAttenuation"]
    AddAudioEvent -->|"call"| GetDistanceAttenuation_callee
    ResolveProbability_callee["ResolveProbability"]
    AddAudioEvent -->|"call"| ResolveProbability_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    AddAudioEvent -->|"call"| LoadSoundBank_callee
    _CAESound_callee["~CAESound"]
    AddAudioEvent -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEExplosionAudioEntity` | `0x3259d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x5708c4` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570964` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570978` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5709b4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x5709c0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x5709fc` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570a08` | No | Yes | RequestNewSound |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x570a14` | No | Yes | GetPositionRelativeToCamera |
| `GetDistanceAttenuation` | `CAEAudioEnvironment` | `0x322100` | `0x570a38` | No | Yes | GetDistanceAttenuation |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x570a44` | No | Yes | ResolveProbability |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570aa4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570ab0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570af0` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570afc` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x570b14` | No | Yes | LoadSoundBank |
| `~CAESound` | `CAESound` | `0x326db0` | `0x570b1c` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943d98` | — | — | DATA | No | Yes |
| `0x3259dc` | CAEExplosionAudioEntity::AddAudioEvent | CAEExplosionAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876638` | — | — | INDIRECTION | No | Yes |
| `0x8c7570` | — | — | DATA | No | Yes |

## Class Context: `CAEExplosionAudioEntity`

```mermaid
classDiagram
    class CAEExplosionAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int8 m_nLastExplosionFrequencyIndex
        AddAudioEvent()
        AddAudioEvent()
        virtual UpdateParameters()
        StaticInitialise()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5c8`
