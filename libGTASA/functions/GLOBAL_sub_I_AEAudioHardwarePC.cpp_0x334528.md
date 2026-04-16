# Function: `_GLOBAL__sub_I_AEAudioHardwarePC.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334528` |
| **Signature** | `void _GLOBAL__sub_I_AEAudioHardwarePC.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x334528` .. `0x33466b` |

## Function Metadata

**Comment:**

DWARF DIE: 874e32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334528
 * Signature: void _GLOBAL__sub_I_AEAudioHardwarePC.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEStreamThread @ 0x32e4c0 | CAEStreamThread
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: CAESmoothFadeThread @ 0x3242a0 | CAESmoothFadeThread
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* DWARF DIE: 874e32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_AEAudioHardwarePC_cpp(void)

{
  undefined8 uVar1;
  undefined1[16] auVar2 [16];
  undefined8 uVar3;
  
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CAEAudioHardware(CAEAudioHardware * this) */
  CAEStreamThread::CAEStreamThread(&AEAudioHardware.m_streamThread);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int i@[???] */
  auVar2 = NEON_fmov(0x3f800000,4);
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x18] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x19] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x1a] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x1b] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x1c] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x1d] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x18] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x19] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x1a] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x1b] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x1c] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x1d] = 0;
  uVar3 = auVar2._8_8_;
  uVar1 = auVar2._0_8_;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x14] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x15] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x16] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x17] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x10] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x11] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x12] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0x13] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0xc] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0xd] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0xe] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0xf] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[8] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[9] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[10] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0xb] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[4] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[5] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[6] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[7] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[0] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[1] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[2] = 0;
  AEAudioHardware.m_nRequestedChannelSoundFlagsList[3] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x14] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x15] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x16] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x17] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x10] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x11] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x12] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0x13] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0xc] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0xd] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0xe] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0xf] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[8] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[9] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[10] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0xb] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[4] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[5] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[6] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[7] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[0] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[1] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[2] = 0;
  AEAudioHardware.m_ClientChannelAllocationList[3] = 0;
  AEAudioHardware.m_fRequestedChannelVolumeList[2] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[3] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[1] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[6] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[7] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[4] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[5] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[10] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0xb] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[8] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[9] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0xe] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0xf] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0xc] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0xd] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x12] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x13] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x10] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x11] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x16] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x17] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x14] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x15] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x1a] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x1b] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x18] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x19] = -1000.0;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors[0x1c] = 1.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x1c] = -1000.0;
  AEAudioHardware.m_fRequestedChannelVolumeList[0x1d] = -1000.0;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors[0x1d] = 1.0;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._0_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._8_8_ = uVar3;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._16_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._24_8_ = uVar3;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._32_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._40_8_ = uVar3;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._48_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._56_8_ = uVar3;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._64_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._72_8_ = uVar3;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._80_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._88_8_ = uVar3;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._96_8_ = uVar1;
  AEAudioHardware.m_fRequestedChannelFrequencyScalingFactors._104_8_ = uVar3;
  memset(&AEAudioHardware.m_VirtualChannelSettings,0xff,0x4b0);
  AEAudioHardware.m_nAvailableChannels = 0;
  AEAudioHardware.m_nReverbEnvironment = -1;
  AEAudioHardware.m_fStreamFaderScalingFactor = 1.0;
  AEAudioHardware.m_fNonStreamFaderScalingFactor = 1.0;
  AEAudioHardware.m_nReverbDepth = -10000;
  AEAudioHardware.m_bInitialised = '\0';
  AEAudioHardware.m_bEffectsLoadingDisabled = '\0';
  AEAudioHardware._496_8_ = uVar1;
  AEAudioHardware._504_8_ = uVar3;
  __cxa_atexit(CAEAudioHardware::~CAEAudioHardware,&AEAudioHardware,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.1(void) */
  CAESmoothFadeThread::CAESmoothFadeThread(&AESmoothFadeThread);
  __cxa_atexit(CAESmoothFadeThread::~CAESmoothFadeThread,&AESmoothFadeThread,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334544` | **CALL** | `` | `(ram, 0x32e4c0, 8), (unique, 0x1000012d, 8)` | Direct function call |
| 1 | `0x334544` | **INDIRECT** | `(ram, 0xca9640, 2)` | `(ram, 0xca9640, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x334544` | **INDIRECT** | `(ram, 0xca9645, 1)` | `(ram, 0xca9645, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x334544` | **INDIRECT** | `(ram, 0xca9646, 8)` | `(ram, 0xca9646, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x334544` | **INDIRECT** | `(ram, 0xca964e, 8)` | `(ram, 0xca964e, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x334544` | **INDIRECT** | `(ram, 0xca9656, 8)` | `(ram, 0xca9656, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x334544` | **INDIRECT** | `(ram, 0xca965e, 8)` | `(ram, 0xca965e, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x334544` | **INDIRECT** | `(ram, 0xca9666, 8)` | `(ram, 0xca9666, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x334544` | **INDIRECT** | `(ram, 0xca966e, 8)` | `(ram, 0xca966e, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x334544` | **INDIRECT** | `(ram, 0xca9676, 8)` | `(ram, 0xca9676, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x334544` | **INDIRECT** | `(ram, 0xca967e, 4)` | `(ram, 0xca967e, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x334544` | **INDIRECT** | `(ram, 0xca9684, 4)` | `(ram, 0xca9684, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x334544` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x334544` | **INDIRECT** | `(ram, 0xca968c, 8)` | `(ram, 0xca968c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x334544` | **INDIRECT** | `(ram, 0xca9694, 8)` | `(ram, 0xca9694, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x334544` | **INDIRECT** | `(ram, 0xca969c, 8)` | `(ram, 0xca969c, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x334544` | **INDIRECT** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a4, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x334544` | **INDIRECT** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ac, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x334544` | **INDIRECT** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b4, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x334544` | **INDIRECT** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96bc, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x334544` | **INDIRECT** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x334544` | **INDIRECT** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96c8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x334544` | **INDIRECT** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x334544` | **INDIRECT** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96d8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x334544` | **INDIRECT** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x334544` | **INDIRECT** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x334544` | **INDIRECT** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x334544` | **INDIRECT** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96f8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x334544` | **INDIRECT** | `(ram, 0xca9700, 8)` | `(ram, 0xca9700, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x334544` | **INDIRECT** | `(ram, 0xca9708, 8)` | `(ram, 0xca9708, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x334544` | **INDIRECT** | `(ram, 0xca9710, 8)` | `(ram, 0xca9710, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x334544` | **INDIRECT** | `(ram, 0xca9718, 8)` | `(ram, 0xca9718, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x334544` | **INDIRECT** | `(ram, 0xca9720, 8)` | `(ram, 0xca9720, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x334544` | **INDIRECT** | `(ram, 0xca9728, 8)` | `(ram, 0xca9728, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x334544` | **INDIRECT** | `(ram, 0xca9730, 8)` | `(ram, 0xca9730, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x334544` | **INDIRECT** | `(ram, 0xca9738, 4)` | `(ram, 0xca9738, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x334544` | **INDIRECT** | `(ram, 0xca973c, 4)` | `(ram, 0xca973c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x334544` | **INDIRECT** | `(ram, 0xca97b8, 8)` | `(ram, 0xca97b8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x334544` | **INDIRECT** | `(ram, 0xca97c0, 8)` | `(ram, 0xca97c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x334544` | **INDIRECT** | `(ram, 0xca97c8, 8)` | `(ram, 0xca97c8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x334544` | **INDIRECT** | `(ram, 0xca97d0, 8)` | `(ram, 0xca97d0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x334544` | **INDIRECT** | `(ram, 0xca97d8, 8)` | `(ram, 0xca97d8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x334544` | **INDIRECT** | `(ram, 0xca97e0, 8)` | `(ram, 0xca97e0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x334544` | **INDIRECT** | `(ram, 0xca97e8, 8)` | `(ram, 0xca97e8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x334544` | **INDIRECT** | `(ram, 0xca97f0, 8)` | `(ram, 0xca97f0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x334544` | **INDIRECT** | `(ram, 0xca97f8, 8)` | `(ram, 0xca97f8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x334544` | **INDIRECT** | `(ram, 0xca9800, 8)` | `(ram, 0xca9800, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x334544` | **INDIRECT** | `(ram, 0xca9808, 8)` | `(ram, 0xca9808, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x334544` | **INDIRECT** | `(ram, 0xca9810, 8)` | `(ram, 0xca9810, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x334544` | **INDIRECT** | `(ram, 0xca9818, 8)` | `(ram, 0xca9818, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x334544` | **INDIRECT** | `(ram, 0xca9820, 8)` | `(ram, 0xca9820, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x334544` | **INDIRECT** | `(ram, 0xca9828, 4)` | `(ram, 0xca9828, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x334544` | **INDIRECT** | `(ram, 0xca982c, 4)` | `(ram, 0xca982c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x334544` | **INDIRECT** | `(ram, 0xca9830, 8)` | `(ram, 0xca9830, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x334544` | **INDIRECT** | `(ram, 0xca9838, 8)` | `(ram, 0xca9838, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x334544` | **INDIRECT** | `(ram, 0xca9840, 8)` | `(ram, 0xca9840, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x334544` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x334544` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x334550` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x334554` | **PIECE** | `(ram, 0xca967a, 4)` | `(ram, 0xca967c, 2), (ram, 0xca967a, 2)` | Concatenate two values into a larger one |
| 60 | `0x334554` | **PIECE** | `(ram, 0xca9678, 6)` | `(ram, 0xca967a, 4), (ram, 0xca9678, 2)` | Concatenate two values into a larger one |
| 61 | `0x334554` | **PIECE** | `(ram, 0xca9676, 8)` | `(ram, 0xca9678, 6), (ram, 0xca9676, 2)` | Concatenate two values into a larger one |
| 62 | `0x334554` | **COPY** | `(ram, 0xca9676, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 63 | `0x334554` | **COPY** | `(ram, 0xca9678, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 64 | `0x334554` | **COPY** | `(ram, 0xca967a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 65 | `0x334554` | **COPY** | `(ram, 0xca967c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 66 | `0x334558` | **PIECE** | `(ram, 0xca967e, 4)` | `(ram, 0xca9680, 2), (ram, 0xca967e, 2)` | Concatenate two values into a larger one |
| 67 | `0x334558` | **COPY** | `(ram, 0xca967e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 68 | `0x334558` | **COPY** | `(ram, 0xca9680, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 69 | `0x33455c` | **PIECE** | `(ram, 0xca96c0, 4)` | `(ram, 0xca96c2, 2), (ram, 0xca96c0, 2)` | Concatenate two values into a larger one |
| 70 | `0x33455c` | **PIECE** | `(ram, 0xca96be, 6)` | `(ram, 0xca96c0, 4), (ram, 0xca96be, 2)` | Concatenate two values into a larger one |
| 71 | `0x33455c` | **PIECE** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96be, 6), (ram, 0xca96bc, 2)` | Concatenate two values into a larger one |
| 72 | `0x33455c` | **COPY** | `(ram, 0xca96bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 73 | `0x33455c` | **COPY** | `(ram, 0xca96be, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 74 | `0x33455c` | **COPY** | `(ram, 0xca96c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 75 | `0x33455c` | **COPY** | `(ram, 0xca96c2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 76 | `0x334560` | **PIECE** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c6, 2), (ram, 0xca96c4, 2)` | Concatenate two values into a larger one |
| 77 | `0x334560` | **COPY** | `(ram, 0xca96c4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 78 | `0x334560` | **COPY** | `(ram, 0xca96c6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 79 | `0x334568` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x334568` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x33456c` | **PIECE** | `(ram, 0xca9672, 4)` | `(ram, 0xca9674, 2), (ram, 0xca9672, 2)` | Concatenate two values into a larger one |
| 82 | `0x33456c` | **PIECE** | `(ram, 0xca9670, 6)` | `(ram, 0xca9672, 4), (ram, 0xca9670, 2)` | Concatenate two values into a larger one |
| 83 | `0x33456c` | **PIECE** | `(ram, 0xca966e, 8)` | `(ram, 0xca9670, 6), (ram, 0xca966e, 2)` | Concatenate two values into a larger one |
| 84 | `0x33456c` | **COPY** | `(ram, 0xca966e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 85 | `0x33456c` | **COPY** | `(ram, 0xca9670, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 86 | `0x33456c` | **COPY** | `(ram, 0xca9672, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 87 | `0x33456c` | **COPY** | `(ram, 0xca9674, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 88 | `0x33456c` | **PIECE** | `(ram, 0xca966a, 4)` | `(ram, 0xca966c, 2), (ram, 0xca966a, 2)` | Concatenate two values into a larger one |
| 89 | `0x33456c` | **PIECE** | `(ram, 0xca9668, 6)` | `(ram, 0xca966a, 4), (ram, 0xca9668, 2)` | Concatenate two values into a larger one |
| 90 | `0x33456c` | **PIECE** | `(ram, 0xca9666, 8)` | `(ram, 0xca9668, 6), (ram, 0xca9666, 2)` | Concatenate two values into a larger one |
| 91 | `0x33456c` | **COPY** | `(ram, 0xca9666, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 92 | `0x33456c` | **COPY** | `(ram, 0xca9668, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x33456c` | **COPY** | `(ram, 0xca966a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 94 | `0x33456c` | **COPY** | `(ram, 0xca966c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 95 | `0x334570` | **PIECE** | `(ram, 0xca9662, 4)` | `(ram, 0xca9664, 2), (ram, 0xca9662, 2)` | Concatenate two values into a larger one |
| 96 | `0x334570` | **PIECE** | `(ram, 0xca9660, 6)` | `(ram, 0xca9662, 4), (ram, 0xca9660, 2)` | Concatenate two values into a larger one |
| 97 | `0x334570` | **PIECE** | `(ram, 0xca965e, 8)` | `(ram, 0xca9660, 6), (ram, 0xca965e, 2)` | Concatenate two values into a larger one |
| 98 | `0x334570` | **COPY** | `(ram, 0xca965e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x334570` | **COPY** | `(ram, 0xca9660, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 100 | `0x334570` | **COPY** | `(ram, 0xca9662, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 101 | `0x334570` | **COPY** | `(ram, 0xca9664, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 102 | `0x334570` | **PIECE** | `(ram, 0xca965a, 4)` | `(ram, 0xca965c, 2), (ram, 0xca965a, 2)` | Concatenate two values into a larger one |
| 103 | `0x334570` | **PIECE** | `(ram, 0xca9658, 6)` | `(ram, 0xca965a, 4), (ram, 0xca9658, 2)` | Concatenate two values into a larger one |
| 104 | `0x334570` | **PIECE** | `(ram, 0xca9656, 8)` | `(ram, 0xca9658, 6), (ram, 0xca9656, 2)` | Concatenate two values into a larger one |
| 105 | `0x334570` | **COPY** | `(ram, 0xca9656, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 106 | `0x334570` | **COPY** | `(ram, 0xca9658, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 107 | `0x334570` | **COPY** | `(ram, 0xca965a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 108 | `0x334570` | **COPY** | `(ram, 0xca965c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 109 | `0x334574` | **PIECE** | `(ram, 0xca9652, 4)` | `(ram, 0xca9654, 2), (ram, 0xca9652, 2)` | Concatenate two values into a larger one |
| 110 | `0x334574` | **PIECE** | `(ram, 0xca9650, 6)` | `(ram, 0xca9652, 4), (ram, 0xca9650, 2)` | Concatenate two values into a larger one |
| 111 | `0x334574` | **PIECE** | `(ram, 0xca964e, 8)` | `(ram, 0xca9650, 6), (ram, 0xca964e, 2)` | Concatenate two values into a larger one |
| 112 | `0x334574` | **COPY** | `(ram, 0xca964e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 113 | `0x334574` | **COPY** | `(ram, 0xca9650, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 114 | `0x334574` | **COPY** | `(ram, 0xca9652, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 115 | `0x334574` | **COPY** | `(ram, 0xca9654, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 116 | `0x334574` | **PIECE** | `(ram, 0xca964a, 4)` | `(ram, 0xca964c, 2), (ram, 0xca964a, 2)` | Concatenate two values into a larger one |
| 117 | `0x334574` | **PIECE** | `(ram, 0xca9648, 6)` | `(ram, 0xca964a, 4), (ram, 0xca9648, 2)` | Concatenate two values into a larger one |
| 118 | `0x334574` | **PIECE** | `(ram, 0xca9646, 8)` | `(ram, 0xca9648, 6), (ram, 0xca9646, 2)` | Concatenate two values into a larger one |
| 119 | `0x334574` | **COPY** | `(ram, 0xca9646, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 120 | `0x334574` | **COPY** | `(ram, 0xca9648, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 121 | `0x334574` | **COPY** | `(ram, 0xca964a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 122 | `0x334574` | **COPY** | `(ram, 0xca964c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 123 | `0x334578` | **PIECE** | `(ram, 0xca96b8, 4)` | `(ram, 0xca96ba, 2), (ram, 0xca96b8, 2)` | Concatenate two values into a larger one |
| 124 | `0x334578` | **PIECE** | `(ram, 0xca96b6, 6)` | `(ram, 0xca96b8, 4), (ram, 0xca96b6, 2)` | Concatenate two values into a larger one |
| 125 | `0x334578` | **PIECE** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b6, 6), (ram, 0xca96b4, 2)` | Concatenate two values into a larger one |
| 126 | `0x334578` | **COPY** | `(ram, 0xca96b4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 127 | `0x334578` | **COPY** | `(ram, 0xca96b6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 128 | `0x334578` | **COPY** | `(ram, 0xca96b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 129 | `0x334578` | **COPY** | `(ram, 0xca96ba, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 130 | `0x334578` | **PIECE** | `(ram, 0xca96b0, 4)` | `(ram, 0xca96b2, 2), (ram, 0xca96b0, 2)` | Concatenate two values into a larger one |
| 131 | `0x334578` | **PIECE** | `(ram, 0xca96ae, 6)` | `(ram, 0xca96b0, 4), (ram, 0xca96ae, 2)` | Concatenate two values into a larger one |
| 132 | `0x334578` | **PIECE** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ae, 6), (ram, 0xca96ac, 2)` | Concatenate two values into a larger one |
| 133 | `0x334578` | **COPY** | `(ram, 0xca96ac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 134 | `0x334578` | **COPY** | `(ram, 0xca96ae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 135 | `0x334578` | **COPY** | `(ram, 0xca96b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 136 | `0x334578` | **COPY** | `(ram, 0xca96b2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 137 | `0x33457c` | **PIECE** | `(ram, 0xca96a8, 4)` | `(ram, 0xca96aa, 2), (ram, 0xca96a8, 2)` | Concatenate two values into a larger one |
| 138 | `0x33457c` | **PIECE** | `(ram, 0xca96a6, 6)` | `(ram, 0xca96a8, 4), (ram, 0xca96a6, 2)` | Concatenate two values into a larger one |
| 139 | `0x33457c` | **PIECE** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a6, 6), (ram, 0xca96a4, 2)` | Concatenate two values into a larger one |
| 140 | `0x33457c` | **COPY** | `(ram, 0xca96a4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 141 | `0x33457c` | **COPY** | `(ram, 0xca96a6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 142 | `0x33457c` | **COPY** | `(ram, 0xca96a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 143 | `0x33457c` | **COPY** | `(ram, 0xca96aa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 144 | `0x33457c` | **PIECE** | `(ram, 0xca96a0, 4)` | `(ram, 0xca96a2, 2), (ram, 0xca96a0, 2)` | Concatenate two values into a larger one |
| 145 | `0x33457c` | **PIECE** | `(ram, 0xca969e, 6)` | `(ram, 0xca96a0, 4), (ram, 0xca969e, 2)` | Concatenate two values into a larger one |
| 146 | `0x33457c` | **PIECE** | `(ram, 0xca969c, 8)` | `(ram, 0xca969e, 6), (ram, 0xca969c, 2)` | Concatenate two values into a larger one |
| 147 | `0x33457c` | **COPY** | `(ram, 0xca969c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 148 | `0x33457c` | **COPY** | `(ram, 0xca969e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 149 | `0x33457c` | **COPY** | `(ram, 0xca96a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 150 | `0x33457c` | **COPY** | `(ram, 0xca96a2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 151 | `0x334580` | **PIECE** | `(ram, 0xca9698, 4)` | `(ram, 0xca969a, 2), (ram, 0xca9698, 2)` | Concatenate two values into a larger one |
| 152 | `0x334580` | **PIECE** | `(ram, 0xca9696, 6)` | `(ram, 0xca9698, 4), (ram, 0xca9696, 2)` | Concatenate two values into a larger one |
| 153 | `0x334580` | **PIECE** | `(ram, 0xca9694, 8)` | `(ram, 0xca9696, 6), (ram, 0xca9694, 2)` | Concatenate two values into a larger one |
| 154 | `0x334580` | **COPY** | `(ram, 0xca9694, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 155 | `0x334580` | **COPY** | `(ram, 0xca9696, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 156 | `0x334580` | **COPY** | `(ram, 0xca9698, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 157 | `0x334580` | **COPY** | `(ram, 0xca969a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 158 | `0x334580` | **PIECE** | `(ram, 0xca9690, 4)` | `(ram, 0xca9692, 2), (ram, 0xca9690, 2)` | Concatenate two values into a larger one |
| 159 | `0x334580` | **PIECE** | `(ram, 0xca968e, 6)` | `(ram, 0xca9690, 4), (ram, 0xca968e, 2)` | Concatenate two values into a larger one |
| 160 | `0x334580` | **PIECE** | `(ram, 0xca968c, 8)` | `(ram, 0xca968e, 6), (ram, 0xca968c, 2)` | Concatenate two values into a larger one |
| 161 | `0x334580` | **COPY** | `(ram, 0xca968c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 162 | `0x334580` | **COPY** | `(ram, 0xca968e, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 163 | `0x334580` | **COPY** | `(ram, 0xca9690, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 164 | `0x334580` | **COPY** | `(ram, 0xca9692, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 165 | `0x334588` | **PIECE** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d4, 4), (ram, 0xca96d0, 4)` | Concatenate two values into a larger one |
| 166 | `0x334588` | **COPY** | `(ram, 0xca96d0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 167 | `0x334588` | **COPY** | `(ram, 0xca96d4, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 168 | `0x334588` | **PIECE** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96cc, 4), (ram, 0xca96c8, 4)` | Concatenate two values into a larger one |
| 169 | `0x334588` | **COPY** | `(ram, 0xca96c8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 170 | `0x334588` | **COPY** | `(ram, 0xca96cc, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 171 | `0x334594` | **PIECE** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e4, 4), (ram, 0xca96e0, 4)` | Concatenate two values into a larger one |
| 172 | `0x334594` | **COPY** | `(ram, 0xca96e0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 173 | `0x334594` | **COPY** | `(ram, 0xca96e4, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 174 | `0x334594` | **PIECE** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96dc, 4), (ram, 0xca96d8, 4)` | Concatenate two values into a larger one |
| 175 | `0x334594` | **COPY** | `(ram, 0xca96d8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 176 | `0x334594` | **COPY** | `(ram, 0xca96dc, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 177 | `0x3345a0` | **PIECE** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f4, 4), (ram, 0xca96f0, 4)` | Concatenate two values into a larger one |
| 178 | `0x3345a0` | **COPY** | `(ram, 0xca96f0, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 179 | `0x3345a0` | **COPY** | `(ram, 0xca96f4, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 180 | `0x3345a0` | **PIECE** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96ec, 4), (ram, 0xca96e8, 4)` | Concatenate two values into a larger one |
| 181 | `0x3345a0` | **COPY** | `(ram, 0xca96e8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 182 | `0x3345a0` | **COPY** | `(ram, 0xca96ec, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 183 | `0x3345ac` | **PIECE** | `(ram, 0xca9700, 8)` | `(ram, 0xca9704, 4), (ram, 0xca9700, 4)` | Concatenate two values into a larger one |
| 184 | `0x3345ac` | **COPY** | `(ram, 0xca9700, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 185 | `0x3345ac` | **COPY** | `(ram, 0xca9704, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 186 | `0x3345ac` | **PIECE** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96fc, 4), (ram, 0xca96f8, 4)` | Concatenate two values into a larger one |
| 187 | `0x3345ac` | **COPY** | `(ram, 0xca96f8, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 188 | `0x3345ac` | **COPY** | `(ram, 0xca96fc, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 189 | `0x3345b8` | **PIECE** | `(ram, 0xca9710, 8)` | `(ram, 0xca9714, 4), (ram, 0xca9710, 4)` | Concatenate two values into a larger one |
| 190 | `0x3345b8` | **COPY** | `(ram, 0xca9710, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 191 | `0x3345b8` | **COPY** | `(ram, 0xca9714, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 192 | `0x3345b8` | **PIECE** | `(ram, 0xca9708, 8)` | `(ram, 0xca970c, 4), (ram, 0xca9708, 4)` | Concatenate two values into a larger one |
| 193 | `0x3345b8` | **COPY** | `(ram, 0xca9708, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 194 | `0x3345b8` | **COPY** | `(ram, 0xca970c, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 195 | `0x3345c4` | **PIECE** | `(ram, 0xca9720, 8)` | `(ram, 0xca9724, 4), (ram, 0xca9720, 4)` | Concatenate two values into a larger one |
| 196 | `0x3345c4` | **COPY** | `(ram, 0xca9720, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 197 | `0x3345c4` | **COPY** | `(ram, 0xca9724, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 198 | `0x3345c4` | **PIECE** | `(ram, 0xca9718, 8)` | `(ram, 0xca971c, 4), (ram, 0xca9718, 4)` | Concatenate two values into a larger one |
| 199 | `0x3345c4` | **COPY** | `(ram, 0xca9718, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 200 | `0x3345c4` | **COPY** | `(ram, 0xca971c, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 201 | `0x3345d0` | **PIECE** | `(ram, 0xca9730, 8)` | `(ram, 0xca9734, 4), (ram, 0xca9730, 4)` | Concatenate two values into a larger one |
| 202 | `0x3345d0` | **COPY** | `(ram, 0xca9730, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 203 | `0x3345d0` | **COPY** | `(ram, 0xca9734, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 204 | `0x3345d0` | **PIECE** | `(ram, 0xca9728, 8)` | `(ram, 0xca972c, 4), (ram, 0xca9728, 4)` | Concatenate two values into a larger one |
| 205 | `0x3345d0` | **COPY** | `(ram, 0xca9728, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 206 | `0x3345d0` | **COPY** | `(ram, 0xca972c, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 207 | `0x3345e8` | **COPY** | `(ram, 0xca9828, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 208 | `0x3345ec` | **COPY** | `(ram, 0xca9738, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 209 | `0x3345ec` | **COPY** | `(ram, 0xca973c, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| 210 | `0x3345f0` | **COPY** | `(ram, 0xca982c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 211 | `0x3345f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x1000011d, 8), (const, 0xff, 4), (const...` | Direct function call |
| 212 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9640, 2)` | `(ram, 0xca9640, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9645, 1)` | `(ram, 0xca9645, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9646, 8)` | `(ram, 0xca9646, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3345f8` | **INDIRECT** | `(ram, 0xca964e, 8)` | `(ram, 0xca964e, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9656, 8)` | `(ram, 0xca9656, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3345f8` | **INDIRECT** | `(ram, 0xca965e, 8)` | `(ram, 0xca965e, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9666, 8)` | `(ram, 0xca9666, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3345f8` | **INDIRECT** | `(ram, 0xca966e, 8)` | `(ram, 0xca966e, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9676, 8)` | `(ram, 0xca9676, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3345f8` | **INDIRECT** | `(ram, 0xca967e, 4)` | `(ram, 0xca967e, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9684, 4)` | `(ram, 0xca9684, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3345f8` | **INDIRECT** | `(ram, 0xca968c, 8)` | `(ram, 0xca968c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9694, 8)` | `(ram, 0xca9694, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3345f8` | **INDIRECT** | `(ram, 0xca969c, 8)` | `(ram, 0xca969c, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a4, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ac, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b4, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96bc, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96c8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3345f8` | **INDIRECT** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96f8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9700, 8)` | `(ram, 0xca9700, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9708, 8)` | `(ram, 0xca9708, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9710, 8)` | `(ram, 0xca9710, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9718, 8)` | `(ram, 0xca9718, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9720, 8)` | `(ram, 0xca9720, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9728, 8)` | `(ram, 0xca9728, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9730, 8)` | `(ram, 0xca9730, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9738, 4)` | `(ram, 0xca9738, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3345f8` | **INDIRECT** | `(ram, 0xca973c, 4)` | `(ram, 0xca973c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97b8, 8)` | `(unique, 0x10000155, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97c0, 8)` | `(unique, 0x1000015d, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97c8, 8)` | `(unique, 0x10000165, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97d0, 8)` | `(unique, 0x1000016d, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97d8, 8)` | `(unique, 0x10000175, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97e0, 8)` | `(unique, 0x1000017d, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97e8, 8)` | `(unique, 0x10000185, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97f0, 8)` | `(unique, 0x1000018d, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3345f8` | **INDIRECT** | `(ram, 0xca97f8, 8)` | `(unique, 0x10000195, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9800, 8)` | `(unique, 0x1000019d, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9808, 8)` | `(unique, 0x100001a5, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9810, 8)` | `(unique, 0x100001ad, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9818, 8)` | `(unique, 0x100001b5, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9820, 8)` | `(unique, 0x100001bd, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9828, 4)` | `(ram, 0xca9828, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3345f8` | **INDIRECT** | `(ram, 0xca982c, 4)` | `(ram, 0xca982c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9830, 8)` | `(ram, 0xca9830, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9838, 8)` | `(ram, 0xca9838, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3345f8` | **INDIRECT** | `(ram, 0xca9840, 8)` | `(ram, 0xca9840, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3345f8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3345f8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x210, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3345f8` | **COPY** | `(unique, 0x10000155, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 270 | `0x3345f8` | **COPY** | `(unique, 0x1000015d, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 271 | `0x3345f8` | **COPY** | `(unique, 0x10000165, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 272 | `0x3345f8` | **COPY** | `(unique, 0x1000016d, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 273 | `0x3345f8` | **COPY** | `(unique, 0x10000175, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 274 | `0x3345f8` | **COPY** | `(unique, 0x1000017d, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 275 | `0x3345f8` | **COPY** | `(unique, 0x10000185, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 276 | `0x3345f8` | **COPY** | `(unique, 0x1000018d, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 277 | `0x3345f8` | **COPY** | `(unique, 0x10000195, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 278 | `0x3345f8` | **COPY** | `(unique, 0x1000019d, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 279 | `0x3345f8` | **COPY** | `(unique, 0x100001a5, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 280 | `0x3345f8` | **COPY** | `(unique, 0x100001ad, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 281 | `0x3345f8` | **COPY** | `(unique, 0x100001b5, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 282 | `0x3345f8` | **COPY** | `(unique, 0x100001bd, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 283 | `0x3345fc` | **COPY** | `(ram, 0xca9688, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 284 | `0x33460c` | **COPY** | `(ram, 0xca9645, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 285 | `0x334614` | **PIECE** | `(ram, 0xca9840, 8)` | `(ram, 0xca9844, 4), (ram, 0xca9840, 4)` | Concatenate two values into a larger one |
| 286 | `0x334614` | **COPY** | `(ram, 0xca9840, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 287 | `0x334614` | **COPY** | `(ram, 0xca9844, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 288 | `0x334618` | **COPY** | `(ram, 0xca9684, 4)` | `(const, 0xffffd8f0, 4)` | Direct copy/assignment of a value |
| 289 | `0x33461c` | **PIECE** | `(ram, 0xca9640, 2)` | `(ram, 0xca9641, 1), (ram, 0xca9640, 1)` | Concatenate two values into a larger one |
| 290 | `0x33461c` | **COPY** | `(ram, 0xca9640, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 291 | `0x33461c` | **COPY** | `(ram, 0xca9641, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 292 | `0x334638` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000ed, 8), (unique, 0x1000010d, 8),...` | Direct function call |
| 293 | `0x334638` | **INDIRECT** | `(ram, 0xca9640, 2)` | `(ram, 0xca9640, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x334638` | **INDIRECT** | `(ram, 0xca9645, 1)` | `(ram, 0xca9645, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x334638` | **INDIRECT** | `(ram, 0xca9646, 8)` | `(ram, 0xca9646, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x334638` | **INDIRECT** | `(ram, 0xca964e, 8)` | `(ram, 0xca964e, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x334638` | **INDIRECT** | `(ram, 0xca9656, 8)` | `(ram, 0xca9656, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x334638` | **INDIRECT** | `(ram, 0xca965e, 8)` | `(ram, 0xca965e, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x334638` | **INDIRECT** | `(ram, 0xca9666, 8)` | `(ram, 0xca9666, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x334638` | **INDIRECT** | `(ram, 0xca966e, 8)` | `(ram, 0xca966e, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x334638` | **INDIRECT** | `(ram, 0xca9676, 8)` | `(ram, 0xca9676, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x334638` | **INDIRECT** | `(ram, 0xca967e, 4)` | `(ram, 0xca967e, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x334638` | **INDIRECT** | `(ram, 0xca9684, 4)` | `(ram, 0xca9684, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x334638` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x334638` | **INDIRECT** | `(ram, 0xca968c, 8)` | `(ram, 0xca968c, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x334638` | **INDIRECT** | `(ram, 0xca9694, 8)` | `(ram, 0xca9694, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x334638` | **INDIRECT** | `(ram, 0xca969c, 8)` | `(ram, 0xca969c, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x334638` | **INDIRECT** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a4, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x334638` | **INDIRECT** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ac, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x334638` | **INDIRECT** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b4, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x334638` | **INDIRECT** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96bc, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x334638` | **INDIRECT** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x334638` | **INDIRECT** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96c8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x334638` | **INDIRECT** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x334638` | **INDIRECT** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96d8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x334638` | **INDIRECT** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x334638` | **INDIRECT** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x334638` | **INDIRECT** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x334638` | **INDIRECT** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96f8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x334638` | **INDIRECT** | `(ram, 0xca9700, 8)` | `(ram, 0xca9700, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x334638` | **INDIRECT** | `(ram, 0xca9708, 8)` | `(ram, 0xca9708, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x334638` | **INDIRECT** | `(ram, 0xca9710, 8)` | `(ram, 0xca9710, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x334638` | **INDIRECT** | `(ram, 0xca9718, 8)` | `(ram, 0xca9718, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x334638` | **INDIRECT** | `(ram, 0xca9720, 8)` | `(ram, 0xca9720, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x334638` | **INDIRECT** | `(ram, 0xca9728, 8)` | `(ram, 0xca9728, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x334638` | **INDIRECT** | `(ram, 0xca9730, 8)` | `(ram, 0xca9730, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x334638` | **INDIRECT** | `(ram, 0xca9738, 4)` | `(ram, 0xca9738, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x334638` | **INDIRECT** | `(ram, 0xca973c, 4)` | `(ram, 0xca973c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x334638` | **INDIRECT** | `(ram, 0xca97b8, 8)` | `(ram, 0xca97b8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x334638` | **INDIRECT** | `(ram, 0xca97c0, 8)` | `(ram, 0xca97c0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x334638` | **INDIRECT** | `(ram, 0xca97c8, 8)` | `(ram, 0xca97c8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x334638` | **INDIRECT** | `(ram, 0xca97d0, 8)` | `(ram, 0xca97d0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x334638` | **INDIRECT** | `(ram, 0xca97d8, 8)` | `(ram, 0xca97d8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x334638` | **INDIRECT** | `(ram, 0xca97e0, 8)` | `(ram, 0xca97e0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x334638` | **INDIRECT** | `(ram, 0xca97e8, 8)` | `(ram, 0xca97e8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x334638` | **INDIRECT** | `(ram, 0xca97f0, 8)` | `(ram, 0xca97f0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x334638` | **INDIRECT** | `(ram, 0xca97f8, 8)` | `(ram, 0xca97f8, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x334638` | **INDIRECT** | `(ram, 0xca9800, 8)` | `(ram, 0xca9800, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x334638` | **INDIRECT** | `(ram, 0xca9808, 8)` | `(ram, 0xca9808, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x334638` | **INDIRECT** | `(ram, 0xca9810, 8)` | `(ram, 0xca9810, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x334638` | **INDIRECT** | `(ram, 0xca9818, 8)` | `(ram, 0xca9818, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x334638` | **INDIRECT** | `(ram, 0xca9820, 8)` | `(ram, 0xca9820, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x334638` | **INDIRECT** | `(ram, 0xca9828, 4)` | `(ram, 0xca9828, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x334638` | **INDIRECT** | `(ram, 0xca982c, 4)` | `(ram, 0xca982c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x334638` | **INDIRECT** | `(ram, 0xca9830, 8)` | `(unique, 0x100001c5, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x334638` | **INDIRECT** | `(ram, 0xca9838, 8)` | `(unique, 0x100001cd, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x334638` | **INDIRECT** | `(ram, 0xca9840, 8)` | `(ram, 0xca9840, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x334638` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x56dbc8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x334638` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x334638` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x334638` | **COPY** | `(unique, 0x100001c5, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 352 | `0x334638` | **COPY** | `(unique, 0x100001cd, 8)` | `(register, 0x5028, 8)` | Direct copy/assignment of a value |
| 353 | `0x334648` | **CALL** | `` | `(ram, 0x3242a0, 8), (unique, 0x10000135, 8)` | Direct function call |
| 354 | `0x334648` | **INDIRECT** | `(ram, 0xca9640, 2)` | `(ram, 0xca9640, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x334648` | **INDIRECT** | `(ram, 0xca9645, 1)` | `(ram, 0xca9645, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x334648` | **INDIRECT** | `(ram, 0xca9646, 8)` | `(ram, 0xca9646, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x334648` | **INDIRECT** | `(ram, 0xca964e, 8)` | `(ram, 0xca964e, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x334648` | **INDIRECT** | `(ram, 0xca9656, 8)` | `(ram, 0xca9656, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x334648` | **INDIRECT** | `(ram, 0xca965e, 8)` | `(ram, 0xca965e, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x334648` | **INDIRECT** | `(ram, 0xca9666, 8)` | `(ram, 0xca9666, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x334648` | **INDIRECT** | `(ram, 0xca966e, 8)` | `(ram, 0xca966e, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x334648` | **INDIRECT** | `(ram, 0xca9676, 8)` | `(ram, 0xca9676, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x334648` | **INDIRECT** | `(ram, 0xca967e, 4)` | `(ram, 0xca967e, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x334648` | **INDIRECT** | `(ram, 0xca9684, 4)` | `(ram, 0xca9684, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x334648` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x334648` | **INDIRECT** | `(ram, 0xca968c, 8)` | `(ram, 0xca968c, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x334648` | **INDIRECT** | `(ram, 0xca9694, 8)` | `(ram, 0xca9694, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x334648` | **INDIRECT** | `(ram, 0xca969c, 8)` | `(ram, 0xca969c, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x334648` | **INDIRECT** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a4, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x334648` | **INDIRECT** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ac, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x334648` | **INDIRECT** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b4, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x334648` | **INDIRECT** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96bc, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x334648` | **INDIRECT** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x334648` | **INDIRECT** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96c8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x334648` | **INDIRECT** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x334648` | **INDIRECT** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96d8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x334648` | **INDIRECT** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x334648` | **INDIRECT** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x334648` | **INDIRECT** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x334648` | **INDIRECT** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96f8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x334648` | **INDIRECT** | `(ram, 0xca9700, 8)` | `(ram, 0xca9700, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x334648` | **INDIRECT** | `(ram, 0xca9708, 8)` | `(ram, 0xca9708, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x334648` | **INDIRECT** | `(ram, 0xca9710, 8)` | `(ram, 0xca9710, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x334648` | **INDIRECT** | `(ram, 0xca9718, 8)` | `(ram, 0xca9718, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x334648` | **INDIRECT** | `(ram, 0xca9720, 8)` | `(ram, 0xca9720, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x334648` | **INDIRECT** | `(ram, 0xca9728, 8)` | `(ram, 0xca9728, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x334648` | **INDIRECT** | `(ram, 0xca9730, 8)` | `(ram, 0xca9730, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x334648` | **INDIRECT** | `(ram, 0xca9738, 4)` | `(ram, 0xca9738, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x334648` | **INDIRECT** | `(ram, 0xca973c, 4)` | `(ram, 0xca973c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x334648` | **INDIRECT** | `(ram, 0xca97b8, 8)` | `(ram, 0xca97b8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x334648` | **INDIRECT** | `(ram, 0xca97c0, 8)` | `(ram, 0xca97c0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x334648` | **INDIRECT** | `(ram, 0xca97c8, 8)` | `(ram, 0xca97c8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x334648` | **INDIRECT** | `(ram, 0xca97d0, 8)` | `(ram, 0xca97d0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x334648` | **INDIRECT** | `(ram, 0xca97d8, 8)` | `(ram, 0xca97d8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x334648` | **INDIRECT** | `(ram, 0xca97e0, 8)` | `(ram, 0xca97e0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x334648` | **INDIRECT** | `(ram, 0xca97e8, 8)` | `(ram, 0xca97e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x334648` | **INDIRECT** | `(ram, 0xca97f0, 8)` | `(ram, 0xca97f0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x334648` | **INDIRECT** | `(ram, 0xca97f8, 8)` | `(ram, 0xca97f8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x334648` | **INDIRECT** | `(ram, 0xca9800, 8)` | `(ram, 0xca9800, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x334648` | **INDIRECT** | `(ram, 0xca9808, 8)` | `(ram, 0xca9808, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x334648` | **INDIRECT** | `(ram, 0xca9810, 8)` | `(ram, 0xca9810, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x334648` | **INDIRECT** | `(ram, 0xca9818, 8)` | `(ram, 0xca9818, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x334648` | **INDIRECT** | `(ram, 0xca9820, 8)` | `(ram, 0xca9820, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x334648` | **INDIRECT** | `(ram, 0xca9828, 4)` | `(ram, 0xca9828, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x334648` | **INDIRECT** | `(ram, 0xca982c, 4)` | `(ram, 0xca982c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x334648` | **INDIRECT** | `(ram, 0xca9830, 8)` | `(ram, 0xca9830, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x334648` | **INDIRECT** | `(ram, 0xca9838, 8)` | `(ram, 0xca9838, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x334648` | **INDIRECT** | `(ram, 0xca9840, 8)` | `(ram, 0xca9840, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x334648` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x334668` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000f5, 8), (unique, 0x1000013d, 8),...` | Direct function call |
| 411 | `0x334668` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 412 | `0x334668` | **INDIRECT** | `(ram, 0xca9640, 2)` | `(ram, 0xca9640, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x334668` | **COPY** | `(ram, 0xca9640, 2)` | `(ram, 0xca9640, 2)` | Direct copy/assignment of a value |
| 414 | `0x334668` | **INDIRECT** | `(ram, 0xca9645, 1)` | `(ram, 0xca9645, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x334668` | **COPY** | `(ram, 0xca9645, 1)` | `(ram, 0xca9645, 1)` | Direct copy/assignment of a value |
| 416 | `0x334668` | **INDIRECT** | `(ram, 0xca9646, 8)` | `(ram, 0xca9646, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x334668` | **COPY** | `(ram, 0xca9646, 8)` | `(ram, 0xca9646, 8)` | Direct copy/assignment of a value |
| 418 | `0x334668` | **INDIRECT** | `(ram, 0xca964e, 8)` | `(ram, 0xca964e, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x334668` | **COPY** | `(ram, 0xca964e, 8)` | `(ram, 0xca964e, 8)` | Direct copy/assignment of a value |
| 420 | `0x334668` | **INDIRECT** | `(ram, 0xca9656, 8)` | `(ram, 0xca9656, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x334668` | **COPY** | `(ram, 0xca9656, 8)` | `(ram, 0xca9656, 8)` | Direct copy/assignment of a value |
| 422 | `0x334668` | **INDIRECT** | `(ram, 0xca965e, 8)` | `(ram, 0xca965e, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x334668` | **COPY** | `(ram, 0xca965e, 8)` | `(ram, 0xca965e, 8)` | Direct copy/assignment of a value |
| 424 | `0x334668` | **INDIRECT** | `(ram, 0xca9666, 8)` | `(ram, 0xca9666, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x334668` | **COPY** | `(ram, 0xca9666, 8)` | `(ram, 0xca9666, 8)` | Direct copy/assignment of a value |
| 426 | `0x334668` | **INDIRECT** | `(ram, 0xca966e, 8)` | `(ram, 0xca966e, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x334668` | **COPY** | `(ram, 0xca966e, 8)` | `(ram, 0xca966e, 8)` | Direct copy/assignment of a value |
| 428 | `0x334668` | **INDIRECT** | `(ram, 0xca9676, 8)` | `(ram, 0xca9676, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x334668` | **COPY** | `(ram, 0xca9676, 8)` | `(ram, 0xca9676, 8)` | Direct copy/assignment of a value |
| 430 | `0x334668` | **INDIRECT** | `(ram, 0xca967e, 4)` | `(ram, 0xca967e, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x334668` | **COPY** | `(ram, 0xca967e, 4)` | `(ram, 0xca967e, 4)` | Direct copy/assignment of a value |
| 432 | `0x334668` | **INDIRECT** | `(ram, 0xca9684, 4)` | `(ram, 0xca9684, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x334668` | **COPY** | `(ram, 0xca9684, 4)` | `(ram, 0xca9684, 4)` | Direct copy/assignment of a value |
| 434 | `0x334668` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x334668` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 436 | `0x334668` | **INDIRECT** | `(ram, 0xca968c, 8)` | `(ram, 0xca968c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x334668` | **COPY** | `(ram, 0xca968c, 8)` | `(ram, 0xca968c, 8)` | Direct copy/assignment of a value |
| 438 | `0x334668` | **INDIRECT** | `(ram, 0xca9694, 8)` | `(ram, 0xca9694, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x334668` | **COPY** | `(ram, 0xca9694, 8)` | `(ram, 0xca9694, 8)` | Direct copy/assignment of a value |
| 440 | `0x334668` | **INDIRECT** | `(ram, 0xca969c, 8)` | `(ram, 0xca969c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x334668` | **COPY** | `(ram, 0xca969c, 8)` | `(ram, 0xca969c, 8)` | Direct copy/assignment of a value |
| 442 | `0x334668` | **INDIRECT** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a4, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x334668` | **COPY** | `(ram, 0xca96a4, 8)` | `(ram, 0xca96a4, 8)` | Direct copy/assignment of a value |
| 444 | `0x334668` | **INDIRECT** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ac, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x334668` | **COPY** | `(ram, 0xca96ac, 8)` | `(ram, 0xca96ac, 8)` | Direct copy/assignment of a value |
| 446 | `0x334668` | **INDIRECT** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b4, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x334668` | **COPY** | `(ram, 0xca96b4, 8)` | `(ram, 0xca96b4, 8)` | Direct copy/assignment of a value |
| 448 | `0x334668` | **INDIRECT** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96bc, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x334668` | **COPY** | `(ram, 0xca96bc, 8)` | `(ram, 0xca96bc, 8)` | Direct copy/assignment of a value |
| 450 | `0x334668` | **INDIRECT** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x334668` | **COPY** | `(ram, 0xca96c4, 4)` | `(ram, 0xca96c4, 4)` | Direct copy/assignment of a value |
| 452 | `0x334668` | **INDIRECT** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96c8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x334668` | **COPY** | `(ram, 0xca96c8, 8)` | `(ram, 0xca96c8, 8)` | Direct copy/assignment of a value |
| 454 | `0x334668` | **INDIRECT** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x334668` | **COPY** | `(ram, 0xca96d0, 8)` | `(ram, 0xca96d0, 8)` | Direct copy/assignment of a value |
| 456 | `0x334668` | **INDIRECT** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96d8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x334668` | **COPY** | `(ram, 0xca96d8, 8)` | `(ram, 0xca96d8, 8)` | Direct copy/assignment of a value |
| 458 | `0x334668` | **INDIRECT** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x334668` | **COPY** | `(ram, 0xca96e0, 8)` | `(ram, 0xca96e0, 8)` | Direct copy/assignment of a value |
| 460 | `0x334668` | **INDIRECT** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96e8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x334668` | **COPY** | `(ram, 0xca96e8, 8)` | `(ram, 0xca96e8, 8)` | Direct copy/assignment of a value |
| 462 | `0x334668` | **INDIRECT** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x334668` | **COPY** | `(ram, 0xca96f0, 8)` | `(ram, 0xca96f0, 8)` | Direct copy/assignment of a value |
| 464 | `0x334668` | **INDIRECT** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96f8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x334668` | **COPY** | `(ram, 0xca96f8, 8)` | `(ram, 0xca96f8, 8)` | Direct copy/assignment of a value |
| 466 | `0x334668` | **INDIRECT** | `(ram, 0xca9700, 8)` | `(ram, 0xca9700, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x334668` | **COPY** | `(ram, 0xca9700, 8)` | `(ram, 0xca9700, 8)` | Direct copy/assignment of a value |
| 468 | `0x334668` | **INDIRECT** | `(ram, 0xca9708, 8)` | `(ram, 0xca9708, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x334668` | **COPY** | `(ram, 0xca9708, 8)` | `(ram, 0xca9708, 8)` | Direct copy/assignment of a value |
| 470 | `0x334668` | **INDIRECT** | `(ram, 0xca9710, 8)` | `(ram, 0xca9710, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x334668` | **COPY** | `(ram, 0xca9710, 8)` | `(ram, 0xca9710, 8)` | Direct copy/assignment of a value |
| 472 | `0x334668` | **INDIRECT** | `(ram, 0xca9718, 8)` | `(ram, 0xca9718, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x334668` | **COPY** | `(ram, 0xca9718, 8)` | `(ram, 0xca9718, 8)` | Direct copy/assignment of a value |
| 474 | `0x334668` | **INDIRECT** | `(ram, 0xca9720, 8)` | `(ram, 0xca9720, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x334668` | **COPY** | `(ram, 0xca9720, 8)` | `(ram, 0xca9720, 8)` | Direct copy/assignment of a value |
| 476 | `0x334668` | **INDIRECT** | `(ram, 0xca9728, 8)` | `(ram, 0xca9728, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x334668` | **COPY** | `(ram, 0xca9728, 8)` | `(ram, 0xca9728, 8)` | Direct copy/assignment of a value |
| 478 | `0x334668` | **INDIRECT** | `(ram, 0xca9730, 8)` | `(ram, 0xca9730, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x334668` | **COPY** | `(ram, 0xca9730, 8)` | `(ram, 0xca9730, 8)` | Direct copy/assignment of a value |
| 480 | `0x334668` | **INDIRECT** | `(ram, 0xca9738, 4)` | `(ram, 0xca9738, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x334668` | **COPY** | `(ram, 0xca9738, 4)` | `(ram, 0xca9738, 4)` | Direct copy/assignment of a value |
| 482 | `0x334668` | **INDIRECT** | `(ram, 0xca973c, 4)` | `(ram, 0xca973c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x334668` | **COPY** | `(ram, 0xca973c, 4)` | `(ram, 0xca973c, 4)` | Direct copy/assignment of a value |
| 484 | `0x334668` | **INDIRECT** | `(ram, 0xca97b8, 8)` | `(ram, 0xca97b8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x334668` | **COPY** | `(ram, 0xca97b8, 8)` | `(ram, 0xca97b8, 8)` | Direct copy/assignment of a value |
| 486 | `0x334668` | **INDIRECT** | `(ram, 0xca97c0, 8)` | `(ram, 0xca97c0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x334668` | **COPY** | `(ram, 0xca97c0, 8)` | `(ram, 0xca97c0, 8)` | Direct copy/assignment of a value |
| 488 | `0x334668` | **INDIRECT** | `(ram, 0xca97c8, 8)` | `(ram, 0xca97c8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x334668` | **COPY** | `(ram, 0xca97c8, 8)` | `(ram, 0xca97c8, 8)` | Direct copy/assignment of a value |
| 490 | `0x334668` | **INDIRECT** | `(ram, 0xca97d0, 8)` | `(ram, 0xca97d0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x334668` | **COPY** | `(ram, 0xca97d0, 8)` | `(ram, 0xca97d0, 8)` | Direct copy/assignment of a value |
| 492 | `0x334668` | **INDIRECT** | `(ram, 0xca97d8, 8)` | `(ram, 0xca97d8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x334668` | **COPY** | `(ram, 0xca97d8, 8)` | `(ram, 0xca97d8, 8)` | Direct copy/assignment of a value |
| 494 | `0x334668` | **INDIRECT** | `(ram, 0xca97e0, 8)` | `(ram, 0xca97e0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x334668` | **COPY** | `(ram, 0xca97e0, 8)` | `(ram, 0xca97e0, 8)` | Direct copy/assignment of a value |
| 496 | `0x334668` | **INDIRECT** | `(ram, 0xca97e8, 8)` | `(ram, 0xca97e8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x334668` | **COPY** | `(ram, 0xca97e8, 8)` | `(ram, 0xca97e8, 8)` | Direct copy/assignment of a value |
| 498 | `0x334668` | **INDIRECT** | `(ram, 0xca97f0, 8)` | `(ram, 0xca97f0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x334668` | **COPY** | `(ram, 0xca97f0, 8)` | `(ram, 0xca97f0, 8)` | Direct copy/assignment of a value |
| 500 | `0x334668` | **INDIRECT** | `(ram, 0xca97f8, 8)` | `(ram, 0xca97f8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x334668` | **COPY** | `(ram, 0xca97f8, 8)` | `(ram, 0xca97f8, 8)` | Direct copy/assignment of a value |
| 502 | `0x334668` | **INDIRECT** | `(ram, 0xca9800, 8)` | `(ram, 0xca9800, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x334668` | **COPY** | `(ram, 0xca9800, 8)` | `(ram, 0xca9800, 8)` | Direct copy/assignment of a value |
| 504 | `0x334668` | **INDIRECT** | `(ram, 0xca9808, 8)` | `(ram, 0xca9808, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x334668` | **COPY** | `(ram, 0xca9808, 8)` | `(ram, 0xca9808, 8)` | Direct copy/assignment of a value |
| 506 | `0x334668` | **INDIRECT** | `(ram, 0xca9810, 8)` | `(ram, 0xca9810, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x334668` | **COPY** | `(ram, 0xca9810, 8)` | `(ram, 0xca9810, 8)` | Direct copy/assignment of a value |
| 508 | `0x334668` | **INDIRECT** | `(ram, 0xca9818, 8)` | `(ram, 0xca9818, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x334668` | **COPY** | `(ram, 0xca9818, 8)` | `(ram, 0xca9818, 8)` | Direct copy/assignment of a value |
| 510 | `0x334668` | **INDIRECT** | `(ram, 0xca9820, 8)` | `(ram, 0xca9820, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x334668` | **COPY** | `(ram, 0xca9820, 8)` | `(ram, 0xca9820, 8)` | Direct copy/assignment of a value |
| 512 | `0x334668` | **INDIRECT** | `(ram, 0xca9828, 4)` | `(ram, 0xca9828, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x334668` | **COPY** | `(ram, 0xca9828, 4)` | `(ram, 0xca9828, 4)` | Direct copy/assignment of a value |
| 514 | `0x334668` | **INDIRECT** | `(ram, 0xca982c, 4)` | `(ram, 0xca982c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x334668` | **COPY** | `(ram, 0xca982c, 4)` | `(ram, 0xca982c, 4)` | Direct copy/assignment of a value |
| 516 | `0x334668` | **INDIRECT** | `(ram, 0xca9830, 8)` | `(ram, 0xca9830, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x334668` | **COPY** | `(ram, 0xca9830, 8)` | `(ram, 0xca9830, 8)` | Direct copy/assignment of a value |
| 518 | `0x334668` | **INDIRECT** | `(ram, 0xca9838, 8)` | `(ram, 0xca9838, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x334668` | **COPY** | `(ram, 0xca9838, 8)` | `(ram, 0xca9838, 8)` | Direct copy/assignment of a value |
| 520 | `0x334668` | **INDIRECT** | `(ram, 0xca9840, 8)` | `(ram, 0xca9840, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x334668` | **COPY** | `(ram, 0xca9840, 8)` | `(ram, 0xca9840, 8)` | Direct copy/assignment of a value |
| 522 | `0x334668` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0x582c8c, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x334668` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x334668` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar2 | (register, 0x5020, 16) | ? | — | 41 | 428 | 387 |
| uVar1 | (register, 0x5020, 8) | ? | — | 420 | 986 | 566 |
| uVar3 | (register, 0x5028, 8) | ? | — | 428 | 987 | 559 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 21

## Decompiler AST

Nodes: 1052 | Edges: 1051

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334528 | — |
| stmt_0 | StmtNode | call | 0x334544 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e4c0, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x334544 | 1 |
| expr_3 | ExprNode | (ram, 0xca9640, 2) (ram, 0xca9640, 2), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x334544 | 2 |
| expr_5 | ExprNode | (ram, 0xca9645, 1) (ram, 0xca9645, 1), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x334544 | 3 |
| expr_7 | ExprNode | (ram, 0xca9646, 8) (ram, 0xca9646, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x334544 | 4 |
| expr_9 | ExprNode | (ram, 0xca964e, 8) (ram, 0xca964e, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x334544 | 5 |
| expr_11 | ExprNode | (ram, 0xca9656, 8) (ram, 0xca9656, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x334544 | 6 |
| expr_13 | ExprNode | (ram, 0xca965e, 8) (ram, 0xca965e, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x334544 | 7 |
| expr_15 | ExprNode | (ram, 0xca9666, 8) (ram, 0xca9666, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x334544 | 8 |
| expr_17 | ExprNode | (ram, 0xca966e, 8) (ram, 0xca966e, 8), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x334544 | 9 |
| expr_19 | ExprNode | (ram, 0xca9676, 8) (ram, 0xca9676, 8), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x334544 | 10 |
| expr_21 | ExprNode | (ram, 0xca967e, 4) (ram, 0xca967e, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x334544 | 11 |
| expr_23 | ExprNode | (ram, 0xca9684, 4) (ram, 0xca9684, 4), (const, 0x1f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x334544 | 12 |
| expr_25 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x334544 | 13 |
| expr_27 | ExprNode | (ram, 0xca968c, 8) (ram, 0xca968c, 8), (const, 0x1f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x334544 | 14 |
| expr_29 | ExprNode | (ram, 0xca9694, 8) (ram, 0xca9694, 8), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x334544 | 15 |
| expr_31 | ExprNode | (ram, 0xca969c, 8) (ram, 0xca969c, 8), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x334544 | 16 |
| expr_33 | ExprNode | (ram, 0xca96a4, 8) (ram, 0xca96a4, 8), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x334544 | 17 |
| expr_35 | ExprNode | (ram, 0xca96ac, 8) (ram, 0xca96ac, 8), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x334544 | 18 |
| expr_37 | ExprNode | (ram, 0xca96b4, 8) (ram, 0xca96b4, 8), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x334544 | 19 |
| expr_39 | ExprNode | (ram, 0xca96bc, 8) (ram, 0xca96bc, 8), (const, 0x1f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x334544 | 20 |
| expr_41 | ExprNode | (ram, 0xca96c4, 4) (ram, 0xca96c4, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x334544 | 21 |
| expr_43 | ExprNode | (ram, 0xca96c8, 8) (ram, 0xca96c8, 8), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x334544 | 22 |
| expr_45 | ExprNode | (ram, 0xca96d0, 8) (ram, 0xca96d0, 8), (const, 0x1f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x334544 | 23 |
| expr_47 | ExprNode | (ram, 0xca96d8, 8) (ram, 0xca96d8, 8), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x334544 | 24 |
| expr_49 | ExprNode | (ram, 0xca96e0, 8) (ram, 0xca96e0, 8), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x334544 | 25 |
| expr_51 | ExprNode | (ram, 0xca96e8, 8) (ram, 0xca96e8, 8), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x334544 | 26 |
| expr_53 | ExprNode | (ram, 0xca96f0, 8) (ram, 0xca96f0, 8), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x334544 | 27 |
| expr_55 | ExprNode | (ram, 0xca96f8, 8) (ram, 0xca96f8, 8), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x334544 | 28 |
| expr_57 | ExprNode | (ram, 0xca9700, 8) (ram, 0xca9700, 8), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x334544 | 29 |
| expr_59 | ExprNode | (ram, 0xca9708, 8) (ram, 0xca9708, 8), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x334544 | 30 |
| expr_61 | ExprNode | (ram, 0xca9710, 8) (ram, 0xca9710, 8), (const, 0x1f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x334544 | 31 |
| expr_63 | ExprNode | (ram, 0xca9718, 8) (ram, 0xca9718, 8), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x334544 | 32 |
| expr_65 | ExprNode | (ram, 0xca9720, 8) (ram, 0xca9720, 8), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x334544 | 33 |
| expr_67 | ExprNode | (ram, 0xca9728, 8) (ram, 0xca9728, 8), (const, 0x1f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x334544 | 34 |
| expr_69 | ExprNode | (ram, 0xca9730, 8) (ram, 0xca9730, 8), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x334544 | 35 |
| expr_71 | ExprNode | (ram, 0xca9738, 4) (ram, 0xca9738, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x334544 | 36 |
| expr_73 | ExprNode | (ram, 0xca973c, 4) (ram, 0xca973c, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x334544 | 37 |
| expr_75 | ExprNode | (ram, 0xca97b8, 8) (ram, 0xca97b8, 8), (const, 0x1f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x334544 | 38 |
| expr_77 | ExprNode | (ram, 0xca97c0, 8) (ram, 0xca97c0, 8), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x334544 | 39 |
| expr_79 | ExprNode | (ram, 0xca97c8, 8) (ram, 0xca97c8, 8), (const, 0x1f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x334544 | 40 |
| expr_81 | ExprNode | (ram, 0xca97d0, 8) (ram, 0xca97d0, 8), (const, 0x1f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x334544 | 41 |
| expr_83 | ExprNode | (ram, 0xca97d8, 8) (ram, 0xca97d8, 8), (const, 0x1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x334544 | 42 |
| expr_85 | ExprNode | (ram, 0xca97e0, 8) (ram, 0xca97e0, 8), (const, 0x1f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x334544 | 43 |
| expr_87 | ExprNode | (ram, 0xca97e8, 8) (ram, 0xca97e8, 8), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x334544 | 44 |
| expr_89 | ExprNode | (ram, 0xca97f0, 8) (ram, 0xca97f0, 8), (const, 0x1f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x334544 | 45 |
| expr_91 | ExprNode | (ram, 0xca97f8, 8) (ram, 0xca97f8, 8), (const, 0x1f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x334544 | 46 |
| expr_93 | ExprNode | (ram, 0xca9800, 8) (ram, 0xca9800, 8), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x334544 | 47 |
| expr_95 | ExprNode | (ram, 0xca9808, 8) (ram, 0xca9808, 8), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x334544 | 48 |
| expr_97 | ExprNode | (ram, 0xca9810, 8) (ram, 0xca9810, 8), (const, 0x1f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x334544 | 49 |
| expr_99 | ExprNode | (ram, 0xca9818, 8) (ram, 0xca9818, 8), (const, 0x1f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x334544 | 50 |
| expr_101 | ExprNode | (ram, 0xca9820, 8) (ram, 0xca9820, 8), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x334544 | 51 |
| expr_103 | ExprNode | (ram, 0xca9828, 4) (ram, 0xca9828, 4), (const, 0x1f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x334544 | 52 |
| expr_105 | ExprNode | (ram, 0xca982c, 4) (ram, 0xca982c, 4), (const, 0x1f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x334544 | 53 |
| expr_107 | ExprNode | (ram, 0xca9830, 8) (ram, 0xca9830, 8), (const, 0x1f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x334544 | 54 |
| expr_109 | ExprNode | (ram, 0xca9838, 8) (ram, 0xca9838, 8), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x334544 | 55 |
| expr_111 | ExprNode | (ram, 0xca9840, 8) (ram, 0xca9840, 8), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x334544 | 56 |
| expr_113 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x334544 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0xba0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x334550 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x334554 | 59 |
| expr_119 | ExprNode | (ram, 0xca967a, 4) (ram, 0xca967c, 2), (ram, 0xca967a, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x334554 | 60 |
| expr_121 | ExprNode | (ram, 0xca9678, 6) (ram, 0xca967a, 4), (ram, 0xca9678, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x334554 | 61 |
| expr_123 | ExprNode | (ram, 0xca9676, 8) (ram, 0xca9678, 6), (ram, 0xca9676, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x334554 | 62 |
| expr_125 | ExprNode | (ram, 0xca9676, 2) (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x334554 | 63 |
| expr_127 | ExprNode | (ram, 0xca9678, 2) (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x334554 | 64 |
| expr_129 | ExprNode | (ram, 0xca967a, 2) (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x334554 | 65 |
| expr_131 | ExprNode | (ram, 0xca967c, 2) (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x334558 | 66 |
| expr_133 | ExprNode | (ram, 0xca967e, 4) (ram, 0xca9680, 2), (ram, 0xca967e, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x334558 | 67 |
| expr_135 | ExprNode | (ram, 0xca967e, 2) (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x334558 | 68 |
| expr_137 | ExprNode | (ram, 0xca9680, 2) (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x33455c | 69 |
| expr_139 | ExprNode | (ram, 0xca96c0, 4) (ram, 0xca96c2, 2), (ram, 0xca96c0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x33455c | 70 |
| expr_141 | ExprNode | (ram, 0xca96be, 6) (ram, 0xca96c0, 4), (ram, 0xca96be, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x33455c | 71 |
| expr_143 | ExprNode | (ram, 0xca96bc, 8) (ram, 0xca96be, 6), (ram, 0xca96bc, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x33455c | 72 |
| expr_145 | ExprNode | (ram, 0xca96bc, 2) (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x33455c | 73 |
| expr_147 | ExprNode | (ram, 0xca96be, 2) (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x33455c | 74 |
| expr_149 | ExprNode | (ram, 0xca96c0, 2) (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x33455c | 75 |
| expr_151 | ExprNode | (ram, 0xca96c2, 2) (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x334560 | 76 |
| expr_153 | ExprNode | (ram, 0xca96c4, 4) (ram, 0xca96c6, 2), (ram, 0xca96c4, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x334560 | 77 |
| expr_155 | ExprNode | (ram, 0xca96c4, 2) (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x334560 | 78 |
| expr_157 | ExprNode | (ram, 0xca96c6, 2) (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x334568 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x334568 | 80 |
| expr_161 | ExprNode | (register, 0x5028, 8) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33456c | 81 |
| expr_163 | ExprNode | (ram, 0xca9672, 4) (ram, 0xca9674, 2), (ram, 0xca9672, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x33456c | 82 |
| expr_165 | ExprNode | (ram, 0xca9670, 6) (ram, 0xca9672, 4), (ram, 0xca9670, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x33456c | 83 |
| expr_167 | ExprNode | (ram, 0xca966e, 8) (ram, 0xca9670, 6), (ram, 0xca966e, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x33456c | 84 |
| expr_169 | ExprNode | (ram, 0xca966e, 2) (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x33456c | 85 |
| expr_171 | ExprNode | (ram, 0xca9670, 2) (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x33456c | 86 |
| expr_173 | ExprNode | (ram, 0xca9672, 2) (const, 0x0, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x33456c | 87 |
| expr_175 | ExprNode | (ram, 0xca9674, 2) (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x33456c | 88 |
| expr_177 | ExprNode | (ram, 0xca966a, 4) (ram, 0xca966c, 2), (ram, 0xca966a, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x33456c | 89 |
| expr_179 | ExprNode | (ram, 0xca9668, 6) (ram, 0xca966a, 4), (ram, 0xca9668, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x33456c | 90 |
| expr_181 | ExprNode | (ram, 0xca9666, 8) (ram, 0xca9668, 6), (ram, 0xca9666, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x33456c | 91 |
| expr_183 | ExprNode | (ram, 0xca9666, 2) (const, 0x0, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x33456c | 92 |
| expr_185 | ExprNode | (ram, 0xca9668, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x33456c | 93 |
| expr_187 | ExprNode | (ram, 0xca966a, 2) (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x33456c | 94 |
| expr_189 | ExprNode | (ram, 0xca966c, 2) (const, 0x0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x334570 | 95 |
| expr_191 | ExprNode | (ram, 0xca9662, 4) (ram, 0xca9664, 2), (ram, 0xca9662, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x334570 | 96 |
| expr_193 | ExprNode | (ram, 0xca9660, 6) (ram, 0xca9662, 4), (ram, 0xca9660, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x334570 | 97 |
| expr_195 | ExprNode | (ram, 0xca965e, 8) (ram, 0xca9660, 6), (ram, 0xca965e, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x334570 | 98 |
| expr_197 | ExprNode | (ram, 0xca965e, 2) (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x334570 | 99 |
| expr_199 | ExprNode | (ram, 0xca9660, 2) (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x334570 | 100 |
| expr_201 | ExprNode | (ram, 0xca9662, 2) (const, 0x0, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x334570 | 101 |
| expr_203 | ExprNode | (ram, 0xca9664, 2) (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x334570 | 102 |
| expr_205 | ExprNode | (ram, 0xca965a, 4) (ram, 0xca965c, 2), (ram, 0xca965a, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x334570 | 103 |
| expr_207 | ExprNode | (ram, 0xca9658, 6) (ram, 0xca965a, 4), (ram, 0xca9658, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x334570 | 104 |
| expr_209 | ExprNode | (ram, 0xca9656, 8) (ram, 0xca9658, 6), (ram, 0xca9656, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x334570 | 105 |
| expr_211 | ExprNode | (ram, 0xca9656, 2) (const, 0x0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x334570 | 106 |
| expr_213 | ExprNode | (ram, 0xca9658, 2) (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x334570 | 107 |
| expr_215 | ExprNode | (ram, 0xca965a, 2) (const, 0x0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x334570 | 108 |
| expr_217 | ExprNode | (ram, 0xca965c, 2) (const, 0x0, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x334574 | 109 |
| expr_219 | ExprNode | (ram, 0xca9652, 4) (ram, 0xca9654, 2), (ram, 0xca9652, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x334574 | 110 |
| expr_221 | ExprNode | (ram, 0xca9650, 6) (ram, 0xca9652, 4), (ram, 0xca9650, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x334574 | 111 |
| expr_223 | ExprNode | (ram, 0xca964e, 8) (ram, 0xca9650, 6), (ram, 0xca964e, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x334574 | 112 |
| expr_225 | ExprNode | (ram, 0xca964e, 2) (const, 0x0, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x334574 | 113 |
| expr_227 | ExprNode | (ram, 0xca9650, 2) (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x334574 | 114 |
| expr_229 | ExprNode | (ram, 0xca9652, 2) (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x334574 | 115 |
| expr_231 | ExprNode | (ram, 0xca9654, 2) (const, 0x0, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x334574 | 116 |
| expr_233 | ExprNode | (ram, 0xca964a, 4) (ram, 0xca964c, 2), (ram, 0xca964a, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x334574 | 117 |
| expr_235 | ExprNode | (ram, 0xca9648, 6) (ram, 0xca964a, 4), (ram, 0xca9648, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x334574 | 118 |
| expr_237 | ExprNode | (ram, 0xca9646, 8) (ram, 0xca9648, 6), (ram, 0xca9646, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x334574 | 119 |
| expr_239 | ExprNode | (ram, 0xca9646, 2) (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x334574 | 120 |
| expr_241 | ExprNode | (ram, 0xca9648, 2) (const, 0x0, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x334574 | 121 |
| expr_243 | ExprNode | (ram, 0xca964a, 2) (const, 0x0, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x334574 | 122 |
| expr_245 | ExprNode | (ram, 0xca964c, 2) (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x334578 | 123 |
| expr_247 | ExprNode | (ram, 0xca96b8, 4) (ram, 0xca96ba, 2), (ram, 0xca96b8, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x334578 | 124 |
| expr_249 | ExprNode | (ram, 0xca96b6, 6) (ram, 0xca96b8, 4), (ram, 0xca96b6, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x334578 | 125 |
| expr_251 | ExprNode | (ram, 0xca96b4, 8) (ram, 0xca96b6, 6), (ram, 0xca96b4, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x334578 | 126 |
| expr_253 | ExprNode | (ram, 0xca96b4, 2) (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x334578 | 127 |
| expr_255 | ExprNode | (ram, 0xca96b6, 2) (const, 0x0, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x334578 | 128 |
| expr_257 | ExprNode | (ram, 0xca96b8, 2) (const, 0x0, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x334578 | 129 |
| expr_259 | ExprNode | (ram, 0xca96ba, 2) (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x334578 | 130 |
| expr_261 | ExprNode | (ram, 0xca96b0, 4) (ram, 0xca96b2, 2), (ram, 0xca96b0, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x334578 | 131 |
| expr_263 | ExprNode | (ram, 0xca96ae, 6) (ram, 0xca96b0, 4), (ram, 0xca96ae, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x334578 | 132 |
| expr_265 | ExprNode | (ram, 0xca96ac, 8) (ram, 0xca96ae, 6), (ram, 0xca96ac, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x334578 | 133 |
| expr_267 | ExprNode | (ram, 0xca96ac, 2) (const, 0x0, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x334578 | 134 |
| expr_269 | ExprNode | (ram, 0xca96ae, 2) (const, 0x0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x334578 | 135 |
| expr_271 | ExprNode | (ram, 0xca96b0, 2) (const, 0x0, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x334578 | 136 |
| expr_273 | ExprNode | (ram, 0xca96b2, 2) (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x33457c | 137 |
| expr_275 | ExprNode | (ram, 0xca96a8, 4) (ram, 0xca96aa, 2), (ram, 0xca96a8, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x33457c | 138 |
| expr_277 | ExprNode | (ram, 0xca96a6, 6) (ram, 0xca96a8, 4), (ram, 0xca96a6, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x33457c | 139 |
| expr_279 | ExprNode | (ram, 0xca96a4, 8) (ram, 0xca96a6, 6), (ram, 0xca96a4, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x33457c | 140 |
| expr_281 | ExprNode | (ram, 0xca96a4, 2) (const, 0x0, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x33457c | 141 |
| expr_283 | ExprNode | (ram, 0xca96a6, 2) (const, 0x0, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x33457c | 142 |
| expr_285 | ExprNode | (ram, 0xca96a8, 2) (const, 0x0, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x33457c | 143 |
| expr_287 | ExprNode | (ram, 0xca96aa, 2) (const, 0x0, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x33457c | 144 |
| expr_289 | ExprNode | (ram, 0xca96a0, 4) (ram, 0xca96a2, 2), (ram, 0xca96a0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x33457c | 145 |
| expr_291 | ExprNode | (ram, 0xca969e, 6) (ram, 0xca96a0, 4), (ram, 0xca969e, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x33457c | 146 |
| expr_293 | ExprNode | (ram, 0xca969c, 8) (ram, 0xca969e, 6), (ram, 0xca969c, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x33457c | 147 |
| expr_295 | ExprNode | (ram, 0xca969c, 2) (const, 0x0, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x33457c | 148 |
| expr_297 | ExprNode | (ram, 0xca969e, 2) (const, 0x0, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x33457c | 149 |
| expr_299 | ExprNode | (ram, 0xca96a0, 2) (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x33457c | 150 |
| expr_301 | ExprNode | (ram, 0xca96a2, 2) (const, 0x0, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x334580 | 151 |
| expr_303 | ExprNode | (ram, 0xca9698, 4) (ram, 0xca969a, 2), (ram, 0xca9698, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x334580 | 152 |
| expr_305 | ExprNode | (ram, 0xca9696, 6) (ram, 0xca9698, 4), (ram, 0xca9696, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x334580 | 153 |
| expr_307 | ExprNode | (ram, 0xca9694, 8) (ram, 0xca9696, 6), (ram, 0xca9694, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x334580 | 154 |
| expr_309 | ExprNode | (ram, 0xca9694, 2) (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x334580 | 155 |
| expr_311 | ExprNode | (ram, 0xca9696, 2) (const, 0x0, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x334580 | 156 |
| expr_313 | ExprNode | (ram, 0xca9698, 2) (const, 0x0, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x334580 | 157 |
| expr_315 | ExprNode | (ram, 0xca969a, 2) (const, 0x0, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x334580 | 158 |
| expr_317 | ExprNode | (ram, 0xca9690, 4) (ram, 0xca9692, 2), (ram, 0xca9690, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x334580 | 159 |
| expr_319 | ExprNode | (ram, 0xca968e, 6) (ram, 0xca9690, 4), (ram, 0xca968e, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x334580 | 160 |
| expr_321 | ExprNode | (ram, 0xca968c, 8) (ram, 0xca968e, 6), (ram, 0xca968c, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x334580 | 161 |
| expr_323 | ExprNode | (ram, 0xca968c, 2) (const, 0x0, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x334580 | 162 |
| expr_325 | ExprNode | (ram, 0xca968e, 2) (const, 0x0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x334580 | 163 |
| expr_327 | ExprNode | (ram, 0xca9690, 2) (const, 0x0, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x334580 | 164 |
| expr_329 | ExprNode | (ram, 0xca9692, 2) (const, 0x0, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x334588 | 165 |
| expr_331 | ExprNode | (ram, 0xca96d0, 8) (ram, 0xca96d4, 4), (ram, 0xca96d0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x334588 | 166 |
| expr_333 | ExprNode | (ram, 0xca96d0, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x334588 | 167 |
| expr_335 | ExprNode | (ram, 0xca96d4, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x334588 | 168 |
| expr_337 | ExprNode | (ram, 0xca96c8, 8) (ram, 0xca96cc, 4), (ram, 0xca96c8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x334588 | 169 |
| expr_339 | ExprNode | (ram, 0xca96c8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x334588 | 170 |
| expr_341 | ExprNode | (ram, 0xca96cc, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x334594 | 171 |
| expr_343 | ExprNode | (ram, 0xca96e0, 8) (ram, 0xca96e4, 4), (ram, 0xca96e0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x334594 | 172 |
| expr_345 | ExprNode | (ram, 0xca96e0, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x334594 | 173 |
| expr_347 | ExprNode | (ram, 0xca96e4, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x334594 | 174 |
| expr_349 | ExprNode | (ram, 0xca96d8, 8) (ram, 0xca96dc, 4), (ram, 0xca96d8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x334594 | 175 |
| expr_351 | ExprNode | (ram, 0xca96d8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x334594 | 176 |
| expr_353 | ExprNode | (ram, 0xca96dc, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3345a0 | 177 |
| expr_355 | ExprNode | (ram, 0xca96f0, 8) (ram, 0xca96f4, 4), (ram, 0xca96f0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3345a0 | 178 |
| expr_357 | ExprNode | (ram, 0xca96f0, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3345a0 | 179 |
| expr_359 | ExprNode | (ram, 0xca96f4, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3345a0 | 180 |
| expr_361 | ExprNode | (ram, 0xca96e8, 8) (ram, 0xca96ec, 4), (ram, 0xca96e8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3345a0 | 181 |
| expr_363 | ExprNode | (ram, 0xca96e8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3345a0 | 182 |
| expr_365 | ExprNode | (ram, 0xca96ec, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3345ac | 183 |
| expr_367 | ExprNode | (ram, 0xca9700, 8) (ram, 0xca9704, 4), (ram, 0xca9700, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3345ac | 184 |
| expr_369 | ExprNode | (ram, 0xca9700, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3345ac | 185 |
| expr_371 | ExprNode | (ram, 0xca9704, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3345ac | 186 |
| expr_373 | ExprNode | (ram, 0xca96f8, 8) (ram, 0xca96fc, 4), (ram, 0xca96f8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3345ac | 187 |
| expr_375 | ExprNode | (ram, 0xca96f8, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3345ac | 188 |
| expr_377 | ExprNode | (ram, 0xca96fc, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3345b8 | 189 |
| expr_379 | ExprNode | (ram, 0xca9710, 8) (ram, 0xca9714, 4), (ram, 0xca9710, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3345b8 | 190 |
| expr_381 | ExprNode | (ram, 0xca9710, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3345b8 | 191 |
| expr_383 | ExprNode | (ram, 0xca9714, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3345b8 | 192 |
| expr_385 | ExprNode | (ram, 0xca9708, 8) (ram, 0xca970c, 4), (ram, 0xca9708, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3345b8 | 193 |
| expr_387 | ExprNode | (ram, 0xca9708, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3345b8 | 194 |
| expr_389 | ExprNode | (ram, 0xca970c, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3345c4 | 195 |
| expr_391 | ExprNode | (ram, 0xca9720, 8) (ram, 0xca9724, 4), (ram, 0xca9720, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3345c4 | 196 |
| expr_393 | ExprNode | (ram, 0xca9720, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3345c4 | 197 |
| expr_395 | ExprNode | (ram, 0xca9724, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3345c4 | 198 |
| expr_397 | ExprNode | (ram, 0xca9718, 8) (ram, 0xca971c, 4), (ram, 0xca9718, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3345c4 | 199 |
| expr_399 | ExprNode | (ram, 0xca9718, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3345c4 | 200 |
| expr_401 | ExprNode | (ram, 0xca971c, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3345d0 | 201 |
| expr_403 | ExprNode | (ram, 0xca9730, 8) (ram, 0xca9734, 4), (ram, 0xca9730, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3345d0 | 202 |
| expr_405 | ExprNode | (ram, 0xca9730, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3345d0 | 203 |
| expr_407 | ExprNode | (ram, 0xca9734, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3345d0 | 204 |
| expr_409 | ExprNode | (ram, 0xca9728, 8) (ram, 0xca972c, 4), (ram, 0xca9728, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3345d0 | 205 |
| expr_411 | ExprNode | (ram, 0xca9728, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3345d0 | 206 |
| expr_413 | ExprNode | (ram, 0xca972c, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3345e8 | 207 |
| expr_415 | ExprNode | (ram, 0xca9828, 4) (const, 0x3f800000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3345ec | 208 |
| expr_417 | ExprNode | (ram, 0xca9738, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3345ec | 209 |
| expr_419 | ExprNode | (ram, 0xca973c, 4) (const, 0xc47a0000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3345f0 | 210 |
| expr_421 | ExprNode | (ram, 0xca982c, 4) (const, 0x3f800000, 4) | — | — |
| stmt_422 | StmtNode | call | 0x3345f8 | 211 |
| expr_423 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x1000011d, 8), (const, 0xff, 4), (const, 0... | — | — |
| stmt_424 | StmtNode | assignment | 0x3345f8 | 212 |
| expr_425 | ExprNode | (ram, 0xca9640, 2) (ram, 0xca9640, 2), (const, 0xb6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3345f8 | 213 |
| expr_427 | ExprNode | (ram, 0xca9645, 1) (ram, 0xca9645, 1), (const, 0xb6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3345f8 | 214 |
| expr_429 | ExprNode | (ram, 0xca9646, 8) (ram, 0xca9646, 8), (const, 0xb6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3345f8 | 215 |
| expr_431 | ExprNode | (ram, 0xca964e, 8) (ram, 0xca964e, 8), (const, 0xb6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3345f8 | 216 |
| expr_433 | ExprNode | (ram, 0xca9656, 8) (ram, 0xca9656, 8), (const, 0xb6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3345f8 | 217 |
| expr_435 | ExprNode | (ram, 0xca965e, 8) (ram, 0xca965e, 8), (const, 0xb6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3345f8 | 218 |
| expr_437 | ExprNode | (ram, 0xca9666, 8) (ram, 0xca9666, 8), (const, 0xb6, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3345f8 | 219 |
| expr_439 | ExprNode | (ram, 0xca966e, 8) (ram, 0xca966e, 8), (const, 0xb6, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3345f8 | 220 |
| expr_441 | ExprNode | (ram, 0xca9676, 8) (ram, 0xca9676, 8), (const, 0xb6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3345f8 | 221 |
| expr_443 | ExprNode | (ram, 0xca967e, 4) (ram, 0xca967e, 4), (const, 0xb6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3345f8 | 222 |
| expr_445 | ExprNode | (ram, 0xca9684, 4) (ram, 0xca9684, 4), (const, 0xb6, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3345f8 | 223 |
| expr_447 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xb6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x3345f8 | 224 |
| expr_449 | ExprNode | (ram, 0xca968c, 8) (ram, 0xca968c, 8), (const, 0xb6, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x3345f8 | 225 |
| expr_451 | ExprNode | (ram, 0xca9694, 8) (ram, 0xca9694, 8), (const, 0xb6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3345f8 | 226 |
| expr_453 | ExprNode | (ram, 0xca969c, 8) (ram, 0xca969c, 8), (const, 0xb6, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3345f8 | 227 |
| expr_455 | ExprNode | (ram, 0xca96a4, 8) (ram, 0xca96a4, 8), (const, 0xb6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3345f8 | 228 |
| expr_457 | ExprNode | (ram, 0xca96ac, 8) (ram, 0xca96ac, 8), (const, 0xb6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3345f8 | 229 |
| expr_459 | ExprNode | (ram, 0xca96b4, 8) (ram, 0xca96b4, 8), (const, 0xb6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3345f8 | 230 |
| expr_461 | ExprNode | (ram, 0xca96bc, 8) (ram, 0xca96bc, 8), (const, 0xb6, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3345f8 | 231 |
| expr_463 | ExprNode | (ram, 0xca96c4, 4) (ram, 0xca96c4, 4), (const, 0xb6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3345f8 | 232 |
| expr_465 | ExprNode | (ram, 0xca96c8, 8) (ram, 0xca96c8, 8), (const, 0xb6, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3345f8 | 233 |
| expr_467 | ExprNode | (ram, 0xca96d0, 8) (ram, 0xca96d0, 8), (const, 0xb6, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3345f8 | 234 |
| expr_469 | ExprNode | (ram, 0xca96d8, 8) (ram, 0xca96d8, 8), (const, 0xb6, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x3345f8 | 235 |
| expr_471 | ExprNode | (ram, 0xca96e0, 8) (ram, 0xca96e0, 8), (const, 0xb6, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x3345f8 | 236 |
| expr_473 | ExprNode | (ram, 0xca96e8, 8) (ram, 0xca96e8, 8), (const, 0xb6, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x3345f8 | 237 |
| expr_475 | ExprNode | (ram, 0xca96f0, 8) (ram, 0xca96f0, 8), (const, 0xb6, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3345f8 | 238 |
| expr_477 | ExprNode | (ram, 0xca96f8, 8) (ram, 0xca96f8, 8), (const, 0xb6, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3345f8 | 239 |
| expr_479 | ExprNode | (ram, 0xca9700, 8) (ram, 0xca9700, 8), (const, 0xb6, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x3345f8 | 240 |
| expr_481 | ExprNode | (ram, 0xca9708, 8) (ram, 0xca9708, 8), (const, 0xb6, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x3345f8 | 241 |
| expr_483 | ExprNode | (ram, 0xca9710, 8) (ram, 0xca9710, 8), (const, 0xb6, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x3345f8 | 242 |
| expr_485 | ExprNode | (ram, 0xca9718, 8) (ram, 0xca9718, 8), (const, 0xb6, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x3345f8 | 243 |
| expr_487 | ExprNode | (ram, 0xca9720, 8) (ram, 0xca9720, 8), (const, 0xb6, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x3345f8 | 244 |
| expr_489 | ExprNode | (ram, 0xca9728, 8) (ram, 0xca9728, 8), (const, 0xb6, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x3345f8 | 245 |
| expr_491 | ExprNode | (ram, 0xca9730, 8) (ram, 0xca9730, 8), (const, 0xb6, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x3345f8 | 246 |
| expr_493 | ExprNode | (ram, 0xca9738, 4) (ram, 0xca9738, 4), (const, 0xb6, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x3345f8 | 247 |
| expr_495 | ExprNode | (ram, 0xca973c, 4) (ram, 0xca973c, 4), (const, 0xb6, 4) | — | — |
| stmt_496 | StmtNode | assignment | 0x3345f8 | 248 |
| expr_497 | ExprNode | (ram, 0xca97b8, 8) (unique, 0x10000155, 8), (const, 0xb6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334544 | (ram, 0x32e4c0, 8)((unique, 0x1000012d, 8)) |  | (ram, 0x32e4c0, 8), (unique, 0x1000012d, 8) | inferred |
| 1 | 0x334544 | (ram, 0xca9640, 2) = indirect((ram, 0xca9640, 2), (const, 0x1f, 4)) | (ram, 0xca9640, 2) | (ram, 0xca9640, 2), (const, 0x1f, 4) | inferred |
| 2 | 0x334544 | (ram, 0xca9645, 1) = indirect((ram, 0xca9645, 1), (const, 0x1f, 4)) | (ram, 0xca9645, 1) | (ram, 0xca9645, 1), (const, 0x1f, 4) | inferred |
| 3 | 0x334544 | (ram, 0xca9646, 8) = indirect((ram, 0xca9646, 8), (const, 0x1f, 4)) | (ram, 0xca9646, 8) | (ram, 0xca9646, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x334544 | (ram, 0xca964e, 8) = indirect((ram, 0xca964e, 8), (const, 0x1f, 4)) | (ram, 0xca964e, 8) | (ram, 0xca964e, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x334544 | (ram, 0xca9656, 8) = indirect((ram, 0xca9656, 8), (const, 0x1f, 4)) | (ram, 0xca9656, 8) | (ram, 0xca9656, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x334544 | (ram, 0xca965e, 8) = indirect((ram, 0xca965e, 8), (const, 0x1f, 4)) | (ram, 0xca965e, 8) | (ram, 0xca965e, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x334544 | (ram, 0xca9666, 8) = indirect((ram, 0xca9666, 8), (const, 0x1f, 4)) | (ram, 0xca9666, 8) | (ram, 0xca9666, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x334544 | (ram, 0xca966e, 8) = indirect((ram, 0xca966e, 8), (const, 0x1f, 4)) | (ram, 0xca966e, 8) | (ram, 0xca966e, 8), (const, 0x1f, 4) | inferred |
| 9 | 0x334544 | (ram, 0xca9676, 8) = indirect((ram, 0xca9676, 8), (const, 0x1f, 4)) | (ram, 0xca9676, 8) | (ram, 0xca9676, 8), (const, 0x1f, 4) | inferred |
| 10 | 0x334544 | (ram, 0xca967e, 4) = indirect((ram, 0xca967e, 4), (const, 0x1f, 4)) | (ram, 0xca967e, 4) | (ram, 0xca967e, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x334544 | (ram, 0xca9684, 4) = indirect((ram, 0xca9684, 4), (const, 0x1f, 4)) | (ram, 0xca9684, 4) | (ram, 0xca9684, 4), (const, 0x1f, 4) | inferred |
| 12 | 0x334544 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x1f, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x1f, 4) | inferred |
| 13 | 0x334544 | (ram, 0xca968c, 8) = indirect((ram, 0xca968c, 8), (const, 0x1f, 4)) | (ram, 0xca968c, 8) | (ram, 0xca968c, 8), (const, 0x1f, 4) | inferred |
| 14 | 0x334544 | (ram, 0xca9694, 8) = indirect((ram, 0xca9694, 8), (const, 0x1f, 4)) | (ram, 0xca9694, 8) | (ram, 0xca9694, 8), (const, 0x1f, 4) | inferred |
| 15 | 0x334544 | (ram, 0xca969c, 8) = indirect((ram, 0xca969c, 8), (const, 0x1f, 4)) | (ram, 0xca969c, 8) | (ram, 0xca969c, 8), (const, 0x1f, 4) | inferred |
| 16 | 0x334544 | (ram, 0xca96a4, 8) = indirect((ram, 0xca96a4, 8), (const, 0x1f, 4)) | (ram, 0xca96a4, 8) | (ram, 0xca96a4, 8), (const, 0x1f, 4) | inferred |
| 17 | 0x334544 | (ram, 0xca96ac, 8) = indirect((ram, 0xca96ac, 8), (const, 0x1f, 4)) | (ram, 0xca96ac, 8) | (ram, 0xca96ac, 8), (const, 0x1f, 4) | inferred |
| 18 | 0x334544 | (ram, 0xca96b4, 8) = indirect((ram, 0xca96b4, 8), (const, 0x1f, 4)) | (ram, 0xca96b4, 8) | (ram, 0xca96b4, 8), (const, 0x1f, 4) | inferred |
| 19 | 0x334544 | (ram, 0xca96bc, 8) = indirect((ram, 0xca96bc, 8), (const, 0x1f, 4)) | (ram, 0xca96bc, 8) | (ram, 0xca96bc, 8), (const, 0x1f, 4) | inferred |
| 20 | 0x334544 | (ram, 0xca96c4, 4) = indirect((ram, 0xca96c4, 4), (const, 0x1f, 4)) | (ram, 0xca96c4, 4) | (ram, 0xca96c4, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x334544 | (ram, 0xca96c8, 8) = indirect((ram, 0xca96c8, 8), (const, 0x1f, 4)) | (ram, 0xca96c8, 8) | (ram, 0xca96c8, 8), (const, 0x1f, 4) | inferred |
| 22 | 0x334544 | (ram, 0xca96d0, 8) = indirect((ram, 0xca96d0, 8), (const, 0x1f, 4)) | (ram, 0xca96d0, 8) | (ram, 0xca96d0, 8), (const, 0x1f, 4) | inferred |
| 23 | 0x334544 | (ram, 0xca96d8, 8) = indirect((ram, 0xca96d8, 8), (const, 0x1f, 4)) | (ram, 0xca96d8, 8) | (ram, 0xca96d8, 8), (const, 0x1f, 4) | inferred |
| 24 | 0x334544 | (ram, 0xca96e0, 8) = indirect((ram, 0xca96e0, 8), (const, 0x1f, 4)) | (ram, 0xca96e0, 8) | (ram, 0xca96e0, 8), (const, 0x1f, 4) | inferred |
| 25 | 0x334544 | (ram, 0xca96e8, 8) = indirect((ram, 0xca96e8, 8), (const, 0x1f, 4)) | (ram, 0xca96e8, 8) | (ram, 0xca96e8, 8), (const, 0x1f, 4) | inferred |
| 26 | 0x334544 | (ram, 0xca96f0, 8) = indirect((ram, 0xca96f0, 8), (const, 0x1f, 4)) | (ram, 0xca96f0, 8) | (ram, 0xca96f0, 8), (const, 0x1f, 4) | inferred |
| 27 | 0x334544 | (ram, 0xca96f8, 8) = indirect((ram, 0xca96f8, 8), (const, 0x1f, 4)) | (ram, 0xca96f8, 8) | (ram, 0xca96f8, 8), (const, 0x1f, 4) | inferred |
| 28 | 0x334544 | (ram, 0xca9700, 8) = indirect((ram, 0xca9700, 8), (const, 0x1f, 4)) | (ram, 0xca9700, 8) | (ram, 0xca9700, 8), (const, 0x1f, 4) | inferred |
| 29 | 0x334544 | (ram, 0xca9708, 8) = indirect((ram, 0xca9708, 8), (const, 0x1f, 4)) | (ram, 0xca9708, 8) | (ram, 0xca9708, 8), (const, 0x1f, 4) | inferred |
| 30 | 0x334544 | (ram, 0xca9710, 8) = indirect((ram, 0xca9710, 8), (const, 0x1f, 4)) | (ram, 0xca9710, 8) | (ram, 0xca9710, 8), (const, 0x1f, 4) | inferred |
| 31 | 0x334544 | (ram, 0xca9718, 8) = indirect((ram, 0xca9718, 8), (const, 0x1f, 4)) | (ram, 0xca9718, 8) | (ram, 0xca9718, 8), (const, 0x1f, 4) | inferred |
| 32 | 0x334544 | (ram, 0xca9720, 8) = indirect((ram, 0xca9720, 8), (const, 0x1f, 4)) | (ram, 0xca9720, 8) | (ram, 0xca9720, 8), (const, 0x1f, 4) | inferred |
| 33 | 0x334544 | (ram, 0xca9728, 8) = indirect((ram, 0xca9728, 8), (const, 0x1f, 4)) | (ram, 0xca9728, 8) | (ram, 0xca9728, 8), (const, 0x1f, 4) | inferred |
| 34 | 0x334544 | (ram, 0xca9730, 8) = indirect((ram, 0xca9730, 8), (const, 0x1f, 4)) | (ram, 0xca9730, 8) | (ram, 0xca9730, 8), (const, 0x1f, 4) | inferred |
| 35 | 0x334544 | (ram, 0xca9738, 4) = indirect((ram, 0xca9738, 4), (const, 0x1f, 4)) | (ram, 0xca9738, 4) | (ram, 0xca9738, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x334544 | (ram, 0xca973c, 4) = indirect((ram, 0xca973c, 4), (const, 0x1f, 4)) | (ram, 0xca973c, 4) | (ram, 0xca973c, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x334544 | (ram, 0xca97b8, 8) = indirect((ram, 0xca97b8, 8), (const, 0x1f, 4)) | (ram, 0xca97b8, 8) | (ram, 0xca97b8, 8), (const, 0x1f, 4) | inferred |
| 38 | 0x334544 | (ram, 0xca97c0, 8) = indirect((ram, 0xca97c0, 8), (const, 0x1f, 4)) | (ram, 0xca97c0, 8) | (ram, 0xca97c0, 8), (const, 0x1f, 4) | inferred |
| 39 | 0x334544 | (ram, 0xca97c8, 8) = indirect((ram, 0xca97c8, 8), (const, 0x1f, 4)) | (ram, 0xca97c8, 8) | (ram, 0xca97c8, 8), (const, 0x1f, 4) | inferred |
| 40 | 0x334544 | (ram, 0xca97d0, 8) = indirect((ram, 0xca97d0, 8), (const, 0x1f, 4)) | (ram, 0xca97d0, 8) | (ram, 0xca97d0, 8), (const, 0x1f, 4) | inferred |
| 41 | 0x334544 | (ram, 0xca97d8, 8) = indirect((ram, 0xca97d8, 8), (const, 0x1f, 4)) | (ram, 0xca97d8, 8) | (ram, 0xca97d8, 8), (const, 0x1f, 4) | inferred |
| 42 | 0x334544 | (ram, 0xca97e0, 8) = indirect((ram, 0xca97e0, 8), (const, 0x1f, 4)) | (ram, 0xca97e0, 8) | (ram, 0xca97e0, 8), (const, 0x1f, 4) | inferred |
| 43 | 0x334544 | (ram, 0xca97e8, 8) = indirect((ram, 0xca97e8, 8), (const, 0x1f, 4)) | (ram, 0xca97e8, 8) | (ram, 0xca97e8, 8), (const, 0x1f, 4) | inferred |
| 44 | 0x334544 | (ram, 0xca97f0, 8) = indirect((ram, 0xca97f0, 8), (const, 0x1f, 4)) | (ram, 0xca97f0, 8) | (ram, 0xca97f0, 8), (const, 0x1f, 4) | inferred |
| 45 | 0x334544 | (ram, 0xca97f8, 8) = indirect((ram, 0xca97f8, 8), (const, 0x1f, 4)) | (ram, 0xca97f8, 8) | (ram, 0xca97f8, 8), (const, 0x1f, 4) | inferred |
| 46 | 0x334544 | (ram, 0xca9800, 8) = indirect((ram, 0xca9800, 8), (const, 0x1f, 4)) | (ram, 0xca9800, 8) | (ram, 0xca9800, 8), (const, 0x1f, 4) | inferred |
| 47 | 0x334544 | (ram, 0xca9808, 8) = indirect((ram, 0xca9808, 8), (const, 0x1f, 4)) | (ram, 0xca9808, 8) | (ram, 0xca9808, 8), (const, 0x1f, 4) | inferred |
| 48 | 0x334544 | (ram, 0xca9810, 8) = indirect((ram, 0xca9810, 8), (const, 0x1f, 4)) | (ram, 0xca9810, 8) | (ram, 0xca9810, 8), (const, 0x1f, 4) | inferred |
| 49 | 0x334544 | (ram, 0xca9818, 8) = indirect((ram, 0xca9818, 8), (const, 0x1f, 4)) | (ram, 0xca9818, 8) | (ram, 0xca9818, 8), (const, 0x1f, 4) | inferred |
| 50 | 0x334544 | (ram, 0xca9820, 8) = indirect((ram, 0xca9820, 8), (const, 0x1f, 4)) | (ram, 0xca9820, 8) | (ram, 0xca9820, 8), (const, 0x1f, 4) | inferred |
| 51 | 0x334544 | (ram, 0xca9828, 4) = indirect((ram, 0xca9828, 4), (const, 0x1f, 4)) | (ram, 0xca9828, 4) | (ram, 0xca9828, 4), (const, 0x1f, 4) | inferred |
| 52 | 0x334544 | (ram, 0xca982c, 4) = indirect((ram, 0xca982c, 4), (const, 0x1f, 4)) | (ram, 0xca982c, 4) | (ram, 0xca982c, 4), (const, 0x1f, 4) | inferred |
| 53 | 0x334544 | (ram, 0xca9830, 8) = indirect((ram, 0xca9830, 8), (const, 0x1f, 4)) | (ram, 0xca9830, 8) | (ram, 0xca9830, 8), (const, 0x1f, 4) | inferred |
| 54 | 0x334544 | (ram, 0xca9838, 8) = indirect((ram, 0xca9838, 8), (const, 0x1f, 4)) | (ram, 0xca9838, 8) | (ram, 0xca9838, 8), (const, 0x1f, 4) | inferred |
| 55 | 0x334544 | (ram, 0xca9840, 8) = indirect((ram, 0xca9840, 8), (const, 0x1f, 4)) | (ram, 0xca9840, 8) | (ram, 0xca9840, 8), (const, 0x1f, 4) | inferred |
| 56 | 0x334544 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 57 | 0x334544 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0xba0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0xba0, 8) | inferred |
| 58 | 0x334550 | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 59 | 0x334554 | (ram, 0xca967a, 4) = piece((ram, 0xca967c, 2), (ram, 0xca967a, 2)) | (ram, 0xca967a, 4) | (ram, 0xca967c, 2), (ram, 0xca967a, 2) | inferred |
| 60 | 0x334554 | (ram, 0xca9678, 6) = piece((ram, 0xca967a, 4), (ram, 0xca9678, 2)) | (ram, 0xca9678, 6) | (ram, 0xca967a, 4), (ram, 0xca9678, 2) | inferred |
| 61 | 0x334554 | (ram, 0xca9676, 8) = piece((ram, 0xca9678, 6), (ram, 0xca9676, 2)) | (ram, 0xca9676, 8) | (ram, 0xca9678, 6), (ram, 0xca9676, 2) | inferred |
| 62 | 0x334554 | (ram, 0xca9676, 2) = copy((const, 0x0, 2)) | (ram, 0xca9676, 2) | (const, 0x0, 2) | inferred |
| 63 | 0x334554 | (ram, 0xca9678, 2) = copy((const, 0x0, 2)) | (ram, 0xca9678, 2) | (const, 0x0, 2) | inferred |
| 64 | 0x334554 | (ram, 0xca967a, 2) = copy((const, 0x0, 2)) | (ram, 0xca967a, 2) | (const, 0x0, 2) | inferred |
| 65 | 0x334554 | (ram, 0xca967c, 2) = copy((const, 0x0, 2)) | (ram, 0xca967c, 2) | (const, 0x0, 2) | inferred |
| 66 | 0x334558 | (ram, 0xca967e, 4) = piece((ram, 0xca9680, 2), (ram, 0xca967e, 2)) | (ram, 0xca967e, 4) | (ram, 0xca9680, 2), (ram, 0xca967e, 2) | inferred |
| 67 | 0x334558 | (ram, 0xca967e, 2) = copy((const, 0x0, 2)) | (ram, 0xca967e, 2) | (const, 0x0, 2) | inferred |
| 68 | 0x334558 | (ram, 0xca9680, 2) = copy((const, 0x0, 2)) | (ram, 0xca9680, 2) | (const, 0x0, 2) | inferred |
| 69 | 0x33455c | (ram, 0xca96c0, 4) = piece((ram, 0xca96c2, 2), (ram, 0xca96c0, 2)) | (ram, 0xca96c0, 4) | (ram, 0xca96c2, 2), (ram, 0xca96c0, 2) | inferred |
| 70 | 0x33455c | (ram, 0xca96be, 6) = piece((ram, 0xca96c0, 4), (ram, 0xca96be, 2)) | (ram, 0xca96be, 6) | (ram, 0xca96c0, 4), (ram, 0xca96be, 2) | inferred |
| 71 | 0x33455c | (ram, 0xca96bc, 8) = piece((ram, 0xca96be, 6), (ram, 0xca96bc, 2)) | (ram, 0xca96bc, 8) | (ram, 0xca96be, 6), (ram, 0xca96bc, 2) | inferred |
| 72 | 0x33455c | (ram, 0xca96bc, 2) = copy((const, 0x0, 2)) | (ram, 0xca96bc, 2) | (const, 0x0, 2) | inferred |
| 73 | 0x33455c | (ram, 0xca96be, 2) = copy((const, 0x0, 2)) | (ram, 0xca96be, 2) | (const, 0x0, 2) | inferred |
| 74 | 0x33455c | (ram, 0xca96c0, 2) = copy((const, 0x0, 2)) | (ram, 0xca96c0, 2) | (const, 0x0, 2) | inferred |
| 75 | 0x33455c | (ram, 0xca96c2, 2) = copy((const, 0x0, 2)) | (ram, 0xca96c2, 2) | (const, 0x0, 2) | inferred |
| 76 | 0x334560 | (ram, 0xca96c4, 4) = piece((ram, 0xca96c6, 2), (ram, 0xca96c4, 2)) | (ram, 0xca96c4, 4) | (ram, 0xca96c6, 2), (ram, 0xca96c4, 2) | inferred |
| 77 | 0x334560 | (ram, 0xca96c4, 2) = copy((const, 0x0, 2)) | (ram, 0xca96c4, 2) | (const, 0x0, 2) | inferred |
| 78 | 0x334560 | (ram, 0xca96c6, 2) = copy((const, 0x0, 2)) | (ram, 0xca96c6, 2) | (const, 0x0, 2) | inferred |
| 79 | 0x334568 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 80 | 0x334568 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 81 | 0x33456c | (ram, 0xca9672, 4) = piece((ram, 0xca9674, 2), (ram, 0xca9672, 2)) | (ram, 0xca9672, 4) | (ram, 0xca9674, 2), (ram, 0xca9672, 2) | inferred |
| 82 | 0x33456c | (ram, 0xca9670, 6) = piece((ram, 0xca9672, 4), (ram, 0xca9670, 2)) | (ram, 0xca9670, 6) | (ram, 0xca9672, 4), (ram, 0xca9670, 2) | inferred |
| 83 | 0x33456c | (ram, 0xca966e, 8) = piece((ram, 0xca9670, 6), (ram, 0xca966e, 2)) | (ram, 0xca966e, 8) | (ram, 0xca9670, 6), (ram, 0xca966e, 2) | inferred |
| 84 | 0x33456c | (ram, 0xca966e, 2) = copy((const, 0x0, 2)) | (ram, 0xca966e, 2) | (const, 0x0, 2) | inferred |
| 85 | 0x33456c | (ram, 0xca9670, 2) = copy((const, 0x0, 2)) | (ram, 0xca9670, 2) | (const, 0x0, 2) | inferred |
| 86 | 0x33456c | (ram, 0xca9672, 2) = copy((const, 0x0, 2)) | (ram, 0xca9672, 2) | (const, 0x0, 2) | inferred |
| 87 | 0x33456c | (ram, 0xca9674, 2) = copy((const, 0x0, 2)) | (ram, 0xca9674, 2) | (const, 0x0, 2) | inferred |
| 88 | 0x33456c | (ram, 0xca966a, 4) = piece((ram, 0xca966c, 2), (ram, 0xca966a, 2)) | (ram, 0xca966a, 4) | (ram, 0xca966c, 2), (ram, 0xca966a, 2) | inferred |
| 89 | 0x33456c | (ram, 0xca9668, 6) = piece((ram, 0xca966a, 4), (ram, 0xca9668, 2)) | (ram, 0xca9668, 6) | (ram, 0xca966a, 4), (ram, 0xca9668, 2) | inferred |
| 90 | 0x33456c | (ram, 0xca9666, 8) = piece((ram, 0xca9668, 6), (ram, 0xca9666, 2)) | (ram, 0xca9666, 8) | (ram, 0xca9668, 6), (ram, 0xca9666, 2) | inferred |
| 91 | 0x33456c | (ram, 0xca9666, 2) = copy((const, 0x0, 2)) | (ram, 0xca9666, 2) | (const, 0x0, 2) | inferred |
| 92 | 0x33456c | (ram, 0xca9668, 2) = copy((const, 0x0, 2)) | (ram, 0xca9668, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x33456c | (ram, 0xca966a, 2) = copy((const, 0x0, 2)) | (ram, 0xca966a, 2) | (const, 0x0, 2) | inferred |
| 94 | 0x33456c | (ram, 0xca966c, 2) = copy((const, 0x0, 2)) | (ram, 0xca966c, 2) | (const, 0x0, 2) | inferred |
| 95 | 0x334570 | (ram, 0xca9662, 4) = piece((ram, 0xca9664, 2), (ram, 0xca9662, 2)) | (ram, 0xca9662, 4) | (ram, 0xca9664, 2), (ram, 0xca9662, 2) | inferred |
| 96 | 0x334570 | (ram, 0xca9660, 6) = piece((ram, 0xca9662, 4), (ram, 0xca9660, 2)) | (ram, 0xca9660, 6) | (ram, 0xca9662, 4), (ram, 0xca9660, 2) | inferred |
| 97 | 0x334570 | (ram, 0xca965e, 8) = piece((ram, 0xca9660, 6), (ram, 0xca965e, 2)) | (ram, 0xca965e, 8) | (ram, 0xca9660, 6), (ram, 0xca965e, 2) | inferred |
| 98 | 0x334570 | (ram, 0xca965e, 2) = copy((const, 0x0, 2)) | (ram, 0xca965e, 2) | (const, 0x0, 2) | inferred |
| 99 | 0x334570 | (ram, 0xca9660, 2) = copy((const, 0x0, 2)) | (ram, 0xca9660, 2) | (const, 0x0, 2) | inferred |
| 100 | 0x334570 | (ram, 0xca9662, 2) = copy((const, 0x0, 2)) | (ram, 0xca9662, 2) | (const, 0x0, 2) | inferred |
| 101 | 0x334570 | (ram, 0xca9664, 2) = copy((const, 0x0, 2)) | (ram, 0xca9664, 2) | (const, 0x0, 2) | inferred |
| 102 | 0x334570 | (ram, 0xca965a, 4) = piece((ram, 0xca965c, 2), (ram, 0xca965a, 2)) | (ram, 0xca965a, 4) | (ram, 0xca965c, 2), (ram, 0xca965a, 2) | inferred |
| 103 | 0x334570 | (ram, 0xca9658, 6) = piece((ram, 0xca965a, 4), (ram, 0xca9658, 2)) | (ram, 0xca9658, 6) | (ram, 0xca965a, 4), (ram, 0xca9658, 2) | inferred |
| 104 | 0x334570 | (ram, 0xca9656, 8) = piece((ram, 0xca9658, 6), (ram, 0xca9656, 2)) | (ram, 0xca9656, 8) | (ram, 0xca9658, 6), (ram, 0xca9656, 2) | inferred |
| 105 | 0x334570 | (ram, 0xca9656, 2) = copy((const, 0x0, 2)) | (ram, 0xca9656, 2) | (const, 0x0, 2) | inferred |
| 106 | 0x334570 | (ram, 0xca9658, 2) = copy((const, 0x0, 2)) | (ram, 0xca9658, 2) | (const, 0x0, 2) | inferred |
| 107 | 0x334570 | (ram, 0xca965a, 2) = copy((const, 0x0, 2)) | (ram, 0xca965a, 2) | (const, 0x0, 2) | inferred |
| 108 | 0x334570 | (ram, 0xca965c, 2) = copy((const, 0x0, 2)) | (ram, 0xca965c, 2) | (const, 0x0, 2) | inferred |
| 109 | 0x334574 | (ram, 0xca9652, 4) = piece((ram, 0xca9654, 2), (ram, 0xca9652, 2)) | (ram, 0xca9652, 4) | (ram, 0xca9654, 2), (ram, 0xca9652, 2) | inferred |
| 110 | 0x334574 | (ram, 0xca9650, 6) = piece((ram, 0xca9652, 4), (ram, 0xca9650, 2)) | (ram, 0xca9650, 6) | (ram, 0xca9652, 4), (ram, 0xca9650, 2) | inferred |
| 111 | 0x334574 | (ram, 0xca964e, 8) = piece((ram, 0xca9650, 6), (ram, 0xca964e, 2)) | (ram, 0xca964e, 8) | (ram, 0xca9650, 6), (ram, 0xca964e, 2) | inferred |
| 112 | 0x334574 | (ram, 0xca964e, 2) = copy((const, 0x0, 2)) | (ram, 0xca964e, 2) | (const, 0x0, 2) | inferred |
| 113 | 0x334574 | (ram, 0xca9650, 2) = copy((const, 0x0, 2)) | (ram, 0xca9650, 2) | (const, 0x0, 2) | inferred |
| 114 | 0x334574 | (ram, 0xca9652, 2) = copy((const, 0x0, 2)) | (ram, 0xca9652, 2) | (const, 0x0, 2) | inferred |
| 115 | 0x334574 | (ram, 0xca9654, 2) = copy((const, 0x0, 2)) | (ram, 0xca9654, 2) | (const, 0x0, 2) | inferred |
| 116 | 0x334574 | (ram, 0xca964a, 4) = piece((ram, 0xca964c, 2), (ram, 0xca964a, 2)) | (ram, 0xca964a, 4) | (ram, 0xca964c, 2), (ram, 0xca964a, 2) | inferred |
| 117 | 0x334574 | (ram, 0xca9648, 6) = piece((ram, 0xca964a, 4), (ram, 0xca9648, 2)) | (ram, 0xca9648, 6) | (ram, 0xca964a, 4), (ram, 0xca9648, 2) | inferred |
| 118 | 0x334574 | (ram, 0xca9646, 8) = piece((ram, 0xca9648, 6), (ram, 0xca9646, 2)) | (ram, 0xca9646, 8) | (ram, 0xca9648, 6), (ram, 0xca9646, 2) | inferred |
| 119 | 0x334574 | (ram, 0xca9646, 2) = copy((const, 0x0, 2)) | (ram, 0xca9646, 2) | (const, 0x0, 2) | inferred |
| 120 | 0x334574 | (ram, 0xca9648, 2) = copy((const, 0x0, 2)) | (ram, 0xca9648, 2) | (const, 0x0, 2) | inferred |
| 121 | 0x334574 | (ram, 0xca964a, 2) = copy((const, 0x0, 2)) | (ram, 0xca964a, 2) | (const, 0x0, 2) | inferred |
| 122 | 0x334574 | (ram, 0xca964c, 2) = copy((const, 0x0, 2)) | (ram, 0xca964c, 2) | (const, 0x0, 2) | inferred |
| 123 | 0x334578 | (ram, 0xca96b8, 4) = piece((ram, 0xca96ba, 2), (ram, 0xca96b8, 2)) | (ram, 0xca96b8, 4) | (ram, 0xca96ba, 2), (ram, 0xca96b8, 2) | inferred |
| 124 | 0x334578 | (ram, 0xca96b6, 6) = piece((ram, 0xca96b8, 4), (ram, 0xca96b6, 2)) | (ram, 0xca96b6, 6) | (ram, 0xca96b8, 4), (ram, 0xca96b6, 2) | inferred |
| 125 | 0x334578 | (ram, 0xca96b4, 8) = piece((ram, 0xca96b6, 6), (ram, 0xca96b4, 2)) | (ram, 0xca96b4, 8) | (ram, 0xca96b6, 6), (ram, 0xca96b4, 2) | inferred |
| 126 | 0x334578 | (ram, 0xca96b4, 2) = copy((const, 0x0, 2)) | (ram, 0xca96b4, 2) | (const, 0x0, 2) | inferred |
| 127 | 0x334578 | (ram, 0xca96b6, 2) = copy((const, 0x0, 2)) | (ram, 0xca96b6, 2) | (const, 0x0, 2) | inferred |
| 128 | 0x334578 | (ram, 0xca96b8, 2) = copy((const, 0x0, 2)) | (ram, 0xca96b8, 2) | (const, 0x0, 2) | inferred |
| 129 | 0x334578 | (ram, 0xca96ba, 2) = copy((const, 0x0, 2)) | (ram, 0xca96ba, 2) | (const, 0x0, 2) | inferred |
| 130 | 0x334578 | (ram, 0xca96b0, 4) = piece((ram, 0xca96b2, 2), (ram, 0xca96b0, 2)) | (ram, 0xca96b0, 4) | (ram, 0xca96b2, 2), (ram, 0xca96b0, 2) | inferred |
| 131 | 0x334578 | (ram, 0xca96ae, 6) = piece((ram, 0xca96b0, 4), (ram, 0xca96ae, 2)) | (ram, 0xca96ae, 6) | (ram, 0xca96b0, 4), (ram, 0xca96ae, 2) | inferred |
| 132 | 0x334578 | (ram, 0xca96ac, 8) = piece((ram, 0xca96ae, 6), (ram, 0xca96ac, 2)) | (ram, 0xca96ac, 8) | (ram, 0xca96ae, 6), (ram, 0xca96ac, 2) | inferred |
| 133 | 0x334578 | (ram, 0xca96ac, 2) = copy((const, 0x0, 2)) | (ram, 0xca96ac, 2) | (const, 0x0, 2) | inferred |
| 134 | 0x334578 | (ram, 0xca96ae, 2) = copy((const, 0x0, 2)) | (ram, 0xca96ae, 2) | (const, 0x0, 2) | inferred |
| 135 | 0x334578 | (ram, 0xca96b0, 2) = copy((const, 0x0, 2)) | (ram, 0xca96b0, 2) | (const, 0x0, 2) | inferred |
| 136 | 0x334578 | (ram, 0xca96b2, 2) = copy((const, 0x0, 2)) | (ram, 0xca96b2, 2) | (const, 0x0, 2) | inferred |
| 137 | 0x33457c | (ram, 0xca96a8, 4) = piece((ram, 0xca96aa, 2), (ram, 0xca96a8, 2)) | (ram, 0xca96a8, 4) | (ram, 0xca96aa, 2), (ram, 0xca96a8, 2) | inferred |
| 138 | 0x33457c | (ram, 0xca96a6, 6) = piece((ram, 0xca96a8, 4), (ram, 0xca96a6, 2)) | (ram, 0xca96a6, 6) | (ram, 0xca96a8, 4), (ram, 0xca96a6, 2) | inferred |
| 139 | 0x33457c | (ram, 0xca96a4, 8) = piece((ram, 0xca96a6, 6), (ram, 0xca96a4, 2)) | (ram, 0xca96a4, 8) | (ram, 0xca96a6, 6), (ram, 0xca96a4, 2) | inferred |
| 140 | 0x33457c | (ram, 0xca96a4, 2) = copy((const, 0x0, 2)) | (ram, 0xca96a4, 2) | (const, 0x0, 2) | inferred |
| 141 | 0x33457c | (ram, 0xca96a6, 2) = copy((const, 0x0, 2)) | (ram, 0xca96a6, 2) | (const, 0x0, 2) | inferred |
| 142 | 0x33457c | (ram, 0xca96a8, 2) = copy((const, 0x0, 2)) | (ram, 0xca96a8, 2) | (const, 0x0, 2) | inferred |
| 143 | 0x33457c | (ram, 0xca96aa, 2) = copy((const, 0x0, 2)) | (ram, 0xca96aa, 2) | (const, 0x0, 2) | inferred |
| 144 | 0x33457c | (ram, 0xca96a0, 4) = piece((ram, 0xca96a2, 2), (ram, 0xca96a0, 2)) | (ram, 0xca96a0, 4) | (ram, 0xca96a2, 2), (ram, 0xca96a0, 2) | inferred |
| 145 | 0x33457c | (ram, 0xca969e, 6) = piece((ram, 0xca96a0, 4), (ram, 0xca969e, 2)) | (ram, 0xca969e, 6) | (ram, 0xca96a0, 4), (ram, 0xca969e, 2) | inferred |
| 146 | 0x33457c | (ram, 0xca969c, 8) = piece((ram, 0xca969e, 6), (ram, 0xca969c, 2)) | (ram, 0xca969c, 8) | (ram, 0xca969e, 6), (ram, 0xca969c, 2) | inferred |
| 147 | 0x33457c | (ram, 0xca969c, 2) = copy((const, 0x0, 2)) | (ram, 0xca969c, 2) | (const, 0x0, 2) | inferred |
| 148 | 0x33457c | (ram, 0xca969e, 2) = copy((const, 0x0, 2)) | (ram, 0xca969e, 2) | (const, 0x0, 2) | inferred |
| 149 | 0x33457c | (ram, 0xca96a0, 2) = copy((const, 0x0, 2)) | (ram, 0xca96a0, 2) | (const, 0x0, 2) | inferred |
| 150 | 0x33457c | (ram, 0xca96a2, 2) = copy((const, 0x0, 2)) | (ram, 0xca96a2, 2) | (const, 0x0, 2) | inferred |
| 151 | 0x334580 | (ram, 0xca9698, 4) = piece((ram, 0xca969a, 2), (ram, 0xca9698, 2)) | (ram, 0xca9698, 4) | (ram, 0xca969a, 2), (ram, 0xca9698, 2) | inferred |
| 152 | 0x334580 | (ram, 0xca9696, 6) = piece((ram, 0xca9698, 4), (ram, 0xca9696, 2)) | (ram, 0xca9696, 6) | (ram, 0xca9698, 4), (ram, 0xca9696, 2) | inferred |
| 153 | 0x334580 | (ram, 0xca9694, 8) = piece((ram, 0xca9696, 6), (ram, 0xca9694, 2)) | (ram, 0xca9694, 8) | (ram, 0xca9696, 6), (ram, 0xca9694, 2) | inferred |
| 154 | 0x334580 | (ram, 0xca9694, 2) = copy((const, 0x0, 2)) | (ram, 0xca9694, 2) | (const, 0x0, 2) | inferred |
| 155 | 0x334580 | (ram, 0xca9696, 2) = copy((const, 0x0, 2)) | (ram, 0xca9696, 2) | (const, 0x0, 2) | inferred |
| 156 | 0x334580 | (ram, 0xca9698, 2) = copy((const, 0x0, 2)) | (ram, 0xca9698, 2) | (const, 0x0, 2) | inferred |
| 157 | 0x334580 | (ram, 0xca969a, 2) = copy((const, 0x0, 2)) | (ram, 0xca969a, 2) | (const, 0x0, 2) | inferred |
| 158 | 0x334580 | (ram, 0xca9690, 4) = piece((ram, 0xca9692, 2), (ram, 0xca9690, 2)) | (ram, 0xca9690, 4) | (ram, 0xca9692, 2), (ram, 0xca9690, 2) | inferred |
| 159 | 0x334580 | (ram, 0xca968e, 6) = piece((ram, 0xca9690, 4), (ram, 0xca968e, 2)) | (ram, 0xca968e, 6) | (ram, 0xca9690, 4), (ram, 0xca968e, 2) | inferred |
| 160 | 0x334580 | (ram, 0xca968c, 8) = piece((ram, 0xca968e, 6), (ram, 0xca968c, 2)) | (ram, 0xca968c, 8) | (ram, 0xca968e, 6), (ram, 0xca968c, 2) | inferred |
| 161 | 0x334580 | (ram, 0xca968c, 2) = copy((const, 0x0, 2)) | (ram, 0xca968c, 2) | (const, 0x0, 2) | inferred |
| 162 | 0x334580 | (ram, 0xca968e, 2) = copy((const, 0x0, 2)) | (ram, 0xca968e, 2) | (const, 0x0, 2) | inferred |
| 163 | 0x334580 | (ram, 0xca9690, 2) = copy((const, 0x0, 2)) | (ram, 0xca9690, 2) | (const, 0x0, 2) | inferred |
| 164 | 0x334580 | (ram, 0xca9692, 2) = copy((const, 0x0, 2)) | (ram, 0xca9692, 2) | (const, 0x0, 2) | inferred |
| 165 | 0x334588 | (ram, 0xca96d0, 8) = piece((ram, 0xca96d4, 4), (ram, 0xca96d0, 4)) | (ram, 0xca96d0, 8) | (ram, 0xca96d4, 4), (ram, 0xca96d0, 4) | inferred |
| 166 | 0x334588 | (ram, 0xca96d0, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96d0, 4) | (const, 0xc47a0000, 4) | inferred |
| 167 | 0x334588 | (ram, 0xca96d4, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96d4, 4) | (const, 0xc47a0000, 4) | inferred |
| 168 | 0x334588 | (ram, 0xca96c8, 8) = piece((ram, 0xca96cc, 4), (ram, 0xca96c8, 4)) | (ram, 0xca96c8, 8) | (ram, 0xca96cc, 4), (ram, 0xca96c8, 4) | inferred |
| 169 | 0x334588 | (ram, 0xca96c8, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96c8, 4) | (const, 0xc47a0000, 4) | inferred |
| 170 | 0x334588 | (ram, 0xca96cc, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96cc, 4) | (const, 0xc47a0000, 4) | inferred |
| 171 | 0x334594 | (ram, 0xca96e0, 8) = piece((ram, 0xca96e4, 4), (ram, 0xca96e0, 4)) | (ram, 0xca96e0, 8) | (ram, 0xca96e4, 4), (ram, 0xca96e0, 4) | inferred |
| 172 | 0x334594 | (ram, 0xca96e0, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96e0, 4) | (const, 0xc47a0000, 4) | inferred |
| 173 | 0x334594 | (ram, 0xca96e4, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96e4, 4) | (const, 0xc47a0000, 4) | inferred |
| 174 | 0x334594 | (ram, 0xca96d8, 8) = piece((ram, 0xca96dc, 4), (ram, 0xca96d8, 4)) | (ram, 0xca96d8, 8) | (ram, 0xca96dc, 4), (ram, 0xca96d8, 4) | inferred |
| 175 | 0x334594 | (ram, 0xca96d8, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96d8, 4) | (const, 0xc47a0000, 4) | inferred |
| 176 | 0x334594 | (ram, 0xca96dc, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96dc, 4) | (const, 0xc47a0000, 4) | inferred |
| 177 | 0x3345a0 | (ram, 0xca96f0, 8) = piece((ram, 0xca96f4, 4), (ram, 0xca96f0, 4)) | (ram, 0xca96f0, 8) | (ram, 0xca96f4, 4), (ram, 0xca96f0, 4) | inferred |
| 178 | 0x3345a0 | (ram, 0xca96f0, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96f0, 4) | (const, 0xc47a0000, 4) | inferred |
| 179 | 0x3345a0 | (ram, 0xca96f4, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96f4, 4) | (const, 0xc47a0000, 4) | inferred |
| 180 | 0x3345a0 | (ram, 0xca96e8, 8) = piece((ram, 0xca96ec, 4), (ram, 0xca96e8, 4)) | (ram, 0xca96e8, 8) | (ram, 0xca96ec, 4), (ram, 0xca96e8, 4) | inferred |
| 181 | 0x3345a0 | (ram, 0xca96e8, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96e8, 4) | (const, 0xc47a0000, 4) | inferred |
| 182 | 0x3345a0 | (ram, 0xca96ec, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96ec, 4) | (const, 0xc47a0000, 4) | inferred |
| 183 | 0x3345ac | (ram, 0xca9700, 8) = piece((ram, 0xca9704, 4), (ram, 0xca9700, 4)) | (ram, 0xca9700, 8) | (ram, 0xca9704, 4), (ram, 0xca9700, 4) | inferred |
| 184 | 0x3345ac | (ram, 0xca9700, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9700, 4) | (const, 0xc47a0000, 4) | inferred |
| 185 | 0x3345ac | (ram, 0xca9704, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9704, 4) | (const, 0xc47a0000, 4) | inferred |
| 186 | 0x3345ac | (ram, 0xca96f8, 8) = piece((ram, 0xca96fc, 4), (ram, 0xca96f8, 4)) | (ram, 0xca96f8, 8) | (ram, 0xca96fc, 4), (ram, 0xca96f8, 4) | inferred |
| 187 | 0x3345ac | (ram, 0xca96f8, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96f8, 4) | (const, 0xc47a0000, 4) | inferred |
| 188 | 0x3345ac | (ram, 0xca96fc, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca96fc, 4) | (const, 0xc47a0000, 4) | inferred |
| 189 | 0x3345b8 | (ram, 0xca9710, 8) = piece((ram, 0xca9714, 4), (ram, 0xca9710, 4)) | (ram, 0xca9710, 8) | (ram, 0xca9714, 4), (ram, 0xca9710, 4) | inferred |
| 190 | 0x3345b8 | (ram, 0xca9710, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9710, 4) | (const, 0xc47a0000, 4) | inferred |
| 191 | 0x3345b8 | (ram, 0xca9714, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9714, 4) | (const, 0xc47a0000, 4) | inferred |
| 192 | 0x3345b8 | (ram, 0xca9708, 8) = piece((ram, 0xca970c, 4), (ram, 0xca9708, 4)) | (ram, 0xca9708, 8) | (ram, 0xca970c, 4), (ram, 0xca9708, 4) | inferred |
| 193 | 0x3345b8 | (ram, 0xca9708, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9708, 4) | (const, 0xc47a0000, 4) | inferred |
| 194 | 0x3345b8 | (ram, 0xca970c, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca970c, 4) | (const, 0xc47a0000, 4) | inferred |
| 195 | 0x3345c4 | (ram, 0xca9720, 8) = piece((ram, 0xca9724, 4), (ram, 0xca9720, 4)) | (ram, 0xca9720, 8) | (ram, 0xca9724, 4), (ram, 0xca9720, 4) | inferred |
| 196 | 0x3345c4 | (ram, 0xca9720, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9720, 4) | (const, 0xc47a0000, 4) | inferred |
| 197 | 0x3345c4 | (ram, 0xca9724, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9724, 4) | (const, 0xc47a0000, 4) | inferred |
| 198 | 0x3345c4 | (ram, 0xca9718, 8) = piece((ram, 0xca971c, 4), (ram, 0xca9718, 4)) | (ram, 0xca9718, 8) | (ram, 0xca971c, 4), (ram, 0xca9718, 4) | inferred |
| 199 | 0x3345c4 | (ram, 0xca9718, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9718, 4) | (const, 0xc47a0000, 4) | inferred |
| 200 | 0x3345c4 | (ram, 0xca971c, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca971c, 4) | (const, 0xc47a0000, 4) | inferred |
| 201 | 0x3345d0 | (ram, 0xca9730, 8) = piece((ram, 0xca9734, 4), (ram, 0xca9730, 4)) | (ram, 0xca9730, 8) | (ram, 0xca9734, 4), (ram, 0xca9730, 4) | inferred |
| 202 | 0x3345d0 | (ram, 0xca9730, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9730, 4) | (const, 0xc47a0000, 4) | inferred |
| 203 | 0x3345d0 | (ram, 0xca9734, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9734, 4) | (const, 0xc47a0000, 4) | inferred |
| 204 | 0x3345d0 | (ram, 0xca9728, 8) = piece((ram, 0xca972c, 4), (ram, 0xca9728, 4)) | (ram, 0xca9728, 8) | (ram, 0xca972c, 4), (ram, 0xca9728, 4) | inferred |
| 205 | 0x3345d0 | (ram, 0xca9728, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9728, 4) | (const, 0xc47a0000, 4) | inferred |
| 206 | 0x3345d0 | (ram, 0xca972c, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca972c, 4) | (const, 0xc47a0000, 4) | inferred |
| 207 | 0x3345e8 | (ram, 0xca9828, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xca9828, 4) | (const, 0x3f800000, 4) | inferred |
| 208 | 0x3345ec | (ram, 0xca9738, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca9738, 4) | (const, 0xc47a0000, 4) | inferred |
| 209 | 0x3345ec | (ram, 0xca973c, 4) = copy((const, 0xc47a0000, 4)) | (ram, 0xca973c, 4) | (const, 0xc47a0000, 4) | inferred |
| 210 | 0x3345f0 | (ram, 0xca982c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xca982c, 4) | (const, 0x3f800000, 4) | inferred |
| 211 | 0x3345f8 | (ram, 0x31fff0, 8)((unique, 0x1000011d, 8), (const, 0xff, 4), (const, 0x4b0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x1000011d, 8), (const, 0xff, 4), (con... | inferred |
| 212 | 0x3345f8 | (ram, 0xca9640, 2) = indirect((ram, 0xca9640, 2), (const, 0xb6, 4)) | (ram, 0xca9640, 2) | (ram, 0xca9640, 2), (const, 0xb6, 4) | inferred |
| 213 | 0x3345f8 | (ram, 0xca9645, 1) = indirect((ram, 0xca9645, 1), (const, 0xb6, 4)) | (ram, 0xca9645, 1) | (ram, 0xca9645, 1), (const, 0xb6, 4) | inferred |
| 214 | 0x3345f8 | (ram, 0xca9646, 8) = indirect((ram, 0xca9646, 8), (const, 0xb6, 4)) | (ram, 0xca9646, 8) | (ram, 0xca9646, 8), (const, 0xb6, 4) | inferred |
| 215 | 0x3345f8 | (ram, 0xca964e, 8) = indirect((ram, 0xca964e, 8), (const, 0xb6, 4)) | (ram, 0xca964e, 8) | (ram, 0xca964e, 8), (const, 0xb6, 4) | inferred |
| 216 | 0x3345f8 | (ram, 0xca9656, 8) = indirect((ram, 0xca9656, 8), (const, 0xb6, 4)) | (ram, 0xca9656, 8) | (ram, 0xca9656, 8), (const, 0xb6, 4) | inferred |
| 217 | 0x3345f8 | (ram, 0xca965e, 8) = indirect((ram, 0xca965e, 8), (const, 0xb6, 4)) | (ram, 0xca965e, 8) | (ram, 0xca965e, 8), (const, 0xb6, 4) | inferred |
| 218 | 0x3345f8 | (ram, 0xca9666, 8) = indirect((ram, 0xca9666, 8), (const, 0xb6, 4)) | (ram, 0xca9666, 8) | (ram, 0xca9666, 8), (const, 0xb6, 4) | inferred |
| 219 | 0x3345f8 | (ram, 0xca966e, 8) = indirect((ram, 0xca966e, 8), (const, 0xb6, 4)) | (ram, 0xca966e, 8) | (ram, 0xca966e, 8), (const, 0xb6, 4) | inferred |
| 220 | 0x3345f8 | (ram, 0xca9676, 8) = indirect((ram, 0xca9676, 8), (const, 0xb6, 4)) | (ram, 0xca9676, 8) | (ram, 0xca9676, 8), (const, 0xb6, 4) | inferred |
| 221 | 0x3345f8 | (ram, 0xca967e, 4) = indirect((ram, 0xca967e, 4), (const, 0xb6, 4)) | (ram, 0xca967e, 4) | (ram, 0xca967e, 4), (const, 0xb6, 4) | inferred |
| 222 | 0x3345f8 | (ram, 0xca9684, 4) = indirect((ram, 0xca9684, 4), (const, 0xb6, 4)) | (ram, 0xca9684, 4) | (ram, 0xca9684, 4), (const, 0xb6, 4) | inferred |
| 223 | 0x3345f8 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xb6, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xb6, 4) | inferred |
| 224 | 0x3345f8 | (ram, 0xca968c, 8) = indirect((ram, 0xca968c, 8), (const, 0xb6, 4)) | (ram, 0xca968c, 8) | (ram, 0xca968c, 8), (const, 0xb6, 4) | inferred |
| 225 | 0x3345f8 | (ram, 0xca9694, 8) = indirect((ram, 0xca9694, 8), (const, 0xb6, 4)) | (ram, 0xca9694, 8) | (ram, 0xca9694, 8), (const, 0xb6, 4) | inferred |
| 226 | 0x3345f8 | (ram, 0xca969c, 8) = indirect((ram, 0xca969c, 8), (const, 0xb6, 4)) | (ram, 0xca969c, 8) | (ram, 0xca969c, 8), (const, 0xb6, 4) | inferred |
| 227 | 0x3345f8 | (ram, 0xca96a4, 8) = indirect((ram, 0xca96a4, 8), (const, 0xb6, 4)) | (ram, 0xca96a4, 8) | (ram, 0xca96a4, 8), (const, 0xb6, 4) | inferred |
| 228 | 0x3345f8 | (ram, 0xca96ac, 8) = indirect((ram, 0xca96ac, 8), (const, 0xb6, 4)) | (ram, 0xca96ac, 8) | (ram, 0xca96ac, 8), (const, 0xb6, 4) | inferred |
| 229 | 0x3345f8 | (ram, 0xca96b4, 8) = indirect((ram, 0xca96b4, 8), (const, 0xb6, 4)) | (ram, 0xca96b4, 8) | (ram, 0xca96b4, 8), (const, 0xb6, 4) | inferred |
| 230 | 0x3345f8 | (ram, 0xca96bc, 8) = indirect((ram, 0xca96bc, 8), (const, 0xb6, 4)) | (ram, 0xca96bc, 8) | (ram, 0xca96bc, 8), (const, 0xb6, 4) | inferred |
| 231 | 0x3345f8 | (ram, 0xca96c4, 4) = indirect((ram, 0xca96c4, 4), (const, 0xb6, 4)) | (ram, 0xca96c4, 4) | (ram, 0xca96c4, 4), (const, 0xb6, 4) | inferred |
| 232 | 0x3345f8 | (ram, 0xca96c8, 8) = indirect((ram, 0xca96c8, 8), (const, 0xb6, 4)) | (ram, 0xca96c8, 8) | (ram, 0xca96c8, 8), (const, 0xb6, 4) | inferred |
| 233 | 0x3345f8 | (ram, 0xca96d0, 8) = indirect((ram, 0xca96d0, 8), (const, 0xb6, 4)) | (ram, 0xca96d0, 8) | (ram, 0xca96d0, 8), (const, 0xb6, 4) | inferred |
| 234 | 0x3345f8 | (ram, 0xca96d8, 8) = indirect((ram, 0xca96d8, 8), (const, 0xb6, 4)) | (ram, 0xca96d8, 8) | (ram, 0xca96d8, 8), (const, 0xb6, 4) | inferred |
| 235 | 0x3345f8 | (ram, 0xca96e0, 8) = indirect((ram, 0xca96e0, 8), (const, 0xb6, 4)) | (ram, 0xca96e0, 8) | (ram, 0xca96e0, 8), (const, 0xb6, 4) | inferred |
| 236 | 0x3345f8 | (ram, 0xca96e8, 8) = indirect((ram, 0xca96e8, 8), (const, 0xb6, 4)) | (ram, 0xca96e8, 8) | (ram, 0xca96e8, 8), (const, 0xb6, 4) | inferred |
| 237 | 0x3345f8 | (ram, 0xca96f0, 8) = indirect((ram, 0xca96f0, 8), (const, 0xb6, 4)) | (ram, 0xca96f0, 8) | (ram, 0xca96f0, 8), (const, 0xb6, 4) | inferred |
| 238 | 0x3345f8 | (ram, 0xca96f8, 8) = indirect((ram, 0xca96f8, 8), (const, 0xb6, 4)) | (ram, 0xca96f8, 8) | (ram, 0xca96f8, 8), (const, 0xb6, 4) | inferred |
| 239 | 0x3345f8 | (ram, 0xca9700, 8) = indirect((ram, 0xca9700, 8), (const, 0xb6, 4)) | (ram, 0xca9700, 8) | (ram, 0xca9700, 8), (const, 0xb6, 4) | inferred |
| 240 | 0x3345f8 | (ram, 0xca9708, 8) = indirect((ram, 0xca9708, 8), (const, 0xb6, 4)) | (ram, 0xca9708, 8) | (ram, 0xca9708, 8), (const, 0xb6, 4) | inferred |
| 241 | 0x3345f8 | (ram, 0xca9710, 8) = indirect((ram, 0xca9710, 8), (const, 0xb6, 4)) | (ram, 0xca9710, 8) | (ram, 0xca9710, 8), (const, 0xb6, 4) | inferred |
| 242 | 0x3345f8 | (ram, 0xca9718, 8) = indirect((ram, 0xca9718, 8), (const, 0xb6, 4)) | (ram, 0xca9718, 8) | (ram, 0xca9718, 8), (const, 0xb6, 4) | inferred |
| 243 | 0x3345f8 | (ram, 0xca9720, 8) = indirect((ram, 0xca9720, 8), (const, 0xb6, 4)) | (ram, 0xca9720, 8) | (ram, 0xca9720, 8), (const, 0xb6, 4) | inferred |
| 244 | 0x3345f8 | (ram, 0xca9728, 8) = indirect((ram, 0xca9728, 8), (const, 0xb6, 4)) | (ram, 0xca9728, 8) | (ram, 0xca9728, 8), (const, 0xb6, 4) | inferred |
| 245 | 0x3345f8 | (ram, 0xca9730, 8) = indirect((ram, 0xca9730, 8), (const, 0xb6, 4)) | (ram, 0xca9730, 8) | (ram, 0xca9730, 8), (const, 0xb6, 4) | inferred |
| 246 | 0x3345f8 | (ram, 0xca9738, 4) = indirect((ram, 0xca9738, 4), (const, 0xb6, 4)) | (ram, 0xca9738, 4) | (ram, 0xca9738, 4), (const, 0xb6, 4) | inferred |
| 247 | 0x3345f8 | (ram, 0xca973c, 4) = indirect((ram, 0xca973c, 4), (const, 0xb6, 4)) | (ram, 0xca973c, 4) | (ram, 0xca973c, 4), (const, 0xb6, 4) | inferred |
| 248 | 0x3345f8 | (ram, 0xca97b8, 8) = indirect((unique, 0x10000155, 8), (const, 0xb6, 4)) | (ram, 0xca97b8, 8) | (unique, 0x10000155, 8), (const, 0xb6, 4) | inferred |
| 249 | 0x3345f8 | (ram, 0xca97c0, 8) = indirect((unique, 0x1000015d, 8), (const, 0xb6, 4)) | (ram, 0xca97c0, 8) | (unique, 0x1000015d, 8), (const, 0xb6, 4) | inferred |
| 250 | 0x3345f8 | (ram, 0xca97c8, 8) = indirect((unique, 0x10000165, 8), (const, 0xb6, 4)) | (ram, 0xca97c8, 8) | (unique, 0x10000165, 8), (const, 0xb6, 4) | inferred |
| 251 | 0x3345f8 | (ram, 0xca97d0, 8) = indirect((unique, 0x1000016d, 8), (const, 0xb6, 4)) | (ram, 0xca97d0, 8) | (unique, 0x1000016d, 8), (const, 0xb6, 4) | inferred |
| 252 | 0x3345f8 | (ram, 0xca97d8, 8) = indirect((unique, 0x10000175, 8), (const, 0xb6, 4)) | (ram, 0xca97d8, 8) | (unique, 0x10000175, 8), (const, 0xb6, 4) | inferred |
| 253 | 0x3345f8 | (ram, 0xca97e0, 8) = indirect((unique, 0x1000017d, 8), (const, 0xb6, 4)) | (ram, 0xca97e0, 8) | (unique, 0x1000017d, 8), (const, 0xb6, 4) | inferred |
| 254 | 0x3345f8 | (ram, 0xca97e8, 8) = indirect((unique, 0x10000185, 8), (const, 0xb6, 4)) | (ram, 0xca97e8, 8) | (unique, 0x10000185, 8), (const, 0xb6, 4) | inferred |
| 255 | 0x3345f8 | (ram, 0xca97f0, 8) = indirect((unique, 0x1000018d, 8), (const, 0xb6, 4)) | (ram, 0xca97f0, 8) | (unique, 0x1000018d, 8), (const, 0xb6, 4) | inferred |
| 256 | 0x3345f8 | (ram, 0xca97f8, 8) = indirect((unique, 0x10000195, 8), (const, 0xb6, 4)) | (ram, 0xca97f8, 8) | (unique, 0x10000195, 8), (const, 0xb6, 4) | inferred |
| 257 | 0x3345f8 | (ram, 0xca9800, 8) = indirect((unique, 0x1000019d, 8), (const, 0xb6, 4)) | (ram, 0xca9800, 8) | (unique, 0x1000019d, 8), (const, 0xb6, 4) | inferred |
| 258 | 0x3345f8 | (ram, 0xca9808, 8) = indirect((unique, 0x100001a5, 8), (const, 0xb6, 4)) | (ram, 0xca9808, 8) | (unique, 0x100001a5, 8), (const, 0xb6, 4) | inferred |
| 259 | 0x3345f8 | (ram, 0xca9810, 8) = indirect((unique, 0x100001ad, 8), (const, 0xb6, 4)) | (ram, 0xca9810, 8) | (unique, 0x100001ad, 8), (const, 0xb6, 4) | inferred |
| 260 | 0x3345f8 | (ram, 0xca9818, 8) = indirect((unique, 0x100001b5, 8), (const, 0xb6, 4)) | (ram, 0xca9818, 8) | (unique, 0x100001b5, 8), (const, 0xb6, 4) | inferred |
| 261 | 0x3345f8 | (ram, 0xca9820, 8) = indirect((unique, 0x100001bd, 8), (const, 0xb6, 4)) | (ram, 0xca9820, 8) | (unique, 0x100001bd, 8), (const, 0xb6, 4) | inferred |
| 262 | 0x3345f8 | (ram, 0xca9828, 4) = indirect((ram, 0xca9828, 4), (const, 0xb6, 4)) | (ram, 0xca9828, 4) | (ram, 0xca9828, 4), (const, 0xb6, 4) | inferred |
| 263 | 0x3345f8 | (ram, 0xca982c, 4) = indirect((ram, 0xca982c, 4), (const, 0xb6, 4)) | (ram, 0xca982c, 4) | (ram, 0xca982c, 4), (const, 0xb6, 4) | inferred |
| 264 | 0x3345f8 | (ram, 0xca9830, 8) = indirect((ram, 0xca9830, 8), (const, 0xb6, 4)) | (ram, 0xca9830, 8) | (ram, 0xca9830, 8), (const, 0xb6, 4) | inferred |
| 265 | 0x3345f8 | (ram, 0xca9838, 8) = indirect((ram, 0xca9838, 8), (const, 0xb6, 4)) | (ram, 0xca9838, 8) | (ram, 0xca9838, 8), (const, 0xb6, 4) | inferred |
| 266 | 0x3345f8 | (ram, 0xca9840, 8) = indirect((ram, 0xca9840, 8), (const, 0xb6, 4)) | (ram, 0xca9840, 8) | (ram, 0xca9840, 8), (const, 0xb6, 4) | inferred |
| 267 | 0x3345f8 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 268 | 0x3345f8 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x210, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x210, 8) | inferred |
| 269 | 0x3345f8 | (unique, 0x10000155, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000155, 8) | (register, 0x5020, 8) | inferred |
| 270 | 0x3345f8 | (unique, 0x1000015d, 8) = copy((register, 0x5028, 8)) | (unique, 0x1000015d, 8) | (register, 0x5028, 8) | inferred |
| 271 | 0x3345f8 | (unique, 0x10000165, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000165, 8) | (register, 0x5020, 8) | inferred |
| 272 | 0x3345f8 | (unique, 0x1000016d, 8) = copy((register, 0x5028, 8)) | (unique, 0x1000016d, 8) | (register, 0x5028, 8) | inferred |
| 273 | 0x3345f8 | (unique, 0x10000175, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000175, 8) | (register, 0x5020, 8) | inferred |
| 274 | 0x3345f8 | (unique, 0x1000017d, 8) = copy((register, 0x5028, 8)) | (unique, 0x1000017d, 8) | (register, 0x5028, 8) | inferred |
| 275 | 0x3345f8 | (unique, 0x10000185, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000185, 8) | (register, 0x5020, 8) | inferred |
| 276 | 0x3345f8 | (unique, 0x1000018d, 8) = copy((register, 0x5028, 8)) | (unique, 0x1000018d, 8) | (register, 0x5028, 8) | inferred |
| 277 | 0x3345f8 | (unique, 0x10000195, 8) = copy((register, 0x5020, 8)) | (unique, 0x10000195, 8) | (register, 0x5020, 8) | inferred |
| 278 | 0x3345f8 | (unique, 0x1000019d, 8) = copy((register, 0x5028, 8)) | (unique, 0x1000019d, 8) | (register, 0x5028, 8) | inferred |
| 279 | 0x3345f8 | (unique, 0x100001a5, 8) = copy((register, 0x5020, 8)) | (unique, 0x100001a5, 8) | (register, 0x5020, 8) | inferred |
| 280 | 0x3345f8 | (unique, 0x100001ad, 8) = copy((register, 0x5028, 8)) | (unique, 0x100001ad, 8) | (register, 0x5028, 8) | inferred |
| 281 | 0x3345f8 | (unique, 0x100001b5, 8) = copy((register, 0x5020, 8)) | (unique, 0x100001b5, 8) | (register, 0x5020, 8) | inferred |
| 282 | 0x3345f8 | (unique, 0x100001bd, 8) = copy((register, 0x5028, 8)) | (unique, 0x100001bd, 8) | (register, 0x5028, 8) | inferred |
| 283 | 0x3345fc | (ram, 0xca9688, 2) = copy((const, 0x0, 2)) | (ram, 0xca9688, 2) | (const, 0x0, 2) | inferred |
| 284 | 0x33460c | (ram, 0xca9645, 1) = copy((const, 0xff, 1)) | (ram, 0xca9645, 1) | (const, 0xff, 1) | inferred |
| 285 | 0x334614 | (ram, 0xca9840, 8) = piece((ram, 0xca9844, 4), (ram, 0xca9840, 4)) | (ram, 0xca9840, 8) | (ram, 0xca9844, 4), (ram, 0xca9840, 4) | inferred |
| 286 | 0x334614 | (ram, 0xca9840, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xca9840, 4) | (const, 0x3f800000, 4) | inferred |
| 287 | 0x334614 | (ram, 0xca9844, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xca9844, 4) | (const, 0x3f800000, 4) | inferred |
| 288 | 0x334618 | (ram, 0xca9684, 4) = copy((const, 0xffffd8f0, 4)) | (ram, 0xca9684, 4) | (const, 0xffffd8f0, 4) | inferred |
| 289 | 0x33461c | (ram, 0xca9640, 2) = piece((ram, 0xca9641, 1), (ram, 0xca9640, 1)) | (ram, 0xca9640, 2) | (ram, 0xca9641, 1), (ram, 0xca9640, 1) | inferred |
| 290 | 0x33461c | (ram, 0xca9640, 1) = copy((const, 0x0, 1)) | (ram, 0xca9640, 1) | (const, 0x0, 1) | inferred |
| 291 | 0x33461c | (ram, 0xca9641, 1) = copy((const, 0x0, 1)) | (ram, 0xca9641, 1) | (const, 0x0, 1) | inferred |
| 292 | 0x334638 | (ram, 0x326810, 8)((unique, 0x100000ed, 8), (unique, 0x1000010d, 8), (unique, 0x100000fd, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000ed, 8), (unique, 0x1000010d, 8... | inferred |
| 293 | 0x334638 | (ram, 0xca9640, 2) = indirect((ram, 0xca9640, 2), (const, 0xdd, 4)) | (ram, 0xca9640, 2) | (ram, 0xca9640, 2), (const, 0xdd, 4) | inferred |
| 294 | 0x334638 | (ram, 0xca9645, 1) = indirect((ram, 0xca9645, 1), (const, 0xdd, 4)) | (ram, 0xca9645, 1) | (ram, 0xca9645, 1), (const, 0xdd, 4) | inferred |
| 295 | 0x334638 | (ram, 0xca9646, 8) = indirect((ram, 0xca9646, 8), (const, 0xdd, 4)) | (ram, 0xca9646, 8) | (ram, 0xca9646, 8), (const, 0xdd, 4) | inferred |
| 296 | 0x334638 | (ram, 0xca964e, 8) = indirect((ram, 0xca964e, 8), (const, 0xdd, 4)) | (ram, 0xca964e, 8) | (ram, 0xca964e, 8), (const, 0xdd, 4) | inferred |
| 297 | 0x334638 | (ram, 0xca9656, 8) = indirect((ram, 0xca9656, 8), (const, 0xdd, 4)) | (ram, 0xca9656, 8) | (ram, 0xca9656, 8), (const, 0xdd, 4) | inferred |
| 298 | 0x334638 | (ram, 0xca965e, 8) = indirect((ram, 0xca965e, 8), (const, 0xdd, 4)) | (ram, 0xca965e, 8) | (ram, 0xca965e, 8), (const, 0xdd, 4) | inferred |
| 299 | 0x334638 | (ram, 0xca9666, 8) = indirect((ram, 0xca9666, 8), (const, 0xdd, 4)) | (ram, 0xca9666, 8) | (ram, 0xca9666, 8), (const, 0xdd, 4) | inferred |
| 300 | 0x334638 | (ram, 0xca966e, 8) = indirect((ram, 0xca966e, 8), (const, 0xdd, 4)) | (ram, 0xca966e, 8) | (ram, 0xca966e, 8), (const, 0xdd, 4) | inferred |
| 301 | 0x334638 | (ram, 0xca9676, 8) = indirect((ram, 0xca9676, 8), (const, 0xdd, 4)) | (ram, 0xca9676, 8) | (ram, 0xca9676, 8), (const, 0xdd, 4) | inferred |
| 302 | 0x334638 | (ram, 0xca967e, 4) = indirect((ram, 0xca967e, 4), (const, 0xdd, 4)) | (ram, 0xca967e, 4) | (ram, 0xca967e, 4), (const, 0xdd, 4) | inferred |
| 303 | 0x334638 | (ram, 0xca9684, 4) = indirect((ram, 0xca9684, 4), (const, 0xdd, 4)) | (ram, 0xca9684, 4) | (ram, 0xca9684, 4), (const, 0xdd, 4) | inferred |
| 304 | 0x334638 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xdd, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xdd, 4) | inferred |
| 305 | 0x334638 | (ram, 0xca968c, 8) = indirect((ram, 0xca968c, 8), (const, 0xdd, 4)) | (ram, 0xca968c, 8) | (ram, 0xca968c, 8), (const, 0xdd, 4) | inferred |
| 306 | 0x334638 | (ram, 0xca9694, 8) = indirect((ram, 0xca9694, 8), (const, 0xdd, 4)) | (ram, 0xca9694, 8) | (ram, 0xca9694, 8), (const, 0xdd, 4) | inferred |
| 307 | 0x334638 | (ram, 0xca969c, 8) = indirect((ram, 0xca969c, 8), (const, 0xdd, 4)) | (ram, 0xca969c, 8) | (ram, 0xca969c, 8), (const, 0xdd, 4) | inferred |
| 308 | 0x334638 | (ram, 0xca96a4, 8) = indirect((ram, 0xca96a4, 8), (const, 0xdd, 4)) | (ram, 0xca96a4, 8) | (ram, 0xca96a4, 8), (const, 0xdd, 4) | inferred |
| 309 | 0x334638 | (ram, 0xca96ac, 8) = indirect((ram, 0xca96ac, 8), (const, 0xdd, 4)) | (ram, 0xca96ac, 8) | (ram, 0xca96ac, 8), (const, 0xdd, 4) | inferred |
| 310 | 0x334638 | (ram, 0xca96b4, 8) = indirect((ram, 0xca96b4, 8), (const, 0xdd, 4)) | (ram, 0xca96b4, 8) | (ram, 0xca96b4, 8), (const, 0xdd, 4) | inferred |
| 311 | 0x334638 | (ram, 0xca96bc, 8) = indirect((ram, 0xca96bc, 8), (const, 0xdd, 4)) | (ram, 0xca96bc, 8) | (ram, 0xca96bc, 8), (const, 0xdd, 4) | inferred |
| 312 | 0x334638 | (ram, 0xca96c4, 4) = indirect((ram, 0xca96c4, 4), (const, 0xdd, 4)) | (ram, 0xca96c4, 4) | (ram, 0xca96c4, 4), (const, 0xdd, 4) | inferred |
| 313 | 0x334638 | (ram, 0xca96c8, 8) = indirect((ram, 0xca96c8, 8), (const, 0xdd, 4)) | (ram, 0xca96c8, 8) | (ram, 0xca96c8, 8), (const, 0xdd, 4) | inferred |
| 314 | 0x334638 | (ram, 0xca96d0, 8) = indirect((ram, 0xca96d0, 8), (const, 0xdd, 4)) | (ram, 0xca96d0, 8) | (ram, 0xca96d0, 8), (const, 0xdd, 4) | inferred |
| 315 | 0x334638 | (ram, 0xca96d8, 8) = indirect((ram, 0xca96d8, 8), (const, 0xdd, 4)) | (ram, 0xca96d8, 8) | (ram, 0xca96d8, 8), (const, 0xdd, 4) | inferred |
| 316 | 0x334638 | (ram, 0xca96e0, 8) = indirect((ram, 0xca96e0, 8), (const, 0xdd, 4)) | (ram, 0xca96e0, 8) | (ram, 0xca96e0, 8), (const, 0xdd, 4) | inferred |
| 317 | 0x334638 | (ram, 0xca96e8, 8) = indirect((ram, 0xca96e8, 8), (const, 0xdd, 4)) | (ram, 0xca96e8, 8) | (ram, 0xca96e8, 8), (const, 0xdd, 4) | inferred |
| 318 | 0x334638 | (ram, 0xca96f0, 8) = indirect((ram, 0xca96f0, 8), (const, 0xdd, 4)) | (ram, 0xca96f0, 8) | (ram, 0xca96f0, 8), (const, 0xdd, 4) | inferred |
| 319 | 0x334638 | (ram, 0xca96f8, 8) = indirect((ram, 0xca96f8, 8), (const, 0xdd, 4)) | (ram, 0xca96f8, 8) | (ram, 0xca96f8, 8), (const, 0xdd, 4) | inferred |
| 320 | 0x334638 | (ram, 0xca9700, 8) = indirect((ram, 0xca9700, 8), (const, 0xdd, 4)) | (ram, 0xca9700, 8) | (ram, 0xca9700, 8), (const, 0xdd, 4) | inferred |
| 321 | 0x334638 | (ram, 0xca9708, 8) = indirect((ram, 0xca9708, 8), (const, 0xdd, 4)) | (ram, 0xca9708, 8) | (ram, 0xca9708, 8), (const, 0xdd, 4) | inferred |
| 322 | 0x334638 | (ram, 0xca9710, 8) = indirect((ram, 0xca9710, 8), (const, 0xdd, 4)) | (ram, 0xca9710, 8) | (ram, 0xca9710, 8), (const, 0xdd, 4) | inferred |
| 323 | 0x334638 | (ram, 0xca9718, 8) = indirect((ram, 0xca9718, 8), (const, 0xdd, 4)) | (ram, 0xca9718, 8) | (ram, 0xca9718, 8), (const, 0xdd, 4) | inferred |
| 324 | 0x334638 | (ram, 0xca9720, 8) = indirect((ram, 0xca9720, 8), (const, 0xdd, 4)) | (ram, 0xca9720, 8) | (ram, 0xca9720, 8), (const, 0xdd, 4) | inferred |
| 325 | 0x334638 | (ram, 0xca9728, 8) = indirect((ram, 0xca9728, 8), (const, 0xdd, 4)) | (ram, 0xca9728, 8) | (ram, 0xca9728, 8), (const, 0xdd, 4) | inferred |
| 326 | 0x334638 | (ram, 0xca9730, 8) = indirect((ram, 0xca9730, 8), (const, 0xdd, 4)) | (ram, 0xca9730, 8) | (ram, 0xca9730, 8), (const, 0xdd, 4) | inferred |
| 327 | 0x334638 | (ram, 0xca9738, 4) = indirect((ram, 0xca9738, 4), (const, 0xdd, 4)) | (ram, 0xca9738, 4) | (ram, 0xca9738, 4), (const, 0xdd, 4) | inferred |
| 328 | 0x334638 | (ram, 0xca973c, 4) = indirect((ram, 0xca973c, 4), (const, 0xdd, 4)) | (ram, 0xca973c, 4) | (ram, 0xca973c, 4), (const, 0xdd, 4) | inferred |
| 329 | 0x334638 | (ram, 0xca97b8, 8) = indirect((ram, 0xca97b8, 8), (const, 0xdd, 4)) | (ram, 0xca97b8, 8) | (ram, 0xca97b8, 8), (const, 0xdd, 4) | inferred |
| 330 | 0x334638 | (ram, 0xca97c0, 8) = indirect((ram, 0xca97c0, 8), (const, 0xdd, 4)) | (ram, 0xca97c0, 8) | (ram, 0xca97c0, 8), (const, 0xdd, 4) | inferred |
| 331 | 0x334638 | (ram, 0xca97c8, 8) = indirect((ram, 0xca97c8, 8), (const, 0xdd, 4)) | (ram, 0xca97c8, 8) | (ram, 0xca97c8, 8), (const, 0xdd, 4) | inferred |
| 332 | 0x334638 | (ram, 0xca97d0, 8) = indirect((ram, 0xca97d0, 8), (const, 0xdd, 4)) | (ram, 0xca97d0, 8) | (ram, 0xca97d0, 8), (const, 0xdd, 4) | inferred |
| 333 | 0x334638 | (ram, 0xca97d8, 8) = indirect((ram, 0xca97d8, 8), (const, 0xdd, 4)) | (ram, 0xca97d8, 8) | (ram, 0xca97d8, 8), (const, 0xdd, 4) | inferred |
| 334 | 0x334638 | (ram, 0xca97e0, 8) = indirect((ram, 0xca97e0, 8), (const, 0xdd, 4)) | (ram, 0xca97e0, 8) | (ram, 0xca97e0, 8), (const, 0xdd, 4) | inferred |
| 335 | 0x334638 | (ram, 0xca97e8, 8) = indirect((ram, 0xca97e8, 8), (const, 0xdd, 4)) | (ram, 0xca97e8, 8) | (ram, 0xca97e8, 8), (const, 0xdd, 4) | inferred |
| 336 | 0x334638 | (ram, 0xca97f0, 8) = indirect((ram, 0xca97f0, 8), (const, 0xdd, 4)) | (ram, 0xca97f0, 8) | (ram, 0xca97f0, 8), (const, 0xdd, 4) | inferred |
| 337 | 0x334638 | (ram, 0xca97f8, 8) = indirect((ram, 0xca97f8, 8), (const, 0xdd, 4)) | (ram, 0xca97f8, 8) | (ram, 0xca97f8, 8), (const, 0xdd, 4) | inferred |
| 338 | 0x334638 | (ram, 0xca9800, 8) = indirect((ram, 0xca9800, 8), (const, 0xdd, 4)) | (ram, 0xca9800, 8) | (ram, 0xca9800, 8), (const, 0xdd, 4) | inferred |
| 339 | 0x334638 | (ram, 0xca9808, 8) = indirect((ram, 0xca9808, 8), (const, 0xdd, 4)) | (ram, 0xca9808, 8) | (ram, 0xca9808, 8), (const, 0xdd, 4) | inferred |
| 340 | 0x334638 | (ram, 0xca9810, 8) = indirect((ram, 0xca9810, 8), (const, 0xdd, 4)) | (ram, 0xca9810, 8) | (ram, 0xca9810, 8), (const, 0xdd, 4) | inferred |
| 341 | 0x334638 | (ram, 0xca9818, 8) = indirect((ram, 0xca9818, 8), (const, 0xdd, 4)) | (ram, 0xca9818, 8) | (ram, 0xca9818, 8), (const, 0xdd, 4) | inferred |
| 342 | 0x334638 | (ram, 0xca9820, 8) = indirect((ram, 0xca9820, 8), (const, 0xdd, 4)) | (ram, 0xca9820, 8) | (ram, 0xca9820, 8), (const, 0xdd, 4) | inferred |
| 343 | 0x334638 | (ram, 0xca9828, 4) = indirect((ram, 0xca9828, 4), (const, 0xdd, 4)) | (ram, 0xca9828, 4) | (ram, 0xca9828, 4), (const, 0xdd, 4) | inferred |
| 344 | 0x334638 | (ram, 0xca982c, 4) = indirect((ram, 0xca982c, 4), (const, 0xdd, 4)) | (ram, 0xca982c, 4) | (ram, 0xca982c, 4), (const, 0xdd, 4) | inferred |
| 345 | 0x334638 | (ram, 0xca9830, 8) = indirect((unique, 0x100001c5, 8), (const, 0xdd, 4)) | (ram, 0xca9830, 8) | (unique, 0x100001c5, 8), (const, 0xdd, 4) | inferred |
| 346 | 0x334638 | (ram, 0xca9838, 8) = indirect((unique, 0x100001cd, 8), (const, 0xdd, 4)) | (ram, 0xca9838, 8) | (unique, 0x100001cd, 8), (const, 0xdd, 4) | inferred |
| 347 | 0x334638 | (ram, 0xca9840, 8) = indirect((ram, 0xca9840, 8), (const, 0xdd, 4)) | (ram, 0xca9840, 8) | (ram, 0xca9840, 8), (const, 0xdd, 4) | inferred |
| 348 | 0x334638 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x56dbc8, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x56dbc8, 8) | inferred |
| 349 | 0x334638 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 350 | 0x334638 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 351 | 0x334638 | (unique, 0x100001c5, 8) = copy((register, 0x5020, 8)) | (unique, 0x100001c5, 8) | (register, 0x5020, 8) | inferred |
| 352 | 0x334638 | (unique, 0x100001cd, 8) = copy((register, 0x5028, 8)) | (unique, 0x100001cd, 8) | (register, 0x5028, 8) | inferred |
| 353 | 0x334648 | (ram, 0x3242a0, 8)((unique, 0x10000135, 8)) |  | (ram, 0x3242a0, 8), (unique, 0x10000135, 8) | inferred |
| 354 | 0x334648 | (ram, 0xca9640, 2) = indirect((ram, 0xca9640, 2), (const, 0xe3, 4)) | (ram, 0xca9640, 2) | (ram, 0xca9640, 2), (const, 0xe3, 4) | inferred |
| 355 | 0x334648 | (ram, 0xca9645, 1) = indirect((ram, 0xca9645, 1), (const, 0xe3, 4)) | (ram, 0xca9645, 1) | (ram, 0xca9645, 1), (const, 0xe3, 4) | inferred |
| 356 | 0x334648 | (ram, 0xca9646, 8) = indirect((ram, 0xca9646, 8), (const, 0xe3, 4)) | (ram, 0xca9646, 8) | (ram, 0xca9646, 8), (const, 0xe3, 4) | inferred |
| 357 | 0x334648 | (ram, 0xca964e, 8) = indirect((ram, 0xca964e, 8), (const, 0xe3, 4)) | (ram, 0xca964e, 8) | (ram, 0xca964e, 8), (const, 0xe3, 4) | inferred |
| 358 | 0x334648 | (ram, 0xca9656, 8) = indirect((ram, 0xca9656, 8), (const, 0xe3, 4)) | (ram, 0xca9656, 8) | (ram, 0xca9656, 8), (const, 0xe3, 4) | inferred |
| 359 | 0x334648 | (ram, 0xca965e, 8) = indirect((ram, 0xca965e, 8), (const, 0xe3, 4)) | (ram, 0xca965e, 8) | (ram, 0xca965e, 8), (const, 0xe3, 4) | inferred |
| 360 | 0x334648 | (ram, 0xca9666, 8) = indirect((ram, 0xca9666, 8), (const, 0xe3, 4)) | (ram, 0xca9666, 8) | (ram, 0xca9666, 8), (const, 0xe3, 4) | inferred |
| 361 | 0x334648 | (ram, 0xca966e, 8) = indirect((ram, 0xca966e, 8), (const, 0xe3, 4)) | (ram, 0xca966e, 8) | (ram, 0xca966e, 8), (const, 0xe3, 4) | inferred |
| 362 | 0x334648 | (ram, 0xca9676, 8) = indirect((ram, 0xca9676, 8), (const, 0xe3, 4)) | (ram, 0xca9676, 8) | (ram, 0xca9676, 8), (const, 0xe3, 4) | inferred |
| 363 | 0x334648 | (ram, 0xca967e, 4) = indirect((ram, 0xca967e, 4), (const, 0xe3, 4)) | (ram, 0xca967e, 4) | (ram, 0xca967e, 4), (const, 0xe3, 4) | inferred |
| 364 | 0x334648 | (ram, 0xca9684, 4) = indirect((ram, 0xca9684, 4), (const, 0xe3, 4)) | (ram, 0xca9684, 4) | (ram, 0xca9684, 4), (const, 0xe3, 4) | inferred |
| 365 | 0x334648 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xe3, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xe3, 4) | inferred |
| 366 | 0x334648 | (ram, 0xca968c, 8) = indirect((ram, 0xca968c, 8), (const, 0xe3, 4)) | (ram, 0xca968c, 8) | (ram, 0xca968c, 8), (const, 0xe3, 4) | inferred |
| 367 | 0x334648 | (ram, 0xca9694, 8) = indirect((ram, 0xca9694, 8), (const, 0xe3, 4)) | (ram, 0xca9694, 8) | (ram, 0xca9694, 8), (const, 0xe3, 4) | inferred |
| 368 | 0x334648 | (ram, 0xca969c, 8) = indirect((ram, 0xca969c, 8), (const, 0xe3, 4)) | (ram, 0xca969c, 8) | (ram, 0xca969c, 8), (const, 0xe3, 4) | inferred |
| 369 | 0x334648 | (ram, 0xca96a4, 8) = indirect((ram, 0xca96a4, 8), (const, 0xe3, 4)) | (ram, 0xca96a4, 8) | (ram, 0xca96a4, 8), (const, 0xe3, 4) | inferred |
| 370 | 0x334648 | (ram, 0xca96ac, 8) = indirect((ram, 0xca96ac, 8), (const, 0xe3, 4)) | (ram, 0xca96ac, 8) | (ram, 0xca96ac, 8), (const, 0xe3, 4) | inferred |
| 371 | 0x334648 | (ram, 0xca96b4, 8) = indirect((ram, 0xca96b4, 8), (const, 0xe3, 4)) | (ram, 0xca96b4, 8) | (ram, 0xca96b4, 8), (const, 0xe3, 4) | inferred |
| 372 | 0x334648 | (ram, 0xca96bc, 8) = indirect((ram, 0xca96bc, 8), (const, 0xe3, 4)) | (ram, 0xca96bc, 8) | (ram, 0xca96bc, 8), (const, 0xe3, 4) | inferred |
| 373 | 0x334648 | (ram, 0xca96c4, 4) = indirect((ram, 0xca96c4, 4), (const, 0xe3, 4)) | (ram, 0xca96c4, 4) | (ram, 0xca96c4, 4), (const, 0xe3, 4) | inferred |
| 374 | 0x334648 | (ram, 0xca96c8, 8) = indirect((ram, 0xca96c8, 8), (const, 0xe3, 4)) | (ram, 0xca96c8, 8) | (ram, 0xca96c8, 8), (const, 0xe3, 4) | inferred |
| 375 | 0x334648 | (ram, 0xca96d0, 8) = indirect((ram, 0xca96d0, 8), (const, 0xe3, 4)) | (ram, 0xca96d0, 8) | (ram, 0xca96d0, 8), (const, 0xe3, 4) | inferred |
| 376 | 0x334648 | (ram, 0xca96d8, 8) = indirect((ram, 0xca96d8, 8), (const, 0xe3, 4)) | (ram, 0xca96d8, 8) | (ram, 0xca96d8, 8), (const, 0xe3, 4) | inferred |
| 377 | 0x334648 | (ram, 0xca96e0, 8) = indirect((ram, 0xca96e0, 8), (const, 0xe3, 4)) | (ram, 0xca96e0, 8) | (ram, 0xca96e0, 8), (const, 0xe3, 4) | inferred |
| 378 | 0x334648 | (ram, 0xca96e8, 8) = indirect((ram, 0xca96e8, 8), (const, 0xe3, 4)) | (ram, 0xca96e8, 8) | (ram, 0xca96e8, 8), (const, 0xe3, 4) | inferred |
| 379 | 0x334648 | (ram, 0xca96f0, 8) = indirect((ram, 0xca96f0, 8), (const, 0xe3, 4)) | (ram, 0xca96f0, 8) | (ram, 0xca96f0, 8), (const, 0xe3, 4) | inferred |
| 380 | 0x334648 | (ram, 0xca96f8, 8) = indirect((ram, 0xca96f8, 8), (const, 0xe3, 4)) | (ram, 0xca96f8, 8) | (ram, 0xca96f8, 8), (const, 0xe3, 4) | inferred |
| 381 | 0x334648 | (ram, 0xca9700, 8) = indirect((ram, 0xca9700, 8), (const, 0xe3, 4)) | (ram, 0xca9700, 8) | (ram, 0xca9700, 8), (const, 0xe3, 4) | inferred |
| 382 | 0x334648 | (ram, 0xca9708, 8) = indirect((ram, 0xca9708, 8), (const, 0xe3, 4)) | (ram, 0xca9708, 8) | (ram, 0xca9708, 8), (const, 0xe3, 4) | inferred |
| 383 | 0x334648 | (ram, 0xca9710, 8) = indirect((ram, 0xca9710, 8), (const, 0xe3, 4)) | (ram, 0xca9710, 8) | (ram, 0xca9710, 8), (const, 0xe3, 4) | inferred |
| 384 | 0x334648 | (ram, 0xca9718, 8) = indirect((ram, 0xca9718, 8), (const, 0xe3, 4)) | (ram, 0xca9718, 8) | (ram, 0xca9718, 8), (const, 0xe3, 4) | inferred |
| 385 | 0x334648 | (ram, 0xca9720, 8) = indirect((ram, 0xca9720, 8), (const, 0xe3, 4)) | (ram, 0xca9720, 8) | (ram, 0xca9720, 8), (const, 0xe3, 4) | inferred |
| 386 | 0x334648 | (ram, 0xca9728, 8) = indirect((ram, 0xca9728, 8), (const, 0xe3, 4)) | (ram, 0xca9728, 8) | (ram, 0xca9728, 8), (const, 0xe3, 4) | inferred |
| 387 | 0x334648 | (ram, 0xca9730, 8) = indirect((ram, 0xca9730, 8), (const, 0xe3, 4)) | (ram, 0xca9730, 8) | (ram, 0xca9730, 8), (const, 0xe3, 4) | inferred |
| 388 | 0x334648 | (ram, 0xca9738, 4) = indirect((ram, 0xca9738, 4), (const, 0xe3, 4)) | (ram, 0xca9738, 4) | (ram, 0xca9738, 4), (const, 0xe3, 4) | inferred |
| 389 | 0x334648 | (ram, 0xca973c, 4) = indirect((ram, 0xca973c, 4), (const, 0xe3, 4)) | (ram, 0xca973c, 4) | (ram, 0xca973c, 4), (const, 0xe3, 4) | inferred |
| 390 | 0x334648 | (ram, 0xca97b8, 8) = indirect((ram, 0xca97b8, 8), (const, 0xe3, 4)) | (ram, 0xca97b8, 8) | (ram, 0xca97b8, 8), (const, 0xe3, 4) | inferred |
| 391 | 0x334648 | (ram, 0xca97c0, 8) = indirect((ram, 0xca97c0, 8), (const, 0xe3, 4)) | (ram, 0xca97c0, 8) | (ram, 0xca97c0, 8), (const, 0xe3, 4) | inferred |
| 392 | 0x334648 | (ram, 0xca97c8, 8) = indirect((ram, 0xca97c8, 8), (const, 0xe3, 4)) | (ram, 0xca97c8, 8) | (ram, 0xca97c8, 8), (const, 0xe3, 4) | inferred |
| 393 | 0x334648 | (ram, 0xca97d0, 8) = indirect((ram, 0xca97d0, 8), (const, 0xe3, 4)) | (ram, 0xca97d0, 8) | (ram, 0xca97d0, 8), (const, 0xe3, 4) | inferred |
| 394 | 0x334648 | (ram, 0xca97d8, 8) = indirect((ram, 0xca97d8, 8), (const, 0xe3, 4)) | (ram, 0xca97d8, 8) | (ram, 0xca97d8, 8), (const, 0xe3, 4) | inferred |
| 395 | 0x334648 | (ram, 0xca97e0, 8) = indirect((ram, 0xca97e0, 8), (const, 0xe3, 4)) | (ram, 0xca97e0, 8) | (ram, 0xca97e0, 8), (const, 0xe3, 4) | inferred |
| 396 | 0x334648 | (ram, 0xca97e8, 8) = indirect((ram, 0xca97e8, 8), (const, 0xe3, 4)) | (ram, 0xca97e8, 8) | (ram, 0xca97e8, 8), (const, 0xe3, 4) | inferred |
| 397 | 0x334648 | (ram, 0xca97f0, 8) = indirect((ram, 0xca97f0, 8), (const, 0xe3, 4)) | (ram, 0xca97f0, 8) | (ram, 0xca97f0, 8), (const, 0xe3, 4) | inferred |
| 398 | 0x334648 | (ram, 0xca97f8, 8) = indirect((ram, 0xca97f8, 8), (const, 0xe3, 4)) | (ram, 0xca97f8, 8) | (ram, 0xca97f8, 8), (const, 0xe3, 4) | inferred |
| 399 | 0x334648 | (ram, 0xca9800, 8) = indirect((ram, 0xca9800, 8), (const, 0xe3, 4)) | (ram, 0xca9800, 8) | (ram, 0xca9800, 8), (const, 0xe3, 4) | inferred |
| 400 | 0x334648 | (ram, 0xca9808, 8) = indirect((ram, 0xca9808, 8), (const, 0xe3, 4)) | (ram, 0xca9808, 8) | (ram, 0xca9808, 8), (const, 0xe3, 4) | inferred |
| 401 | 0x334648 | (ram, 0xca9810, 8) = indirect((ram, 0xca9810, 8), (const, 0xe3, 4)) | (ram, 0xca9810, 8) | (ram, 0xca9810, 8), (const, 0xe3, 4) | inferred |
| 402 | 0x334648 | (ram, 0xca9818, 8) = indirect((ram, 0xca9818, 8), (const, 0xe3, 4)) | (ram, 0xca9818, 8) | (ram, 0xca9818, 8), (const, 0xe3, 4) | inferred |
| 403 | 0x334648 | (ram, 0xca9820, 8) = indirect((ram, 0xca9820, 8), (const, 0xe3, 4)) | (ram, 0xca9820, 8) | (ram, 0xca9820, 8), (const, 0xe3, 4) | inferred |
| 404 | 0x334648 | (ram, 0xca9828, 4) = indirect((ram, 0xca9828, 4), (const, 0xe3, 4)) | (ram, 0xca9828, 4) | (ram, 0xca9828, 4), (const, 0xe3, 4) | inferred |
| 405 | 0x334648 | (ram, 0xca982c, 4) = indirect((ram, 0xca982c, 4), (const, 0xe3, 4)) | (ram, 0xca982c, 4) | (ram, 0xca982c, 4), (const, 0xe3, 4) | inferred |
| 406 | 0x334648 | (ram, 0xca9830, 8) = indirect((ram, 0xca9830, 8), (const, 0xe3, 4)) | (ram, 0xca9830, 8) | (ram, 0xca9830, 8), (const, 0xe3, 4) | inferred |
| 407 | 0x334648 | (ram, 0xca9838, 8) = indirect((ram, 0xca9838, 8), (const, 0xe3, 4)) | (ram, 0xca9838, 8) | (ram, 0xca9838, 8), (const, 0xe3, 4) | inferred |
| 408 | 0x334648 | (ram, 0xca9840, 8) = indirect((ram, 0xca9840, 8), (const, 0xe3, 4)) | (ram, 0xca9840, 8) | (ram, 0xca9840, 8), (const, 0xe3, 4) | inferred |
| 409 | 0x334648 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 410 | 0x334668 | (ram, 0x326810, 8)((unique, 0x100000f5, 8), (unique, 0x1000013d, 8), (unique, 0x10000105, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000f5, 8), (unique, 0x1000013d, 8... | inferred |
| 411 | 0x334668 | return  |  | (const, 0x0, 8) | inferred |
| 412 | 0x334668 | (ram, 0xca9640, 2) = indirect((ram, 0xca9640, 2), (const, 0xfc, 4)) | (ram, 0xca9640, 2) | (ram, 0xca9640, 2), (const, 0xfc, 4) | inferred |
| 413 | 0x334668 | (ram, 0xca9640, 2) = copy((ram, 0xca9640, 2)) | (ram, 0xca9640, 2) | (ram, 0xca9640, 2) | inferred |
| 414 | 0x334668 | (ram, 0xca9645, 1) = indirect((ram, 0xca9645, 1), (const, 0xfc, 4)) | (ram, 0xca9645, 1) | (ram, 0xca9645, 1), (const, 0xfc, 4) | inferred |
| 415 | 0x334668 | (ram, 0xca9645, 1) = copy((ram, 0xca9645, 1)) | (ram, 0xca9645, 1) | (ram, 0xca9645, 1) | inferred |
| 416 | 0x334668 | (ram, 0xca9646, 8) = indirect((ram, 0xca9646, 8), (const, 0xfc, 4)) | (ram, 0xca9646, 8) | (ram, 0xca9646, 8), (const, 0xfc, 4) | inferred |
| 417 | 0x334668 | (ram, 0xca9646, 8) = copy((ram, 0xca9646, 8)) | (ram, 0xca9646, 8) | (ram, 0xca9646, 8) | inferred |
| 418 | 0x334668 | (ram, 0xca964e, 8) = indirect((ram, 0xca964e, 8), (const, 0xfc, 4)) | (ram, 0xca964e, 8) | (ram, 0xca964e, 8), (const, 0xfc, 4) | inferred |
| 419 | 0x334668 | (ram, 0xca964e, 8) = copy((ram, 0xca964e, 8)) | (ram, 0xca964e, 8) | (ram, 0xca964e, 8) | inferred |
| 420 | 0x334668 | (ram, 0xca9656, 8) = indirect((ram, 0xca9656, 8), (const, 0xfc, 4)) | (ram, 0xca9656, 8) | (ram, 0xca9656, 8), (const, 0xfc, 4) | inferred |
| 421 | 0x334668 | (ram, 0xca9656, 8) = copy((ram, 0xca9656, 8)) | (ram, 0xca9656, 8) | (ram, 0xca9656, 8) | inferred |
| 422 | 0x334668 | (ram, 0xca965e, 8) = indirect((ram, 0xca965e, 8), (const, 0xfc, 4)) | (ram, 0xca965e, 8) | (ram, 0xca965e, 8), (const, 0xfc, 4) | inferred |
| 423 | 0x334668 | (ram, 0xca965e, 8) = copy((ram, 0xca965e, 8)) | (ram, 0xca965e, 8) | (ram, 0xca965e, 8) | inferred |
| 424 | 0x334668 | (ram, 0xca9666, 8) = indirect((ram, 0xca9666, 8), (const, 0xfc, 4)) | (ram, 0xca9666, 8) | (ram, 0xca9666, 8), (const, 0xfc, 4) | inferred |
| 425 | 0x334668 | (ram, 0xca9666, 8) = copy((ram, 0xca9666, 8)) | (ram, 0xca9666, 8) | (ram, 0xca9666, 8) | inferred |
| 426 | 0x334668 | (ram, 0xca966e, 8) = indirect((ram, 0xca966e, 8), (const, 0xfc, 4)) | (ram, 0xca966e, 8) | (ram, 0xca966e, 8), (const, 0xfc, 4) | inferred |
| 427 | 0x334668 | (ram, 0xca966e, 8) = copy((ram, 0xca966e, 8)) | (ram, 0xca966e, 8) | (ram, 0xca966e, 8) | inferred |
| 428 | 0x334668 | (ram, 0xca9676, 8) = indirect((ram, 0xca9676, 8), (const, 0xfc, 4)) | (ram, 0xca9676, 8) | (ram, 0xca9676, 8), (const, 0xfc, 4) | inferred |
| 429 | 0x334668 | (ram, 0xca9676, 8) = copy((ram, 0xca9676, 8)) | (ram, 0xca9676, 8) | (ram, 0xca9676, 8) | inferred |
| 430 | 0x334668 | (ram, 0xca967e, 4) = indirect((ram, 0xca967e, 4), (const, 0xfc, 4)) | (ram, 0xca967e, 4) | (ram, 0xca967e, 4), (const, 0xfc, 4) | inferred |
| 431 | 0x334668 | (ram, 0xca967e, 4) = copy((ram, 0xca967e, 4)) | (ram, 0xca967e, 4) | (ram, 0xca967e, 4) | inferred |
| 432 | 0x334668 | (ram, 0xca9684, 4) = indirect((ram, 0xca9684, 4), (const, 0xfc, 4)) | (ram, 0xca9684, 4) | (ram, 0xca9684, 4), (const, 0xfc, 4) | inferred |
| 433 | 0x334668 | (ram, 0xca9684, 4) = copy((ram, 0xca9684, 4)) | (ram, 0xca9684, 4) | (ram, 0xca9684, 4) | inferred |
| 434 | 0x334668 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xfc, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xfc, 4) | inferred |
| 435 | 0x334668 | (ram, 0xca9688, 2) = copy((ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2) | inferred |
| 436 | 0x334668 | (ram, 0xca968c, 8) = indirect((ram, 0xca968c, 8), (const, 0xfc, 4)) | (ram, 0xca968c, 8) | (ram, 0xca968c, 8), (const, 0xfc, 4) | inferred |
| 437 | 0x334668 | (ram, 0xca968c, 8) = copy((ram, 0xca968c, 8)) | (ram, 0xca968c, 8) | (ram, 0xca968c, 8) | inferred |
| 438 | 0x334668 | (ram, 0xca9694, 8) = indirect((ram, 0xca9694, 8), (const, 0xfc, 4)) | (ram, 0xca9694, 8) | (ram, 0xca9694, 8), (const, 0xfc, 4) | inferred |
| 439 | 0x334668 | (ram, 0xca9694, 8) = copy((ram, 0xca9694, 8)) | (ram, 0xca9694, 8) | (ram, 0xca9694, 8) | inferred |
| 440 | 0x334668 | (ram, 0xca969c, 8) = indirect((ram, 0xca969c, 8), (const, 0xfc, 4)) | (ram, 0xca969c, 8) | (ram, 0xca969c, 8), (const, 0xfc, 4) | inferred |
| 441 | 0x334668 | (ram, 0xca969c, 8) = copy((ram, 0xca969c, 8)) | (ram, 0xca969c, 8) | (ram, 0xca969c, 8) | inferred |
| 442 | 0x334668 | (ram, 0xca96a4, 8) = indirect((ram, 0xca96a4, 8), (const, 0xfc, 4)) | (ram, 0xca96a4, 8) | (ram, 0xca96a4, 8), (const, 0xfc, 4) | inferred |
| 443 | 0x334668 | (ram, 0xca96a4, 8) = copy((ram, 0xca96a4, 8)) | (ram, 0xca96a4, 8) | (ram, 0xca96a4, 8) | inferred |
| 444 | 0x334668 | (ram, 0xca96ac, 8) = indirect((ram, 0xca96ac, 8), (const, 0xfc, 4)) | (ram, 0xca96ac, 8) | (ram, 0xca96ac, 8), (const, 0xfc, 4) | inferred |
| 445 | 0x334668 | (ram, 0xca96ac, 8) = copy((ram, 0xca96ac, 8)) | (ram, 0xca96ac, 8) | (ram, 0xca96ac, 8) | inferred |
| 446 | 0x334668 | (ram, 0xca96b4, 8) = indirect((ram, 0xca96b4, 8), (const, 0xfc, 4)) | (ram, 0xca96b4, 8) | (ram, 0xca96b4, 8), (const, 0xfc, 4) | inferred |
| 447 | 0x334668 | (ram, 0xca96b4, 8) = copy((ram, 0xca96b4, 8)) | (ram, 0xca96b4, 8) | (ram, 0xca96b4, 8) | inferred |
| 448 | 0x334668 | (ram, 0xca96bc, 8) = indirect((ram, 0xca96bc, 8), (const, 0xfc, 4)) | (ram, 0xca96bc, 8) | (ram, 0xca96bc, 8), (const, 0xfc, 4) | inferred |
| 449 | 0x334668 | (ram, 0xca96bc, 8) = copy((ram, 0xca96bc, 8)) | (ram, 0xca96bc, 8) | (ram, 0xca96bc, 8) | inferred |
| 450 | 0x334668 | (ram, 0xca96c4, 4) = indirect((ram, 0xca96c4, 4), (const, 0xfc, 4)) | (ram, 0xca96c4, 4) | (ram, 0xca96c4, 4), (const, 0xfc, 4) | inferred |
| 451 | 0x334668 | (ram, 0xca96c4, 4) = copy((ram, 0xca96c4, 4)) | (ram, 0xca96c4, 4) | (ram, 0xca96c4, 4) | inferred |
| 452 | 0x334668 | (ram, 0xca96c8, 8) = indirect((ram, 0xca96c8, 8), (const, 0xfc, 4)) | (ram, 0xca96c8, 8) | (ram, 0xca96c8, 8), (const, 0xfc, 4) | inferred |
| 453 | 0x334668 | (ram, 0xca96c8, 8) = copy((ram, 0xca96c8, 8)) | (ram, 0xca96c8, 8) | (ram, 0xca96c8, 8) | inferred |
| 454 | 0x334668 | (ram, 0xca96d0, 8) = indirect((ram, 0xca96d0, 8), (const, 0xfc, 4)) | (ram, 0xca96d0, 8) | (ram, 0xca96d0, 8), (const, 0xfc, 4) | inferred |
| 455 | 0x334668 | (ram, 0xca96d0, 8) = copy((ram, 0xca96d0, 8)) | (ram, 0xca96d0, 8) | (ram, 0xca96d0, 8) | inferred |
| 456 | 0x334668 | (ram, 0xca96d8, 8) = indirect((ram, 0xca96d8, 8), (const, 0xfc, 4)) | (ram, 0xca96d8, 8) | (ram, 0xca96d8, 8), (const, 0xfc, 4) | inferred |
| 457 | 0x334668 | (ram, 0xca96d8, 8) = copy((ram, 0xca96d8, 8)) | (ram, 0xca96d8, 8) | (ram, 0xca96d8, 8) | inferred |
| 458 | 0x334668 | (ram, 0xca96e0, 8) = indirect((ram, 0xca96e0, 8), (const, 0xfc, 4)) | (ram, 0xca96e0, 8) | (ram, 0xca96e0, 8), (const, 0xfc, 4) | inferred |
| 459 | 0x334668 | (ram, 0xca96e0, 8) = copy((ram, 0xca96e0, 8)) | (ram, 0xca96e0, 8) | (ram, 0xca96e0, 8) | inferred |
| 460 | 0x334668 | (ram, 0xca96e8, 8) = indirect((ram, 0xca96e8, 8), (const, 0xfc, 4)) | (ram, 0xca96e8, 8) | (ram, 0xca96e8, 8), (const, 0xfc, 4) | inferred |
| 461 | 0x334668 | (ram, 0xca96e8, 8) = copy((ram, 0xca96e8, 8)) | (ram, 0xca96e8, 8) | (ram, 0xca96e8, 8) | inferred |
| 462 | 0x334668 | (ram, 0xca96f0, 8) = indirect((ram, 0xca96f0, 8), (const, 0xfc, 4)) | (ram, 0xca96f0, 8) | (ram, 0xca96f0, 8), (const, 0xfc, 4) | inferred |
| 463 | 0x334668 | (ram, 0xca96f0, 8) = copy((ram, 0xca96f0, 8)) | (ram, 0xca96f0, 8) | (ram, 0xca96f0, 8) | inferred |
| 464 | 0x334668 | (ram, 0xca96f8, 8) = indirect((ram, 0xca96f8, 8), (const, 0xfc, 4)) | (ram, 0xca96f8, 8) | (ram, 0xca96f8, 8), (const, 0xfc, 4) | inferred |
| 465 | 0x334668 | (ram, 0xca96f8, 8) = copy((ram, 0xca96f8, 8)) | (ram, 0xca96f8, 8) | (ram, 0xca96f8, 8) | inferred |
| 466 | 0x334668 | (ram, 0xca9700, 8) = indirect((ram, 0xca9700, 8), (const, 0xfc, 4)) | (ram, 0xca9700, 8) | (ram, 0xca9700, 8), (const, 0xfc, 4) | inferred |
| 467 | 0x334668 | (ram, 0xca9700, 8) = copy((ram, 0xca9700, 8)) | (ram, 0xca9700, 8) | (ram, 0xca9700, 8) | inferred |
| 468 | 0x334668 | (ram, 0xca9708, 8) = indirect((ram, 0xca9708, 8), (const, 0xfc, 4)) | (ram, 0xca9708, 8) | (ram, 0xca9708, 8), (const, 0xfc, 4) | inferred |
| 469 | 0x334668 | (ram, 0xca9708, 8) = copy((ram, 0xca9708, 8)) | (ram, 0xca9708, 8) | (ram, 0xca9708, 8) | inferred |
| 470 | 0x334668 | (ram, 0xca9710, 8) = indirect((ram, 0xca9710, 8), (const, 0xfc, 4)) | (ram, 0xca9710, 8) | (ram, 0xca9710, 8), (const, 0xfc, 4) | inferred |
| 471 | 0x334668 | (ram, 0xca9710, 8) = copy((ram, 0xca9710, 8)) | (ram, 0xca9710, 8) | (ram, 0xca9710, 8) | inferred |
| 472 | 0x334668 | (ram, 0xca9718, 8) = indirect((ram, 0xca9718, 8), (const, 0xfc, 4)) | (ram, 0xca9718, 8) | (ram, 0xca9718, 8), (const, 0xfc, 4) | inferred |
| 473 | 0x334668 | (ram, 0xca9718, 8) = copy((ram, 0xca9718, 8)) | (ram, 0xca9718, 8) | (ram, 0xca9718, 8) | inferred |
| 474 | 0x334668 | (ram, 0xca9720, 8) = indirect((ram, 0xca9720, 8), (const, 0xfc, 4)) | (ram, 0xca9720, 8) | (ram, 0xca9720, 8), (const, 0xfc, 4) | inferred |
| 475 | 0x334668 | (ram, 0xca9720, 8) = copy((ram, 0xca9720, 8)) | (ram, 0xca9720, 8) | (ram, 0xca9720, 8) | inferred |
| 476 | 0x334668 | (ram, 0xca9728, 8) = indirect((ram, 0xca9728, 8), (const, 0xfc, 4)) | (ram, 0xca9728, 8) | (ram, 0xca9728, 8), (const, 0xfc, 4) | inferred |
| 477 | 0x334668 | (ram, 0xca9728, 8) = copy((ram, 0xca9728, 8)) | (ram, 0xca9728, 8) | (ram, 0xca9728, 8) | inferred |
| 478 | 0x334668 | (ram, 0xca9730, 8) = indirect((ram, 0xca9730, 8), (const, 0xfc, 4)) | (ram, 0xca9730, 8) | (ram, 0xca9730, 8), (const, 0xfc, 4) | inferred |
| 479 | 0x334668 | (ram, 0xca9730, 8) = copy((ram, 0xca9730, 8)) | (ram, 0xca9730, 8) | (ram, 0xca9730, 8) | inferred |
| 480 | 0x334668 | (ram, 0xca9738, 4) = indirect((ram, 0xca9738, 4), (const, 0xfc, 4)) | (ram, 0xca9738, 4) | (ram, 0xca9738, 4), (const, 0xfc, 4) | inferred |
| 481 | 0x334668 | (ram, 0xca9738, 4) = copy((ram, 0xca9738, 4)) | (ram, 0xca9738, 4) | (ram, 0xca9738, 4) | inferred |
| 482 | 0x334668 | (ram, 0xca973c, 4) = indirect((ram, 0xca973c, 4), (const, 0xfc, 4)) | (ram, 0xca973c, 4) | (ram, 0xca973c, 4), (const, 0xfc, 4) | inferred |
| 483 | 0x334668 | (ram, 0xca973c, 4) = copy((ram, 0xca973c, 4)) | (ram, 0xca973c, 4) | (ram, 0xca973c, 4) | inferred |
| 484 | 0x334668 | (ram, 0xca97b8, 8) = indirect((ram, 0xca97b8, 8), (const, 0xfc, 4)) | (ram, 0xca97b8, 8) | (ram, 0xca97b8, 8), (const, 0xfc, 4) | inferred |
| 485 | 0x334668 | (ram, 0xca97b8, 8) = copy((ram, 0xca97b8, 8)) | (ram, 0xca97b8, 8) | (ram, 0xca97b8, 8) | inferred |
| 486 | 0x334668 | (ram, 0xca97c0, 8) = indirect((ram, 0xca97c0, 8), (const, 0xfc, 4)) | (ram, 0xca97c0, 8) | (ram, 0xca97c0, 8), (const, 0xfc, 4) | inferred |
| 487 | 0x334668 | (ram, 0xca97c0, 8) = copy((ram, 0xca97c0, 8)) | (ram, 0xca97c0, 8) | (ram, 0xca97c0, 8) | inferred |
| 488 | 0x334668 | (ram, 0xca97c8, 8) = indirect((ram, 0xca97c8, 8), (const, 0xfc, 4)) | (ram, 0xca97c8, 8) | (ram, 0xca97c8, 8), (const, 0xfc, 4) | inferred |
| 489 | 0x334668 | (ram, 0xca97c8, 8) = copy((ram, 0xca97c8, 8)) | (ram, 0xca97c8, 8) | (ram, 0xca97c8, 8) | inferred |
| 490 | 0x334668 | (ram, 0xca97d0, 8) = indirect((ram, 0xca97d0, 8), (const, 0xfc, 4)) | (ram, 0xca97d0, 8) | (ram, 0xca97d0, 8), (const, 0xfc, 4) | inferred |
| 491 | 0x334668 | (ram, 0xca97d0, 8) = copy((ram, 0xca97d0, 8)) | (ram, 0xca97d0, 8) | (ram, 0xca97d0, 8) | inferred |
| 492 | 0x334668 | (ram, 0xca97d8, 8) = indirect((ram, 0xca97d8, 8), (const, 0xfc, 4)) | (ram, 0xca97d8, 8) | (ram, 0xca97d8, 8), (const, 0xfc, 4) | inferred |
| 493 | 0x334668 | (ram, 0xca97d8, 8) = copy((ram, 0xca97d8, 8)) | (ram, 0xca97d8, 8) | (ram, 0xca97d8, 8) | inferred |
| 494 | 0x334668 | (ram, 0xca97e0, 8) = indirect((ram, 0xca97e0, 8), (const, 0xfc, 4)) | (ram, 0xca97e0, 8) | (ram, 0xca97e0, 8), (const, 0xfc, 4) | inferred |
| 495 | 0x334668 | (ram, 0xca97e0, 8) = copy((ram, 0xca97e0, 8)) | (ram, 0xca97e0, 8) | (ram, 0xca97e0, 8) | inferred |
| 496 | 0x334668 | (ram, 0xca97e8, 8) = indirect((ram, 0xca97e8, 8), (const, 0xfc, 4)) | (ram, 0xca97e8, 8) | (ram, 0xca97e8, 8), (const, 0xfc, 4) | inferred |
| 497 | 0x334668 | (ram, 0xca97e8, 8) = copy((ram, 0xca97e8, 8)) | (ram, 0xca97e8, 8) | (ram, 0xca97e8, 8) | inferred |
| 498 | 0x334668 | (ram, 0xca97f0, 8) = indirect((ram, 0xca97f0, 8), (const, 0xfc, 4)) | (ram, 0xca97f0, 8) | (ram, 0xca97f0, 8), (const, 0xfc, 4) | inferred |
| 499 | 0x334668 | (ram, 0xca97f0, 8) = copy((ram, 0xca97f0, 8)) | (ram, 0xca97f0, 8) | (ram, 0xca97f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334528\n0x334668"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334528 | 0x334668 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334528\n0x33466b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334528 | 0x33466b | 81 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e4c0, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x3242a0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp["_GLOBAL__sub_I_AEAudioHardwarePC.cpp"]
    CAEStreamThread_callee["CAEStreamThread"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp -->|"call"| CAEStreamThread_callee
    None_callee[""]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp -->|"call"| None_callee
    memset_callee["memset"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp -->|"call"| memset_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp -->|"call"| __cxa_atexit_callee
    CAESmoothFadeThread_callee["CAESmoothFadeThread"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp -->|"call"| CAESmoothFadeThread_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AEAudioHardwarePC_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEStreamThread` | `CAEStreamThread` | `0x32e4c0` | `0x334544` | No | Yes | CAEStreamThread |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x334550` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3345f8` | No | Yes | memset |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334638` | No | Yes | __cxa_atexit |
| `CAESmoothFadeThread` | `CAESmoothFadeThread` | `0x3242a0` | `0x334648` | No | Yes | CAESmoothFadeThread |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334668` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b08` | — | — | DATA | No | Yes |
| `0x866938` | — | — | INDIRECTION | No | Yes |
| `0x8c6e80` | — | — | DATA | No | Yes |
