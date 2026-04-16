# Function: `Initialise`

> **Qualified Name:** `CAEAudioHardware::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c890` |
| **Signature** | `Bool8 Initialise(CAEAudioHardware * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x56c890` .. `0x56c9f7` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:212
DWARF DIE: 873bf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Initialise(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c890
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: Bool8 Initialise(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAEMP3BankLoader @ 0x328d80 | CAEMP3BankLoader
 * CALLEE: CAEMP3TrackLoader @ 0x31f7e0 | CAEMP3TrackLoader
 * CALLEE: Initialise @ 0x326230 | CAEMP3BankLoader
 * CALLEE: Initialise @ 0x31c9a0 | CAEMP3TrackLoader
 * CALLEE: InitOpenALListener @ 0x56c9f8 | CAEAudioHardware
 * CALLEE: CAEStreamingChannel @ 0x3210b0 | CAEStreamingChannel
 * CALLEE: Initialise @ 0x32e630 | CAEStreamingChannel
 * CALLEE: CAEStaticChannel @ 0x32e590 | CAEStaticChannel
 * CALLEE: SetVolume @ 0x3246f0 | CAEAudioChannel
 * CALLEE: Initialise @ 0x32bdd0 | CAESmoothFadeThread
 * CALLEE: Start @ 0x3309e0 | CAESmoothFadeThread
 * CALLEE: Initialise @ 0x319690 | CAEStreamThread
 * CALLEE: Start @ 0x327e20 | CAEStreamThread
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: long | long
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: CAEMP3TrackLoader * | CAEMP3TrackLoader
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:212
   DWARF DIE: 873bf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Initialise(CAEAudioHardware * this) */

Bool8 __thiscall CAEAudioHardware::Initialise(CAEAudioHardware *this)

{
  Bool8 BVar1;
  bool bVar2;
  CAEMP3BankLoader *this_00;
  CAEMP3TrackLoader *this_01;
  CAEStreamingChannel *this_02;
  CAEStaticChannel *this_03;
  long lVar3;
  long lVar4;
  
                    /* Unresolved local var: int actualNumHardwareChannels@[???] */
  this_00 = operator_new(0x50);
  CAEMP3BankLoader::CAEMP3BankLoader(this_00);
  this->m_pBankLoader = this_00;
  this_01 = operator_new(0x38);
  CAEMP3TrackLoader::CAEMP3TrackLoader(this_01);
  this->m_pTrackLoader = this_01;
  BVar1 = CAEMP3BankLoader::Initialise(this->m_pBankLoader);
  if ((BVar1 == '\0') || (bVar2 = CAEMP3TrackLoader::Initialise(this->m_pTrackLoader), !bVar2)) {
    BVar1 = '\0';
  }
  else {
    InitOpenALListener(this);
    this_02 = operator_new(0x24090);
    CAEStreamingChannel::CAEStreamingChannel(this_02,0);
    this->m_pStreamingChannel = this_02;
    CAEStreamingChannel::Initialise(this_02);
                    /* Begin: inline void SetSmoothFadeLimit(CAESmoothFadeThread * this, int
                       nSmoothFades) */
    BVar1 = '\x01';
    this->m_nNumAudioChannels = 0x19;
    this->m_bHardwareMixing = '\x01';
    AESmoothFadeThread.m_nSmoothFades = 7;
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???] */
    if (1 < this->m_nNumAudioChannels) {
      lVar4 = 0x180;
      do {
        this_03 = operator_new(0x68);
        CAEStaticChannel::CAEStaticChannel
                  (this_03,(short)lVar4 - 0x17f,(uint)this->m_bHardwareMixing,0x10);
        *(CAEStaticChannel **)(this->m_nRequestedChannelSoundFlagsList + lVar4 * 4 + -3) = this_03;
        lVar3 = lVar4 + -0x17e;
        lVar4 = lVar4 + 1;
      } while (lVar3 < (long)(ulong)this->m_nNumAudioChannels);
    }
    this->m_pPhysicalAudioChannels[0] = &this->m_pStreamingChannel->super_CAEAudioChannel;
    CAEAudioChannel::SetVolume(&this->m_pStreamingChannel->super_CAEAudioChannel,-100.0);
    this->m_nRequestedChannelSoundFlagsList[0] = 0x37;
    CAESmoothFadeThread::Initialise(&AESmoothFadeThread);
    CAESmoothFadeThread::Start(&AESmoothFadeThread);
    CAEStreamThread::Initialise(&this->m_streamThread,this->m_pStreamingChannel);
    CAEStreamThread::Start(&this->m_streamThread);
    this->m_bInitialised = '\x01';
    this->m_nAvailableChannels = this->m_nNumAudioChannels;
  }
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x56c8ac` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x56c8b4` | **CALL** | `` | `(ram, 0x328d80, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x56c8b4` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56c8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 5 | `0x56c8bc` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x56c8bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56c8c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x38, 8)` | Direct function call |
| 8 | `0x56c8c0` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x56c8c8` | **CALL** | `` | `(ram, 0x31f7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x56c8c8` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x56c8cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x56c8cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56c8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 14 | `0x56c8d0` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x56c8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56c8d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326230, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x56c8d4` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56c8dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x56c8dc` | **CBRANCH** | `` | `(ram, 0x56c9dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x56c8e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x56c8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x56c8e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x56c8e4` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x56c8e8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x56c8e8` | **CBRANCH** | `` | `(ram, 0x56c9dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x56c8f0` | **CALL** | `` | `(ram, 0x56c9f8, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x56c8f0` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x56c8fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x24090, 8)` | Direct function call |
| 29 | `0x56c8fc` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x56c908` | **CALL** | `` | `(ram, 0x3210b0, 8), (register, 0x4000, 8), (const, 0x0, 2)` | Direct function call |
| 31 | `0x56c908` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56c910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 33 | `0x56c910` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x56c910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x56c914` | **CALL** | `` | `(ram, 0x32e630, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x56c914` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x56c924` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x56c92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x19, 2)` | Store value to memory address |
| 39 | `0x56c92c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56c930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x56c930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x56c934` | **COPY** | `(ram, 0xcaadf0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 43 | `0x56c938` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x56c938` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x56c93c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 46 | `0x56c940` | **CBRANCH** | `` | `(ram, 0x56c980, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x56c944` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 48 | `0x56c948` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x56c948` | **MULTIEQUAL** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x56c94c` | **INT_SUB** | `(register, 0x4008, 2)` | `(unique, 0x100000ad, 2), (const, 0x17f, 2)` | Integer subtraction |
| 51 | `0x56c950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x68, 8)` | Direct function call |
| 52 | `0x56c950` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x56c954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x56c954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x56c964` | **CALL** | `` | `(ram, 0x32e590, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 56 | `0x56c964` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x56c964` | **SUBPIECE** | `(unique, 0x100000ad, 2)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x56c964` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x56c968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x56c968` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x56c968` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x56c968` | **INT_MULT** | `(unique, 0x1000016a, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer multiplication |
| 63 | `0x56c968` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 64 | `0x56c968` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8), (unique, 0x10000172, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x56c968` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 66 | `0x56c96c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x56c96c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x56c96c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x56c970` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffe82, 8)` | Integer addition |
| 70 | `0x56c974` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x56c97c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x1000018a, 8)` | Signed integer less-than (<) |
| 72 | `0x56c97c` | **CBRANCH** | `` | `(ram, 0x56c948, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x56c97c` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 74 | `0x56c980` | **MULTIEQUAL** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x56c984` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x56c984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56c98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000192, 8)` | Store value to memory address |
| 78 | `0x56c98c` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x56c98c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56c98c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x56c990` | **CALL** | `` | `(ram, 0x3246f0, 8), (unique, 0x1000019a, 8), (const, 0xc2c80000, 4)` | Direct function call |
| 82 | `0x56c990` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x56c990` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x56c998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x37, 2)` | Store value to memory address |
| 85 | `0x56c998` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x56c998` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x56c9a8` | **CALL** | `` | `(ram, 0x32bdd0, 8), (unique, 0x100000b2, 8)` | Direct function call |
| 88 | `0x56c9a8` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x56c9a8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x56c9b0` | **CALL** | `` | `(ram, 0x3309e0, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 91 | `0x56c9b0` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x56c9b0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x56c9b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x56c9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x56c9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x56c9c0` | **CALL** | `` | `(ram, 0x319690, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x56c9c0` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x56c9c8` | **CALL** | `` | `(ram, 0x327e20, 8), (unique, 0x23700, 8)` | Direct function call |
| 99 | `0x56c9c8` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x56c9cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 101 | `0x56c9cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x56c9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x56c9d0` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x56c9d0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x56c9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 106 | `0x56c9d4` | **INDIRECT** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x56c9d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x56c9d8` | **BRANCH** | `` | `(ram, 0x56c9e0, 1)` | Unconditional jump to target address |
| 109 | `0x56c9dc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x56c9dc` | **MULTIEQUAL** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x56c9e0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x56c9e0` | **MULTIEQUAL** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x56c9f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x56c9f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 115 | `0x56c9f4` | **COPY** | `(ram, 0xcaadf0, 4)` | `(ram, 0xcaadf0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 66 | 1060 | 994 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 143 | 717 | 574 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 139 | 1061 | 922 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 116 | 717 | 601 |
| lVar3 | (register, 0x4048, 8) | ? | — | 139 | 156 | 17 |
| this_03 | (register, 0x4000, 8) | ? | — | 121 | 135 | 14 |
| this_02 | (register, 0x4000, 8) | ? | — | 72 | 82 | 10 |
| this_01 | (register, 0x4000, 8) | ? | — | 41 | 48 | 7 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 39 | 8 |
| bVar2 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| BVar1 | (register, 0x40a0, 1) | ? | — | 530 | 837 | 307 |
| BVar1 | (register, 0x40a0, 1) | ? | — | 835 | 837 | 2 |
| BVar1 | (register, 0x40a0, 1) | ? | — | 837 | 840 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b8, 8) | 0x56c948 | SUBPIECE@0x56c964, INT_MULT@0x56c968, INT_ADD@0x56c970, INT_ADD@0x56c974 |
| BVar1 | (register, 0x40a0, 1) | 0x56c9e0 | COPY@0x56c9f4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 54

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c890 | — |
| block_1 | BlockNode | B1 | 0x56c8e0 | — |
| block_2 | BlockNode | B2 | 0x56c9dc | — |
| block_3 | BlockNode | B3 | 0x56c8ec | — |
| block_4 | BlockNode | B4 | 0x56c944 | — |
| block_5 | BlockNode | B5 | 0x56c948 | — |
| block_6 | BlockNode | B6 | 0x56c980 | — |
| block_7 | BlockNode | B7 | 0x56c9e0 | — |
| stmt_0 | StmtNode | call | 0x56c8ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56c8ac | 1 |
| expr_3 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | call | 0x56c8b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x328d80, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c8b4 | 3 |
| expr_7 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | store | 0x56c8bc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c8bc | 5 |
| expr_11 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56c8bc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_14 | StmtNode | call | 0x56c8c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c8c0 | 8 |
| expr_17 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | call | 0x56c8c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x31f7e0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56c8c8 | 10 |
| expr_21 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | load | 0x56c8cc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c8cc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_26 | StmtNode | store | 0x56c8d0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56c8d0 | 14 |
| expr_29 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c8d0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_32 | StmtNode | call | 0x56c8d4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x326230, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c8d4 | 17 |
| expr_35 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c8dc | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x56c8dc | 19 |
| expr_39 | ExprNode | None (ram, 0x56c9dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x56c8e0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c8e0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb80, 8) | — | — |
| stmt_44 | StmtNode | call | 0x56c8e4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31c9a0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56c8e4 | 23 |
| expr_47 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56c8e8 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x56c8e8 | 25 |
| expr_51 | ExprNode | None (ram, 0x56c9dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | call | 0x56c8f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x56c9f8, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x56c8f0 | 27 |
| expr_55 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | call | 0x56c8fc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x24090, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56c8fc | 29 |
| expr_59 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | call | 0x56c908 | 30 |
| expr_61 | ExprNode | None (ram, 0x3210b0, 8), (register, 0x4000, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x56c908 | 31 |
| expr_63 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | store | 0x56c910 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56c910 | 33 |
| expr_67 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56c910 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_70 | StmtNode | call | 0x56c914 | 35 |
| expr_71 | ExprNode | None (ram, 0x32e630, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56c914 | 36 |
| expr_73 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x52, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56c924 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | store | 0x56c92c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x19, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x56c92c | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_80 | StmtNode | store | 0x56c930 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x56c930 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56c934 | 42 |
| expr_85 | ExprNode | (ram, 0xcaadf0, 4) (const, 0x7, 4) | — | — |
| stmt_86 | StmtNode | load | 0x56c938 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56c938 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56c93c | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x56c940 | 46 |
| expr_93 | ExprNode | None (ram, 0x56c980, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x56c944 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (const, 0x180, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56c948 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x56c948 | 49 |
| expr_99 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56c94c | 50 |
| expr_101 | ExprNode | (register, 0x4008, 2) (unique, 0x100000ad, 2), (const, 0x17f, 2) | — | — |
| stmt_102 | StmtNode | call | 0x56c950 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x68, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56c950 | 52 |
| expr_105 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | load | 0x56c954 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x56c954 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | call | 0x56c964 | 55 |
| expr_111 | ExprNode | None (ram, 0x32e590, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_112 | StmtNode | assignment | 0x56c964 | 56 |
| expr_113 | ExprNode | (register, 0x4010, 4) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x56c964 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ad, 2) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56c964 | 58 |
| expr_117 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x81, 4) | — | — |
| stmt_118 | StmtNode | store | 0x56c968 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56c968 | 60 |
| expr_121 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56c968 | 61 |
| expr_123 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x56c968 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x56c968 | 63 |
| expr_127 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56c968 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8), (unique, 0x10000172, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x56c968 | 65 |
| expr_131 | ExprNode | (unique, 0x10000182, 8) (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | load | 0x56c96c | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56c96c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x56c96c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56c970 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffe82, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56c974 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56c97c | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x56c97c | 72 |
| expr_145 | ExprNode | None (ram, 0x56c948, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x56c97c | 73 |
| expr_147 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56c980 | 74 |
| expr_149 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x56c984 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56c984 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_154 | StmtNode | store | 0x56c98c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000192, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56c98c | 78 |
| expr_157 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x56c98c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56c98c | 80 |
| expr_161 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | call | 0x56c990 | 81 |
| expr_163 | ExprNode | None (ram, 0x3246f0, 8), (unique, 0x1000019a, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x56c990 | 82 |
| expr_165 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x56c990 | 83 |
| expr_167 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | store | 0x56c998 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x37, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x56c998 | 85 |
| expr_171 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x56c998 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_174 | StmtNode | call | 0x56c9a8 | 87 |
| expr_175 | ExprNode | None (ram, 0x32bdd0, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56c9a8 | 88 |
| expr_177 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xb4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x56c9a8 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x56c9b0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3309e0, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56c9b0 | 91 |
| expr_183 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xb7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56c9b0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x56c9b4 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56c9b4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56c9b8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x56c9c0 | 96 |
| expr_193 | ExprNode | None (ram, 0x319690, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56c9c0 | 97 |
| expr_195 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xc3, 4) | — | — |
| stmt_196 | StmtNode | call | 0x56c9c8 | 98 |
| expr_197 | ExprNode | None (ram, 0x327e20, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56c9c8 | 99 |
| expr_199 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xc6, 4) | — | — |
| stmt_200 | StmtNode | load | 0x56c9cc | 100 |
| expr_201 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x56c9cc | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_204 | StmtNode | store | 0x56c9d0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x56c9d0 | 103 |
| expr_207 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xcc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x56c9d0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | store | 0x56c9d4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x56c9d4 | 106 |
| expr_213 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (const, 0xcf, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x56c9d4 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x56c9d8 | 108 |
| expr_217 | ExprNode | None (ram, 0x56c9e0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x56c9dc | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x56c9dc | 110 |
| expr_221 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x56c9e0 | 111 |
| expr_223 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x56c9e0 | 112 |
| expr_225 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | — | — |
| stmt_226 | StmtNode | return | 0x56c9f4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x56c9f4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x56c9f4 | 115 |
| expr_231 | ExprNode | (ram, 0xcaadf0, 4) (ram, 0xcaadf0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c8ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x50, 8) | inferred |
| 1 | 0x56c8ac | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x1f, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x56c8b4 | (ram, 0x328d80, 8)((register, 0x4000, 8)) |  | (ram, 0x328d80, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x56c8b4 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x22, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x22, 4) | inferred |
| 4 | 0x56c8bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 5 | 0x56c8bc | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x27, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x27, 4) | inferred |
| 6 | 0x56c8bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 7 | 0x56c8c0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x38, 8) | inferred |
| 8 | 0x56c8c0 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x29, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x29, 4) | inferred |
| 9 | 0x56c8c8 | (ram, 0x31f7e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31f7e0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x56c8c8 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x2c, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x56c8cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x56c8cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 13 | 0x56c8d0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 14 | 0x56c8d0 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x30, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x30, 4) | inferred |
| 15 | 0x56c8d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 16 | 0x56c8d4 | (register, 0x4000, 1) = (ram, 0x326230, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326230, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x56c8d4 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x32, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x32, 4) | inferred |
| 18 | 0x56c8dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x56c8dc | if ((unique, 0x31500, 1)) goto (ram, 0x56c9dc, 1) |  | (ram, 0x56c9dc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x56c8e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x56c8e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb80, 8) | inferred |
| 22 | 0x56c8e4 | (register, 0x4000, 1) = (ram, 0x31c9a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31c9a0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x56c8e4 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x3a, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x56c8e8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x56c8e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x56c9dc, 1) |  | (ram, 0x56c9dc, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x56c8f0 | (ram, 0x56c9f8, 8)((register, 0x4000, 8)) |  | (ram, 0x56c9f8, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x56c8f0 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x42, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x42, 4) | inferred |
| 28 | 0x56c8fc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x24090, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x24090, 8) | inferred |
| 29 | 0x56c8fc | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x48, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x48, 4) | inferred |
| 30 | 0x56c908 | (ram, 0x3210b0, 8)((register, 0x4000, 8), (const, 0x0, 2)) |  | (ram, 0x3210b0, 8), (register, 0x4000, 8), (const, 0x0, 2) | inferred |
| 31 | 0x56c908 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x4d, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x4d, 4) | inferred |
| 32 | 0x56c910 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 33 | 0x56c910 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x50, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x50, 4) | inferred |
| 34 | 0x56c910 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 35 | 0x56c914 | (ram, 0x32e630, 8)((register, 0x4000, 8)) |  | (ram, 0x32e630, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x56c914 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x52, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x52, 4) | inferred |
| 37 | 0x56c924 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x56c92c | *((unique, 0xbe00, 8)) = (const, 0x19, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x19, 2) | exact |
| 39 | 0x56c92c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 40 | 0x56c930 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 41 | 0x56c930 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x56c934 | (ram, 0xcaadf0, 4) = copy((const, 0x7, 4)) | (ram, 0xcaadf0, 4) | (const, 0x7, 4) | inferred |
| 43 | 0x56c938 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x56c938 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 45 | 0x56c93c | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x4a500, 2) | inferred |
| 46 | 0x56c940 | if ((register, 0x105, 1)) goto (ram, 0x56c980, 1) |  | (ram, 0x56c980, 1), (register, 0x105, 1) | inferred |
| 47 | 0x56c944 | (register, 0x40b8, 8) = copy((const, 0x180, 8)) | (register, 0x40b8, 8) | (const, 0x180, 8) | inferred |
| 48 | 0x56c948 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x56c948 | (ram, 0xcaadf0, 4) = phi((ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | inferred |
| 50 | 0x56c94c | (register, 0x4008, 2) = (unique, 0x100000ad, 2) - (const, 0x17f, 2) | (register, 0x4008, 2) | (unique, 0x100000ad, 2), (const, 0x17f, 2) | exact |
| 51 | 0x56c950 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x68, 8) | inferred |
| 52 | 0x56c950 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x79, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x79, 4) | inferred |
| 53 | 0x56c954 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x56c954 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x56c964 | (ram, 0x32e590, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 4), (const, 0x10, 2)) |  | (ram, 0x32e590, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 56 | 0x56c964 | (register, 0x4010, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4010, 4) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x56c964 | (unique, 0x100000ad, 2) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x100000ad, 2) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 58 | 0x56c964 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x81, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x81, 4) | inferred |
| 59 | 0x56c968 | *((unique, 0x10000182, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (register, 0x4000, 8) | exact |
| 60 | 0x56c968 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0x87, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0x87, 4) | inferred |
| 61 | 0x56c968 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 62 | 0x56c968 | (unique, 0x1000016a, 8) = int_mult((register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0x1000016a, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 63 | 0x56c968 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0xfffffffffffffffd, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 64 | 0x56c968 | (unique, 0xe300, 8) = ptradd((unique, 0x10000112, 8), (unique, 0x10000172, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8), (unique, 0x10000172, 8), (const, 0x2, 8) | inferred |
| 65 | 0x56c968 | (unique, 0x10000182, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000182, 8) | (unique, 0xe300, 8) | inferred |
| 66 | 0x56c96c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x56c96c | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 68 | 0x56c96c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 69 | 0x56c970 | (register, 0x4048, 8) = (register, 0x40b8, 8) + (const, 0xfffffffffffffe82, 8) | (register, 0x4048, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffe82, 8) | exact |
| 70 | 0x56c974 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 71 | 0x56c97c | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (unique, 0x1000018a, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x1000018a, 8) | inferred |
| 72 | 0x56c97c | if ((unique, 0x2400, 1)) goto (ram, 0x56c948, 1) |  | (ram, 0x56c948, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x56c97c | (unique, 0x1000018a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018a, 8) | (register, 0x4040, 8) | inferred |
| 74 | 0x56c980 | (ram, 0xcaadf0, 4) = phi((ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | inferred |
| 75 | 0x56c984 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x56c984 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 77 | 0x56c98c | *((unique, 0xc200, 8)) = (unique, 0x10000192, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000192, 8) | exact |
| 78 | 0x56c98c | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xa8, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xa8, 4) | inferred |
| 79 | 0x56c98c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 80 | 0x56c98c | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x56c990 | (ram, 0x3246f0, 8)((unique, 0x1000019a, 8), (const, 0xc2c80000, 4)) |  | (ram, 0x3246f0, 8), (unique, 0x1000019a, 8), (const, 0xc2c80000, 4) | inferred |
| 82 | 0x56c990 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xaa, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xaa, 4) | inferred |
| 83 | 0x56c990 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x56c998 | *((unique, 0xbe00, 8)) = (const, 0x37, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x37, 2) | exact |
| 85 | 0x56c998 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xae, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xae, 4) | inferred |
| 86 | 0x56c998 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 87 | 0x56c9a8 | (ram, 0x32bdd0, 8)((unique, 0x100000b2, 8)) |  | (ram, 0x32bdd0, 8), (unique, 0x100000b2, 8) | inferred |
| 88 | 0x56c9a8 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xb4, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xb4, 4) | inferred |
| 89 | 0x56c9a8 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 90 | 0x56c9b0 | (ram, 0x3309e0, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x3309e0, 8), (unique, 0x100000ba, 8) | inferred |
| 91 | 0x56c9b0 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xb7, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xb7, 4) | inferred |
| 92 | 0x56c9b0 | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 93 | 0x56c9b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x56c9b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 95 | 0x56c9b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 96 | 0x56c9c0 | (ram, 0x319690, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x319690, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x56c9c0 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xc3, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xc3, 4) | inferred |
| 98 | 0x56c9c8 | (ram, 0x327e20, 8)((unique, 0x23700, 8)) |  | (ram, 0x327e20, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x56c9c8 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xc6, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xc6, 4) | inferred |
| 100 | 0x56c9cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 101 | 0x56c9cc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 102 | 0x56c9d0 | *((unique, 0x1000015a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (const, 0x1, 1) | exact |
| 103 | 0x56c9d0 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xcc, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xcc, 4) | inferred |
| 104 | 0x56c9d0 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x56c9d4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 106 | 0x56c9d4 | (ram, 0xcaadf0, 4) = indirect((ram, 0xcaadf0, 4), (const, 0xcf, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (const, 0xcf, 4) | inferred |
| 107 | 0x56c9d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 108 | 0x56c9d8 | branch((ram, 0x56c9e0, 1)) |  | (ram, 0x56c9e0, 1) | inferred |
| 109 | 0x56c9dc | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x56c9dc | (ram, 0xcaadf0, 4) = phi((ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | inferred |
| 111 | 0x56c9e0 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 112 | 0x56c9e0 | (ram, 0xcaadf0, 4) = phi((ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4), (ram, 0xcaadf0, 4) | inferred |
| 113 | 0x56c9f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x56c9f4 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 115 | 0x56c9f4 | (ram, 0xcaadf0, 4) = copy((ram, 0xcaadf0, 4)) | (ram, 0xcaadf0, 4) | (ram, 0xcaadf0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56c890\n0x56c8dc"]
    BB1["Block 1\n0x56c8e0\n0x56c8e8"]
    BB2["Block 2\n0x56c9dc\n0x56c9dc"]
    BB3["Block 3\n0x56c8ec\n0x56c940"]
    BB4["Block 4\n0x56c944\n0x56c944"]
    BB5["Block 5\n0x56c948\n0x56c97c"]
    BB6["Block 6\n0x56c980\n0x56c9d8"]
    BB7["Block 7\n0x56c9e0\n0x56c9f4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c890 | 0x56c8dc | 0 | 2 |
| 1 | 0x56c8e0 | 0x56c8e8 | 1 | 2 |
| 2 | 0x56c9dc | 0x56c9dc | 2 | 1 |
| 3 | 0x56c8ec | 0x56c940 | 1 | 2 |
| 4 | 0x56c944 | 0x56c944 | 1 | 1 |
| 5 | 0x56c948 | 0x56c97c | 2 | 2 |
| 6 | 0x56c980 | 0x56c9d8 | 2 | 1 |
| 7 | 0x56c9e0 | 0x56c9f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x56c890\n0x56c8df"]
    BB1["Block 1\n0x56c8e0\n0x56c8eb"]
    BB2["Block 2\n0x56c8ec\n0x56c943"]
    BB3["Block 3\n0x56c944\n0x56c947"]
    BB4["Block 4\n0x56c948\n0x56c97f"]
    BB5["Block 5\n0x56c980\n0x56c9db"]
    BB6["Block 6\n0x56c9dc\n0x56c9df"]
    BB7["Block 7\n0x56c9e0\n0x56c9f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c890 | 0x56c8df | 20 |
| 1 | 0x56c8e0 | 0x56c8eb | 3 |
| 2 | 0x56c8ec | 0x56c943 | 22 |
| 3 | 0x56c944 | 0x56c947 | 1 |
| 4 | 0x56c948 | 0x56c97f | 14 |
| 5 | 0x56c980 | 0x56c9db | 23 |
| 6 | 0x56c9dc | 0x56c9df | 1 |
| 7 | 0x56c9e0 | 0x56c9f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x328d80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31f7e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326230, 8) |
| call_arg | callee: (ram, 0x31c9a0, 8) |
| call_arg | callee: (ram, 0x56c9f8, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x3210b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32e630, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32e590, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3246f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32bdd0, 8) |
| call_arg | callee: (ram, 0x3309e0, 8) |
| call_arg | callee: (ram, 0x319690, 8) |
| call_arg | callee: (ram, 0x327e20, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    CAEMP3BankLoader_callee["CAEMP3BankLoader"]
    Initialise -->|"call"| CAEMP3BankLoader_callee
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    CAEMP3TrackLoader_callee["CAEMP3TrackLoader"]
    Initialise -->|"call"| CAEMP3TrackLoader_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    InitOpenALListener_callee["InitOpenALListener"]
    Initialise -->|"call"| InitOpenALListener_callee
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    CAEStreamingChannel_callee["CAEStreamingChannel"]
    Initialise -->|"call"| CAEStreamingChannel_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    operator_new_callee["operator.new"]
    Initialise -->|"call"| operator_new_callee
    CAEStaticChannel_callee["CAEStaticChannel"]
    Initialise -->|"call"| CAEStaticChannel_callee
    SetVolume_callee["SetVolume"]
    Initialise -->|"call"| SetVolume_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    Start_callee["Start"]
    Initialise -->|"call"| Start_callee
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    Start_callee["Start"]
    Initialise -->|"call"| Start_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEAudioHardware` | `0x31a350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x56c8ac` | No | Yes | operator.new |
| `CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x328d80` | `0x56c8b4` | No | Yes | CAEMP3BankLoader |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x56c8c0` | No | Yes | operator.new |
| `CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x31f7e0` | `0x56c8c8` | No | Yes | CAEMP3TrackLoader |
| `Initialise` | `CAEMP3BankLoader` | `0x326230` | `0x56c8d4` | No | Yes | Initialise |
| `Initialise` | `CAEMP3TrackLoader` | `0x31c9a0` | `0x56c8e4` | No | Yes | Initialise |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` | `0x56c8f0` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x56c8fc` | No | Yes | operator.new |
| `CAEStreamingChannel` | `CAEStreamingChannel` | `0x3210b0` | `0x56c908` | No | Yes | CAEStreamingChannel |
| `Initialise` | `CAEStreamingChannel` | `0x32e630` | `0x56c914` | No | Yes | Initialise |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x56c950` | No | Yes | operator.new |
| `CAEStaticChannel` | `CAEStaticChannel` | `0x32e590` | `0x56c964` | No | Yes | CAEStaticChannel |
| `SetVolume` | `CAEAudioChannel` | `0x3246f0` | `0x56c990` | No | Yes | SetVolume |
| `Initialise` | `CAESmoothFadeThread` | `0x32bdd0` | `0x56c9a8` | No | Yes | Initialise |
| `Start` | `CAESmoothFadeThread` | `0x3309e0` | `0x56c9b0` | No | Yes | Start |
| `Initialise` | `CAEStreamThread` | `0x319690` | `0x56c9c0` | No | Yes | Initialise |
| `Start` | `CAEStreamThread` | `0x327e20` | `0x56c9c8` | No | Yes | Start |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e258` | — | — | DATA | No | Yes |
| `0x31a35c` | CAEAudioHardware::Initialise | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8762f0` | — | — | INDIRECTION | No | Yes |
| `0x8c68f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEAudioHardware::Initialise | CAEAudioHardware | WRITE | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

