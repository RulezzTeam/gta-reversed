# Function: `PlayFireSounds`

> **Qualified Name:** `CAEFireAudioEntity::PlayFireSounds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x570d38` |
| **Signature** | `void PlayFireSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x570d38` .. `0x570ecb` |

## Function Metadata

**Comment:**

AEFireAudioEntity.cpp:222
DWARF DIE: 896e5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayFireSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x570d38
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void PlayFireSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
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
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEFireAudioEntity.cpp:222
   DWARF DIE: 896e5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayFireSounds(CAEFireAudioEntity * this, tAudioEvent AudioEvent,
   CVector * vPosition) */

void __thiscall
CAEFireAudioEntity::PlayFireSounds
          (CAEFireAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  char cVar1;
  char cVar2;
  Bool8 BVar3;
  CAESound *pCVar4;
  float fVar5;
  CAESound CStack_c0;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: Int8 FireFrequencyIndex@[???] */
  CStack_c0.m_pPhysicalEntity = (CEntity *)0x0;
  cVar2 = (char)(m_snLastFireFrequencyIndex + 1) + (char)((m_snLastFireFrequencyIndex + 1) / 5) * -5
  ;
  cVar1 = CAEAudioEntity::m_pAudioEventVolumes[AudioEvent];
  m_snLastFireFrequencyIndex = cVar2;
  CAESound::Initialise
            (&CStack_c0,4,0,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,
             (float)(int)cVar1,2.0,gfFireFrequencyVariations[cVar2],1.0,'\0',4,0.0,0);
  pCVar4 = CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
  this->m_pFireSound = pCVar4;
  BVar3 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x8a,0x13);
  if (BVar3 == '\0') {
    CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x8a,0x13);
  }
  else {
    fVar5 = (float)(int)cVar1 + 3.0;
    CAESound::Initialise
              (&CStack_c0,0x13,0x1a,&this->super_CAEAudioEntity,(CVector)vPosition->super_RwV3d,
               fVar5 + -20.0,2.0,gfFireFrequencyVariations[cVar2] * 0.6,1.0,'\0',4,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
    CStack_c0.m_ClientVariable = fVar5 + 0.0;
    CStack_c0.m_AudioEvent = 1;
    CAESoundManager::RequestNewSound(&AESoundManager,&CStack_c0);
  }
  CAESound::~CAESound(&CStack_c0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x570d38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x570d38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x570d38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x570d38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x570d38` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x570d60` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x570d74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x570d74` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xcaaf98, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x570d84` | **INT_SDIV** | `(unique, 0x100000bb, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer division |
| 9 | `0x570d94` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000b3, 1), (unique, 0x100000cb, 1)` | Integer addition |
| 10 | `0x570d94` | **INT_MULT** | `(unique, 0x100000cb, 1)` | `(unique, 0x100000c5, 1), (const, 0xfb, 1)` | Integer multiplication |
| 11 | `0x570d98` | **SUBPIECE** | `(unique, 0x100000b3, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x570d98` | **SUBPIECE** | `(unique, 0x100000c5, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x570da4` | **LOAD** | `(unique, 0x10000093, 12)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 14 | `0x570da4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x570da8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 16 | `0x570da8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 17 | `0x570dac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x570dac` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x570dac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x570dbc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 21 | `0x570dbc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x570dc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 23 | `0x570dc0` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x9688d8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x570dc0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x570dec` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x0,...` | Direct function call |
| 26 | `0x570dec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x570dec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x570dec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x570dec` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(unique, 0x1000014c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x570dec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x570dec` | **COPY** | `(unique, 0x1000014c, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 32 | `0x570dec` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x570dec` | **CAST** | `(unique, 0x10000155, 12)` | `(unique, 0x10000093, 12)` | Type cast without changing bit representation |
| 34 | `0x570dfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f950, 8), (unique, 0x100000ec, 8), (register, 0x8, 8)` | Direct function call |
| 35 | `0x570dfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x570dfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x570dfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x570dfc` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x570dfc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x570dfc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x570e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 42 | `0x570e00` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x570e00` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x570e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x570e14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x100000dc, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 46 | `0x570e14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x570e14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x570e14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x570e14` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x570e14` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x570e14` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x570e1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x570e1c` | **CBRANCH** | `` | `(ram, 0x570e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x570e24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 55 | `0x570e24` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9688d8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x570e24` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x570e30` | **LOAD** | `(unique, 0x1000009f, 12)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 58 | `0x570e30` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x570e38` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 60 | `0x570e40` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 61 | `0x570e44` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 62 | `0x570e70` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (const, 0x1...` | Direct function call |
| 63 | `0x570e70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x570e70` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x570e70` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x570e70` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x570e70` | **CAST** | `(unique, 0x10000169, 12)` | `(unique, 0x1000009f, 12)` | Type cast without changing bit representation |
| 68 | `0x570e78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point addition |
| 69 | `0x570e7c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 70 | `0x570e90` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x100000f4, 8), (register, 0x8, 8)` | Direct function call |
| 71 | `0x570e90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x570e90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x570e90` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x570e90` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x570e90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x570e90` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x570e94` | **BRANCH** | `` | `(ram, 0x570eac, 1)` | Unconditional jump to target address |
| 78 | `0x570ea8` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x100000e4, 8), (const, 0x8a, 2), (const...` | Direct function call |
| 79 | `0x570ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x570ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x570ea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x570ea8` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x570ea8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x570ea8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x570eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x570eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x570eac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x570eac` | **MULTIEQUAL** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (ram, 0xcaaf98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x570eac` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x570eb0` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 91 | `0x570eb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x570eb0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x570eb0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x570eb0` | **INDIRECT** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x570eb0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x570ec8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x570ec8` | **COPY** | `(ram, 0xcaaf98, 1)` | `(ram, 0xcaaf98, 1)` | Direct copy/assignment of a value |
| 98 | `0x570ec8` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 39 | 972 | 933 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 972 | 973 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 973 | 974 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 974 | 976 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 976 | 977 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 977 | 979 | 2 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 975 | 979 | 4 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 978 | 979 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | ? | — | 978 | 978 | 0 |
| cVar1 | (unique, 0x4b700, 1) | ? | — | 107 | 481 | 374 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 165 | 167 | 2 |
| fVar5 | (register, 0x5100, 4) | ? | — | 216 | 264 | 48 |
| cVar2 | (unique, 0x74700, 1) | ? | — | 76 | 1112 | 1036 |
| this | (register, 0x4000, 8) | ? | — | 1107 | 1115 | 8 |
| BVar3 | (register, 0x4000, 1) | ? | — | 174 | 177 | 3 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 103 | 103 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 1105 | 1109 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFireAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| vPosition | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_c0 | (stack, 0xffffffffffffff50, 8) | 0x570eac | INDIRECT@0x570eb0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 37

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x570d38 | — |
| block_1 | BlockNode | B1 | 0x570e98 | — |
| block_2 | BlockNode | B2 | 0x570e20 | — |
| block_3 | BlockNode | B3 | 0x570eac | — |
| stmt_0 | StmtNode | assignment | 0x570d38 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x570d38 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x570d38 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x570d38 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x570d38 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x570d60 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x570d74 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x570d74 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (ram, 0xcaaf98, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x570d84 | 8 |
| expr_17 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x570d94 | 9 |
| expr_19 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000b3, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x570d94 | 10 |
| expr_21 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x100000c5, 1), (const, 0xfb, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x570d98 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x570d98 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x100000bb, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x570da4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000093, 12) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x570da4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000124, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x570da8 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (unique, 0x74700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x570da8 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (unique, 0x74700, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x570dac | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x570dac | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | load | 0x570dac | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x570dbc | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x570dbc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x570dc0 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x570dc0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x9688d8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x570dc0 | 24 |
| expr_49 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000cc, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_50 | StmtNode | call | 0x570dec | 25 |
| expr_51 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x0, 2)... | — | — |
| stmt_52 | StmtNode | assignment | 0x570dec | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x570dec | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x570dec | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x9f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x570dec | 29 |
| expr_59 | ExprNode | (ram, 0xcaaf98, 1) (unique, 0x1000014c, 1), (const, 0x9f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x570dec | 30 |
| expr_61 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x570dec | 31 |
| expr_63 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x570dec | 32 |
| expr_65 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x570dec | 33 |
| expr_67 | ExprNode | (unique, 0x10000155, 12) (unique, 0x10000093, 12) | — | — |
| stmt_68 | StmtNode | call | 0x570dfc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32f950, 8), (unique, 0x100000ec, 8), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x570dfc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x570dfc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x570dfc | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xa5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x570dfc | 38 |
| expr_77 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0xa5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x570dfc | 39 |
| expr_79 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x570dfc | 40 |
| expr_81 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_82 | StmtNode | store | 0x570e00 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x570e00 | 42 |
| expr_85 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0xa7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x570e00 | 43 |
| expr_87 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x570e00 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_90 | StmtNode | call | 0x570e14 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x100000dc, 8), (const, 0x... | — | — |
| stmt_92 | StmtNode | assignment | 0x570e14 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xae, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x570e14 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x570e14 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xae, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x570e14 | 49 |
| expr_99 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0xae, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x570e14 | 50 |
| expr_101 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xae, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x570e14 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x570e1c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x570e1c | 53 |
| expr_107 | ExprNode | None (ram, 0x570e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x570e24 | 54 |
| expr_109 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x570e24 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x9688d8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x570e24 | 56 |
| expr_113 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000d4, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_114 | StmtNode | load | 0x570e30 | 57 |
| expr_115 | ExprNode | (unique, 0x1000009f, 12) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x570e30 | 58 |
| expr_117 | ExprNode | (unique, 0x10000144, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x570e38 | 59 |
| expr_119 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x40400000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x570e40 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5100, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x570e44 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_124 | StmtNode | call | 0x570e70 | 62 |
| expr_125 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (const, 0x1a, ... | — | — |
| stmt_126 | StmtNode | assignment | 0x570e70 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x106, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x570e70 | 64 |
| expr_129 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0x106, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x570e70 | 65 |
| expr_131 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x106, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x570e70 | 66 |
| expr_133 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x570e70 | 67 |
| expr_135 | ExprNode | (unique, 0x10000169, 12) (unique, 0x1000009f, 12) | — | — |
| stmt_136 | StmtNode | assignment | 0x570e78 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x570e7c | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | call | 0x570e90 | 70 |
| expr_141 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x100000f4, 8), (register, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x570e90 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x116, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x570e90 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x116, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x570e90 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5000, 4), (const, 0x116, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x570e90 | 74 |
| expr_149 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0x116, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x570e90 | 75 |
| expr_151 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x116, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x570e90 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x570e94 | 77 |
| expr_155 | ExprNode | None (ram, 0x570eac, 1) | — | — |
| stmt_156 | StmtNode | call | 0x570ea8 | 78 |
| expr_157 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x100000e4, 8), (const, 0x8a, 2), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x570ea8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x146, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x570ea8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x570ea8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x146, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x570ea8 | 82 |
| expr_165 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0x146, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x570ea8 | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x146, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x570ea8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x570eac | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x570eac | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x570eac | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x570eac | 88 |
| expr_177 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (ram, 0xcaaf98, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x570eac | 89 |
| expr_179 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_180 | StmtNode | call | 0x570eb0 | 90 |
| expr_181 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x570eb0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x11a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x570eb0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x570eb0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x11a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x570eb0 | 94 |
| expr_189 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1), (const, 0x11a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x570eb0 | 95 |
| expr_191 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x11a, 4) | — | — |
| stmt_192 | StmtNode | return | 0x570ec8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x570ec8 | 97 |
| expr_195 | ExprNode | (ram, 0xcaaf98, 1) (ram, 0xcaaf98, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x570ec8 | 98 |
| expr_197 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x570d38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x570d38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x570d38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 3 | 0x570d38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 4 | 0x570d38 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 5 | 0x570d60 | (stack, 0xffffffffffffff50, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff50, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x570d74 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 7 | 0x570d74 | (register, 0x4048, 4) = int_sext((ram, 0xcaaf98, 1)) | (register, 0x4048, 4) | (ram, 0xcaaf98, 1) | inferred |
| 8 | 0x570d84 | (unique, 0x100000bb, 4) = int_sdiv((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x100000bb, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 9 | 0x570d94 | (unique, 0x74700, 1) = (unique, 0x100000b3, 1) + (unique, 0x100000cb, 1) | (unique, 0x74700, 1) | (unique, 0x100000b3, 1), (unique, 0x100000cb, 1) | exact |
| 10 | 0x570d94 | (unique, 0x100000cb, 1) = int_mult((unique, 0x100000c5, 1), (const, 0xfb, 1)) | (unique, 0x100000cb, 1) | (unique, 0x100000c5, 1), (const, 0xfb, 1) | inferred |
| 11 | 0x570d98 | (unique, 0x100000b3, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x100000b3, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x570d98 | (unique, 0x100000c5, 1) = subpiece((unique, 0x100000bb, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 1) | (unique, 0x100000bb, 4), (const, 0x0, 4) | inferred |
| 13 | 0x570da4 | (unique, 0x10000093, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000093, 12) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 14 | 0x570da4 | (unique, 0x10000124, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x570da8 | (register, 0x40a8, 8) = int_sext((unique, 0x74700, 1)) | (register, 0x40a8, 8) | (unique, 0x74700, 1) | inferred |
| 16 | 0x570da8 | (register, 0x40a8, 8) = int_sext((unique, 0x74700, 1)) | (register, 0x40a8, 8) | (unique, 0x74700, 1) | inferred |
| 17 | 0x570dac | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 18 | 0x570dac | (unique, 0xe300, 8) = ptradd((ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd55b70, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 19 | 0x570dac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x570dbc | (register, 0x5100, 4) = int2float((register, 0x4040, 4)) | (register, 0x5100, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x570dbc | (register, 0x4040, 4) = int_sext((unique, 0x4b700, 1)) | (register, 0x4040, 4) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x570dc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 23 | 0x570dc0 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9688d8, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x9688d8, 8) | inferred |
| 24 | 0x570dc0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000cc, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x570dec | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x0, 2), (unique, 0x1000014d, 8), (unique, 0x10000155, 12), (register, 0x5100, 4), (const, 0x40000000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 26 | 0x570dec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x9f, 4) | inferred |
| 27 | 0x570dec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x9f, 4) | inferred |
| 28 | 0x570dec | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x9f, 4) | inferred |
| 29 | 0x570dec | (ram, 0xcaaf98, 1) = indirect((unique, 0x1000014c, 1), (const, 0x9f, 4)) | (ram, 0xcaaf98, 1) | (unique, 0x1000014c, 1), (const, 0x9f, 4) | inferred |
| 30 | 0x570dec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9f, 4) | inferred |
| 31 | 0x570dec | (unique, 0x1000014c, 1) = copy((unique, 0x74700, 1)) | (unique, 0x1000014c, 1) | (unique, 0x74700, 1) | inferred |
| 32 | 0x570dec | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x570dec | (unique, 0x10000155, 12) = cast((unique, 0x10000093, 12)) | (unique, 0x10000155, 12) | (unique, 0x10000093, 12) | inferred |
| 34 | 0x570dfc | (register, 0x4000, 8) = (ram, 0x32f950, 8)((unique, 0x100000ec, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x32f950, 8), (unique, 0x100000ec, 8), (register, 0x8, 8) | inferred |
| 35 | 0x570dfc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | inferred |
| 36 | 0x570dfc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa5, 4) | inferred |
| 37 | 0x570dfc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xa5, 4) | inferred |
| 38 | 0x570dfc | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0xa5, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0xa5, 4) | inferred |
| 39 | 0x570dfc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa5, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa5, 4) | inferred |
| 40 | 0x570dfc | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 41 | 0x570e00 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 42 | 0x570e00 | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0xa7, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0xa7, 4) | inferred |
| 43 | 0x570e00 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa7, 4) | inferred |
| 44 | 0x570e00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 45 | 0x570e14 | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x100000dc, 8), (const, 0x8a, 2), (const, 0x13, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x100000dc, 8), (const, 0x8a, 2), (con... | inferred |
| 46 | 0x570e14 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xae, 4) | inferred |
| 47 | 0x570e14 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | inferred |
| 48 | 0x570e14 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xae, 4) | inferred |
| 49 | 0x570e14 | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0xae, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0xae, 4) | inferred |
| 50 | 0x570e14 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xae, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xae, 4) | inferred |
| 51 | 0x570e14 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 52 | 0x570e1c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 53 | 0x570e1c | if ((unique, 0x31500, 1)) goto (ram, 0x570e98, 1) |  | (ram, 0x570e98, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x570e24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 55 | 0x570e24 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9688d8, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9688d8, 8) | inferred |
| 56 | 0x570e24 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000d4, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 57 | 0x570e30 | (unique, 0x1000009f, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000009f, 12) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 58 | 0x570e30 | (unique, 0x10000144, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 59 | 0x570e38 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (const, 0x40400000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x40400000, 4) | inferred |
| 60 | 0x570e40 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (const, 0xc1a00000, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (const, 0xc1a00000, 4) | inferred |
| 61 | 0x570e44 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3f19999a, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x3f19999a, 4) | inferred |
| 62 | 0x570e70 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x13, 2), (const, 0x1a, 2), (unique, 0x10000161, 8), (unique, 0x10000169, 12), (register, 0x5060, 4), (const, 0x40000000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x4, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x13, 2), (const, 0... | inferred |
| 63 | 0x570e70 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x106, 4) | inferred |
| 64 | 0x570e70 | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0x106, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0x106, 4) | inferred |
| 65 | 0x570e70 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x106, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x106, 4) | inferred |
| 66 | 0x570e70 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 67 | 0x570e70 | (unique, 0x10000169, 12) = cast((unique, 0x1000009f, 12)) | (unique, 0x10000169, 12) | (unique, 0x1000009f, 12) | inferred |
| 68 | 0x570e78 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 69 | 0x570e7c | (stack, 0xffffffffffffff58, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x1, 4) | inferred |
| 70 | 0x570e90 | (ram, 0x32f950, 8)((unique, 0x100000f4, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x100000f4, 8), (register, 0x8, 8) | inferred |
| 71 | 0x570e90 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x116, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x116, 4) | inferred |
| 72 | 0x570e90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x116, 4) | inferred |
| 73 | 0x570e90 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5000, 4), (const, 0x116, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5000, 4), (const, 0x116, 4) | inferred |
| 74 | 0x570e90 | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0x116, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0x116, 4) | inferred |
| 75 | 0x570e90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x116, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x116, 4) | inferred |
| 76 | 0x570e90 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 77 | 0x570e94 | branch((ram, 0x570eac, 1)) |  | (ram, 0x570eac, 1) | inferred |
| 78 | 0x570ea8 | (ram, 0x31a280, 8)((unique, 0x100000e4, 8), (const, 0x8a, 2), (const, 0x13, 2)) |  | (ram, 0x31a280, 8), (unique, 0x100000e4, 8), (const, 0x8a, 2), (con... | inferred |
| 79 | 0x570ea8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x146, 4) | inferred |
| 80 | 0x570ea8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | inferred |
| 81 | 0x570ea8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x146, 4) | inferred |
| 82 | 0x570ea8 | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0x146, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0x146, 4) | inferred |
| 83 | 0x570ea8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x146, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x146, 4) | inferred |
| 84 | 0x570ea8 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 85 | 0x570eac | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 86 | 0x570eac | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 87 | 0x570eac | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 88 | 0x570eac | (ram, 0xcaaf98, 1) = phi((ram, 0xcaaf98, 1), (ram, 0xcaaf98, 1)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (ram, 0xcaaf98, 1) | inferred |
| 89 | 0x570eac | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 90 | 0x570eb0 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 91 | 0x570eb0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x11a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x11a, 4) | inferred |
| 92 | 0x570eb0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11a, 4) | inferred |
| 93 | 0x570eb0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x11a, 4) | inferred |
| 94 | 0x570eb0 | (ram, 0xcaaf98, 1) = indirect((ram, 0xcaaf98, 1), (const, 0x11a, 4)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1), (const, 0x11a, 4) | inferred |
| 95 | 0x570eb0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x11a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x11a, 4) | inferred |
| 96 | 0x570ec8 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x570ec8 | (ram, 0xcaaf98, 1) = copy((ram, 0xcaaf98, 1)) | (ram, 0xcaaf98, 1) | (ram, 0xcaaf98, 1) | inferred |
| 98 | 0x570ec8 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x570d38\n0x570e1c"]
    BB1["Block 1\n0x570e98\n0x570ea8"]
    BB2["Block 2\n0x570e20\n0x570e94"]
    BB3["Block 3\n0x570eac\n0x570ec8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x570d38 | 0x570e1c | 0 | 2 |
| 1 | 0x570e98 | 0x570ea8 | 1 | 1 |
| 2 | 0x570e20 | 0x570e94 | 1 | 1 |
| 3 | 0x570eac | 0x570ec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x570d38\n0x570e1f"]
    BB1["Block 1\n0x570e20\n0x570e97"]
    BB2["Block 2\n0x570e98\n0x570eab"]
    BB3["Block 3\n0x570eac\n0x570ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x570d38 | 0x570e1f | 58 |
| 1 | 0x570e20 | 0x570e97 | 30 |
| 2 | 0x570e98 | 0x570eab | 5 |
| 3 | 0x570eac | 0x570ecb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFireAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayFireSounds["PlayFireSounds"]
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> PlayFireSounds
    Initialise_callee["Initialise"]
    PlayFireSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayFireSounds -->|"call"| RequestNewSound_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    PlayFireSounds -->|"call"| IsSoundBankLoaded_callee
    Initialise_callee["Initialise"]
    PlayFireSounds -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    PlayFireSounds -->|"call"| RequestNewSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PlayFireSounds -->|"call"| LoadSoundBank_callee
    _CAESound_callee["~CAESound"]
    PlayFireSounds -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x570bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570dec` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570dfc` | No | Yes | RequestNewSound |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x570e14` | No | Yes | IsSoundBankLoaded |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x570e70` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x570e90` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x570ea8` | No | Yes | LoadSoundBank |
| `~CAESound` | `CAESound` | `0x326db0` | `0x570eb0` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876668` | — | — | INDIRECTION | No | Yes |
| `0x8c7638` | — | — | DATA | No | Yes |
| `0x570bf8` | CAEFireAudioEntity::AddAudioEvent | CAEFireAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
