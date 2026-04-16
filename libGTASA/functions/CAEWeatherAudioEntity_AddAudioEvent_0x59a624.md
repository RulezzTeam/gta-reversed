# Function: `AddAudioEvent`

> **Qualified Name:** `CAEWeatherAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a624` |
| **Signature** | `void AddAudioEvent(CAEWeatherAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeatherAudioEntity` |
| **Class** | `CAEWeatherAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 183 |
| **Body Range** | `0x59a624` .. `0x59a8ff` |

## Function Metadata

**Comment:**

AEWeatherAudioEntity.cpp:617
DWARF DIE: 933d0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddAudioEvent(CAEWeatherAudioEntity * this, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59a624
 * Qualified namespace: CAEWeatherAudioEntity
 * Class / struct (namespace): CAEWeatherAudioEntity
 * Signature: void AddAudioEvent(CAEWeatherAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayerNoRain @ 0x31dce0 | CCullZones
 * CALLEE: CamNoRain @ 0x32d800 | CCullZones
 * CALLEE: IsSoundBankLoaded @ 0x31a0f0 | CAEAudioHardware
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: Initialise @ 0x32c6b0 | CAESound
 * CALLEE: RequestNewSound @ 0x32f950 | CAESoundManager
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ulong | ulong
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
 * TYPE: CAEWeatherAudioEntity * | CAEWeatherAudioEntity
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: bool | bool
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEWeatherAudioEntity.cpp:617
   DWARF DIE: 933d0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddAudioEvent(CAEWeatherAudioEntity * this, tAudioEvent
   AudioEvent) */

void __thiscall
CAEWeatherAudioEntity::AddAudioEvent(CAEWeatherAudioEntity *this,tAudioEvent AudioEvent)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  Bool8 BVar4;
  ulong uVar5;
  float fVar6;
  CAESound CStack_100;
  
                    /* Unresolved local var: float fEventVolume@[???]
                       Unresolved local var: CAESound LocalSound@[???]
                       Unresolved local var: Int8 ThunderFrequencyIndex@[???]
                       Unresolved local var: CVector vLeft65@[???]
                       Unresolved local var: CVector vRight65@[???] */
  CStack_100.m_pPhysicalEntity = (CEntity *)0x0;
  if ((((AudioEvent == 0x8d) && (CGame::currArea == AREA_MAIN_MAP)) &&
      (bVar3 = CCullZones::PlayerNoRain(), !bVar3)) && (bVar3 = CCullZones::CamNoRain(), !bVar3)) {
    BVar4 = CAEAudioHardware::IsSoundBankLoaded(&AEAudioHardware,0x34,4);
    if (BVar4 == '\0') {
      CAEAudioHardware::LoadSoundBank(&AEAudioHardware,0x34,4);
    }
    else {
      cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x8d];
      fVar6 = (float)NEON_ucvtf(CWeather::LightningDuration);
      fVar6 = log10f((fVar6 * 0.75) / 20.0 + 0.25);
      uVar2 = (this->m_nLastThunderFrequencyIndex + 1) % 3;
      this->m_nLastThunderFrequencyIndex = (Int8)uVar2;
      uVar5 = -((ulong)(uVar2 >> 7) & 1) & 0xfffffffffffffc00 | ((ulong)uVar2 & 0xff) << 2;
      CAESound::Initialise
                (&CStack_100,4,4,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3ed89375bf67ef9e),
                 -100.0,1.0,*(float *)((long)gfThunderFrequencyVariations + uVar5) * 0.4 * 0.8909,
                 1.0,'\0',7,0.0,0);
      CStack_100.m_AudioEvent = 1;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_100);
      CAESound::Initialise
                (&CStack_100,4,4,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3ed893753f67ef9e),
                 -100.0,1.0,*(float *)((long)gfThunderFrequencyVariations + uVar5) * 0.4,1.0,'\0',7,
                 0.0,0);
      CStack_100.m_AudioEvent = 1;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_100);
      fVar6 = (float)NEON_fminnm((float)(int)cVar1 + fVar6 * 20.0,0);
      CAESound::Initialise
                (&CStack_100,4,1,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3ed89375bf67ef9e),
                 fVar6,1.0,*(float *)((long)gfThunderFrequencyVariations + uVar5) * 0.4 * 0.8909,1.0
                 ,'\0',0x407,0.0,0);
                    /* Begin: inline void SetAudioEvent(CAESound * this, tAudioEvent ae) */
      CStack_100.m_AudioEvent = 2;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_100);
      CAESound::Initialise
                (&CStack_100,4,1,&this->super_CAEAudioEntity,(CVector)ZEXT812(0x3ed893753f67ef9e),
                 fVar6,1.0,*(float *)((long)gfThunderFrequencyVariations + uVar5) * 0.4,1.0,'\0',
                 0x407,0.0,0);
      CStack_100.m_AudioEvent = 2;
      CAESoundManager::RequestNewSound(&AESoundManager,&CStack_100);
    }
  }
  CAESound::~CAESound(&CStack_100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59a624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59a650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8d, 4)` | Integer equality comparison (==) |
