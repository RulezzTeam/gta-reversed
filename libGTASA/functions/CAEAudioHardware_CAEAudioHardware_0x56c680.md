# Function: `CAEAudioHardware`

> **Qualified Name:** `CAEAudioHardware::CAEAudioHardware`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56c680` |
| **Signature** | `void CAEAudioHardware(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x56c680` .. `0x56c887` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:110
DWARF DIE: 873b73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAEAudioHardware(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56c680
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void CAEAudioHardware(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEStreamThread @ 0x32e4c0 | CAEStreamThread
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: Int16 * | Int16
 * TYPE: undefined1 * | undefined1
 * TYPE: float * | float
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 * TYPE: UInt16 * | UInt16
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:110
   DWARF DIE: 873b73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAEAudioHardware(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::CAEAudioHardware(CAEAudioHardware *this)

{
  undefined1 *puVar1;
  Int16 *pIVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  UInt16 *pUVar8;
  float *pfVar9;
  undefined8 uVar10;
  undefined1[16] auVar11 [16];
  undefined8 uVar12;
  
  CAEStreamThread::CAEStreamThread(&this->m_streamThread);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  puVar1 = &this->field_0x42;
  pfVar9 = this->m_fRequestedChannelVolumeList;
  pIVar2 = this->m_nRequestedChannelSoundFlagsList;
  pfVar3 = &this->m_fMusicMasterScalingFactor;
  pfVar4 = this->m_fRequestedChannelFrequencyScalingFactors;
  lVar6 = 0;
  if ((((puVar1 <= this->m_ClientChannelAllocationList || pfVar9 <= pIVar2) &&
       (pfVar3 <= this->m_ClientChannelAllocationList || pfVar9 <= pfVar4)) &&
      (puVar1 <= pfVar9 || this->m_fLinearChannelVolumeList <= pIVar2)) &&
     ((pfVar3 <= pfVar9 || this->m_fLinearChannelVolumeList <= pfVar4 &&
      (pfVar3 <= pIVar2 || puVar1 <= pfVar4)))) {
    auVar11 = NEON_fmov(0x3f800000,4);
    this->m_ClientChannelAllocationList[0] = 0;
    this->m_ClientChannelAllocationList[1] = 0;
    this->m_ClientChannelAllocationList[2] = 0;
    this->m_ClientChannelAllocationList[3] = 0;
    this->m_nRequestedChannelSoundFlagsList[0] = 0;
    this->m_nRequestedChannelSoundFlagsList[1] = 0;
    this->m_nRequestedChannelSoundFlagsList[2] = 0;
    this->m_nRequestedChannelSoundFlagsList[3] = 0;
    this->m_fRequestedChannelVolumeList[2] = -1000.0;
    this->m_fRequestedChannelVolumeList[3] = -1000.0;
    this->m_fRequestedChannelVolumeList[0] = -1000.0;
    this->m_fRequestedChannelVolumeList[1] = -1000.0;
    uVar12 = auVar11._8_8_;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 2) = uVar12;
    uVar10 = auVar11._0_8_;
    *(undefined8 *)this->m_fRequestedChannelFrequencyScalingFactors = uVar10;
    this->m_ClientChannelAllocationList[4] = 0;
    this->m_ClientChannelAllocationList[5] = 0;
    this->m_ClientChannelAllocationList[6] = 0;
    this->m_ClientChannelAllocationList[7] = 0;
    this->m_fRequestedChannelVolumeList[6] = -1000.0;
    this->m_fRequestedChannelVolumeList[7] = -1000.0;
    this->m_fRequestedChannelVolumeList[4] = -1000.0;
    this->m_fRequestedChannelVolumeList[5] = -1000.0;
    this->m_nRequestedChannelSoundFlagsList[4] = 0;
    this->m_nRequestedChannelSoundFlagsList[5] = 0;
    this->m_nRequestedChannelSoundFlagsList[6] = 0;
    this->m_nRequestedChannelSoundFlagsList[7] = 0;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 6) = uVar12;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 4) = uVar10;
    this->m_ClientChannelAllocationList[8] = 0;
    this->m_ClientChannelAllocationList[9] = 0;
    this->m_ClientChannelAllocationList[10] = 0;
    this->m_ClientChannelAllocationList[0xb] = 0;
    this->m_fRequestedChannelVolumeList[10] = -1000.0;
    this->m_fRequestedChannelVolumeList[0xb] = -1000.0;
    this->m_fRequestedChannelVolumeList[8] = -1000.0;
    this->m_fRequestedChannelVolumeList[9] = -1000.0;
    this->m_nRequestedChannelSoundFlagsList[8] = 0;
    this->m_nRequestedChannelSoundFlagsList[9] = 0;
    this->m_nRequestedChannelSoundFlagsList[10] = 0;
    this->m_nRequestedChannelSoundFlagsList[0xb] = 0;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 10) = uVar12;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 8) = uVar10;
    this->m_ClientChannelAllocationList[0xc] = 0;
    this->m_ClientChannelAllocationList[0xd] = 0;
    this->m_ClientChannelAllocationList[0xe] = 0;
    this->m_ClientChannelAllocationList[0xf] = 0;
    this->m_fRequestedChannelVolumeList[0xe] = -1000.0;
    this->m_fRequestedChannelVolumeList[0xf] = -1000.0;
    this->m_fRequestedChannelVolumeList[0xc] = -1000.0;
    this->m_fRequestedChannelVolumeList[0xd] = -1000.0;
    this->m_nRequestedChannelSoundFlagsList[0xc] = 0;
    this->m_nRequestedChannelSoundFlagsList[0xd] = 0;
    this->m_nRequestedChannelSoundFlagsList[0xe] = 0;
    this->m_nRequestedChannelSoundFlagsList[0xf] = 0;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0xe) = uVar12;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0xc) = uVar10;
    this->m_ClientChannelAllocationList[0x10] = 0;
    this->m_ClientChannelAllocationList[0x11] = 0;
    this->m_ClientChannelAllocationList[0x12] = 0;
    this->m_ClientChannelAllocationList[0x13] = 0;
    this->m_fRequestedChannelVolumeList[0x12] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x13] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x10] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x11] = -1000.0;
    this->m_nRequestedChannelSoundFlagsList[0x10] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x11] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x12] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x13] = 0;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0x12) = uVar12;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0x10) = uVar10;
    this->m_ClientChannelAllocationList[0x14] = 0;
    this->m_ClientChannelAllocationList[0x15] = 0;
    this->m_ClientChannelAllocationList[0x16] = 0;
    this->m_ClientChannelAllocationList[0x17] = 0;
    this->m_fRequestedChannelVolumeList[0x16] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x17] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x14] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x15] = -1000.0;
    this->m_nRequestedChannelSoundFlagsList[0x14] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x15] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x16] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x17] = 0;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0x16) = uVar12;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0x14) = uVar10;
    this->m_ClientChannelAllocationList[0x18] = 0;
    this->m_ClientChannelAllocationList[0x19] = 0;
    this->m_ClientChannelAllocationList[0x1a] = 0;
    this->m_ClientChannelAllocationList[0x1b] = 0;
    this->m_fRequestedChannelVolumeList[0x1a] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x1b] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x18] = -1000.0;
    this->m_fRequestedChannelVolumeList[0x19] = -1000.0;
    this->m_nRequestedChannelSoundFlagsList[0x18] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x19] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x1a] = 0;
    this->m_nRequestedChannelSoundFlagsList[0x1b] = 0;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0x1a) = uVar12;
    *(undefined8 *)(this->m_fRequestedChannelFrequencyScalingFactors + 0x18) = uVar10;
    lVar6 = 0x1c;
  }
  pUVar8 = this->m_ClientChannelAllocationList + lVar6;
  lVar7 = 0x1e - lVar6;
  pfVar9 = this->m_fRequestedChannelFrequencyScalingFactors + lVar6;
  do {
    *pUVar8 = 0;
    pfVar9[-0x3c] = -1000.0;
    pUVar8[-0x23] = 0;
    *pfVar9 = 1.0;
    pUVar8 = pUVar8 + 1;
    lVar7 = lVar7 + -1;
    pfVar9 = pfVar9 + 1;
  } while (lVar7 != 0);
  lVar6 = 0x210;
  do {
    puVar5 = (undefined8 *)((long)this->m_nRequestedChannelSoundFlagsList + lVar6 + -6);
    lVar6 = lVar6 + 0x10;
    puVar5[1] = 0xffffffffffffffff;
    *puVar5 = 0xffffffffffffffff;
    puVar5[0x4c] = 0xffffffffffffffff;
    puVar5[0x4b] = 0xffffffffffffffff;
  } while (lVar6 != 0x460);
  (this->m_VirtualChannelSettings).BankSlotIDs[0x128] = -1;
  (this->m_VirtualChannelSettings).SoundIDs[0x128] = -1;
  (this->m_VirtualChannelSettings).BankSlotIDs[0x129] = -1;
  (this->m_VirtualChannelSettings).SoundIDs[0x129] = -1;
  (this->m_VirtualChannelSettings).BankSlotIDs[0x12a] = -1;
  (this->m_VirtualChannelSettings).SoundIDs[0x12a] = -1;
  (this->m_VirtualChannelSettings).BankSlotIDs[299] = -1;
  (this->m_VirtualChannelSettings).SoundIDs[299] = -1;
  this->m_fStreamFaderScalingFactor = 1.0;
  this->m_fNonStreamFaderScalingFactor = 1.0;
  auVar11 = NEON_fmov(0x3f800000,4);
  this->m_nReverbEnvironment = -1;
  this->m_nAvailableChannels = 0;
  this->m_fMusicFaderScalingFactor = (float)(int)auVar11._8_8_;
  this->m_fEffectsFaderScalingFactor = (float)(int)((ulong)auVar11._8_8_ >> 0x20);
  this->m_fMusicMasterScalingFactor = (float)(int)auVar11._0_8_;
  this->m_fEffectsMasterScalingFactor = (float)(int)((ulong)auVar11._0_8_ >> 0x20);
  this->m_nReverbDepth = -10000;
  this->m_bInitialised = '\0';
  this->m_bEffectsLoadingDisabled = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56c694` | **CALL** | `` | `(ram, 0x32e4c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x56c698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56c69c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56c6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56c6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56c6ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56c6b0` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 8 | `0x56c6b4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x56c6b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56c6c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x56c6c8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x56c6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56c6d8` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 14 | `0x56c6dc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x56c6e4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x56c6ec` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x56c6f4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 18 | `0x56c700` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x56c708` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 20 | `0x56c70c` | **CBRANCH** | `` | `(ram, 0x56c7d0, 1), (unique, 0x10000155, 1)` | Conditional branch based on boolean condition |
| 21 | `0x56c70c` | **BOOL_OR** | `(unique, 0x10000155, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | Boolean OR |
| 22 | `0x56c714` | **CBRANCH** | `` | `(ram, 0x56c7d0, 1), (unique, 0x10000158, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56c714` | **BOOL_OR** | `(unique, 0x10000158, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 24 | `0x56c71c` | **CBRANCH** | `` | `(ram, 0x56c7d0, 1), (unique, 0x1000015b, 1)` | Conditional branch based on boolean condition |
| 25 | `0x56c71c` | **BOOL_OR** | `(unique, 0x1000015b, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | Boolean OR |
| 26 | `0x56c724` | **CBRANCH** | `` | `(ram, 0x56c7d0, 1), (unique, 0x1000015e, 1)` | Conditional branch based on boolean condition |
| 27 | `0x56c724` | **BOOL_OR** | `(unique, 0x1000015e, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | Boolean OR |
| 28 | `0x56c72c` | **CBRANCH** | `` | `(ram, 0x56c7d0, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 29 | `0x56c72c` | **BOOL_OR** | `(unique, 0x10000161, 1)` | `(register, 0x105, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 30 | `0x56c73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x56c740` | **CALLOTHER** | `(register, 0x5040, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x56c744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8), (const, 0x0, 2)` | Store value to memory address |
| 33 | `0x56c744` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x56c744` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x56c744` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56c744` | **PTRADD** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000774, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x56c744` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x56c744` | **PTRADD** | `(unique, 0x1000078c, 8)` | `(unique, 0x10000784, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x56c744` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x56c744` | **PTRADD** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000794, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x56c744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x56c744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x56c744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x56c748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8), (const, 0x0, 2)` | Store value to memory address |
| 45 | `0x56c748` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56c748` | **PTRADD** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x56c748` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x56c748` | **PTRADD** | `(unique, 0x100007bc, 8)` | `(unique, 0x100007b4, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x56c748` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x56c748` | **PTRADD** | `(unique, 0x100007cc, 8)` | `(unique, 0x100007c4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x56c748` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x56c748` | **PTRADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x56c748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007bc, 8), (const, 0x0, 2)` | Store value to memory address |
| 54 | `0x56c748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x56c748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x56c74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ec, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 57 | `0x56c74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 58 | `0x56c74c` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x56c74c` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x56c74c` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x56c74c` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007f4, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x56c74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 63 | `0x56c74c` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x56c74c` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x10000804, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x56c74c` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x56c74c` | **PTRADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x56c74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 68 | `0x56c750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x5048, 8)` | Store value to memory address |
| 69 | `0x56c750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d0c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 70 | `0x56c750` | **SUBPIECE** | `(register, 0x5040, 8)` | `(register, 0x5040, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x56c750` | **SUBPIECE** | `(register, 0x5048, 8)` | `(register, 0x5040, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x56c750` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x56c750` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x100001d4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x56c750` | **CAST** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 75 | `0x56c750` | **CAST** | `(unique, 0x10000d0c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x56c754` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x56c754` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x56c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x56c758` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x56c758` | **PTRADD** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x56c758` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x56c758` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000834, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x56c758` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x56c758` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000844, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x56c758` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x56c758` | **PTRADD** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000854, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x56c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x56c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084c, 8), (const, 0x0, 2)` | Store value to memory address |
| 89 | `0x56c758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 2)` | Store value to memory address |
| 90 | `0x56c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 91 | `0x56c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 92 | `0x56c75c` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x56c75c` | **PTRADD** | `(unique, 0x1000086c, 8)` | `(unique, 0x10000864, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x56c75c` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x56c75c` | **PTRADD** | `(unique, 0x1000087c, 8)` | `(unique, 0x10000874, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x56c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 97 | `0x56c75c` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x56c75c` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(unique, 0x10000884, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x56c75c` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x56c75c` | **PTRADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x56c75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 102 | `0x56c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ac, 8), (const, 0x0, 2)` | Store value to memory address |
| 103 | `0x56c760` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x56c760` | **PTRADD** | `(unique, 0x100008ac, 8)` | `(unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x56c760` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x56c760` | **PTRADD** | `(unique, 0x100008bc, 8)` | `(unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x56c760` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x56c760` | **PTRADD** | `(unique, 0x100008cc, 8)` | `(unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x56c760` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x56c760` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(unique, 0x100008d4, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x56c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 2)` | Store value to memory address |
| 112 | `0x56c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8), (const, 0x0, 2)` | Store value to memory address |
| 113 | `0x56c760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008dc, 8), (const, 0x0, 2)` | Store value to memory address |
| 114 | `0x56c764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d14, 8), (register, 0x5048, 8)` | Store value to memory address |
| 115 | `0x56c764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d1c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 116 | `0x56c764` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x56c764` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000234, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x56c764` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 119 | `0x56c764` | **CAST** | `(unique, 0x10000d1c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x56c768` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x56c768` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000244, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x56c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ec, 8), (const, 0x0, 2)` | Store value to memory address |
| 123 | `0x56c76c` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x56c76c` | **PTRADD** | `(unique, 0x100008ec, 8)` | `(unique, 0x100008e4, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x56c76c` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x56c76c` | **PTRADD** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x56c76c` | **PTRSUB** | `(unique, 0x10000904, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56c76c` | **PTRADD** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x56c76c` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x56c76c` | **PTRADD** | `(unique, 0x1000091c, 8)` | `(unique, 0x10000914, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x56c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fc, 8), (const, 0x0, 2)` | Store value to memory address |
| 132 | `0x56c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8), (const, 0x0, 2)` | Store value to memory address |
| 133 | `0x56c76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 2)` | Store value to memory address |
| 134 | `0x56c770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 135 | `0x56c770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 136 | `0x56c770` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x56c770` | **PTRADD** | `(unique, 0x1000092c, 8)` | `(unique, 0x10000924, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x56c770` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x56c770` | **PTRADD** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000934, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x56c770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 141 | `0x56c770` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x56c770` | **PTRADD** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x56c770` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x56c770` | **PTRADD** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x56c770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 146 | `0x56c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8), (const, 0x0, 2)` | Store value to memory address |
| 147 | `0x56c774` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x56c774` | **PTRADD** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x56c774` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x56c774` | **PTRADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x10000974, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x56c774` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x56c774` | **PTRADD** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x56c774` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x56c774` | **PTRADD** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0xb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x56c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 2)` | Store value to memory address |
| 156 | `0x56c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x0, 2)` | Store value to memory address |
| 157 | `0x56c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8), (const, 0x0, 2)` | Store value to memory address |
| 158 | `0x56c778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d24, 8), (register, 0x5048, 8)` | Store value to memory address |
| 159 | `0x56c778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 160 | `0x56c778` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x56c778` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000294, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x56c778` | **CAST** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 163 | `0x56c778` | **CAST** | `(unique, 0x10000d2c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 164 | `0x56c77c` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x56c77c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002a4, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x56c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8), (const, 0x0, 2)` | Store value to memory address |
| 167 | `0x56c780` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x56c780` | **PTRADD** | `(unique, 0x100009ac, 8)` | `(unique, 0x100009a4, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x56c780` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x56c780` | **PTRADD** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x56c780` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x56c780` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009c4, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x56c780` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x56c780` | **PTRADD** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009d4, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x56c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bc, 8), (const, 0x0, 2)` | Store value to memory address |
| 176 | `0x56c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8), (const, 0x0, 2)` | Store value to memory address |
| 177 | `0x56c780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x0, 2)` | Store value to memory address |
| 178 | `0x56c784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ec, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 179 | `0x56c784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 180 | `0x56c784` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x56c784` | **PTRADD** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009e4, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x56c784` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x56c784` | **PTRADD** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009f4, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x56c784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 185 | `0x56c784` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x56c784` | **PTRADD** | `(unique, 0x10000a0c, 8)` | `(unique, 0x10000a04, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x56c784` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x56c784` | **PTRADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x56c784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 190 | `0x56c788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8), (const, 0x0, 2)` | Store value to memory address |
| 191 | `0x56c788` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x56c788` | **PTRADD** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000a24, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x56c788` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x56c788` | **PTRADD** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0xd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x56c788` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x56c788` | **PTRADD** | `(unique, 0x10000a4c, 8)` | `(unique, 0x10000a44, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x56c788` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x56c788` | **PTRADD** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a54, 8), (const, 0xf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x56c788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8), (const, 0x0, 2)` | Store value to memory address |
| 200 | `0x56c788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 2)` | Store value to memory address |
| 201 | `0x56c788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5c, 8), (const, 0x0, 2)` | Store value to memory address |
| 202 | `0x56c78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d34, 8), (register, 0x5048, 8)` | Store value to memory address |
| 203 | `0x56c78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 204 | `0x56c78c` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x56c78c` | **PTRADD** | `(unique, 0x10000071, 8)` | `(unique, 0x100002f4, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x56c78c` | **CAST** | `(unique, 0x10000d34, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 207 | `0x56c78c` | **CAST** | `(unique, 0x10000d3c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x56c790` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x56c790` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000304, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x56c794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0x0, 2)` | Store value to memory address |
| 211 | `0x56c794` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x56c794` | **PTRADD** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x56c794` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x56c794` | **PTRADD** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x56c794` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x56c794` | **PTRADD** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a84, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x56c794` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x56c794` | **PTRADD** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x56c794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8), (const, 0x0, 2)` | Store value to memory address |
| 220 | `0x56c794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8), (const, 0x0, 2)` | Store value to memory address |
| 221 | `0x56c794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9c, 8), (const, 0x0, 2)` | Store value to memory address |
| 222 | `0x56c798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aac, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 223 | `0x56c798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 224 | `0x56c798` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x56c798` | **PTRADD** | `(unique, 0x10000aac, 8)` | `(unique, 0x10000aa4, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x56c798` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x56c798` | **PTRADD** | `(unique, 0x10000abc, 8)` | `(unique, 0x10000ab4, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x56c798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000abc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 229 | `0x56c798` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x56c798` | **PTRADD** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000ac4, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x56c798` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x56c798` | **PTRADD** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000ad4, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x56c798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000adc, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 234 | `0x56c79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aec, 8), (const, 0x0, 2)` | Store value to memory address |
| 235 | `0x56c79c` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x56c79c` | **PTRADD** | `(unique, 0x10000aec, 8)` | `(unique, 0x10000ae4, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x56c79c` | **PTRSUB** | `(unique, 0x10000af4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x56c79c` | **PTRADD** | `(unique, 0x10000afc, 8)` | `(unique, 0x10000af4, 8), (const, 0x11, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x56c79c` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x56c79c` | **PTRADD** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000b04, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x56c79c` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x56c79c` | **PTRADD** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x13, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x56c79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0x0, 2)` | Store value to memory address |
| 244 | `0x56c79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8), (const, 0x0, 2)` | Store value to memory address |
| 245 | `0x56c79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1c, 8), (const, 0x0, 2)` | Store value to memory address |
| 246 | `0x56c7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d44, 8), (register, 0x5048, 8)` | Store value to memory address |
| 247 | `0x56c7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 248 | `0x56c7a0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x56c7a0` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000354, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x56c7a0` | **CAST** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 251 | `0x56c7a0` | **CAST** | `(unique, 0x10000d4c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 252 | `0x56c7a4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x56c7a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000364, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x56c7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0x0, 2)` | Store value to memory address |
| 255 | `0x56c7a8` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x56c7a8` | **PTRADD** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x56c7a8` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x56c7a8` | **PTRADD** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x56c7a8` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x56c7a8` | **PTRADD** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b44, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x56c7a8` | **PTRSUB** | `(unique, 0x10000b54, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x56c7a8` | **PTRADD** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b54, 8), (const, 0x17, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x56c7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8), (const, 0x0, 2)` | Store value to memory address |
| 264 | `0x56c7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8), (const, 0x0, 2)` | Store value to memory address |
| 265 | `0x56c7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5c, 8), (const, 0x0, 2)` | Store value to memory address |
| 266 | `0x56c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 267 | `0x56c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 268 | `0x56c7ac` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x56c7ac` | **PTRADD** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x56c7ac` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x56c7ac` | **PTRADD** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000b74, 8), (const, 0x17, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x56c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 273 | `0x56c7ac` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x56c7ac` | **PTRADD** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b84, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x56c7ac` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x56c7ac` | **PTRADD** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b94, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x56c7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b9c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 278 | `0x56c7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8), (const, 0x0, 2)` | Store value to memory address |
| 279 | `0x56c7b0` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x56c7b0` | **PTRADD** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000ba4, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x56c7b0` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x56c7b0` | **PTRADD** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bb4, 8), (const, 0x15, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x56c7b0` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x56c7b0` | **PTRADD** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000bc4, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x56c7b0` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x56c7b0` | **PTRADD** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000bd4, 8), (const, 0x17, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x56c7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8), (const, 0x0, 2)` | Store value to memory address |
| 288 | `0x56c7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcc, 8), (const, 0x0, 2)` | Store value to memory address |
| 289 | `0x56c7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8), (const, 0x0, 2)` | Store value to memory address |
| 290 | `0x56c7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d54, 8), (register, 0x5048, 8)` | Store value to memory address |
| 291 | `0x56c7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 292 | `0x56c7b4` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x56c7b4` | **PTRADD** | `(unique, 0x10000081, 8)` | `(unique, 0x100003b4, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x56c7b4` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 295 | `0x56c7b4` | **CAST** | `(unique, 0x10000d5c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 296 | `0x56c7b8` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x56c7b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c4, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x56c7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8), (const, 0x0, 2)` | Store value to memory address |
| 299 | `0x56c7bc` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x56c7bc` | **PTRADD** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000be4, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x56c7bc` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x56c7bc` | **PTRADD** | `(unique, 0x10000bfc, 8)` | `(unique, 0x10000bf4, 8), (const, 0x19, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x56c7bc` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x56c7bc` | **PTRADD** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000c04, 8), (const, 0x1a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x56c7bc` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x56c7bc` | **PTRADD** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000c14, 8), (const, 0x1b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x56c7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8), (const, 0x0, 2)` | Store value to memory address |
| 308 | `0x56c7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0c, 8), (const, 0x0, 2)` | Store value to memory address |
| 309 | `0x56c7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1c, 8), (const, 0x0, 2)` | Store value to memory address |
| 310 | `0x56c7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 311 | `0x56c7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 312 | `0x56c7c0` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x56c7c0` | **PTRADD** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000c24, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x56c7c0` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x56c7c0` | **PTRADD** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x56c7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 317 | `0x56c7c0` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x56c7c0` | **PTRADD** | `(unique, 0x10000c4c, 8)` | `(unique, 0x10000c44, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x56c7c0` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x56c7c0` | **PTRADD** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c54, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x56c7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5c, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 322 | `0x56c7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6c, 8), (const, 0x0, 2)` | Store value to memory address |
| 323 | `0x56c7c4` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x56c7c4` | **PTRADD** | `(unique, 0x10000c6c, 8)` | `(unique, 0x10000c64, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x56c7c4` | **PTRSUB** | `(unique, 0x10000c74, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x56c7c4` | **PTRADD** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (const, 0x19, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x56c7c4` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x56c7c4` | **PTRADD** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000c84, 8), (const, 0x1a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x56c7c4` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x56c7c4` | **PTRADD** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x1b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x56c7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7c, 8), (const, 0x0, 2)` | Store value to memory address |
| 332 | `0x56c7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8c, 8), (const, 0x0, 2)` | Store value to memory address |
| 333 | `0x56c7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8), (const, 0x0, 2)` | Store value to memory address |
| 334 | `0x56c7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8), (register, 0x5048, 8)` | Store value to memory address |
| 335 | `0x56c7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6c, 8), (register, 0x5040, 8)` | Store value to memory address |
| 336 | `0x56c7c8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x56c7c8` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000414, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x56c7c8` | **CAST** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 339 | `0x56c7c8` | **CAST** | `(unique, 0x10000d6c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 340 | `0x56c7cc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1c, 8)` | Direct copy/assignment of a value |
| 341 | `0x56c7d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x56c7e0` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x56c7e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000043c, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x56c7e4` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x1e, 8), (register, 0x4040, 8)` | Integer subtraction |
| 345 | `0x56c7e8` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x56c7e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x56c7ec` | **COPY** | `(unique, 0x10000cf4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 348 | `0x56c7f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2)` | Store value to memory address |
| 349 | `0x56c7f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x56c7f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x56c7f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000cf4, 8), (unique, 0x10000cfc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x56c7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 353 | `0x56c7f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x56c7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 355 | `0x56c7f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x56c7fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 357 | `0x56c7fc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x56c800` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x56c804` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 360 | `0x56c808` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x56c808` | **CBRANCH** | `` | `(ram, 0x56c7f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 362 | `0x56c808` | **COPY** | `(unique, 0x10000cfc, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 363 | `0x56c80c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x210, 8)` | Direct copy/assignment of a value |
| 364 | `0x56c814` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x56c814` | **INT_ADD** | `(unique, 0x10000484, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 366 | `0x56c814` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x56c814` | **INT_ADD** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000d74, 8), (unique, 0x10000484, 8)` | Integer addition |
| 368 | `0x56c814` | **CAST** | `(unique, 0x10000d74, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 369 | `0x56c814` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d7c, 8)` | Type cast without changing bit representation |
| 370 | `0x56c818` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 371 | `0x56c81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 372 | `0x56c81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 373 | `0x56c81c` | **PTRADD** | `(unique, 0x10000009, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x56c820` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x56c824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x460, 8)` | Integer inequality comparison (!=) |
| 376 | `0x56c828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 377 | `0x56c828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffffffffffffffff, 8)` | Store value to memory address |
| 378 | `0x56c828` | **PTRADD** | `(unique, 0x10000011, 8)` | `(unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x56c82c` | **CBRANCH** | `` | `(ram, 0x56c814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x56c834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 381 | `0x56c834` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x56c834` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x56c834` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006a4, 8), (const, 0x128, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x56c838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 385 | `0x56c838` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x56c838` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100004c4, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x56c838` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b4, 8), (const, 0x128, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x56c83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 389 | `0x56c83c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x56c83c` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x56c83c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c4, 8), (const, 0x129, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x56c840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 393 | `0x56c840` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x56c840` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100004e4, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x56c840` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d4, 8), (const, 0x129, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x56c844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 397 | `0x56c844` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x56c844` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x56c844` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e4, 8), (const, 0x12a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x56c848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 401 | `0x56c848` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x56c848` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000504, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x56c848` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f4, 8), (const, 0x12a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x56c84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 405 | `0x56c84c` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x56c84c` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x56c84c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000704, 8), (const, 0x12b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x56c850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 409 | `0x56c850` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x56c850` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x10000524, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x56c850` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000714, 8), (const, 0x12b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x56c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 413 | `0x56c858` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x56c858` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x56c858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cac, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 416 | `0x56c860` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 417 | `0x56c864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 418 | `0x56c864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x56c86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 420 | `0x56c86c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x56c870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb4, 8), (unique, 0x10000d8c, 4)` | Store value to memory address |
| 422 | `0x56c870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc4, 8), (unique, 0x10000d9c, 4)` | Store value to memory address |
| 423 | `0x56c870` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x56c870` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x56c870` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x56c870` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000cd4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x56c870` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x56c870` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x56c870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cbc, 8), (unique, 0x10000d90, 4)` | Store value to memory address |
| 430 | `0x56c870` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x56c870` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000cdc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x56c870` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x56c870` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x56c870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ccc, 8), (unique, 0x10000da0, 4)` | Store value to memory address |
| 435 | `0x56c870` | **INT_RIGHT** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000d84, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 436 | `0x56c870` | **INT_RIGHT** | `(unique, 0x10000cdc, 8)` | `(unique, 0x10000d94, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 437 | `0x56c870` | **CAST** | `(unique, 0x10000d84, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 438 | `0x56c870` | **CAST** | `(unique, 0x10000d8c, 4)` | `(register, 0x5008, 4)` | Type cast without changing bit representation |
| 439 | `0x56c870` | **CAST** | `(unique, 0x10000d90, 4)` | `(register, 0x500c, 4)` | Type cast without changing bit representation |
| 440 | `0x56c870` | **CAST** | `(unique, 0x10000d94, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 441 | `0x56c870` | **CAST** | `(unique, 0x10000d9c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 442 | `0x56c870` | **CAST** | `(unique, 0x10000da0, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 443 | `0x56c874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffd8f0, 4)` | Store value to memory address |
| 444 | `0x56c874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x56c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8), (const, 0x0, 1)` | Store value to memory address |
| 446 | `0x56c878` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x56c878` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x56c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cec, 8), (const, 0x0, 1)` | Store value to memory address |
| 449 | `0x56c884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_OR | Boolean OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 824 | 1256 | 432 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 73 | 828 | 755 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 71 | 826 | 755 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 102 | 830 | 728 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 91 | 829 | 738 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 426 | 665 | 239 |
| lVar6 | (register, 0x4040, 8) | ? | — | 374 | 991 | 617 |
| lVar6 | (register, 0x4040, 8) | ? | — | 185 | 664 | 479 |
| lVar6 | (register, 0x4040, 8) | ? | — | 346 | 664 | 318 |
| lVar6 | (register, 0x4040, 8) | ? | — | 426 | 924 | 498 |
| lVar6 | (register, 0x4040, 8) | ? | — | 410 | 665 | 255 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 521 | 1275 | 754 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 678 | 990 | 312 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 678 | 923 | 245 |
| pUVar8 | (register, 0x4050, 8) | ? | — | 388 | 923 | 535 |
| lVar7 | (register, 0x4040, 8) | ? | — | 407 | 666 | 259 |
| lVar7 | (register, 0x4040, 8) | ? | — | 374 | 666 | 292 |
| lVar7 | (register, 0x4040, 8) | ? | — | 407 | 666 | 259 |
| uVar10 | (register, 0x5040, 8) | ? | — | 551 | 755 | 204 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 73 | 827 | 754 |
| pfVar9 | (unique, 0x10000cf4, 8) | ? | — | 681 | 1258 | 577 |
| pfVar9 | (unique, 0x10000cfc, 8) | ? | — | 681 | 1259 | 578 |
| pfVar9 | (register, 0x4058, 8) | ? | — | 399 | 922 | 523 |
| uVar12 | (register, 0x5048, 8) | ? | — | 550 | 762 | 212 |
| auVar11 | (register, 0x5000, 16) | ? | — | 490 | 714 | 224 |
| auVar11 | (register, 0x5040, 16) | ? | — | 245 | 762 | 517 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4040, 8) | 0x56c7d0 | PTRADD@0x56c7e0, INT_SUB@0x56c7e4, PTRADD@0x56c7e8 |
| lVar6 | (register, 0x4040, 8) | 0x56c814 | INT_ADD@0x56c814, INT_ADD@0x56c818 |
| pUVar8 | (register, 0x4050, 8) | 0x56c7f0 | STORE@0x56c7f0, PTRADD@0x56c7f8, PTRADD@0x56c800 |
| lVar7 | (register, 0x4040, 8) | 0x56c7f0 | INT_ADD@0x56c804 |
| pfVar9 | (register, 0x4058, 8) | 0x56c7f0 | PTRADD@0x56c7f4, PTRADD@0x56c7fc, STORE@0x56c7fc |

### SSA Def-Use Graph

Nodes: 26 | Edges: 219

## Decompiler AST

Nodes: 912 | Edges: 911

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56c680 | — |
| block_1 | BlockNode | B1 | 0x56c710 | — |
| block_2 | BlockNode | B2 | 0x56c718 | — |
| block_3 | BlockNode | B3 | 0x56c720 | — |
| block_4 | BlockNode | B4 | 0x56c728 | — |
| block_5 | BlockNode | B5 | 0x56c730 | — |
| block_6 | BlockNode | B6 | 0x56c7d0 | — |
| block_7 | BlockNode | B7 | 0x56c7f0 | — |
| block_8 | BlockNode | B8 | 0x56c80c | — |
| block_9 | BlockNode | B9 | 0x56c814 | — |
| block_10 | BlockNode | B10 | 0x56c830 | — |
| stmt_0 | StmtNode | assignment | 0x56c690 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56c694 | 1 |
| expr_3 | ExprNode | None (ram, 0x32e4c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56c698 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c69c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c6a0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c6a4 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56c6ac | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56c6b0 | 7 |
| expr_15 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c6b4 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56c6b8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56c6c0 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56c6c8 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c6cc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c6d8 | 13 |
| expr_27 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56c6dc | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56c6e4 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56c6ec | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c6f4 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c700 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56c708 | 19 |
| expr_39 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x56c70c | 20 |
| expr_41 | ExprNode | None (ram, 0x56c7d0, 1), (unique, 0x10000155, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56c70c | 21 |
| expr_43 | ExprNode | (unique, 0x10000155, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x56c714 | 22 |
| expr_45 | ExprNode | None (ram, 0x56c7d0, 1), (unique, 0x10000158, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x56c714 | 23 |
| expr_47 | ExprNode | (unique, 0x10000158, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x56c71c | 24 |
| expr_49 | ExprNode | None (ram, 0x56c7d0, 1), (unique, 0x1000015b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x56c71c | 25 |
| expr_51 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x56c724 | 26 |
| expr_53 | ExprNode | None (ram, 0x56c7d0, 1), (unique, 0x1000015e, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x56c724 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015e, 1) (register, 0x105, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x56c72c | 28 |
| expr_57 | ExprNode | None (ram, 0x56c7d0, 1), (unique, 0x10000161, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x56c72c | 29 |
| expr_59 | ExprNode | (unique, 0x10000161, 1) (register, 0x105, 1), (unique, 0x4f00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x56c73c | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_62 | StmtNode | call | 0x56c740 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_64 | StmtNode | store | 0x56c744 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076c, 8), (const, 0x0, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x56c744 | 33 |
| expr_67 | ExprNode | (unique, 0x10000764, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x56c744 | 34 |
| expr_69 | ExprNode | (unique, 0x1000076c, 8) (unique, 0x10000764, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x56c744 | 35 |
| expr_71 | ExprNode | (unique, 0x10000774, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x56c744 | 36 |
| expr_73 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x10000774, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_74 | StmtNode | assignment | 0x56c744 | 37 |
| expr_75 | ExprNode | (unique, 0x10000784, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56c744 | 38 |
| expr_77 | ExprNode | (unique, 0x1000078c, 8) (unique, 0x10000784, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_78 | StmtNode | assignment | 0x56c744 | 39 |
| expr_79 | ExprNode | (unique, 0x10000794, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x56c744 | 40 |
| expr_81 | ExprNode | (unique, 0x1000079c, 8) (unique, 0x10000794, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_82 | StmtNode | store | 0x56c744 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | store | 0x56c744 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | store | 0x56c744 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079c, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | store | 0x56c748 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ac, 8), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x56c748 | 45 |
| expr_91 | ExprNode | (unique, 0x100007a4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56c748 | 46 |
| expr_93 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_94 | StmtNode | assignment | 0x56c748 | 47 |
| expr_95 | ExprNode | (unique, 0x100007b4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56c748 | 48 |
| expr_97 | ExprNode | (unique, 0x100007bc, 8) (unique, 0x100007b4, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x56c748 | 49 |
| expr_99 | ExprNode | (unique, 0x100007c4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56c748 | 50 |
| expr_101 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x100007c4, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_102 | StmtNode | assignment | 0x56c748 | 51 |
| expr_103 | ExprNode | (unique, 0x100007d4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x56c748 | 52 |
| expr_105 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x100007d4, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_106 | StmtNode | store | 0x56c748 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007bc, 8), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | store | 0x56c748 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007cc, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | store | 0x56c748 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007dc, 8), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | store | 0x56c74c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ec, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_114 | StmtNode | store | 0x56c74c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000080c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56c74c | 58 |
| expr_117 | ExprNode | (unique, 0x100007e4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56c74c | 59 |
| expr_119 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x100007e4, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_120 | StmtNode | assignment | 0x56c74c | 60 |
| expr_121 | ExprNode | (unique, 0x100007f4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56c74c | 61 |
| expr_123 | ExprNode | (unique, 0x100007fc, 8) (unique, 0x100007f4, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | store | 0x56c74c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007fc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56c74c | 63 |
| expr_127 | ExprNode | (unique, 0x10000804, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56c74c | 64 |
| expr_129 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x10000804, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x56c74c | 65 |
| expr_131 | ExprNode | (unique, 0x10000814, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x56c74c | 66 |
| expr_133 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | store | 0x56c74c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000081c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x56c750 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x5048, 8) | — | — |
| stmt_138 | StmtNode | store | 0x56c750 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d0c, 8), (register, 0x5040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56c750 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 16), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x56c750 | 71 |
| expr_143 | ExprNode | (register, 0x5048, 8) (register, 0x5040, 16), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x56c750 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x56c750 | 73 |
| expr_147 | ExprNode | (unique, 0x10000059, 8) (unique, 0x100001d4, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x56c750 | 74 |
| expr_149 | ExprNode | (unique, 0x10000d04, 8) (unique, 0x10000059, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x56c750 | 75 |
| expr_151 | ExprNode | (unique, 0x10000d0c, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56c754 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56c754 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e4, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | store | 0x56c758 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000082c, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x56c758 | 79 |
| expr_159 | ExprNode | (unique, 0x10000824, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56c758 | 80 |
| expr_161 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x10000824, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_162 | StmtNode | assignment | 0x56c758 | 81 |
| expr_163 | ExprNode | (unique, 0x10000834, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56c758 | 82 |
| expr_165 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x10000834, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x56c758 | 83 |
| expr_167 | ExprNode | (unique, 0x10000844, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56c758 | 84 |
| expr_169 | ExprNode | (unique, 0x1000084c, 8) (unique, 0x10000844, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x56c758 | 85 |
| expr_171 | ExprNode | (unique, 0x10000854, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56c758 | 86 |
| expr_173 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x10000854, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_174 | StmtNode | store | 0x56c758 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083c, 8), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | store | 0x56c758 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084c, 8), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | store | 0x56c758 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | store | 0x56c75c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_182 | StmtNode | store | 0x56c75c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000088c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56c75c | 92 |
| expr_185 | ExprNode | (unique, 0x10000864, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x56c75c | 93 |
| expr_187 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x10000864, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_188 | StmtNode | assignment | 0x56c75c | 94 |
| expr_189 | ExprNode | (unique, 0x10000874, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56c75c | 95 |
| expr_191 | ExprNode | (unique, 0x1000087c, 8) (unique, 0x10000874, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | store | 0x56c75c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x56c75c | 97 |
| expr_195 | ExprNode | (unique, 0x10000884, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56c75c | 98 |
| expr_197 | ExprNode | (unique, 0x1000088c, 8) (unique, 0x10000884, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | assignment | 0x56c75c | 99 |
| expr_199 | ExprNode | (unique, 0x10000894, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56c75c | 100 |
| expr_201 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | store | 0x56c75c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000089c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_204 | StmtNode | store | 0x56c760 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ac, 8), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x56c760 | 103 |
| expr_207 | ExprNode | (unique, 0x100008a4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x56c760 | 104 |
| expr_209 | ExprNode | (unique, 0x100008ac, 8) (unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_210 | StmtNode | assignment | 0x56c760 | 105 |
| expr_211 | ExprNode | (unique, 0x100008b4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x56c760 | 106 |
| expr_213 | ExprNode | (unique, 0x100008bc, 8) (unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_214 | StmtNode | assignment | 0x56c760 | 107 |
| expr_215 | ExprNode | (unique, 0x100008c4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56c760 | 108 |
| expr_217 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_218 | StmtNode | assignment | 0x56c760 | 109 |
| expr_219 | ExprNode | (unique, 0x100008d4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56c760 | 110 |
| expr_221 | ExprNode | (unique, 0x100008dc, 8) (unique, 0x100008d4, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_222 | StmtNode | store | 0x56c760 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 2) | — | — |
| stmt_224 | StmtNode | store | 0x56c760 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008cc, 8), (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | store | 0x56c760 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008dc, 8), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | store | 0x56c764 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d14, 8), (register, 0x5048, 8) | — | — |
| stmt_230 | StmtNode | store | 0x56c764 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d1c, 8), (register, 0x5040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x56c764 | 116 |
| expr_233 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x56c764 | 117 |
| expr_235 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000234, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_236 | StmtNode | assignment | 0x56c764 | 118 |
| expr_237 | ExprNode | (unique, 0x10000d14, 8) (unique, 0x10000061, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x56c764 | 119 |
| expr_239 | ExprNode | (unique, 0x10000d1c, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56c768 | 120 |
| expr_241 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56c768 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000244, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x56c76c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ec, 8), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x56c76c | 123 |
| expr_247 | ExprNode | (unique, 0x100008e4, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x56c76c | 124 |
| expr_249 | ExprNode | (unique, 0x100008ec, 8) (unique, 0x100008e4, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_250 | StmtNode | assignment | 0x56c76c | 125 |
| expr_251 | ExprNode | (unique, 0x100008f4, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x56c76c | 126 |
| expr_253 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x100008f4, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_254 | StmtNode | assignment | 0x56c76c | 127 |
| expr_255 | ExprNode | (unique, 0x10000904, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56c76c | 128 |
| expr_257 | ExprNode | (unique, 0x1000090c, 8) (unique, 0x10000904, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_258 | StmtNode | assignment | 0x56c76c | 129 |
| expr_259 | ExprNode | (unique, 0x10000914, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56c76c | 130 |
| expr_261 | ExprNode | (unique, 0x1000091c, 8) (unique, 0x10000914, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_262 | StmtNode | store | 0x56c76c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008fc, 8), (const, 0x0, 2) | — | — |
| stmt_264 | StmtNode | store | 0x56c76c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090c, 8), (const, 0x0, 2) | — | — |
| stmt_266 | StmtNode | store | 0x56c76c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | store | 0x56c770 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000092c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x56c770 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x56c770 | 136 |
| expr_273 | ExprNode | (unique, 0x10000924, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56c770 | 137 |
| expr_275 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x10000924, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_276 | StmtNode | assignment | 0x56c770 | 138 |
| expr_277 | ExprNode | (unique, 0x10000934, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x56c770 | 139 |
| expr_279 | ExprNode | (unique, 0x1000093c, 8) (unique, 0x10000934, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_280 | StmtNode | store | 0x56c770 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56c770 | 141 |
| expr_283 | ExprNode | (unique, 0x10000944, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56c770 | 142 |
| expr_285 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x56c770 | 143 |
| expr_287 | ExprNode | (unique, 0x10000954, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x56c770 | 144 |
| expr_289 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_290 | StmtNode | store | 0x56c770 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_292 | StmtNode | store | 0x56c774 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096c, 8), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x56c774 | 147 |
| expr_295 | ExprNode | (unique, 0x10000964, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56c774 | 148 |
| expr_297 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x10000964, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_298 | StmtNode | assignment | 0x56c774 | 149 |
| expr_299 | ExprNode | (unique, 0x10000974, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56c774 | 150 |
| expr_301 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x10000974, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_302 | StmtNode | assignment | 0x56c774 | 151 |
| expr_303 | ExprNode | (unique, 0x10000984, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x56c774 | 152 |
| expr_305 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_306 | StmtNode | assignment | 0x56c774 | 153 |
| expr_307 | ExprNode | (unique, 0x10000994, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x56c774 | 154 |
| expr_309 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x10000994, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_310 | StmtNode | store | 0x56c774 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 2) | — | — |
| stmt_312 | StmtNode | store | 0x56c774 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | store | 0x56c774 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000099c, 8), (const, 0x0, 2) | — | — |
| stmt_316 | StmtNode | store | 0x56c778 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d24, 8), (register, 0x5048, 8) | — | — |
| stmt_318 | StmtNode | store | 0x56c778 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d2c, 8), (register, 0x5040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x56c778 | 160 |
| expr_321 | ExprNode | (unique, 0x10000294, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x56c778 | 161 |
| expr_323 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000294, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_324 | StmtNode | assignment | 0x56c778 | 162 |
| expr_325 | ExprNode | (unique, 0x10000d24, 8) (unique, 0x10000069, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x56c778 | 163 |
| expr_327 | ExprNode | (unique, 0x10000d2c, 8) (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x56c77c | 164 |
| expr_329 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x56c77c | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a4, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | store | 0x56c780 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009ac, 8), (const, 0x0, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x56c780 | 167 |
| expr_335 | ExprNode | (unique, 0x100009a4, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x56c780 | 168 |
| expr_337 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x100009a4, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_338 | StmtNode | assignment | 0x56c780 | 169 |
| expr_339 | ExprNode | (unique, 0x100009b4, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x56c780 | 170 |
| expr_341 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x100009b4, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_342 | StmtNode | assignment | 0x56c780 | 171 |
| expr_343 | ExprNode | (unique, 0x100009c4, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56c780 | 172 |
| expr_345 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x100009c4, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_346 | StmtNode | assignment | 0x56c780 | 173 |
| expr_347 | ExprNode | (unique, 0x100009d4, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x56c780 | 174 |
| expr_349 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x100009d4, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_350 | StmtNode | store | 0x56c780 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009bc, 8), (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | store | 0x56c780 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009cc, 8), (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | store | 0x56c780 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x0, 2) | — | — |
| stmt_356 | StmtNode | store | 0x56c784 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009ec, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x56c784 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a0c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x56c784 | 180 |
| expr_361 | ExprNode | (unique, 0x100009e4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x56c784 | 181 |
| expr_363 | ExprNode | (unique, 0x100009ec, 8) (unique, 0x100009e4, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_364 | StmtNode | assignment | 0x56c784 | 182 |
| expr_365 | ExprNode | (unique, 0x100009f4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x56c784 | 183 |
| expr_367 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x100009f4, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_368 | StmtNode | store | 0x56c784 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009fc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56c784 | 185 |
| expr_371 | ExprNode | (unique, 0x10000a04, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x56c784 | 186 |
| expr_373 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x10000a04, 8), (const, 0xc, 8), (const, 0x4... | — | — |
| stmt_374 | StmtNode | assignment | 0x56c784 | 187 |
| expr_375 | ExprNode | (unique, 0x10000a14, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x56c784 | 188 |
| expr_377 | ExprNode | (unique, 0x10000a1c, 8) (unique, 0x10000a14, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_378 | StmtNode | store | 0x56c784 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_380 | StmtNode | store | 0x56c788 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a2c, 8), (const, 0x0, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x56c788 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a24, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x56c788 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a2c, 8) (unique, 0x10000a24, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x56c788 | 193 |
| expr_387 | ExprNode | (unique, 0x10000a34, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x56c788 | 194 |
| expr_389 | ExprNode | (unique, 0x10000a3c, 8) (unique, 0x10000a34, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_390 | StmtNode | assignment | 0x56c788 | 195 |
| expr_391 | ExprNode | (unique, 0x10000a44, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x56c788 | 196 |
| expr_393 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x10000a44, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_394 | StmtNode | assignment | 0x56c788 | 197 |
| expr_395 | ExprNode | (unique, 0x10000a54, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x56c788 | 198 |
| expr_397 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0x10000a54, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_398 | StmtNode | store | 0x56c788 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a3c, 8), (const, 0x0, 2) | — | — |
| stmt_400 | StmtNode | store | 0x56c788 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 2) | — | — |
| stmt_402 | StmtNode | store | 0x56c788 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a5c, 8), (const, 0x0, 2) | — | — |
| stmt_404 | StmtNode | store | 0x56c78c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d34, 8), (register, 0x5048, 8) | — | — |
| stmt_406 | StmtNode | store | 0x56c78c | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d3c, 8), (register, 0x5040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x56c78c | 204 |
| expr_409 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x56c78c | 205 |
| expr_411 | ExprNode | (unique, 0x10000071, 8) (unique, 0x100002f4, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_412 | StmtNode | assignment | 0x56c78c | 206 |
| expr_413 | ExprNode | (unique, 0x10000d34, 8) (unique, 0x10000071, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x56c78c | 207 |
| expr_415 | ExprNode | (unique, 0x10000d3c, 8) (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x56c790 | 208 |
| expr_417 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x56c790 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000304, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | store | 0x56c794 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0x0, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x56c794 | 211 |
| expr_423 | ExprNode | (unique, 0x10000a64, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x56c794 | 212 |
| expr_425 | ExprNode | (unique, 0x10000a6c, 8) (unique, 0x10000a64, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_426 | StmtNode | assignment | 0x56c794 | 213 |
| expr_427 | ExprNode | (unique, 0x10000a74, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x56c794 | 214 |
| expr_429 | ExprNode | (unique, 0x10000a7c, 8) (unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x56c794 | 215 |
| expr_431 | ExprNode | (unique, 0x10000a84, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x56c794 | 216 |
| expr_433 | ExprNode | (unique, 0x10000a8c, 8) (unique, 0x10000a84, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_434 | StmtNode | assignment | 0x56c794 | 217 |
| expr_435 | ExprNode | (unique, 0x10000a94, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x56c794 | 218 |
| expr_437 | ExprNode | (unique, 0x10000a9c, 8) (unique, 0x10000a94, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_438 | StmtNode | store | 0x56c794 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a7c, 8), (const, 0x0, 2) | — | — |
| stmt_440 | StmtNode | store | 0x56c794 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a8c, 8), (const, 0x0, 2) | — | — |
| stmt_442 | StmtNode | store | 0x56c794 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a9c, 8), (const, 0x0, 2) | — | — |
| stmt_444 | StmtNode | store | 0x56c798 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aac, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_446 | StmtNode | store | 0x56c798 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000acc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x56c798 | 224 |
| expr_449 | ExprNode | (unique, 0x10000aa4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x56c798 | 225 |
| expr_451 | ExprNode | (unique, 0x10000aac, 8) (unique, 0x10000aa4, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_452 | StmtNode | assignment | 0x56c798 | 226 |
| expr_453 | ExprNode | (unique, 0x10000ab4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x56c798 | 227 |
| expr_455 | ExprNode | (unique, 0x10000abc, 8) (unique, 0x10000ab4, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_456 | StmtNode | store | 0x56c798 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000abc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x56c798 | 229 |
| expr_459 | ExprNode | (unique, 0x10000ac4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x56c798 | 230 |
| expr_461 | ExprNode | (unique, 0x10000acc, 8) (unique, 0x10000ac4, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_462 | StmtNode | assignment | 0x56c798 | 231 |
| expr_463 | ExprNode | (unique, 0x10000ad4, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x56c798 | 232 |
| expr_465 | ExprNode | (unique, 0x10000adc, 8) (unique, 0x10000ad4, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_466 | StmtNode | store | 0x56c798 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000adc, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_468 | StmtNode | store | 0x56c79c | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aec, 8), (const, 0x0, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x56c79c | 235 |
| expr_471 | ExprNode | (unique, 0x10000ae4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x56c79c | 236 |
| expr_473 | ExprNode | (unique, 0x10000aec, 8) (unique, 0x10000ae4, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_474 | StmtNode | assignment | 0x56c79c | 237 |
| expr_475 | ExprNode | (unique, 0x10000af4, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x56c79c | 238 |
| expr_477 | ExprNode | (unique, 0x10000afc, 8) (unique, 0x10000af4, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_478 | StmtNode | assignment | 0x56c79c | 239 |
| expr_479 | ExprNode | (unique, 0x10000b04, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x56c79c | 240 |
| expr_481 | ExprNode | (unique, 0x10000b0c, 8) (unique, 0x10000b04, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_482 | StmtNode | assignment | 0x56c79c | 241 |
| expr_483 | ExprNode | (unique, 0x10000b14, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x56c79c | 242 |
| expr_485 | ExprNode | (unique, 0x10000b1c, 8) (unique, 0x10000b14, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_486 | StmtNode | store | 0x56c79c | 243 |
| expr_487 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0x0, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c690 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 1 | 0x56c694 | (ram, 0x32e4c0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e4c0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x56c698 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 3 | 0x56c69c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 4 | 0x56c6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 5 | 0x56c6a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 6 | 0x56c6ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 7 | 0x56c6b0 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x56c6b4 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x56c6b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 10 | 0x56c6c0 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x56c6c8 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x56c6cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 13 | 0x56c6d8 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x56c6dc | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x56c6e4 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x56c6ec | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x56c6f4 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x56c700 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x56c708 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x23700, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x56c70c | if ((unique, 0x10000155, 1)) goto (ram, 0x56c7d0, 1) |  | (ram, 0x56c7d0, 1), (unique, 0x10000155, 1) | inferred |
| 21 | 0x56c70c | (unique, 0x10000155, 1) = bool_or((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x10000155, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 22 | 0x56c714 | if ((unique, 0x10000158, 1)) goto (ram, 0x56c7d0, 1) |  | (ram, 0x56c7d0, 1), (unique, 0x10000158, 1) | inferred |
| 23 | 0x56c714 | (unique, 0x10000158, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x10000158, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 24 | 0x56c71c | if ((unique, 0x1000015b, 1)) goto (ram, 0x56c7d0, 1) |  | (ram, 0x56c7d0, 1), (unique, 0x1000015b, 1) | inferred |
| 25 | 0x56c71c | (unique, 0x1000015b, 1) = bool_or((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x1000015b, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 26 | 0x56c724 | if ((unique, 0x1000015e, 1)) goto (ram, 0x56c7d0, 1) |  | (ram, 0x56c7d0, 1), (unique, 0x1000015e, 1) | inferred |
| 27 | 0x56c724 | (unique, 0x1000015e, 1) = bool_or((register, 0x105, 1), (register, 0x105, 1)) | (unique, 0x1000015e, 1) | (register, 0x105, 1), (register, 0x105, 1) | inferred |
| 28 | 0x56c72c | if ((unique, 0x10000161, 1)) goto (ram, 0x56c7d0, 1) |  | (ram, 0x56c7d0, 1), (unique, 0x10000161, 1) | inferred |
| 29 | 0x56c72c | (unique, 0x10000161, 1) = bool_or((register, 0x105, 1), (unique, 0x4f00, 1)) | (unique, 0x10000161, 1) | (register, 0x105, 1), (unique, 0x4f00, 1) | inferred |
| 30 | 0x56c73c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 31 | 0x56c740 | (register, 0x5040, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5040, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 32 | 0x56c744 | *((unique, 0x1000076c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000076c, 8), (const, 0x0, 2) | exact |
| 33 | 0x56c744 | (unique, 0x10000764, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000764, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 34 | 0x56c744 | (unique, 0x1000076c, 8) = ptradd((unique, 0x10000764, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000076c, 8) | (unique, 0x10000764, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 35 | 0x56c744 | (unique, 0x10000774, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000774, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 36 | 0x56c744 | (unique, 0x1000077c, 8) = ptradd((unique, 0x10000774, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000077c, 8) | (unique, 0x10000774, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x56c744 | (unique, 0x10000784, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000784, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 38 | 0x56c744 | (unique, 0x1000078c, 8) = ptradd((unique, 0x10000784, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000078c, 8) | (unique, 0x10000784, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 39 | 0x56c744 | (unique, 0x10000794, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 40 | 0x56c744 | (unique, 0x1000079c, 8) = ptradd((unique, 0x10000794, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000794, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 41 | 0x56c744 | *((unique, 0x1000077c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000077c, 8), (const, 0x0, 2) | exact |
| 42 | 0x56c744 | *((unique, 0x1000078c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000078c, 8), (const, 0x0, 2) | exact |
| 43 | 0x56c744 | *((unique, 0x1000079c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000079c, 8), (const, 0x0, 2) | exact |
| 44 | 0x56c748 | *((unique, 0x100007ac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007ac, 8), (const, 0x0, 2) | exact |
| 45 | 0x56c748 | (unique, 0x100007a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100007a4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 46 | 0x56c748 | (unique, 0x100007ac, 8) = ptradd((unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100007a4, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 47 | 0x56c748 | (unique, 0x100007b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100007b4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 48 | 0x56c748 | (unique, 0x100007bc, 8) = ptradd((unique, 0x100007b4, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x100007bc, 8) | (unique, 0x100007b4, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 49 | 0x56c748 | (unique, 0x100007c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100007c4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 50 | 0x56c748 | (unique, 0x100007cc, 8) = ptradd((unique, 0x100007c4, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x100007cc, 8) | (unique, 0x100007c4, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 51 | 0x56c748 | (unique, 0x100007d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100007d4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 52 | 0x56c748 | (unique, 0x100007dc, 8) = ptradd((unique, 0x100007d4, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100007d4, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 53 | 0x56c748 | *((unique, 0x100007bc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007bc, 8), (const, 0x0, 2) | exact |
| 54 | 0x56c748 | *((unique, 0x100007cc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007cc, 8), (const, 0x0, 2) | exact |
| 55 | 0x56c748 | *((unique, 0x100007dc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007dc, 8), (const, 0x0, 2) | exact |
| 56 | 0x56c74c | *((unique, 0x100007ec, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ec, 8), (const, 0xc47a0000, 4) | exact |
| 57 | 0x56c74c | *((unique, 0x1000080c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000080c, 8), (const, 0xc47a0000, 4) | exact |
| 58 | 0x56c74c | (unique, 0x100007e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100007e4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 59 | 0x56c74c | (unique, 0x100007ec, 8) = ptradd((unique, 0x100007e4, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100007ec, 8) | (unique, 0x100007e4, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x56c74c | (unique, 0x100007f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100007f4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 61 | 0x56c74c | (unique, 0x100007fc, 8) = ptradd((unique, 0x100007f4, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100007fc, 8) | (unique, 0x100007f4, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 62 | 0x56c74c | *((unique, 0x100007fc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fc, 8), (const, 0xc47a0000, 4) | exact |
| 63 | 0x56c74c | (unique, 0x10000804, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000804, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 64 | 0x56c74c | (unique, 0x1000080c, 8) = ptradd((unique, 0x10000804, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000080c, 8) | (unique, 0x10000804, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 65 | 0x56c74c | (unique, 0x10000814, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000814, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 66 | 0x56c74c | (unique, 0x1000081c, 8) = ptradd((unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x56c74c | *((unique, 0x1000081c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000081c, 8), (const, 0xc47a0000, 4) | exact |
| 68 | 0x56c750 | *((unique, 0x10000d04, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d04, 8), (register, 0x5048, 8) | exact |
| 69 | 0x56c750 | *((unique, 0x10000d0c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d0c, 8), (register, 0x5040, 8) | exact |
| 70 | 0x56c750 | (register, 0x5040, 8) = subpiece((register, 0x5040, 16), (const, 0x0, 4)) | (register, 0x5040, 8) | (register, 0x5040, 16), (const, 0x0, 4) | inferred |
| 71 | 0x56c750 | (register, 0x5048, 8) = subpiece((register, 0x5040, 16), (const, 0x8, 4)) | (register, 0x5048, 8) | (register, 0x5040, 16), (const, 0x8, 4) | inferred |
| 72 | 0x56c750 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 73 | 0x56c750 | (unique, 0x10000059, 8) = ptradd((unique, 0x100001d4, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000059, 8) | (unique, 0x100001d4, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 74 | 0x56c750 | (unique, 0x10000d04, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x10000d04, 8) | (unique, 0x10000059, 8) | inferred |
| 75 | 0x56c750 | (unique, 0x10000d0c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x56c754 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 77 | 0x56c754 | (unique, 0x23700, 8) = ptradd((unique, 0x100001e4, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 78 | 0x56c758 | *((unique, 0x1000082c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000082c, 8), (const, 0x0, 2) | exact |
| 79 | 0x56c758 | (unique, 0x10000824, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000824, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 80 | 0x56c758 | (unique, 0x1000082c, 8) = ptradd((unique, 0x10000824, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000082c, 8) | (unique, 0x10000824, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 81 | 0x56c758 | (unique, 0x10000834, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000834, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 82 | 0x56c758 | (unique, 0x1000083c, 8) = ptradd((unique, 0x10000834, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x1000083c, 8) | (unique, 0x10000834, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 83 | 0x56c758 | (unique, 0x10000844, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000844, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 84 | 0x56c758 | (unique, 0x1000084c, 8) = ptradd((unique, 0x10000844, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x1000084c, 8) | (unique, 0x10000844, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 85 | 0x56c758 | (unique, 0x10000854, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000854, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 86 | 0x56c758 | (unique, 0x1000085c, 8) = ptradd((unique, 0x10000854, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000854, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 87 | 0x56c758 | *((unique, 0x1000083c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000083c, 8), (const, 0x0, 2) | exact |
| 88 | 0x56c758 | *((unique, 0x1000084c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000084c, 8), (const, 0x0, 2) | exact |
| 89 | 0x56c758 | *((unique, 0x1000085c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000085c, 8), (const, 0x0, 2) | exact |
| 90 | 0x56c75c | *((unique, 0x1000086c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086c, 8), (const, 0xc47a0000, 4) | exact |
| 91 | 0x56c75c | *((unique, 0x1000088c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088c, 8), (const, 0xc47a0000, 4) | exact |
| 92 | 0x56c75c | (unique, 0x10000864, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000864, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 93 | 0x56c75c | (unique, 0x1000086c, 8) = ptradd((unique, 0x10000864, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000086c, 8) | (unique, 0x10000864, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 94 | 0x56c75c | (unique, 0x10000874, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000874, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 95 | 0x56c75c | (unique, 0x1000087c, 8) = ptradd((unique, 0x10000874, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000087c, 8) | (unique, 0x10000874, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 96 | 0x56c75c | *((unique, 0x1000087c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087c, 8), (const, 0xc47a0000, 4) | exact |
| 97 | 0x56c75c | (unique, 0x10000884, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000884, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 98 | 0x56c75c | (unique, 0x1000088c, 8) = ptradd((unique, 0x10000884, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1000088c, 8) | (unique, 0x10000884, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 99 | 0x56c75c | (unique, 0x10000894, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000894, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 100 | 0x56c75c | (unique, 0x1000089c, 8) = ptradd((unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000894, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 101 | 0x56c75c | *((unique, 0x1000089c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089c, 8), (const, 0xc47a0000, 4) | exact |
| 102 | 0x56c760 | *((unique, 0x100008ac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008ac, 8), (const, 0x0, 2) | exact |
| 103 | 0x56c760 | (unique, 0x100008a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100008a4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 104 | 0x56c760 | (unique, 0x100008ac, 8) = ptradd((unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x100008ac, 8) | (unique, 0x100008a4, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 105 | 0x56c760 | (unique, 0x100008b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100008b4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 106 | 0x56c760 | (unique, 0x100008bc, 8) = ptradd((unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100008b4, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 107 | 0x56c760 | (unique, 0x100008c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100008c4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 108 | 0x56c760 | (unique, 0x100008cc, 8) = ptradd((unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100008c4, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 109 | 0x56c760 | (unique, 0x100008d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100008d4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 110 | 0x56c760 | (unique, 0x100008dc, 8) = ptradd((unique, 0x100008d4, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100008d4, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 111 | 0x56c760 | *((unique, 0x100008bc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008bc, 8), (const, 0x0, 2) | exact |
| 112 | 0x56c760 | *((unique, 0x100008cc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008cc, 8), (const, 0x0, 2) | exact |
| 113 | 0x56c760 | *((unique, 0x100008dc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008dc, 8), (const, 0x0, 2) | exact |
| 114 | 0x56c764 | *((unique, 0x10000d14, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d14, 8), (register, 0x5048, 8) | exact |
| 115 | 0x56c764 | *((unique, 0x10000d1c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d1c, 8), (register, 0x5040, 8) | exact |
| 116 | 0x56c764 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 117 | 0x56c764 | (unique, 0x10000061, 8) = ptradd((unique, 0x10000234, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000234, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 118 | 0x56c764 | (unique, 0x10000d14, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x10000d14, 8) | (unique, 0x10000061, 8) | inferred |
| 119 | 0x56c764 | (unique, 0x10000d1c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d1c, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x56c768 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 121 | 0x56c768 | (unique, 0x23700, 8) = ptradd((unique, 0x10000244, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000244, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 122 | 0x56c76c | *((unique, 0x100008ec, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008ec, 8), (const, 0x0, 2) | exact |
| 123 | 0x56c76c | (unique, 0x100008e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100008e4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 124 | 0x56c76c | (unique, 0x100008ec, 8) = ptradd((unique, 0x100008e4, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x100008ec, 8) | (unique, 0x100008e4, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 125 | 0x56c76c | (unique, 0x100008f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100008f4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 126 | 0x56c76c | (unique, 0x100008fc, 8) = ptradd((unique, 0x100008f4, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x100008fc, 8) | (unique, 0x100008f4, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 127 | 0x56c76c | (unique, 0x10000904, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000904, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 128 | 0x56c76c | (unique, 0x1000090c, 8) = ptradd((unique, 0x10000904, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x1000090c, 8) | (unique, 0x10000904, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 129 | 0x56c76c | (unique, 0x10000914, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000914, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 130 | 0x56c76c | (unique, 0x1000091c, 8) = ptradd((unique, 0x10000914, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x1000091c, 8) | (unique, 0x10000914, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 131 | 0x56c76c | *((unique, 0x100008fc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008fc, 8), (const, 0x0, 2) | exact |
| 132 | 0x56c76c | *((unique, 0x1000090c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000090c, 8), (const, 0x0, 2) | exact |
| 133 | 0x56c76c | *((unique, 0x1000091c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 2) | exact |
| 134 | 0x56c770 | *((unique, 0x1000092c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092c, 8), (const, 0xc47a0000, 4) | exact |
| 135 | 0x56c770 | *((unique, 0x1000094c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094c, 8), (const, 0xc47a0000, 4) | exact |
| 136 | 0x56c770 | (unique, 0x10000924, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000924, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 137 | 0x56c770 | (unique, 0x1000092c, 8) = ptradd((unique, 0x10000924, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x1000092c, 8) | (unique, 0x10000924, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 138 | 0x56c770 | (unique, 0x10000934, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000934, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 139 | 0x56c770 | (unique, 0x1000093c, 8) = ptradd((unique, 0x10000934, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000934, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 140 | 0x56c770 | *((unique, 0x1000093c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000093c, 8), (const, 0xc47a0000, 4) | exact |
| 141 | 0x56c770 | (unique, 0x10000944, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000944, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 142 | 0x56c770 | (unique, 0x1000094c, 8) = ptradd((unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x1000094c, 8) | (unique, 0x10000944, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 143 | 0x56c770 | (unique, 0x10000954, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000954, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 144 | 0x56c770 | (unique, 0x1000095c, 8) = ptradd((unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 145 | 0x56c770 | *((unique, 0x1000095c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095c, 8), (const, 0xc47a0000, 4) | exact |
| 146 | 0x56c774 | *((unique, 0x1000096c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000096c, 8), (const, 0x0, 2) | exact |
| 147 | 0x56c774 | (unique, 0x10000964, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000964, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 148 | 0x56c774 | (unique, 0x1000096c, 8) = ptradd((unique, 0x10000964, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 149 | 0x56c774 | (unique, 0x10000974, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000974, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 150 | 0x56c774 | (unique, 0x1000097c, 8) = ptradd((unique, 0x10000974, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0x1000097c, 8) | (unique, 0x10000974, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 151 | 0x56c774 | (unique, 0x10000984, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000984, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 152 | 0x56c774 | (unique, 0x1000098c, 8) = ptradd((unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 153 | 0x56c774 | (unique, 0x10000994, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000994, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 154 | 0x56c774 | (unique, 0x1000099c, 8) = ptradd((unique, 0x10000994, 8), (const, 0xb, 8), (const, 0x2, 8)) | (unique, 0x1000099c, 8) | (unique, 0x10000994, 8), (const, 0xb, 8), (const, 0x2, 8) | inferred |
| 155 | 0x56c774 | *((unique, 0x1000097c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000097c, 8), (const, 0x0, 2) | exact |
| 156 | 0x56c774 | *((unique, 0x1000098c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000098c, 8), (const, 0x0, 2) | exact |
| 157 | 0x56c774 | *((unique, 0x1000099c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000099c, 8), (const, 0x0, 2) | exact |
| 158 | 0x56c778 | *((unique, 0x10000d24, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d24, 8), (register, 0x5048, 8) | exact |
| 159 | 0x56c778 | *((unique, 0x10000d2c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d2c, 8), (register, 0x5040, 8) | exact |
| 160 | 0x56c778 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 161 | 0x56c778 | (unique, 0x10000069, 8) = ptradd((unique, 0x10000294, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000294, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 162 | 0x56c778 | (unique, 0x10000d24, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x10000d24, 8) | (unique, 0x10000069, 8) | inferred |
| 163 | 0x56c778 | (unique, 0x10000d2c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d2c, 8) | (unique, 0x23700, 8) | inferred |
| 164 | 0x56c77c | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 165 | 0x56c77c | (unique, 0x23700, 8) = ptradd((unique, 0x100002a4, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a4, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 166 | 0x56c780 | *((unique, 0x100009ac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009ac, 8), (const, 0x0, 2) | exact |
| 167 | 0x56c780 | (unique, 0x100009a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100009a4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 168 | 0x56c780 | (unique, 0x100009ac, 8) = ptradd((unique, 0x100009a4, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x100009ac, 8) | (unique, 0x100009a4, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 169 | 0x56c780 | (unique, 0x100009b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100009b4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 170 | 0x56c780 | (unique, 0x100009bc, 8) = ptradd((unique, 0x100009b4, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x100009bc, 8) | (unique, 0x100009b4, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 171 | 0x56c780 | (unique, 0x100009c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100009c4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 172 | 0x56c780 | (unique, 0x100009cc, 8) = ptradd((unique, 0x100009c4, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x100009cc, 8) | (unique, 0x100009c4, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 173 | 0x56c780 | (unique, 0x100009d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100009d4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 174 | 0x56c780 | (unique, 0x100009dc, 8) = ptradd((unique, 0x100009d4, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x100009dc, 8) | (unique, 0x100009d4, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 175 | 0x56c780 | *((unique, 0x100009bc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009bc, 8), (const, 0x0, 2) | exact |
| 176 | 0x56c780 | *((unique, 0x100009cc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009cc, 8), (const, 0x0, 2) | exact |
| 177 | 0x56c780 | *((unique, 0x100009dc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100009dc, 8), (const, 0x0, 2) | exact |
| 178 | 0x56c784 | *((unique, 0x100009ec, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ec, 8), (const, 0xc47a0000, 4) | exact |
| 179 | 0x56c784 | *((unique, 0x10000a0c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a0c, 8), (const, 0xc47a0000, 4) | exact |
| 180 | 0x56c784 | (unique, 0x100009e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100009e4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 181 | 0x56c784 | (unique, 0x100009ec, 8) = ptradd((unique, 0x100009e4, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100009e4, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 182 | 0x56c784 | (unique, 0x100009f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100009f4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 183 | 0x56c784 | (unique, 0x100009fc, 8) = ptradd((unique, 0x100009f4, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100009f4, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 184 | 0x56c784 | *((unique, 0x100009fc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009fc, 8), (const, 0xc47a0000, 4) | exact |
| 185 | 0x56c784 | (unique, 0x10000a04, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000a04, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 186 | 0x56c784 | (unique, 0x10000a0c, 8) = ptradd((unique, 0x10000a04, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x10000a04, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 187 | 0x56c784 | (unique, 0x10000a14, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000a14, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 188 | 0x56c784 | (unique, 0x10000a1c, 8) = ptradd((unique, 0x10000a14, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x10000a14, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 189 | 0x56c784 | *((unique, 0x10000a1c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a1c, 8), (const, 0xc47a0000, 4) | exact |
| 190 | 0x56c788 | *((unique, 0x10000a2c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a2c, 8), (const, 0x0, 2) | exact |
| 191 | 0x56c788 | (unique, 0x10000a24, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000a24, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 192 | 0x56c788 | (unique, 0x10000a2c, 8) = ptradd((unique, 0x10000a24, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x10000a24, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 193 | 0x56c788 | (unique, 0x10000a34, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000a34, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 194 | 0x56c788 | (unique, 0x10000a3c, 8) = ptradd((unique, 0x10000a34, 8), (const, 0xd, 8), (const, 0x2, 8)) | (unique, 0x10000a3c, 8) | (unique, 0x10000a34, 8), (const, 0xd, 8), (const, 0x2, 8) | inferred |
| 195 | 0x56c788 | (unique, 0x10000a44, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000a44, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 196 | 0x56c788 | (unique, 0x10000a4c, 8) = ptradd((unique, 0x10000a44, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x10000a44, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 197 | 0x56c788 | (unique, 0x10000a54, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000a54, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 198 | 0x56c788 | (unique, 0x10000a5c, 8) = ptradd((unique, 0x10000a54, 8), (const, 0xf, 8), (const, 0x2, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x10000a54, 8), (const, 0xf, 8), (const, 0x2, 8) | inferred |
| 199 | 0x56c788 | *((unique, 0x10000a3c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a3c, 8), (const, 0x0, 2) | exact |
| 200 | 0x56c788 | *((unique, 0x10000a4c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a4c, 8), (const, 0x0, 2) | exact |
| 201 | 0x56c788 | *((unique, 0x10000a5c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a5c, 8), (const, 0x0, 2) | exact |
| 202 | 0x56c78c | *((unique, 0x10000d34, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d34, 8), (register, 0x5048, 8) | exact |
| 203 | 0x56c78c | *((unique, 0x10000d3c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d3c, 8), (register, 0x5040, 8) | exact |
| 204 | 0x56c78c | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 205 | 0x56c78c | (unique, 0x10000071, 8) = ptradd((unique, 0x100002f4, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000071, 8) | (unique, 0x100002f4, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 206 | 0x56c78c | (unique, 0x10000d34, 8) = cast((unique, 0x10000071, 8)) | (unique, 0x10000d34, 8) | (unique, 0x10000071, 8) | inferred |
| 207 | 0x56c78c | (unique, 0x10000d3c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x56c790 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 209 | 0x56c790 | (unique, 0x23700, 8) = ptradd((unique, 0x10000304, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000304, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 210 | 0x56c794 | *((unique, 0x10000a6c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a6c, 8), (const, 0x0, 2) | exact |
| 211 | 0x56c794 | (unique, 0x10000a64, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000a64, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 212 | 0x56c794 | (unique, 0x10000a6c, 8) = ptradd((unique, 0x10000a64, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x10000a6c, 8) | (unique, 0x10000a64, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 213 | 0x56c794 | (unique, 0x10000a74, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000a74, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 214 | 0x56c794 | (unique, 0x10000a7c, 8) = ptradd((unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0x10000a7c, 8) | (unique, 0x10000a74, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 215 | 0x56c794 | (unique, 0x10000a84, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000a84, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 216 | 0x56c794 | (unique, 0x10000a8c, 8) = ptradd((unique, 0x10000a84, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x10000a8c, 8) | (unique, 0x10000a84, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 217 | 0x56c794 | (unique, 0x10000a94, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000a94, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 218 | 0x56c794 | (unique, 0x10000a9c, 8) = ptradd((unique, 0x10000a94, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0x10000a9c, 8) | (unique, 0x10000a94, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 219 | 0x56c794 | *((unique, 0x10000a7c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a7c, 8), (const, 0x0, 2) | exact |
| 220 | 0x56c794 | *((unique, 0x10000a8c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a8c, 8), (const, 0x0, 2) | exact |
| 221 | 0x56c794 | *((unique, 0x10000a9c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000a9c, 8), (const, 0x0, 2) | exact |
| 222 | 0x56c798 | *((unique, 0x10000aac, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aac, 8), (const, 0xc47a0000, 4) | exact |
| 223 | 0x56c798 | *((unique, 0x10000acc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000acc, 8), (const, 0xc47a0000, 4) | exact |
| 224 | 0x56c798 | (unique, 0x10000aa4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000aa4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 225 | 0x56c798 | (unique, 0x10000aac, 8) = ptradd((unique, 0x10000aa4, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x10000aac, 8) | (unique, 0x10000aa4, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 226 | 0x56c798 | (unique, 0x10000ab4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000ab4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 227 | 0x56c798 | (unique, 0x10000abc, 8) = ptradd((unique, 0x10000ab4, 8), (const, 0x13, 8), (const, 0x4, 8)) | (unique, 0x10000abc, 8) | (unique, 0x10000ab4, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 228 | 0x56c798 | *((unique, 0x10000abc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000abc, 8), (const, 0xc47a0000, 4) | exact |
| 229 | 0x56c798 | (unique, 0x10000ac4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000ac4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 230 | 0x56c798 | (unique, 0x10000acc, 8) = ptradd((unique, 0x10000ac4, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x10000acc, 8) | (unique, 0x10000ac4, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 231 | 0x56c798 | (unique, 0x10000ad4, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000ad4, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 232 | 0x56c798 | (unique, 0x10000adc, 8) = ptradd((unique, 0x10000ad4, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000ad4, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 233 | 0x56c798 | *((unique, 0x10000adc, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000adc, 8), (const, 0xc47a0000, 4) | exact |
| 234 | 0x56c79c | *((unique, 0x10000aec, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000aec, 8), (const, 0x0, 2) | exact |
| 235 | 0x56c79c | (unique, 0x10000ae4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000ae4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 236 | 0x56c79c | (unique, 0x10000aec, 8) = ptradd((unique, 0x10000ae4, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x10000aec, 8) | (unique, 0x10000ae4, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 237 | 0x56c79c | (unique, 0x10000af4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000af4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 238 | 0x56c79c | (unique, 0x10000afc, 8) = ptradd((unique, 0x10000af4, 8), (const, 0x11, 8), (const, 0x2, 8)) | (unique, 0x10000afc, 8) | (unique, 0x10000af4, 8), (const, 0x11, 8), (const, 0x2, 8) | inferred |
| 239 | 0x56c79c | (unique, 0x10000b04, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000b04, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 240 | 0x56c79c | (unique, 0x10000b0c, 8) = ptradd((unique, 0x10000b04, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x10000b04, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 241 | 0x56c79c | (unique, 0x10000b14, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000b14, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 242 | 0x56c79c | (unique, 0x10000b1c, 8) = ptradd((unique, 0x10000b14, 8), (const, 0x13, 8), (const, 0x2, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x10000b14, 8), (const, 0x13, 8), (const, 0x2, 8) | inferred |
| 243 | 0x56c79c | *((unique, 0x10000afc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000afc, 8), (const, 0x0, 2) | exact |
| 244 | 0x56c79c | *((unique, 0x10000b0c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b0c, 8), (const, 0x0, 2) | exact |
| 245 | 0x56c79c | *((unique, 0x10000b1c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b1c, 8), (const, 0x0, 2) | exact |
| 246 | 0x56c7a0 | *((unique, 0x10000d44, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d44, 8), (register, 0x5048, 8) | exact |
| 247 | 0x56c7a0 | *((unique, 0x10000d4c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d4c, 8), (register, 0x5040, 8) | exact |
| 248 | 0x56c7a0 | (unique, 0x10000354, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000354, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 249 | 0x56c7a0 | (unique, 0x10000079, 8) = ptradd((unique, 0x10000354, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000354, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 250 | 0x56c7a0 | (unique, 0x10000d44, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000d44, 8) | (unique, 0x10000079, 8) | inferred |
| 251 | 0x56c7a0 | (unique, 0x10000d4c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d4c, 8) | (unique, 0x23700, 8) | inferred |
| 252 | 0x56c7a4 | (unique, 0x10000364, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000364, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 253 | 0x56c7a4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000364, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000364, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 254 | 0x56c7a8 | *((unique, 0x10000b2c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b2c, 8), (const, 0x0, 2) | exact |
| 255 | 0x56c7a8 | (unique, 0x10000b24, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000b24, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 256 | 0x56c7a8 | (unique, 0x10000b2c, 8) = ptradd((unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x10000b24, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 257 | 0x56c7a8 | (unique, 0x10000b34, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000b34, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 258 | 0x56c7a8 | (unique, 0x10000b3c, 8) = ptradd((unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x2, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x10000b34, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 259 | 0x56c7a8 | (unique, 0x10000b44, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000b44, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 260 | 0x56c7a8 | (unique, 0x10000b4c, 8) = ptradd((unique, 0x10000b44, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x10000b44, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 261 | 0x56c7a8 | (unique, 0x10000b54, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000b54, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 262 | 0x56c7a8 | (unique, 0x10000b5c, 8) = ptradd((unique, 0x10000b54, 8), (const, 0x17, 8), (const, 0x2, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x10000b54, 8), (const, 0x17, 8), (const, 0x2, 8) | inferred |
| 263 | 0x56c7a8 | *((unique, 0x10000b3c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b3c, 8), (const, 0x0, 2) | exact |
| 264 | 0x56c7a8 | *((unique, 0x10000b4c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b4c, 8), (const, 0x0, 2) | exact |
| 265 | 0x56c7a8 | *((unique, 0x10000b5c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b5c, 8), (const, 0x0, 2) | exact |
| 266 | 0x56c7ac | *((unique, 0x10000b6c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b6c, 8), (const, 0xc47a0000, 4) | exact |
| 267 | 0x56c7ac | *((unique, 0x10000b8c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b8c, 8), (const, 0xc47a0000, 4) | exact |
| 268 | 0x56c7ac | (unique, 0x10000b64, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000b64, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 269 | 0x56c7ac | (unique, 0x10000b6c, 8) = ptradd((unique, 0x10000b64, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x10000b6c, 8) | (unique, 0x10000b64, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 270 | 0x56c7ac | (unique, 0x10000b74, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000b74, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 271 | 0x56c7ac | (unique, 0x10000b7c, 8) = ptradd((unique, 0x10000b74, 8), (const, 0x17, 8), (const, 0x4, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x10000b74, 8), (const, 0x17, 8), (const, 0x4, 8) | inferred |
| 272 | 0x56c7ac | *((unique, 0x10000b7c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b7c, 8), (const, 0xc47a0000, 4) | exact |
| 273 | 0x56c7ac | (unique, 0x10000b84, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000b84, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 274 | 0x56c7ac | (unique, 0x10000b8c, 8) = ptradd((unique, 0x10000b84, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x10000b84, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 275 | 0x56c7ac | (unique, 0x10000b94, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000b94, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 276 | 0x56c7ac | (unique, 0x10000b9c, 8) = ptradd((unique, 0x10000b94, 8), (const, 0x15, 8), (const, 0x4, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x10000b94, 8), (const, 0x15, 8), (const, 0x4, 8) | inferred |
| 277 | 0x56c7ac | *((unique, 0x10000b9c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b9c, 8), (const, 0xc47a0000, 4) | exact |
| 278 | 0x56c7b0 | *((unique, 0x10000bac, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bac, 8), (const, 0x0, 2) | exact |
| 279 | 0x56c7b0 | (unique, 0x10000ba4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000ba4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 280 | 0x56c7b0 | (unique, 0x10000bac, 8) = ptradd((unique, 0x10000ba4, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x10000bac, 8) | (unique, 0x10000ba4, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 281 | 0x56c7b0 | (unique, 0x10000bb4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000bb4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 282 | 0x56c7b0 | (unique, 0x10000bbc, 8) = ptradd((unique, 0x10000bb4, 8), (const, 0x15, 8), (const, 0x2, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x10000bb4, 8), (const, 0x15, 8), (const, 0x2, 8) | inferred |
| 283 | 0x56c7b0 | (unique, 0x10000bc4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000bc4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 284 | 0x56c7b0 | (unique, 0x10000bcc, 8) = ptradd((unique, 0x10000bc4, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x10000bc4, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 285 | 0x56c7b0 | (unique, 0x10000bd4, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000bd4, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 286 | 0x56c7b0 | (unique, 0x10000bdc, 8) = ptradd((unique, 0x10000bd4, 8), (const, 0x17, 8), (const, 0x2, 8)) | (unique, 0x10000bdc, 8) | (unique, 0x10000bd4, 8), (const, 0x17, 8), (const, 0x2, 8) | inferred |
| 287 | 0x56c7b0 | *((unique, 0x10000bbc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bbc, 8), (const, 0x0, 2) | exact |
| 288 | 0x56c7b0 | *((unique, 0x10000bcc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bcc, 8), (const, 0x0, 2) | exact |
| 289 | 0x56c7b0 | *((unique, 0x10000bdc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bdc, 8), (const, 0x0, 2) | exact |
| 290 | 0x56c7b4 | *((unique, 0x10000d54, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d54, 8), (register, 0x5048, 8) | exact |
| 291 | 0x56c7b4 | *((unique, 0x10000d5c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d5c, 8), (register, 0x5040, 8) | exact |
| 292 | 0x56c7b4 | (unique, 0x100003b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 293 | 0x56c7b4 | (unique, 0x10000081, 8) = ptradd((unique, 0x100003b4, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x10000081, 8) | (unique, 0x100003b4, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 294 | 0x56c7b4 | (unique, 0x10000d54, 8) = cast((unique, 0x10000081, 8)) | (unique, 0x10000d54, 8) | (unique, 0x10000081, 8) | inferred |
| 295 | 0x56c7b4 | (unique, 0x10000d5c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x23700, 8) | inferred |
| 296 | 0x56c7b8 | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 297 | 0x56c7b8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c4, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c4, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 298 | 0x56c7bc | *((unique, 0x10000bec, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bec, 8), (const, 0x0, 2) | exact |
| 299 | 0x56c7bc | (unique, 0x10000be4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000be4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 300 | 0x56c7bc | (unique, 0x10000bec, 8) = ptradd((unique, 0x10000be4, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x10000bec, 8) | (unique, 0x10000be4, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 301 | 0x56c7bc | (unique, 0x10000bf4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000bf4, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 302 | 0x56c7bc | (unique, 0x10000bfc, 8) = ptradd((unique, 0x10000bf4, 8), (const, 0x19, 8), (const, 0x2, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x10000bf4, 8), (const, 0x19, 8), (const, 0x2, 8) | inferred |
| 303 | 0x56c7bc | (unique, 0x10000c04, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000c04, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 304 | 0x56c7bc | (unique, 0x10000c0c, 8) = ptradd((unique, 0x10000c04, 8), (const, 0x1a, 8), (const, 0x2, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x10000c04, 8), (const, 0x1a, 8), (const, 0x2, 8) | inferred |
| 305 | 0x56c7bc | (unique, 0x10000c14, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000c14, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 306 | 0x56c7bc | (unique, 0x10000c1c, 8) = ptradd((unique, 0x10000c14, 8), (const, 0x1b, 8), (const, 0x2, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x10000c14, 8), (const, 0x1b, 8), (const, 0x2, 8) | inferred |
| 307 | 0x56c7bc | *((unique, 0x10000bfc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000bfc, 8), (const, 0x0, 2) | exact |
| 308 | 0x56c7bc | *((unique, 0x10000c0c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c0c, 8), (const, 0x0, 2) | exact |
| 309 | 0x56c7bc | *((unique, 0x10000c1c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c1c, 8), (const, 0x0, 2) | exact |
| 310 | 0x56c7c0 | *((unique, 0x10000c2c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c2c, 8), (const, 0xc47a0000, 4) | exact |
| 311 | 0x56c7c0 | *((unique, 0x10000c4c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c4c, 8), (const, 0xc47a0000, 4) | exact |
| 312 | 0x56c7c0 | (unique, 0x10000c24, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000c24, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 313 | 0x56c7c0 | (unique, 0x10000c2c, 8) = ptradd((unique, 0x10000c24, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x10000c24, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 314 | 0x56c7c0 | (unique, 0x10000c34, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000c34, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 315 | 0x56c7c0 | (unique, 0x10000c3c, 8) = ptradd((unique, 0x10000c34, 8), (const, 0x1b, 8), (const, 0x4, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x10000c34, 8), (const, 0x1b, 8), (const, 0x4, 8) | inferred |
| 316 | 0x56c7c0 | *((unique, 0x10000c3c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c3c, 8), (const, 0xc47a0000, 4) | exact |
| 317 | 0x56c7c0 | (unique, 0x10000c44, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000c44, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 318 | 0x56c7c0 | (unique, 0x10000c4c, 8) = ptradd((unique, 0x10000c44, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x10000c44, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 319 | 0x56c7c0 | (unique, 0x10000c54, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000c54, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 320 | 0x56c7c0 | (unique, 0x10000c5c, 8) = ptradd((unique, 0x10000c54, 8), (const, 0x19, 8), (const, 0x4, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x10000c54, 8), (const, 0x19, 8), (const, 0x4, 8) | inferred |
| 321 | 0x56c7c0 | *((unique, 0x10000c5c, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c5c, 8), (const, 0xc47a0000, 4) | exact |
| 322 | 0x56c7c4 | *((unique, 0x10000c6c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c6c, 8), (const, 0x0, 2) | exact |
| 323 | 0x56c7c4 | (unique, 0x10000c64, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000c64, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 324 | 0x56c7c4 | (unique, 0x10000c6c, 8) = ptradd((unique, 0x10000c64, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x10000c64, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 325 | 0x56c7c4 | (unique, 0x10000c74, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000c74, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 326 | 0x56c7c4 | (unique, 0x10000c7c, 8) = ptradd((unique, 0x10000c74, 8), (const, 0x19, 8), (const, 0x2, 8)) | (unique, 0x10000c7c, 8) | (unique, 0x10000c74, 8), (const, 0x19, 8), (const, 0x2, 8) | inferred |
| 327 | 0x56c7c4 | (unique, 0x10000c84, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000c84, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 328 | 0x56c7c4 | (unique, 0x10000c8c, 8) = ptradd((unique, 0x10000c84, 8), (const, 0x1a, 8), (const, 0x2, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000c84, 8), (const, 0x1a, 8), (const, 0x2, 8) | inferred |
| 329 | 0x56c7c4 | (unique, 0x10000c94, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x10000c94, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 330 | 0x56c7c4 | (unique, 0x10000c9c, 8) = ptradd((unique, 0x10000c94, 8), (const, 0x1b, 8), (const, 0x2, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x10000c94, 8), (const, 0x1b, 8), (const, 0x2, 8) | inferred |
| 331 | 0x56c7c4 | *((unique, 0x10000c7c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c7c, 8), (const, 0x0, 2) | exact |
| 332 | 0x56c7c4 | *((unique, 0x10000c8c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c8c, 8), (const, 0x0, 2) | exact |
| 333 | 0x56c7c4 | *((unique, 0x10000c9c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c9c, 8), (const, 0x0, 2) | exact |
| 334 | 0x56c7c8 | *((unique, 0x10000d64, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d64, 8), (register, 0x5048, 8) | exact |
| 335 | 0x56c7c8 | *((unique, 0x10000d6c, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d6c, 8), (register, 0x5040, 8) | exact |
| 336 | 0x56c7c8 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 337 | 0x56c7c8 | (unique, 0x10000089, 8) = ptradd((unique, 0x10000414, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000414, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 338 | 0x56c7c8 | (unique, 0x10000d64, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x10000d64, 8) | (unique, 0x10000089, 8) | inferred |
| 339 | 0x56c7c8 | (unique, 0x10000d6c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x56c7cc | (register, 0x4040, 8) = copy((const, 0x1c, 8)) | (register, 0x4040, 8) | (const, 0x1c, 8) | inferred |
| 341 | 0x56c7d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 342 | 0x56c7e0 | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 343 | 0x56c7e0 | (unique, 0x23700, 8) = ptradd((unique, 0x1000043c, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000043c, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 344 | 0x56c7e4 | (register, 0x4040, 8) = (const, 0x1e, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (const, 0x1e, 8), (register, 0x4040, 8) | exact |
| 345 | 0x56c7e8 | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 346 | 0x56c7e8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000454, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 347 | 0x56c7ec | (unique, 0x10000cf4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cf4, 8) | (unique, 0x23700, 8) | inferred |
| 348 | 0x56c7f0 | *((register, 0x4050, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 2) | exact |
| 349 | 0x56c7f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 350 | 0x56c7f0 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 351 | 0x56c7f0 | (register, 0x4058, 8) = phi((unique, 0x10000cf4, 8), (unique, 0x10000cfc, 8)) | (register, 0x4058, 8) | (unique, 0x10000cf4, 8), (unique, 0x10000cfc, 8) | inferred |
| 352 | 0x56c7f4 | *((unique, 0xcb00, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xc47a0000, 4) | exact |
| 353 | 0x56c7f4 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x4, 8) | inferred |
| 354 | 0x56c7f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 355 | 0x56c7f8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x2, 8) | inferred |
| 356 | 0x56c7fc | *((register, 0x4058, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x3f800000, 4) | exact |
| 357 | 0x56c7fc | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 358 | 0x56c800 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 359 | 0x56c804 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 360 | 0x56c808 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 361 | 0x56c808 | if ((unique, 0x31400, 1)) goto (ram, 0x56c7f0, 1) |  | (ram, 0x56c7f0, 1), (unique, 0x31400, 1) | inferred |
| 362 | 0x56c808 | (unique, 0x10000cfc, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000cfc, 8) | (register, 0x4058, 8) | inferred |
| 363 | 0x56c80c | (register, 0x4040, 8) = copy((const, 0x210, 8)) | (register, 0x4040, 8) | (const, 0x210, 8) | inferred |
| 364 | 0x56c814 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 365 | 0x56c814 | (unique, 0x10000484, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x10000484, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 366 | 0x56c814 | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 367 | 0x56c814 | (unique, 0x10000d7c, 8) = (unique, 0x10000d74, 8) + (unique, 0x10000484, 8) | (unique, 0x10000d7c, 8) | (unique, 0x10000d74, 8), (unique, 0x10000484, 8) | exact |
| 368 | 0x56c814 | (unique, 0x10000d74, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0x10000d74, 8) | (unique, 0x1000048c, 8) | inferred |
| 369 | 0x56c814 | (unique, 0x24100, 8) = cast((unique, 0x10000d7c, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d7c, 8) | inferred |
| 370 | 0x56c818 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 371 | 0x56c81c | *((unique, 0x10000009, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0xfffffffffffff... | exact |
| 372 | 0x56c81c | *((unique, 0x24100, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffffffffffff... | exact |
| 373 | 0x56c81c | (unique, 0x10000009, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 374 | 0x56c820 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x4b, 8), (const, 0x8, 8) | inferred |
| 375 | 0x56c824 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x460, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x460, 8) | inferred |
| 376 | 0x56c828 | *((unique, 0x10000011, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0xfffffffffffff... | exact |
| 377 | 0x56c828 | *((unique, 0x23700, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffffffffffffffff... | exact |
| 378 | 0x56c828 | (unique, 0x10000011, 8) = ptradd((unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x8, 8)) | (unique, 0x10000011, 8) | (unique, 0x24100, 8), (const, 0x4c, 8), (const, 0x8, 8) | inferred |
| 379 | 0x56c82c | if ((register, 0x108, 1)) goto (ram, 0x56c814, 1) |  | (ram, 0x56c814, 1), (register, 0x108, 1) | inferred |
| 380 | 0x56c834 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 381 | 0x56c834 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 382 | 0x56c834 | (unique, 0x100006a4, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 383 | 0x56c834 | (unique, 0xbe00, 8) = ptradd((unique, 0x100006a4, 8), (const, 0x128, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006a4, 8), (const, 0x128, 8), (const, 0x2, 8) | inferred |
| 384 | 0x56c838 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 385 | 0x56c838 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 386 | 0x56c838 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x258, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100004c4, 8), (const, 0x258, 8) | inferred |
| 387 | 0x56c838 | (unique, 0xbe00, 8) = ptradd((unique, 0x100006b4, 8), (const, 0x128, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b4, 8), (const, 0x128, 8), (const, 0x2, 8) | inferred |
| 388 | 0x56c83c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 389 | 0x56c83c | (unique, 0x100004d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 390 | 0x56c83c | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 391 | 0x56c83c | (unique, 0xbe00, 8) = ptradd((unique, 0x100006c4, 8), (const, 0x129, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006c4, 8), (const, 0x129, 8), (const, 0x2, 8) | inferred |
| 392 | 0x56c840 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 393 | 0x56c840 | (unique, 0x100004e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x100004e4, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 394 | 0x56c840 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x258, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100004e4, 8), (const, 0x258, 8) | inferred |
| 395 | 0x56c840 | (unique, 0xbe00, 8) = ptradd((unique, 0x100006d4, 8), (const, 0x129, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d4, 8), (const, 0x129, 8), (const, 0x2, 8) | inferred |
| 396 | 0x56c844 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 397 | 0x56c844 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 398 | 0x56c844 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 399 | 0x56c844 | (unique, 0xbe00, 8) = ptradd((unique, 0x100006e4, 8), (const, 0x12a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e4, 8), (const, 0x12a, 8), (const, 0x2, 8) | inferred |
| 400 | 0x56c848 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 401 | 0x56c848 | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 402 | 0x56c848 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x258, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000504, 8), (const, 0x258, 8) | inferred |
| 403 | 0x56c848 | (unique, 0xbe00, 8) = ptradd((unique, 0x100006f4, 8), (const, 0x12a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f4, 8), (const, 0x12a, 8), (const, 0x2, 8) | inferred |
| 404 | 0x56c84c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 405 | 0x56c84c | (unique, 0x10000514, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000514, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 406 | 0x56c84c | (unique, 0x10000704, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 407 | 0x56c84c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000704, 8), (const, 0x12b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000704, 8), (const, 0x12b, 8), (const, 0x2, 8) | inferred |
| 408 | 0x56c850 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 409 | 0x56c850 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x210, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x210, 8) | inferred |
| 410 | 0x56c850 | (unique, 0x10000714, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x258, 8)) | (unique, 0x10000714, 8) | (unique, 0x10000524, 8), (const, 0x258, 8) | inferred |
| 411 | 0x56c850 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000714, 8), (const, 0x12b, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000714, 8), (const, 0x12b, 8), (const, 0x2, 8) | inferred |
| 412 | 0x56c858 | *((unique, 0x10000ca4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ca4, 8), (const, 0x3f800000, 4) | exact |
| 413 | 0x56c858 | (unique, 0x10000ca4, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x10000ca4, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 414 | 0x56c858 | (unique, 0x10000cac, 8) = ptrsub((register, 0x4000, 8), (const, 0x204, 8)) | (unique, 0x10000cac, 8) | (register, 0x4000, 8), (const, 0x204, 8) | inferred |
| 415 | 0x56c858 | *((unique, 0x10000cac, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cac, 8), (const, 0x3f800000, 4) | exact |
| 416 | 0x56c860 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 417 | 0x56c864 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 418 | 0x56c864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 419 | 0x56c86c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 420 | 0x56c86c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 421 | 0x56c870 | *((unique, 0x10000cb4, 8)) = (unique, 0x10000d8c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cb4, 8), (unique, 0x10000d8c, 4) | exact |
| 422 | 0x56c870 | *((unique, 0x10000cc4, 8)) = (unique, 0x10000d9c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc4, 8), (unique, 0x10000d9c, 4) | exact |
| 423 | 0x56c870 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 424 | 0x56c870 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 425 | 0x56c870 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 426 | 0x56c870 | (register, 0x500c, 4) = subpiece((unique, 0x10000cd4, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000cd4, 8), (const, 0x0, 4) | inferred |
| 427 | 0x56c870 | (unique, 0x10000cb4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0x10000cb4, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 428 | 0x56c870 | (unique, 0x10000cbc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0x10000cbc, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 429 | 0x56c870 | *((unique, 0x10000cbc, 8)) = (unique, 0x10000d90, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cbc, 8), (unique, 0x10000d90, 4) | exact |
| 430 | 0x56c870 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 431 | 0x56c870 | (register, 0x5004, 4) = subpiece((unique, 0x10000cdc, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000cdc, 8), (const, 0x0, 4) | inferred |
| 432 | 0x56c870 | (unique, 0x10000cc4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0x10000cc4, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 433 | 0x56c870 | (unique, 0x10000ccc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0x10000ccc, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 434 | 0x56c870 | *((unique, 0x10000ccc, 8)) = (unique, 0x10000da0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ccc, 8), (unique, 0x10000da0, 4) | exact |
| 435 | 0x56c870 | (unique, 0x10000cd4, 8) = int_right((unique, 0x10000d84, 8), (const, 0x20, 4)) | (unique, 0x10000cd4, 8) | (unique, 0x10000d84, 8), (const, 0x20, 4) | inferred |
| 436 | 0x56c870 | (unique, 0x10000cdc, 8) = int_right((unique, 0x10000d94, 8), (const, 0x20, 4)) | (unique, 0x10000cdc, 8) | (unique, 0x10000d94, 8), (const, 0x20, 4) | inferred |
| 437 | 0x56c870 | (unique, 0x10000d84, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000d84, 8) | (register, 0x5008, 8) | inferred |
| 438 | 0x56c870 | (unique, 0x10000d8c, 4) = cast((register, 0x5008, 4)) | (unique, 0x10000d8c, 4) | (register, 0x5008, 4) | inferred |
| 439 | 0x56c870 | (unique, 0x10000d90, 4) = cast((register, 0x500c, 4)) | (unique, 0x10000d90, 4) | (register, 0x500c, 4) | inferred |
| 440 | 0x56c870 | (unique, 0x10000d94, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000d94, 8) | (register, 0x5000, 8) | inferred |
| 441 | 0x56c870 | (unique, 0x10000d9c, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000d9c, 4) | (register, 0x5000, 4) | inferred |
| 442 | 0x56c870 | (unique, 0x10000da0, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000da0, 4) | (register, 0x5004, 4) | inferred |
| 443 | 0x56c874 | *((unique, 0xc000, 8)) = (const, 0xffffd8f0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffd8f0, 4) | exact |
| 444 | 0x56c874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 445 | 0x56c878 | *((unique, 0x10000ce4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ce4, 8), (const, 0x0, 1) | exact |
| 446 | 0x56c878 | (unique, 0x10000ce4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ce4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x56c878 | (unique, 0x10000cec, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000cec, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 448 | 0x56c878 | *((unique, 0x10000cec, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cec, 8), (const, 0x0, 1) | exact |
| 449 | 0x56c884 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x56c680\n0x56c70c"]
    BB1["Block 1\n0x56c710\n0x56c714"]
    BB2["Block 2\n0x56c718\n0x56c71c"]
    BB3["Block 3\n0x56c720\n0x56c724"]
    BB4["Block 4\n0x56c728\n0x56c72c"]
    BB5["Block 5\n0x56c730\n0x56c7cc"]
    BB6["Block 6\n0x56c7d0\n0x56c7ec"]
    BB7["Block 7\n0x56c7f0\n0x56c808"]
    BB8["Block 8\n0x56c80c\n0x56c810"]
    BB9["Block 9\n0x56c814\n0x56c82c"]
    BB10["Block 10\n0x56c830\n0x56c884"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56c680 | 0x56c70c | 0 | 2 |
| 1 | 0x56c710 | 0x56c714 | 1 | 2 |
| 2 | 0x56c718 | 0x56c71c | 1 | 2 |
| 3 | 0x56c720 | 0x56c724 | 1 | 2 |
| 4 | 0x56c728 | 0x56c72c | 1 | 2 |
| 5 | 0x56c730 | 0x56c7cc | 1 | 1 |
| 6 | 0x56c7d0 | 0x56c7ec | 6 | 1 |
| 7 | 0x56c7f0 | 0x56c808 | 2 | 2 |
| 8 | 0x56c80c | 0x56c810 | 1 | 1 |
| 9 | 0x56c814 | 0x56c82c | 2 | 2 |
| 10 | 0x56c830 | 0x56c884 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x56c680\n0x56c70f"]
    BB1["Block 1\n0x56c710\n0x56c717"]
    BB2["Block 2\n0x56c718\n0x56c71f"]
    BB3["Block 3\n0x56c720\n0x56c727"]
    BB4["Block 4\n0x56c728\n0x56c72f"]
    BB5["Block 5\n0x56c730\n0x56c7cf"]
    BB6["Block 6\n0x56c7d0\n0x56c7ef"]
    BB7["Block 7\n0x56c7f0\n0x56c80b"]
    BB8["Block 8\n0x56c80c\n0x56c813"]
    BB9["Block 9\n0x56c814\n0x56c82f"]
    BB10["Block 10\n0x56c830\n0x56c887"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56c680 | 0x56c70f | 36 |
| 1 | 0x56c710 | 0x56c717 | 2 |
| 2 | 0x56c718 | 0x56c71f | 2 |
| 3 | 0x56c720 | 0x56c727 | 2 |
| 4 | 0x56c728 | 0x56c72f | 2 |
| 5 | 0x56c730 | 0x56c7cf | 40 |
| 6 | 0x56c7d0 | 0x56c7ef | 8 |
| 7 | 0x56c7f0 | 0x56c80b | 7 |
| 8 | 0x56c80c | 0x56c813 | 2 |
| 9 | 0x56c814 | 0x56c82f | 7 |
| 10 | 0x56c830 | 0x56c887 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e4c0, 8) |
| call_arg | callee: (const, 0xae, 4) |
| global_write | addr: (unique, 0x1000076c, 8) |
| global_write | addr: (unique, 0x1000077c, 8) |
| global_write | addr: (unique, 0x1000078c, 8) |
| global_write | addr: (unique, 0x1000079c, 8) |
| global_write | addr: (unique, 0x100007ac, 8) |
| global_write | addr: (unique, 0x100007bc, 8) |
| global_write | addr: (unique, 0x100007cc, 8) |
| global_write | addr: (unique, 0x100007dc, 8) |
| global_write | addr: (unique, 0x100007ec, 8) |
| global_write | addr: (unique, 0x1000080c, 8) |
| global_write | addr: (unique, 0x100007fc, 8) |
| global_write | addr: (unique, 0x1000081c, 8) |
| global_write | addr: (unique, 0x10000d04, 8) |
| global_write | addr: (unique, 0x10000d0c, 8) |
| global_write | addr: (unique, 0x1000082c, 8) |
| global_write | addr: (unique, 0x1000083c, 8) |
| global_write | addr: (unique, 0x1000084c, 8) |
| global_write | addr: (unique, 0x1000085c, 8) |
| global_write | addr: (unique, 0x1000086c, 8) |
| global_write | addr: (unique, 0x1000088c, 8) |
| global_write | addr: (unique, 0x1000087c, 8) |
| global_write | addr: (unique, 0x1000089c, 8) |
| global_write | addr: (unique, 0x100008ac, 8) |
| global_write | addr: (unique, 0x100008bc, 8) |
| global_write | addr: (unique, 0x100008cc, 8) |
| global_write | addr: (unique, 0x100008dc, 8) |
| global_write | addr: (unique, 0x10000d14, 8) |
| global_write | addr: (unique, 0x10000d1c, 8) |

## Call Graph

```mermaid
flowchart LR
    CAEAudioHardware["CAEAudioHardware"]
    CAEStreamThread_callee["CAEStreamThread"]
    CAEAudioHardware -->|"call"| CAEStreamThread_callee
    None_callee[""]
    CAEAudioHardware -->|"call"| None_callee
    None_callee[""]
    CAEAudioHardware -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEStreamThread` | `CAEStreamThread` | `0x32e4c0` | `0x56c694` | No | Yes | CAEStreamThread |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x56c740` | No | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x56c860` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8762e0` | — | — | INDIRECTION | No | Yes |
| `0x8c68b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAudioHardware::CAEAudioHardware | CAEAudioHardware | WRITE | Yes | Yes |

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

