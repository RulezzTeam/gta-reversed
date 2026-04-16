# Function: `RequestNewSound`

> **Qualified Name:** `CAESoundManager::RequestNewSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584a2c` |
| **Signature** | `CAESound * RequestNewSound(CAESoundManager * this, CAESound * pRequestedSound)` |
| **Return Type** | `CAESound *` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x584a2c` .. `0x584b2b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1499
DWARF DIE: 8f6755
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CAESound * RequestNewSound(CAESoundManager * this, CAESound * pRequestedSound)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584a2c
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: CAESound * RequestNewSound(CAESoundManager * this, CAESound * pRequestedSound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator= @ 0x583584 | CAESound
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetSoundHeadroom @ 0x329c60 | CAEAudioHardware
 * CALLEE: GetRandomNumberInRange @ 0x329920 | CAEAudioUtility
 * CALLEE: RequestVirtualChannelSoundInfo @ 0x32b980 | CAEAudioHardware
 * TYPE: CEntity * * | CEntity
 * TYPE: Bool16 * | Bool16
 * TYPE: int | int
 * TYPE: Int16 * | Int16
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAESound * | CAESound
 * TYPE: float | float
 * TYPE: CAESoundManager * | CAESoundManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AESoundManager.cpp:1499
   DWARF DIE: 8f6755
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CAESound * RequestNewSound(CAESoundManager * this, CAESound *
   pRequestedSound) */

CAESound * __thiscall
CAESoundManager::RequestNewSound(CAESoundManager *this,CAESound *pRequestedSound)

{
  CAESound *this_00;
  UInt16 SoundID;
  UInt16 VirtualChannel;
  int iVar1;
  Int16 *pIVar2;
  CEntity **ppAddress;
  Bool16 *pBVar3;
  float fVar4;
  float Max;
  float fVar5;
  
                    /* Unresolved local var: Int16 i@[???] */
  iVar1 = 0;
  do {
    VirtualChannel = (UInt16)iVar1;
    pBVar3 = &this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_bCurrentlyInUse;
                    /* Begin: inline Bool16 GetCurrentlyInUse(CAESound * this) */
    if (*pBVar3 == 0) {
      this_00 = this->m_VirtuallyPlayingSoundList + (short)VirtualChannel;
      CAESound::operator=(this_00,pRequestedSound);
      ppAddress = &pRequestedSound->m_pPhysicalEntity;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
      if (*ppAddress != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(*ppAddress,ppAddress);
        *ppAddress = (CEntity *)0x0;
      }
                    /* Begin: inline void NewVPSLentry(CAESound * this)
                       Begin: inline void SetCurrentlyInUse(CAESound * this, Bool16 ciu) */
                    /* Begin: inline void SetPhysicallyPlaying(CAESound * this, Bool16 pp) */
      *pBVar3 = 1;
      pIVar2 = &this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_SoundID;
      SoundID = *pIVar2;
      this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_bPhysicallyPlaying = 0;
      this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_bRequestedStopped = 0;
      this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_bAudioHardwareAware = 0;
      fVar4 = CAEAudioHardware::GetSoundHeadroom(&AEAudioHardware,SoundID,this_00->m_BankSlotID);
                    /* Begin: inline void CalculateFrequency(CAESound * this) */
      Max = this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_FrequencyVariance;
      fVar5 = this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_RelativeFrequency;
      this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_fHeadroom = fVar4;
      if ((0.0 < Max) && (Max < fVar5)) {
        fVar4 = CAEAudioUtility::GetRandomNumberInRange(-Max,Max);
        fVar5 = fVar5 + fVar4;
      }
      this->m_VirtuallyPlayingSoundList[(short)VirtualChannel].m_RelativePlaybackFrequency = fVar5;
      CAEAudioHardware::RequestVirtualChannelSoundInfo
                (&AEAudioHardware,VirtualChannel,*pIVar2,this_00->m_BankSlotID);
      return this_00;
    }
    iVar1 = (short)VirtualChannel + 1;
  } while ((short)VirtualChannel < 299);
  return (CAESound *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584a4c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x584a50` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x584a50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000295, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000299, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000029b, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000029d, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000029f, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x100002a1, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x100002a3, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x100002a5, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x100002a7, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x584a50` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x100002a9, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x584a50` | **CAST** | `(unique, 0x10000295, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 14 | `0x584a50` | **CAST** | `(unique, 0x10000299, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 15 | `0x584a50` | **CAST** | `(unique, 0x1000029b, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 16 | `0x584a50` | **CAST** | `(unique, 0x1000029d, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 17 | `0x584a50` | **CAST** | `(unique, 0x1000029f, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 18 | `0x584a50` | **CAST** | `(unique, 0x100002a1, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 19 | `0x584a50` | **CAST** | `(unique, 0x100002a3, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 20 | `0x584a50` | **CAST** | `(unique, 0x100002a5, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 21 | `0x584a50` | **CAST** | `(unique, 0x100002a7, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 22 | `0x584a50` | **CAST** | `(unique, 0x100002a9, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 23 | `0x584a5c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 24 | `0x584a5c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x584a5c` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000007d, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x584a5c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100001fd, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x584a60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 28 | `0x584a60` | **CBRANCH** | `` | `(ram, 0x584a78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x584a60` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x10000297, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x584a60` | **CAST** | `(unique, 0x10000297, 2)` | `(unique, 0x7c400, 2)` | Type cast without changing bit representation |
| 31 | `0x584a68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x584a6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x12b, 4)` | Signed integer less-than (<) |
| 33 | `0x584a6c` | **CBRANCH** | `` | `(ram, 0x584a50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x584a78` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x584a78` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000095, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x584a84` | **CALL** | `` | `(ram, 0x583584, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 37 | `0x584a88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 38 | `0x584a88` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x584a8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x584a8c` | **CBRANCH** | `` | `(ram, 0x584a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x584a94` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 42 | `0x584a98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x584aa4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x1, 2)` | Store value to memory address |
| 44 | `0x584aac` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 45 | `0x584aac` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x584aac` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x10000135, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x584aac` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000215, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x584ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x584ab4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x584ab4` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000014d, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x584ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000225, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x584ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x584ab8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x584ab8` | **PTRADD** | `(unique, 0x10000235, 8)` | `(unique, 0x10000165, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x584ab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000235, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x584abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 57 | `0x584abc` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x584abc` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000017d, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x584abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000245, 8), (const, 0x66, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x584ac0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8)` | Load value from memory address |
| 61 | `0x584ac0` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x584ac8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329c60, 8), (unique, 0x10000045, 8), (unique, 0x4a700, 2), (u...` | Direct function call |
| 63 | `0x584ac8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x584acc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 65 | `0x584acc` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x584acc` | **PTRADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000019d, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x584acc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000255, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x584ad0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 69 | `0x584ad0` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x584ad0` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x100001b5, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x584ad0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000265, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x584ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 73 | `0x584ad4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x584ad4` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0x100001cd, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x584ad4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000275, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x584adc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 77 | `0x584adc` | **CBRANCH** | `` | `(ram, 0x584af4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x584ae0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 79 | `0x584ae4` | **CBRANCH** | `` | `(ram, 0x584af4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 80 | `0x584ae8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 81 | `0x584aec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x329920, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 82 | `0x584af0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 83 | `0x584af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 84 | `0x584af4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x584af4` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x584af4` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0x100001e5, 8), (register, 0x4098, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x584af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000285, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x584afc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 89 | `0x584afc` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x584b00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 91 | `0x584b0c` | **CALL** | `` | `(ram, 0x32b980, 8), (unique, 0x1000004d, 8), (unique, 0x7c400, 2), (u...` | Direct function call |
| 92 | `0x584b0c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x584b10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x584b10` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x584b28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 96 | `0x584b28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40b0, 8) | ? | — | 111 | 679 | 568 |
| pBVar3 | (register, 0x40b8, 8) | ? | — | 45 | 723 | 678 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 62 | 566 | 504 |
| iVar1 | (register, 0x4040, 4) | ? | — | 285 | 566 | 281 |
| iVar1 | (register, 0x4040, 4) | ? | — | 565 | 566 | 1 |
| pIVar2 | (register, 0x40a8, 8) | ? | — | 134 | 726 | 592 |
| SoundID | (unique, 0x4a700, 2) | ? | — | 134 | 155 | 21 |
| VirtualChannel | (unique, 0x7c400, 2) | ? | — | 225 | 764 | 539 |
| pRequestedSound | (register, 0x4008, 8) | ? | — | 109 | 679 | 570 |
| this_00 | (unique, 0x23700, 8) | ? | — | 109 | 742 | 633 |
| fVar5 | (register, 0x5100, 4) | ? | — | 213 | 577 | 364 |
| fVar5 | (register, 0x5100, 4) | ? | — | 163 | 588 | 425 |
| fVar5 | (register, 0x5100, 4) | ? | — | 207 | 577 | 370 |
| fVar4 | (register, 0x5000, 4) | ? | — | 155 | 169 | 14 |
| fVar4 | (register, 0x5000, 4) | ? | — | 206 | 207 | 1 |
| this | (register, 0x4000, 8) | ? | — | 674 | 719 | 45 |
| Max | (register, 0x5020, 4) | ? | — | 157 | 588 | 431 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRequestedSound | CAESound * | 1 |
| this | CAESoundManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAESoundManager * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x584a50 | SUBPIECE@0x584a50 |
| fVar5 | (register, 0x5100, 4) | 0x584af4 | STORE@0x584af4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 66

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584a2c | — |
| block_1 | BlockNode | B1 | 0x584a50 | — |
| block_2 | BlockNode | B2 | 0x584a78 | — |
| block_3 | BlockNode | B3 | 0x584a90 | — |
| block_4 | BlockNode | B4 | 0x584a9c | — |
| block_5 | BlockNode | B5 | 0x584ae0 | — |
| block_6 | BlockNode | B6 | 0x584ae8 | — |
| block_7 | BlockNode | B7 | 0x584af4 | — |
| block_8 | BlockNode | B8 | 0x584a64 | — |
| block_9 | BlockNode | B9 | 0x584a70 | — |
| stmt_0 | StmtNode | assignment | 0x584a4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x584a50 | 1 |
| expr_3 | ExprNode | (unique, 0x7c400, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x584a50 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x584a50 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x10000295, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x584a50 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (unique, 0x10000299, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x584a50 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x1000029b, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x584a50 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x1000029d, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x584a50 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x1000029f, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x584a50 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x584a50 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a3, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x584a50 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a5, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x584a50 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a7, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x584a50 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a9, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x584a50 | 13 |
| expr_27 | ExprNode | (unique, 0x10000295, 2) (unique, 0x7c400, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x584a50 | 14 |
| expr_29 | ExprNode | (unique, 0x10000299, 2) (unique, 0x7c400, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x584a50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000029b, 2) (unique, 0x7c400, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x584a50 | 16 |
| expr_33 | ExprNode | (unique, 0x1000029d, 2) (unique, 0x7c400, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x584a50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000029f, 2) (unique, 0x7c400, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x584a50 | 18 |
| expr_37 | ExprNode | (unique, 0x100002a1, 2) (unique, 0x7c400, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x584a50 | 19 |
| expr_39 | ExprNode | (unique, 0x100002a3, 2) (unique, 0x7c400, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x584a50 | 20 |
| expr_41 | ExprNode | (unique, 0x100002a5, 2) (unique, 0x7c400, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x584a50 | 21 |
| expr_43 | ExprNode | (unique, 0x100002a7, 2) (unique, 0x7c400, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x584a50 | 22 |
| expr_45 | ExprNode | (unique, 0x100002a9, 2) (unique, 0x7c400, 2) | — | — |
| stmt_46 | StmtNode | load | 0x584a5c | 23 |
| expr_47 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x584a5c | 24 |
| expr_49 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x584a5c | 25 |
| expr_51 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000007d, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x584a5c | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001fd, 8), (const, 0x64, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x584a60 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x584a60 | 28 |
| expr_57 | ExprNode | None (ram, 0x584a78, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x584a60 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 4) (unique, 0x10000297, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x584a60 | 30 |
| expr_61 | ExprNode | (unique, 0x10000297, 2) (unique, 0x7c400, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x584a68 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x584a6c | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 4), (const, 0x12b, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x584a6c | 33 |
| expr_67 | ExprNode | None (ram, 0x584a50, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x584a78 | 34 |
| expr_69 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x584a78 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000095, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_72 | StmtNode | call | 0x584a84 | 36 |
| expr_73 | ExprNode | None (ram, 0x583584, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | load | 0x584a88 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x584a88 | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x584a8c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x584a8c | 40 |
| expr_81 | ExprNode | None (ram, 0x584a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x584a94 | 41 |
| expr_83 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x584a98 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x584aa4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x1, 2) | — | — |
| stmt_88 | StmtNode | load | 0x584aac | 44 |
| expr_89 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x584aac | 45 |
| expr_91 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x584aac | 46 |
| expr_93 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000135, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x584aac | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000215, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | store | 0x584ab4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x584ab4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x584ab4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000014d, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_102 | StmtNode | assignment | 0x584ab4 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000225, 8), (const, 0x6a, 8) | — | — |
| stmt_104 | StmtNode | store | 0x584ab8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x584ab8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x584ab8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000235, 8) (unique, 0x10000165, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x584ab8 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000235, 8), (const, 0x74, 8) | — | — |
| stmt_112 | StmtNode | store | 0x584abc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x584abc | 57 |
| expr_115 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x584abc | 58 |
| expr_117 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000017d, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x584abc | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000245, 8), (const, 0x66, 8) | — | — |
| stmt_120 | StmtNode | load | 0x584ac0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000018d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x584ac0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | call | 0x584ac8 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (ram, 0x329c60, 8), (unique, 0x10000045, 8), (unique, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x584ac8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_128 | StmtNode | load | 0x584acc | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x584acc | 65 |
| expr_131 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x584acc | 66 |
| expr_133 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000019d, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x584acc | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000255, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x584ad0 | 68 |
| expr_137 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x584ad0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x584ad0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000265, 8) (unique, 0x100001b5, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x584ad0 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000265, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | store | 0x584ad4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x584ad4 | 73 |
| expr_147 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x584ad4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000275, 8) (unique, 0x100001cd, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x584ad4 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000275, 8), (const, 0x78, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x584adc | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x584adc | 77 |
| expr_155 | ExprNode | None (ram, 0x584af4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x584ae0 | 78 |
| expr_157 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x584ae4 | 79 |
| expr_159 | ExprNode | None (ram, 0x584af4, 1), (register, 0x100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x584ae8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | call | 0x584aec | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0x329920, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x584af0 | 82 |
| expr_165 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | store | 0x584af4 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x584af4 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x584af4 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x584af4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001e5, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x584af4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000285, 8), (const, 0x70, 8) | — | — |
| stmt_176 | StmtNode | load | 0x584afc | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x584afc | 89 |
| expr_179 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x584b00 | 90 |
| expr_181 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x584b0c | 91 |
| expr_183 | ExprNode | None (ram, 0x32b980, 8), (unique, 0x1000004d, 8), (unique, 0x7c400, 2), (uniq... | — | — |
| stmt_184 | StmtNode | assignment | 0x584b0c | 92 |
| expr_185 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x584b10 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x584b10 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | return | 0x584b28 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x584b28 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584a4c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x584a50 | (unique, 0x7c400, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 2 | 0x584a50 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 3 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x10000295, 2)) | (register, 0x4098, 8) | (unique, 0x10000295, 2) | inferred |
| 4 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x10000299, 2)) | (register, 0x4098, 8) | (unique, 0x10000299, 2) | inferred |
| 5 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x1000029b, 2)) | (register, 0x4098, 8) | (unique, 0x1000029b, 2) | inferred |
| 6 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x1000029d, 2)) | (register, 0x4098, 8) | (unique, 0x1000029d, 2) | inferred |
| 7 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x1000029f, 2)) | (register, 0x4098, 8) | (unique, 0x1000029f, 2) | inferred |
| 8 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x100002a1, 2)) | (register, 0x4098, 8) | (unique, 0x100002a1, 2) | inferred |
| 9 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x100002a3, 2)) | (register, 0x4098, 8) | (unique, 0x100002a3, 2) | inferred |
| 10 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x100002a5, 2)) | (register, 0x4098, 8) | (unique, 0x100002a5, 2) | inferred |
| 11 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x100002a7, 2)) | (register, 0x4098, 8) | (unique, 0x100002a7, 2) | inferred |
| 12 | 0x584a50 | (register, 0x4098, 8) = int_sext((unique, 0x100002a9, 2)) | (register, 0x4098, 8) | (unique, 0x100002a9, 2) | inferred |
| 13 | 0x584a50 | (unique, 0x10000295, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x10000295, 2) | (unique, 0x7c400, 2) | inferred |
| 14 | 0x584a50 | (unique, 0x10000299, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x10000299, 2) | (unique, 0x7c400, 2) | inferred |
| 15 | 0x584a50 | (unique, 0x1000029b, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x1000029b, 2) | (unique, 0x7c400, 2) | inferred |
| 16 | 0x584a50 | (unique, 0x1000029d, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x1000029d, 2) | (unique, 0x7c400, 2) | inferred |
| 17 | 0x584a50 | (unique, 0x1000029f, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x1000029f, 2) | (unique, 0x7c400, 2) | inferred |
| 18 | 0x584a50 | (unique, 0x100002a1, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x100002a1, 2) | (unique, 0x7c400, 2) | inferred |
| 19 | 0x584a50 | (unique, 0x100002a3, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x100002a3, 2) | (unique, 0x7c400, 2) | inferred |
| 20 | 0x584a50 | (unique, 0x100002a5, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x100002a5, 2) | (unique, 0x7c400, 2) | inferred |
| 21 | 0x584a50 | (unique, 0x100002a7, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x100002a7, 2) | (unique, 0x7c400, 2) | inferred |
| 22 | 0x584a50 | (unique, 0x100002a9, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x100002a9, 2) | (unique, 0x7c400, 2) | inferred |
| 23 | 0x584a5c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 24 | 0x584a5c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x584a5c | (unique, 0x100001fd, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000007d, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 26 | 0x584a5c | (register, 0x40b8, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x64, 8)) | (register, 0x40b8, 8) | (unique, 0x100001fd, 8), (const, 0x64, 8) | inferred |
| 27 | 0x584a60 | (unique, 0x31500, 1) = int_equal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 28 | 0x584a60 | if ((unique, 0x31500, 1)) goto (ram, 0x584a78, 1) |  | (ram, 0x584a78, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x584a60 | (register, 0x4098, 4) = int_sext((unique, 0x10000297, 2)) | (register, 0x4098, 4) | (unique, 0x10000297, 2) | inferred |
| 30 | 0x584a60 | (unique, 0x10000297, 2) = cast((unique, 0x7c400, 2)) | (unique, 0x10000297, 2) | (unique, 0x7c400, 2) | inferred |
| 31 | 0x584a68 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 32 | 0x584a6c | (unique, 0x2400, 1) = int_sless((register, 0x4098, 4), (const, 0x12b, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x12b, 4) | inferred |
| 33 | 0x584a6c | if ((unique, 0x2400, 1)) goto (ram, 0x584a50, 1) |  | (ram, 0x584a50, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x584a78 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x584a78 | (unique, 0x23700, 8) = ptradd((unique, 0x10000095, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (unique, 0x10000095, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 36 | 0x584a84 | (ram, 0x583584, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x583584, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 37 | 0x584a88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 38 | 0x584a88 | (register, 0x40b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 39 | 0x584a8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x584a8c | if ((unique, 0x31600, 1)) goto (ram, 0x584a9c, 1) |  | (ram, 0x584a9c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x584a94 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 42 | 0x584a98 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 43 | 0x584aa4 | *((register, 0x40b8, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x1, 2) | exact |
| 44 | 0x584aac | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 45 | 0x584aac | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x584aac | (unique, 0x10000215, 8) = ptradd((unique, 0x10000135, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000215, 8) | (unique, 0x10000135, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 47 | 0x584aac | (register, 0x40a8, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x2, 8)) | (register, 0x40a8, 8) | (unique, 0x10000215, 8), (const, 0x2, 8) | inferred |
| 48 | 0x584ab4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 49 | 0x584ab4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x584ab4 | (unique, 0x10000225, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000014d, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 51 | 0x584ab4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x6a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000225, 8), (const, 0x6a, 8) | inferred |
| 52 | 0x584ab8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 53 | 0x584ab8 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x584ab8 | (unique, 0x10000235, 8) = ptradd((unique, 0x10000165, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000235, 8) | (unique, 0x10000165, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 55 | 0x584ab8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x74, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000235, 8), (const, 0x74, 8) | inferred |
| 56 | 0x584abc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 57 | 0x584abc | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x584abc | (unique, 0x10000245, 8) = ptradd((unique, 0x1000017d, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000017d, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 59 | 0x584abc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x66, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000245, 8), (const, 0x66, 8) | inferred |
| 60 | 0x584ac0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000018d, 8) | exact |
| 61 | 0x584ac0 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 62 | 0x584ac8 | (register, 0x5000, 4) = (ram, 0x329c60, 8)((unique, 0x10000045, 8), (unique, 0x4a700, 2), (unique, 0x4a500, 2)) | (register, 0x5000, 4) | (ram, 0x329c60, 8), (unique, 0x10000045, 8), (unique, 0x4a700, 2), ... | inferred |
| 63 | 0x584ac8 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 64 | 0x584acc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 65 | 0x584acc | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x584acc | (unique, 0x10000255, 8) = ptradd((unique, 0x1000019d, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000019d, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 67 | 0x584acc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000255, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x584ad0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 69 | 0x584ad0 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x584ad0 | (unique, 0x10000265, 8) = ptradd((unique, 0x100001b5, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000265, 8) | (unique, 0x100001b5, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 71 | 0x584ad0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x28, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000265, 8), (const, 0x28, 8) | inferred |
| 72 | 0x584ad4 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 73 | 0x584ad4 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x584ad4 | (unique, 0x10000275, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000275, 8) | (unique, 0x100001cd, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 75 | 0x584ad4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x78, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000275, 8), (const, 0x78, 8) | inferred |
| 76 | 0x584adc | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 77 | 0x584adc | if ((unique, 0x2b00, 1)) goto (ram, 0x584af4, 1) |  | (ram, 0x584af4, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x584ae0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 79 | 0x584ae4 | if ((register, 0x100, 1)) goto (ram, 0x584af4, 1) |  | (ram, 0x584af4, 1), (register, 0x100, 1) | inferred |
| 80 | 0x584ae8 | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 81 | 0x584aec | (register, 0x5000, 4) = (ram, 0x329920, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x329920, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 82 | 0x584af0 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x584af4 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 84 | 0x584af4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 85 | 0x584af4 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x584af4 | (unique, 0x10000285, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4098, 8), (const, 0x80, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001e5, 8), (register, 0x4098, 8), (const, 0x80, 8) | inferred |
| 87 | 0x584af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x10000285, 8), (const, 0x70, 8) | inferred |
| 88 | 0x584afc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 89 | 0x584afc | (unique, 0x100001f5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 90 | 0x584b00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 91 | 0x584b0c | (ram, 0x32b980, 8)((unique, 0x1000004d, 8), (unique, 0x7c400, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) |  | (ram, 0x32b980, 8), (unique, 0x1000004d, 8), (unique, 0x7c400, 2), ... | inferred |
| 92 | 0x584b0c | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 93 | 0x584b10 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x584b10 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x584b28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x584b28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x584a2c\n0x584a4c"]
    BB1["Block 1\n0x584a50\n0x584a60"]
    BB2["Block 2\n0x584a78\n0x584a8c"]
    BB3["Block 3\n0x584a90\n0x584a98"]
    BB4["Block 4\n0x584a9c\n0x584adc"]
    BB5["Block 5\n0x584ae0\n0x584ae4"]
    BB6["Block 6\n0x584ae8\n0x584af0"]
    BB7["Block 7\n0x584af4\n0x584b28"]
    BB8["Block 8\n0x584a64\n0x584a6c"]
    BB9["Block 9\n0x584a70\n0x584b28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584a2c | 0x584a4c | 0 | 1 |
| 1 | 0x584a50 | 0x584a60 | 2 | 2 |
| 2 | 0x584a78 | 0x584a8c | 1 | 2 |
| 3 | 0x584a90 | 0x584a98 | 1 | 1 |
| 4 | 0x584a9c | 0x584adc | 2 | 2 |
| 5 | 0x584ae0 | 0x584ae4 | 1 | 2 |
| 6 | 0x584ae8 | 0x584af0 | 1 | 1 |
| 7 | 0x584af4 | 0x584b28 | 3 | 0 |
| 8 | 0x584a64 | 0x584a6c | 1 | 2 |
| 9 | 0x584a70 | 0x584b28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x584a2c\n0x584a4f"]
    BB1["Block 1\n0x584a50\n0x584a63"]
    BB2["Block 2\n0x584a64\n0x584a6f"]
    BB3["Block 3\n0x584a70\n0x584a77"]
    BB4["Block 4\n0x584a78\n0x584a8f"]
    BB5["Block 5\n0x584a90\n0x584a9b"]
    BB6["Block 6\n0x584a9c\n0x584adf"]
    BB7["Block 7\n0x584ae0\n0x584ae7"]
    BB8["Block 8\n0x584ae8\n0x584af3"]
    BB9["Block 9\n0x584af4\n0x584b0f"]
    BB10["Block 10\n0x584b10\n0x584b2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584a2c | 0x584a4f | 9 |
| 1 | 0x584a50 | 0x584a63 | 5 |
| 2 | 0x584a64 | 0x584a6f | 3 |
| 3 | 0x584a70 | 0x584a77 | 2 |
| 4 | 0x584a78 | 0x584a8f | 6 |
| 5 | 0x584a90 | 0x584a9b | 3 |
| 6 | 0x584a9c | 0x584adf | 17 |
| 7 | 0x584ae0 | 0x584ae7 | 2 |
| 8 | 0x584ae8 | 0x584af3 | 3 |
| 9 | 0x584af4 | 0x584b0f | 7 |
| 10 | 0x584b10 | 0x584b2b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRequestedSound | CAESound * |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583584, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329c60, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x329920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RequestNewSound["RequestNewSound"]
    RequestNewSound_caller["RequestNewSound"]
    RequestNewSound_caller --> RequestNewSound
    operator__callee["operator="]
    RequestNewSound -->|"call"| operator__callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    RequestNewSound -->|"call"| CleanUpOldReference_callee
    GetSoundHeadroom_callee["GetSoundHeadroom"]
    RequestNewSound -->|"call"| GetSoundHeadroom_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    RequestNewSound -->|"call"| GetRandomNumberInRange_callee
    RequestVirtualChannelSoundInfo_callee["RequestVirtualChannelSoundInfo"]
    RequestNewSound -->|"call"| RequestVirtualChannelSoundInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestNewSound` | `CAESoundManager` | `0x32f950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator=` | `CAESound` | `0x583584` | `0x584a84` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x584a94` | No | Yes | CleanUpOldReference |
| `GetSoundHeadroom` | `CAEAudioHardware` | `0x329c60` | `0x584ac8` | No | Yes | GetSoundHeadroom |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x329920` | `0x584aec` | No | Yes | GetRandomNumberInRange |
| `RequestVirtualChannelSoundInfo` | `CAEAudioHardware` | `0x32b980` | `0x584b0c` | No | Yes | RequestVirtualChannelSoundInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d58` | — | — | DATA | No | Yes |
| `0x32f95c` | CAESoundManager::RequestNewSound | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876d98` | — | — | INDIRECTION | No | Yes |
| `0x8c92c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAESoundManager::RequestNewSound | CAESoundManager | WRITE | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