| 10 | `0x59a654` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x59a658` | **CBRANCH** | `` | `(ram, 0x59a8d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x59a668` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x59a668` | **CBRANCH** | `` | `(ram, 0x59a8d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x59a66c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dce0, 8)` | Direct function call |
| 15 | `0x59a66c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x59a66c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x59a66c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x59a66c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x59a66c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x59a670` | **CBRANCH** | `` | `(ram, 0x59a8d0, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 21 | `0x59a670` | **BOOL_NEGATE** | `(unique, 0x10000118, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 22 | `0x59a674` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d800, 8)` | Direct function call |
| 23 | `0x59a674` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x59a674` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x59a674` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59a674` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x59a674` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59a678` | **CBRANCH** | `` | `(ram, 0x59a8d0, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59a678` | **BOOL_NEGATE** | `(unique, 0x10000119, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x59a68c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x34, 2), (const...` | Direct function call |
| 31 | `0x59a68c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x59a68c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x59a68c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x59a68c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x59a68c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x59a68c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x59a694` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x59a694` | **CBRANCH** | `` | `(ram, 0x59a8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x59a6bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x59a6bc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x59a6c0` | **CALLOTHER** | `(unique, 0x100001d2, 4)` | `(const, 0x10a, 4), (ram, 0xe21764, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x59a6c0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 43 | `0x59a6c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 44 | `0x59a6c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 45 | `0x59a6cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point addition |
| 46 | `0x59a6d0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 47 | `0x59a6d0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 48 | `0x59a6d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 49 | `0x59a6d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x59a6d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59a6d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59a6d4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x59a6d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x59a6d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x59a6e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x59a6e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x59a70c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 58 | `0x59a70c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x59a710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 60 | `0x59a710` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x59a710` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x59a710` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x59a710` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59a710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59a714` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000102, 8), (const, 0x2, 8)` | Left bit shift |
| 66 | `0x59a714` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100000e2, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x59a714` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 68 | `0x59a714` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 69 | `0x59a714` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8)` | Bitwise AND |
| 70 | `0x59a714` | **INT_OR** | `(register, 0x40b0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 71 | `0x59a714` | **INT_RIGHT** | `(unique, 0x100000e2, 4)` | `(unique, 0x79a00, 4), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 72 | `0x59a714` | **INT_AND** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0xff, 8)` | Bitwise AND |
| 73 | `0x59a71c` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (register, 0x40b0, 8)` | Integer addition |
| 74 | `0x59a71c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 75 | `0x59a71c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(const, 0x0, 8), (const, 0x9853c4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x59a71c` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 77 | `0x59a71c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 78 | `0x59a730` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 79 | `0x59a730` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x59a740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 81 | `0x59a748` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3f641206, 4)` | Floating-point multiplication |
| 82 | `0x59a784` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x4,...` | Direct function call |
| 83 | `0x59a784` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed89375bf67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 84 | `0x59a784` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59a784` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59a784` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x59a784` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x59a784` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x59a784` | **CAST** | `(unique, 0x100001ee, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 90 | `0x59a78c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 91 | `0x59a7a0` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000015a, 8), (register, 0x8, 8)` | Direct function call |
| 92 | `0x59a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x59a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x59a7a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x59a7a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x59a7a0` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x59a7a0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x59a7a8` | **INT_ADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (register, 0x40b0, 8)` | Integer addition |
| 99 | `0x59a7a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 100 | `0x59a7a8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0x9853c4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x59a7a8` | **CAST** | `(unique, 0x100001fa, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 102 | `0x59a7a8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 103 | `0x59a7b8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 104 | `0x59a7ec` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x4,...` | Direct function call |
| 105 | `0x59a7ec` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed893753f67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 106 | `0x59a7ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x59a7ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x59a7ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59a7ec` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x59a7ec` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x59a7ec` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x59a7ec` | **CAST** | `(unique, 0x10000212, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 113 | `0x59a7f8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 114 | `0x59a7fc` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000162, 8), (register, 0x8, 8)` | Direct function call |
| 115 | `0x59a7fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x59a7fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x59a7fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x59a7fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x59a7fc` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x59a7fc` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x59a800` | **INT_ADD** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (register, 0x40b0, 8)` | Integer addition |
| 122 | `0x59a800` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 123 | `0x59a800` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(const, 0x0, 8), (const, 0x9853c4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x59a800` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 125 | `0x59a800` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 126 | `0x59a808` | **CALLOTHER** | `(unique, 0x1000022e, 4)` | `(const, 0xa9, 4), (register, 0x51e0, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 127 | `0x59a808` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| 128 | `0x59a810` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 129 | `0x59a814` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3f641206, 4)` | Floating-point multiplication |
| 130 | `0x59a84c` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1,...` | Direct function call |
| 131 | `0x59a84c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed89375bf67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 132 | `0x59a84c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x59a84c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x59a84c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x59a84c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x59a84c` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x59a84c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x59a84c` | **CAST** | `(unique, 0x1000023a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 139 | `0x59a85c` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 140 | `0x59a860` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x1000016a, 8), (register, 0x8, 8)` | Direct function call |
| 141 | `0x59a860` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x59a860` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x59a860` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x59a860` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x59a860` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x59a860` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x59a864` | **INT_ADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (register, 0x40b0, 8)` | Integer addition |
| 148 | `0x59a864` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 149 | `0x59a864` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0x9853c4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x59a864` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 151 | `0x59a864` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 152 | `0x59a874` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 153 | `0x59a8a4` | **CALL** | `` | `(ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1,...` | Direct function call |
| 154 | `0x59a8a4` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x3ed893753f67ef9e, 8)` | Zero-extend integer to a larger bit-width |
| 155 | `0x59a8a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x59a8a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x59a8a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x59a8a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x59a8a4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x59a8a4` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x59a8a4` | **CAST** | `(unique, 0x1000025e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 162 | `0x59a8b0` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 163 | `0x59a8b4` | **CALL** | `` | `(ram, 0x32f950, 8), (unique, 0x10000172, 8), (register, 0x8, 8)` | Direct function call |
| 164 | `0x59a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x59a8b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x59a8b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x59a8b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x59a8b4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x59a8b4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x59a8b8` | **BRANCH** | `` | `(ram, 0x59a8d0, 1)` | Unconditional jump to target address |
| 171 | `0x59a8cc` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000152, 8), (const, 0x34, 2), (const...` | Direct function call |
| 172 | `0x59a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x59a8cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x59a8cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x59a8cc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x59a8cc` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x59a8cc` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x59a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x59a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x59a8d0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x59a8d0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x59a8d0` | **MULTIEQUAL** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x59a8d4` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x8, 8)` | Direct function call |
| 184 | `0x59a8d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x59a8d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x59a8d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x59a8d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x59a8d4` | **INDIRECT** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x59a8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 190 | `0x59a8fc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 191 | `0x59a8fc` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 192 | `0x59a8fc` | **COPY** | `(ram, 0xe21764, 4)` | `(ram, 0xe21764, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 50 | 50 | 0 |
| BVar4 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 211 | 449 | 238 |
| fVar6 | (register, 0x5000, 4) | ? | — | 147 | 229 | 82 |
| fVar6 | (register, 0x5020, 4) | ? | — | 126 | 2559 | 2433 |
| fVar6 | (register, 0x5180, 4) | ? | — | 440 | 2570 | 2130 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 57 | 2229 | 2172 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2215 | 2229 | 14 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2216 | 2229 | 13 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2217 | 2219 | 2 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2219 | 2220 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2220 | 2221 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2221 | 2222 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2222 | 2223 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2223 | 2224 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2224 | 2225 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2225 | 2226 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2226 | 2227 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2227 | 2229 | 2 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2218 | 2229 | 11 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2228 | 2229 | 1 |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | ? | — | 2228 | 2228 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2557 | 2575 | 18 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 123 | 1003 | 880 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 192 | 2149 | 1957 |
| bVar3 | (register, 0x4000, 1) | ? | — | 69 | 2481 | 2412 |
| bVar3 | (register, 0x4000, 1) | ? | — | 76 | 2482 | 2406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEWeatherAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_100 | (stack, 0xffffffffffffff10, 8) | 0x59a8d0 | INDIRECT@0x59a8d4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 67

## Decompiler AST

Nodes: 395 | Edges: 394

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59a624 | — |
| block_1 | BlockNode | B1 | 0x59a65c | — |
| block_2 | BlockNode | B2 | 0x59a66c | — |
| block_3 | BlockNode | B3 | 0x59a674 | — |
| block_4 | BlockNode | B4 | 0x59a67c | — |
| block_5 | BlockNode | B5 | 0x59a8bc | — |
| block_6 | BlockNode | B6 | 0x59a698 | — |
| block_7 | BlockNode | B7 | 0x59a8d0 | — |
| stmt_0 | StmtNode | assignment | 0x59a624 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59a624 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59a624 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59a624 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59a624 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59a624 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59a624 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x59a624 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59a624 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59a650 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x59a654 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff10, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x59a658 | 11 |
| expr_23 | ExprNode | None (ram, 0x59a8d0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59a668 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x59a668 | 13 |
| expr_27 | ExprNode | None (ram, 0x59a8d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | call | 0x59a66c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31dce0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59a66c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59a66c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59a66c | 17 |
| expr_35 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59a66c | 18 |
| expr_37 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x45, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59a66c | 19 |
| expr_39 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x59a670 | 20 |
| expr_41 | ExprNode | None (ram, 0x59a8d0, 1), (unique, 0x10000118, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x59a670 | 21 |
| expr_43 | ExprNode | (unique, 0x10000118, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | call | 0x59a674 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x32d800, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59a674 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x59a674 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59a674 | 25 |
| expr_51 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59a674 | 26 |
| expr_53 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x59a674 | 27 |
| expr_55 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x59a678 | 28 |
| expr_57 | ExprNode | None (ram, 0x59a8d0, 1), (unique, 0x10000119, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x59a678 | 29 |
| expr_59 | ExprNode | (unique, 0x10000119, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x59a68c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x59a68c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x59a68c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59a68c | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x59a68c | 34 |
| expr_69 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x59a68c | 35 |
| expr_71 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x59a68c | 36 |
| expr_73 | ExprNode | (unique, 0x1000014a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59a694 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x59a694 | 38 |
| expr_77 | ExprNode | None (ram, 0x59a8bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x59a6bc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x59a6bc | 40 |
| expr_81 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | call | 0x59a6c0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d2, 4) (const, 0x10a, 4), (ram, 0xe21764, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x59a6c0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (unique, 0x100001d2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x59a6c4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x59a6c8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x59a6cc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x59a6d0 | 46 |
| expr_93 | ExprNode | (register, 0x5120, 4) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x59a6d0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_96 | StmtNode | call | 0x59a6d4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x59a6d4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x93, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59a6d4 | 50 |
| expr_101 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x93, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59a6d4 | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x93, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59a6d4 | 52 |
| expr_105 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x93, 4) | — | — |
| stmt_106 | StmtNode | load | 0x59a6d8 | 53 |
| expr_107 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59a6d8 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59a6e8 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59a6e8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x59a70c | 57 |
| expr_115 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x59a70c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_118 | StmtNode | store | 0x59a710 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x59a710 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x59a710 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xc4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59a710 | 62 |
| expr_125 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x59a710 | 63 |
| expr_127 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0xc4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x59a710 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59a714 | 65 |
| expr_131 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000102, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59a714 | 66 |
| expr_133 | ExprNode | (unique, 0x67600, 8) (unique, 0x100000e2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59a714 | 67 |
| expr_135 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59a714 | 68 |
| expr_137 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59a714 | 69 |
| expr_139 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x59a714 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x59a714 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x79a00, 4), (const, 0x7, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x59a714 | 72 |
| expr_145 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0xff, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59a71c | 73 |
| expr_147 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (register, 0x40b0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x59a71c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x59a71c | 75 |
| expr_151 | ExprNode | (unique, 0x1000012a, 8) (const, 0x0, 8), (const, 0x9853c4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59a71c | 76 |
| expr_153 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59a71c | 77 |
| expr_155 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001de, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59a730 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x59a730 | 79 |
| expr_159 | ExprNode | (register, 0x51e0, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59a740 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59a748 | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x3f641206, 4) | — | — |
| stmt_164 | StmtNode | call | 0x59a784 | 82 |
| expr_165 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x4, 2)... | — | — |
| stmt_166 | StmtNode | assignment | 0x59a784 | 83 |
| expr_167 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed89375bf67ef9e, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x59a784 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x12f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59a784 | 85 |
| expr_171 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x12f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59a784 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x12f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x59a784 | 87 |
| expr_175 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x12f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x59a784 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x59a784 | 89 |
| expr_179 | ExprNode | (unique, 0x100001ee, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_180 | StmtNode | assignment | 0x59a78c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | call | 0x59a7a0 | 91 |
| expr_183 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000015a, 8), (register, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x59a7a0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x139, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x59a7a0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x139, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x59a7a0 | 94 |
| expr_189 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x139, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x59a7a0 | 95 |
| expr_191 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x139, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x59a7a0 | 96 |
| expr_193 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x139, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x59a7a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x59a7a8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (register, 0x40b0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x59a7a8 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x59a7a8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0x9853c4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x59a7a8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x10000132, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x59a7a8 | 102 |
| expr_205 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000202, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x59a7b8 | 103 |
| expr_207 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_208 | StmtNode | call | 0x59a7ec | 104 |
| expr_209 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x4, 2)... | — | — |
| stmt_210 | StmtNode | assignment | 0x59a7ec | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed893753f67ef9e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x59a7ec | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x174, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x59a7ec | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x174, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x59a7ec | 108 |
| expr_217 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x174, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59a7ec | 109 |
| expr_219 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x174, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x59a7ec | 110 |
| expr_221 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x174, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x59a7ec | 111 |
| expr_223 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x59a7ec | 112 |
| expr_225 | ExprNode | (unique, 0x10000212, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_226 | StmtNode | assignment | 0x59a7f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | call | 0x59a7fc | 114 |
| expr_229 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000162, 8), (register, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x59a7fc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x17a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x59a7fc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x17a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x59a7fc | 117 |
| expr_235 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x17a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59a7fc | 118 |
| expr_237 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x17a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x59a7fc | 119 |
| expr_239 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x17a, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x59a7fc | 120 |
| expr_241 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x59a800 | 121 |
| expr_243 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (register, 0x40b0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x59a800 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x59a800 | 123 |
| expr_247 | ExprNode | (unique, 0x1000013a, 8) (const, 0x0, 8), (const, 0x9853c4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x59a800 | 124 |
| expr_249 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x59a800 | 125 |
| expr_251 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000226, 8) | — | — |
| stmt_252 | StmtNode | call | 0x59a808 | 126 |
| expr_253 | ExprNode | (unique, 0x1000022e, 4) (const, 0xa9, 4), (register, 0x51e0, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x59a808 | 127 |
| expr_255 | ExprNode | (register, 0x5180, 4) (unique, 0x1000022e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x59a810 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x59a814 | 129 |
| expr_259 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x3f641206, 4) | — | — |
| stmt_260 | StmtNode | call | 0x59a84c | 130 |
| expr_261 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2)... | — | — |
| stmt_262 | StmtNode | assignment | 0x59a84c | 131 |
| expr_263 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed89375bf67ef9e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x59a84c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1b8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59a84c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1b8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x59a84c | 134 |
| expr_269 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x59a84c | 135 |
| expr_271 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1b8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x59a84c | 136 |
| expr_273 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x1b8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x59a84c | 137 |
| expr_275 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x59a84c | 138 |
| expr_277 | ExprNode | (unique, 0x1000023a, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_278 | StmtNode | assignment | 0x59a85c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x2, 4) | — | — |
| stmt_280 | StmtNode | call | 0x59a860 | 140 |
| expr_281 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x1000016a, 8), (register, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59a860 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1bf, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x59a860 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1bf, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x59a860 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1bf, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x59a860 | 144 |
| expr_289 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1bf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x59a860 | 145 |
| expr_291 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x1bf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x59a860 | 146 |
| expr_293 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x59a864 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (register, 0x40b0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x59a864 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x59a864 | 149 |
| expr_299 | ExprNode | (unique, 0x10000142, 8) (const, 0x0, 8), (const, 0x9853c4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x59a864 | 150 |
| expr_301 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000142, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x59a864 | 151 |
| expr_303 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x59a874 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_306 | StmtNode | call | 0x59a8a4 | 153 |
| expr_307 | ExprNode | None (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2)... | — | — |
| stmt_308 | StmtNode | assignment | 0x59a8a4 | 154 |
| expr_309 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x3ed893753f67ef9e, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x59a8a4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1f1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x59a8a4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x59a8a4 | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x59a8a4 | 158 |
| expr_317 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x59a8a4 | 159 |
| expr_319 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x1f1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x59a8a4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59a8a4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000025e, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_324 | StmtNode | assignment | 0x59a8b0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff18, 4) (const, 0x2, 4) | — | — |
| stmt_326 | StmtNode | call | 0x59a8b4 | 163 |
| expr_327 | ExprNode | None (ram, 0x32f950, 8), (unique, 0x10000172, 8), (register, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x59a8b4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1f7, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x59a8b4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x59a8b4 | 166 |
| expr_333 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1f7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x59a8b4 | 167 |
| expr_335 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1f7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x59a8b4 | 168 |
| expr_337 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x1f7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x59a8b4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x59a8b8 | 170 |
| expr_341 | ExprNode | None (ram, 0x59a8d0, 1) | — | — |
| stmt_342 | StmtNode | call | 0x59a8cc | 171 |
| expr_343 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000152, 8), (const, 0x34, 2), (const, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x59a8cc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x247, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x59a8cc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x247, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x59a8cc | 174 |
| expr_349 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x247, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x59a8cc | 175 |
| expr_351 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x247, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x59a8cc | 176 |
| expr_353 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x247, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x59a8cc | 177 |
| expr_355 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x59a8d0 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x59a8d0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x59a8d0 | 180 |
| expr_361 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x59a8d0 | 181 |
| expr_363 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x59a8d0 | 182 |
| expr_365 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)... | — | — |
| stmt_366 | StmtNode | call | 0x59a8d4 | 183 |
| expr_367 | ExprNode | None (ram, 0x326db0, 8), (register, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x59a8d4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff10, 8) (stack, 0xffffffffffffff10, 8), (const, 0x1fb, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x59a8d4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x59a8d4 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1fb, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x59a8d4 | 187 |
| expr_375 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1fb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x59a8d4 | 188 |
| expr_377 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4), (const, 0x1fb, 4) | — | — |
| stmt_378 | StmtNode | return | 0x59a8fc | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x59a8fc | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x59a8fc | 191 |
| expr_383 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x59a8fc | 192 |
| expr_385 | ExprNode | (ram, 0xe21764, 4) (ram, 0xe21764, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 1 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 2 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 3 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 4 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 5 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 6 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 7 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 8 | 0x59a624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 9 | 0x59a650 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8d, 4) | inferred |
| 10 | 0x59a654 | (stack, 0xffffffffffffff10, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff10, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x59a658 | if ((register, 0x108, 1)) goto (ram, 0x59a8d0, 1) |  | (ram, 0x59a8d0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x59a668 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 13 | 0x59a668 | if ((unique, 0x31300, 1)) goto (ram, 0x59a8d0, 1) |  | (ram, 0x59a8d0, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x59a66c | (register, 0x4000, 1) = (ram, 0x31dce0, 8)() | (register, 0x4000, 1) | (ram, 0x31dce0, 8) | inferred |
| 15 | 0x59a66c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x45, 4) | inferred |
| 16 | 0x59a66c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x45, 4) | inferred |
| 17 | 0x59a66c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x45, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x45, 4) | inferred |
| 18 | 0x59a66c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x45, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x45, 4) | inferred |
| 19 | 0x59a66c | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x45, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x45, 4) | inferred |
| 20 | 0x59a670 | if ((unique, 0x10000118, 1)) goto (ram, 0x59a8d0, 1) |  | (ram, 0x59a8d0, 1), (unique, 0x10000118, 1) | inferred |
| 21 | 0x59a670 | (unique, 0x10000118, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000118, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x59a674 | (register, 0x4000, 1) = (ram, 0x32d800, 8)() | (register, 0x4000, 1) | (ram, 0x32d800, 8) | inferred |
| 23 | 0x59a674 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x59a674 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x4c, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x4c, 4) | inferred |
| 25 | 0x59a674 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x59a674 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4c, 4) | inferred |
| 27 | 0x59a674 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x4c, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x4c, 4) | inferred |
| 28 | 0x59a678 | if ((unique, 0x10000119, 1)) goto (ram, 0x59a8d0, 1) |  | (ram, 0x59a8d0, 1), (unique, 0x10000119, 1) | inferred |
| 29 | 0x59a678 | (unique, 0x10000119, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000119, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x59a68c | (register, 0x4000, 1) = (ram, 0x31a0f0, 8)((unique, 0x1000014a, 8), (const, 0x34, 2), (const, 0x4, 2)) | (register, 0x4000, 1) | (ram, 0x31a0f0, 8), (unique, 0x1000014a, 8), (const, 0x34, 2), (con... | inferred |
| 31 | 0x59a68c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x58, 4) | inferred |
| 32 | 0x59a68c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x58, 4) | inferred |
| 33 | 0x59a68c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x58, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x58, 4) | inferred |
| 34 | 0x59a68c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x58, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x58, 4) | inferred |
| 35 | 0x59a68c | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x58, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x58, 4) | inferred |
| 36 | 0x59a68c | (unique, 0x1000014a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000014a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 37 | 0x59a694 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 38 | 0x59a694 | if ((unique, 0x31500, 1)) goto (ram, 0x59a8bc, 1) |  | (ram, 0x59a8bc, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x59a6bc | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x8d, 8), (const, 0x1, 8) | inferred |
| 40 | 0x59a6bc | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x59a6c0 | (unique, 0x100001d2, 4) = (const, 0x10a, 4)((ram, 0xe21764, 4)) | (unique, 0x100001d2, 4) | (const, 0x10a, 4), (ram, 0xe21764, 4) | inferred |
| 42 | 0x59a6c0 | (register, 0x5020, 4) = cast((unique, 0x100001d2, 4)) | (register, 0x5020, 4) | (unique, 0x100001d2, 4) | inferred |
| 43 | 0x59a6c4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 44 | 0x59a6c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 45 | 0x59a6cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 46 | 0x59a6d0 | (register, 0x5120, 4) = int2float((register, 0x4040, 4)) | (register, 0x5120, 4) | (register, 0x4040, 4) | inferred |
| 47 | 0x59a6d0 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 48 | 0x59a6d4 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 49 | 0x59a6d4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x93, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x93, 4) | inferred |
| 50 | 0x59a6d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x93, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x93, 4) | inferred |
| 51 | 0x59a6d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x93, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x93, 4) | inferred |
| 52 | 0x59a6d4 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x93, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x93, 4) | inferred |
| 53 | 0x59a6d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x59a6d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 55 | 0x59a6e8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 56 | 0x59a6e8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 57 | 0x59a70c | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 58 | 0x59a70c | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 59 | 0x59a710 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 60 | 0x59a710 | (unique, 0x74700, 1) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x59a710 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc4, 4) | inferred |
| 62 | 0x59a710 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc4, 4) | inferred |
| 63 | 0x59a710 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0xc4, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0xc4, 4) | inferred |
| 64 | 0x59a710 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 65 | 0x59a714 | (unique, 0x67500, 8) = int_left((unique, 0x10000102, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000102, 8), (const, 0x2, 8) | inferred |
| 66 | 0x59a714 | (unique, 0x67600, 8) = int_zext((unique, 0x100000e2, 4)) | (unique, 0x67600, 8) | (unique, 0x100000e2, 4) | inferred |
| 67 | 0x59a714 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 68 | 0x59a714 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 69 | 0x59a714 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8) | inferred |
| 70 | 0x59a714 | (register, 0x40b0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40b0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 71 | 0x59a714 | (unique, 0x100000e2, 4) = int_right((unique, 0x79a00, 4), (const, 0x7, 8)) | (unique, 0x100000e2, 4) | (unique, 0x79a00, 4), (const, 0x7, 8) | inferred |
| 72 | 0x59a714 | (unique, 0x10000102, 8) = int_and((register, 0x4040, 8), (const, 0xff, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0xff, 8) | inferred |
| 73 | 0x59a71c | (unique, 0x100001de, 8) = (unique, 0x100001d6, 8) + (register, 0x40b0, 8) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (register, 0x40b0, 8) | exact |
| 74 | 0x59a71c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 75 | 0x59a71c | (unique, 0x1000012a, 8) = ptrsub((const, 0x0, 8), (const, 0x9853c4, 8)) | (unique, 0x1000012a, 8) | (const, 0x0, 8), (const, 0x9853c4, 8) | inferred |
| 76 | 0x59a71c | (unique, 0x100001d6, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000012a, 8) | inferred |
| 77 | 0x59a71c | (unique, 0x1a5b00, 8) = cast((unique, 0x100001de, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001de, 8) | inferred |
| 78 | 0x59a730 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 79 | 0x59a730 | (register, 0x51e0, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x59a740 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 81 | 0x59a748 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f641206, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x3f641206, 4) | inferred |
| 82 | 0x59a784 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x4, 2), (unique, 0x100001e6, 8), (unique, 0x100001ee, 12), (const, 0xc2c80000, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x7, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 83 | 0x59a784 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed89375bf67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed89375bf67ef9e, 8) | inferred |
| 84 | 0x59a784 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x12f, 4) | inferred |
| 85 | 0x59a784 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x12f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x12f, 4) | inferred |
| 86 | 0x59a784 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x12f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x12f, 4) | inferred |
| 87 | 0x59a784 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x12f, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x12f, 4) | inferred |
| 88 | 0x59a784 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 89 | 0x59a784 | (unique, 0x100001ee, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100001ee, 12) | (VARIABLE, 0x0, 12) | inferred |
| 90 | 0x59a78c | (stack, 0xffffffffffffff18, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x1, 4) | inferred |
| 91 | 0x59a7a0 | (ram, 0x32f950, 8)((unique, 0x1000015a, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000015a, 8), (register, 0x8, 8) | inferred |
| 92 | 0x59a7a0 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x139, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x139, 4) | inferred |
| 93 | 0x59a7a0 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x139, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x139, 4) | inferred |
| 94 | 0x59a7a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x139, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x139, 4) | inferred |
| 95 | 0x59a7a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x139, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x139, 4) | inferred |
| 96 | 0x59a7a0 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x139, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x139, 4) | inferred |
| 97 | 0x59a7a0 | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 98 | 0x59a7a8 | (unique, 0x10000202, 8) = (unique, 0x100001fa, 8) + (register, 0x40b0, 8) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (register, 0x40b0, 8) | exact |
| 99 | 0x59a7a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 100 | 0x59a7a8 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0x9853c4, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0x9853c4, 8) | inferred |
| 101 | 0x59a7a8 | (unique, 0x100001fa, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100001fa, 8) | (unique, 0x10000132, 8) | inferred |
| 102 | 0x59a7a8 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000202, 8) | inferred |
| 103 | 0x59a7b8 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 104 | 0x59a7ec | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x4, 2), (unique, 0x1000020a, 8), (unique, 0x10000212, 12), (const, 0xc2c80000, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x7, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 105 | 0x59a7ec | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed893753f67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed893753f67ef9e, 8) | inferred |
| 106 | 0x59a7ec | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x174, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x174, 4) | inferred |
| 107 | 0x59a7ec | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x174, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x174, 4) | inferred |
| 108 | 0x59a7ec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x174, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x174, 4) | inferred |
| 109 | 0x59a7ec | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x174, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x174, 4) | inferred |
| 110 | 0x59a7ec | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x174, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x174, 4) | inferred |
| 111 | 0x59a7ec | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x59a7ec | (unique, 0x10000212, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000212, 12) | (VARIABLE, 0x0, 12) | inferred |
| 113 | 0x59a7f8 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x1, 4) | inferred |
| 114 | 0x59a7fc | (ram, 0x32f950, 8)((unique, 0x10000162, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000162, 8), (register, 0x8, 8) | inferred |
| 115 | 0x59a7fc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x17a, 4) | inferred |
| 116 | 0x59a7fc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17a, 4) | inferred |
| 117 | 0x59a7fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17a, 4) | inferred |
| 118 | 0x59a7fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x17a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x17a, 4) | inferred |
| 119 | 0x59a7fc | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x17a, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x17a, 4) | inferred |
| 120 | 0x59a7fc | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 121 | 0x59a800 | (unique, 0x10000226, 8) = (unique, 0x1000021e, 8) + (register, 0x40b0, 8) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (register, 0x40b0, 8) | exact |
| 122 | 0x59a800 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 123 | 0x59a800 | (unique, 0x1000013a, 8) = ptrsub((const, 0x0, 8), (const, 0x9853c4, 8)) | (unique, 0x1000013a, 8) | (const, 0x0, 8), (const, 0x9853c4, 8) | inferred |
| 124 | 0x59a800 | (unique, 0x1000021e, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0x1000021e, 8) | (unique, 0x1000013a, 8) | inferred |
| 125 | 0x59a800 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000226, 8) | inferred |
| 126 | 0x59a808 | (unique, 0x1000022e, 4) = (const, 0xa9, 4)((register, 0x51e0, 4), (const, 0x0, 4)) | (unique, 0x1000022e, 4) | (const, 0xa9, 4), (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 127 | 0x59a808 | (register, 0x5180, 4) = cast((unique, 0x1000022e, 4)) | (register, 0x5180, 4) | (unique, 0x1000022e, 4) | inferred |
| 128 | 0x59a810 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 129 | 0x59a814 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f641206, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x3f641206, 4) | inferred |
| 130 | 0x59a84c | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2), (unique, 0x10000232, 8), (unique, 0x1000023a, 12), (register, 0x5180, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x407, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 131 | 0x59a84c | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed89375bf67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed89375bf67ef9e, 8) | inferred |
| 132 | 0x59a84c | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1b8, 4) | inferred |
| 133 | 0x59a84c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b8, 4) | inferred |
| 134 | 0x59a84c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b8, 4) | inferred |
| 135 | 0x59a84c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1b8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1b8, 4) | inferred |
| 136 | 0x59a84c | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1b8, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1b8, 4) | inferred |
| 137 | 0x59a84c | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x59a84c | (unique, 0x1000023a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000023a, 12) | (VARIABLE, 0x0, 12) | inferred |
| 139 | 0x59a85c | (stack, 0xffffffffffffff18, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x2, 4) | inferred |
| 140 | 0x59a860 | (ram, 0x32f950, 8)((unique, 0x1000016a, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x1000016a, 8), (register, 0x8, 8) | inferred |
| 141 | 0x59a860 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1bf, 4) | inferred |
| 142 | 0x59a860 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1bf, 4) | inferred |
| 143 | 0x59a860 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1bf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1bf, 4) | inferred |
| 144 | 0x59a860 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1bf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1bf, 4) | inferred |
| 145 | 0x59a860 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1bf, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1bf, 4) | inferred |
| 146 | 0x59a860 | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 147 | 0x59a864 | (unique, 0x1000024e, 8) = (unique, 0x10000246, 8) + (register, 0x40b0, 8) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (register, 0x40b0, 8) | exact |
| 148 | 0x59a864 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 149 | 0x59a864 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0x9853c4, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0x9853c4, 8) | inferred |
| 150 | 0x59a864 | (unique, 0x10000246, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000142, 8) | inferred |
| 151 | 0x59a864 | (unique, 0x1a5b00, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000024e, 8) | inferred |
| 152 | 0x59a874 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 153 | 0x59a8a4 | (ram, 0x32c6b0, 8)((register, 0x8, 8), (const, 0x4, 2), (const, 0x1, 2), (unique, 0x10000256, 8), (unique, 0x1000025e, 12), (register, 0x5180, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x407, 2), (const, 0x0, 4), (const, 0x0, 2)) |  | (ram, 0x32c6b0, 8), (register, 0x8, 8), (const, 0x4, 2), (const, 0x... | inferred |
| 154 | 0x59a8a4 | (VARIABLE, 0x0, 12) = int_zext((const, 0x3ed893753f67ef9e, 8)) | (VARIABLE, 0x0, 12) | (const, 0x3ed893753f67ef9e, 8) | inferred |
| 155 | 0x59a8a4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1f1, 4) | inferred |
| 156 | 0x59a8a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1f1, 4) | inferred |
| 157 | 0x59a8a4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f1, 4) | inferred |
| 158 | 0x59a8a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f1, 4) | inferred |
| 159 | 0x59a8a4 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1f1, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1f1, 4) | inferred |
| 160 | 0x59a8a4 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 161 | 0x59a8a4 | (unique, 0x1000025e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000025e, 12) | (VARIABLE, 0x0, 12) | inferred |
| 162 | 0x59a8b0 | (stack, 0xffffffffffffff18, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffff18, 4) | (const, 0x2, 4) | inferred |
| 163 | 0x59a8b4 | (ram, 0x32f950, 8)((unique, 0x10000172, 8), (register, 0x8, 8)) |  | (ram, 0x32f950, 8), (unique, 0x10000172, 8), (register, 0x8, 8) | inferred |
| 164 | 0x59a8b4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1f7, 4) | inferred |
| 165 | 0x59a8b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1f7, 4) | inferred |
| 166 | 0x59a8b4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1f7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1f7, 4) | inferred |
| 167 | 0x59a8b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1f7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1f7, 4) | inferred |
| 168 | 0x59a8b4 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1f7, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1f7, 4) | inferred |
| 169 | 0x59a8b4 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 170 | 0x59a8b8 | branch((ram, 0x59a8d0, 1)) |  | (ram, 0x59a8d0, 1) | inferred |
| 171 | 0x59a8cc | (ram, 0x31a280, 8)((unique, 0x10000152, 8), (const, 0x34, 2), (const, 0x4, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000152, 8), (const, 0x34, 2), (con... | inferred |
| 172 | 0x59a8cc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x247, 4) | inferred |
| 173 | 0x59a8cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x247, 4) | inferred |
| 174 | 0x59a8cc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x247, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x247, 4) | inferred |
| 175 | 0x59a8cc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x247, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x247, 4) | inferred |
| 176 | 0x59a8cc | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x247, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x247, 4) | inferred |
| 177 | 0x59a8cc | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 178 | 0x59a8d0 | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (st... | inferred |
| 179 | 0x59a8d0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 180 | 0x59a8d0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 181 | 0x59a8d0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 182 | 0x59a8d0 | (ram, 0xe21764, 4) = phi((ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0xe21764, 4), (ram, 0... | inferred |
| 183 | 0x59a8d4 | (ram, 0x326db0, 8)((register, 0x8, 8)) |  | (ram, 0x326db0, 8), (register, 0x8, 8) | inferred |
| 184 | 0x59a8d4 | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x1fb, 4) | inferred |
| 185 | 0x59a8d4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1fb, 4) | inferred |
| 186 | 0x59a8d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1fb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1fb, 4) | inferred |
| 187 | 0x59a8d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1fb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1fb, 4) | inferred |
| 188 | 0x59a8d4 | (ram, 0xe21764, 4) = indirect((ram, 0xe21764, 4), (const, 0x1fb, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4), (const, 0x1fb, 4) | inferred |
| 189 | 0x59a8fc | return  |  | (const, 0x0, 8) | inferred |
| 190 | 0x59a8fc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 191 | 0x59a8fc | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 192 | 0x59a8fc | (ram, 0xe21764, 4) = copy((ram, 0xe21764, 4)) | (ram, 0xe21764, 4) | (ram, 0xe21764, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59a624\n0x59a658"]
    BB1["Block 1\n0x59a65c\n0x59a668"]
    BB2["Block 2\n0x59a66c\n0x59a670"]
    BB3["Block 3\n0x59a674\n0x59a678"]
    BB4["Block 4\n0x59a67c\n0x59a694"]
    BB5["Block 5\n0x59a8bc\n0x59a8cc"]
    BB6["Block 6\n0x59a698\n0x59a8b8"]
    BB7["Block 7\n0x59a8d0\n0x59a8fc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a624 | 0x59a658 | 0 | 2 |
| 1 | 0x59a65c | 0x59a668 | 1 | 2 |
| 2 | 0x59a66c | 0x59a670 | 1 | 2 |
| 3 | 0x59a674 | 0x59a678 | 1 | 2 |
| 4 | 0x59a67c | 0x59a694 | 1 | 2 |
| 5 | 0x59a8bc | 0x59a8cc | 1 | 1 |
| 6 | 0x59a698 | 0x59a8b8 | 1 | 1 |
| 7 | 0x59a8d0 | 0x59a8fc | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x59a624\n0x59a65b"]
    BB1["Block 1\n0x59a65c\n0x59a66b"]
    BB2["Block 2\n0x59a66c\n0x59a673"]
    BB3["Block 3\n0x59a674\n0x59a67b"]
    BB4["Block 4\n0x59a67c\n0x59a697"]
    BB5["Block 5\n0x59a698\n0x59a8bb"]
    BB6["Block 6\n0x59a8bc\n0x59a8cf"]
    BB7["Block 7\n0x59a8d0\n0x59a8ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59a624 | 0x59a65b | 14 |
| 1 | 0x59a65c | 0x59a66b | 4 |
| 2 | 0x59a66c | 0x59a673 | 2 |
| 3 | 0x59a674 | 0x59a67b | 2 |
| 4 | 0x59a67c | 0x59a697 | 7 |
| 5 | 0x59a698 | 0x59a8bb | 137 |
| 6 | 0x59a8bc | 0x59a8cf | 5 |
| 7 | 0x59a8d0 | 0x59a8ff | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEWeatherAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31dce0, 8) |
| call_arg | callee: (ram, 0x32d800, 8) |
| call_arg | callee: (ram, 0x31a0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (ram, 0x32c6b0, 8) |
| call_arg | callee: (ram, 0x32f950, 8) |
| call_arg | callee: (const, 0xa9, 4) |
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
    PlayerNoRain_callee["PlayerNoRain"]
    AddAudioEvent -->|"call"| PlayerNoRain_callee
    CamNoRain_callee["CamNoRain"]
    AddAudioEvent -->|"call"| CamNoRain_callee
    IsSoundBankLoaded_callee["IsSoundBankLoaded"]
    AddAudioEvent -->|"call"| IsSoundBankLoaded_callee
    None_callee[""]
    AddAudioEvent -->|"call"| None_callee
    log10f_callee["log10f"]
    AddAudioEvent -->|"call"| log10f_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    Initialise_callee["Initialise"]
    AddAudioEvent -->|"call"| Initialise_callee
    RequestNewSound_callee["RequestNewSound"]
    AddAudioEvent -->|"call"| RequestNewSound_callee
    None_callee[""]
    AddAudioEvent -->|"call"| None_callee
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
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x320040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayerNoRain` | `CCullZones` | `0x31dce0` | `0x59a66c` | No | Yes | PlayerNoRain |
| `CamNoRain` | `CCullZones` | `0x32d800` | `0x59a674` | No | Yes | CamNoRain |
| `IsSoundBankLoaded` | `CAEAudioHardware` | `0x31a0f0` | `0x59a68c` | No | Yes | IsSoundBankLoaded |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x59a6c0` | No | No |  |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x59a6d4` | No | Yes | log10f |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59a784` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59a7a0` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59a7ec` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59a7fc` | No | Yes | RequestNewSound |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x59a808` | No | No |  |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59a84c` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59a860` | No | Yes | RequestNewSound |
| `Initialise` | `CAESound` | `0x32c6b0` | `0x59a8a4` | No | Yes | Initialise |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` | `0x59a8b4` | No | Yes | RequestNewSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x59a8cc` | No | Yes | LoadSoundBank |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59a8d4` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9410d0` | — | — | DATA | No | Yes |
| `0x32004c` | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8774d0` | — | — | INDIRECTION | No | Yes |
| `0x8cb1f8` | — | — | DATA | No | Yes |

## Class Context: `CAEWeatherAudioEntity`

```mermaid
classDiagram
    class CAEWeatherAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        StaticReset()
        StaticReset()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8f0`
