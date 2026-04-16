# Function: `RescaleChannelVolumes`

> **Qualified Name:** `CAEAudioHardware::RescaleChannelVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cc48` |
| **Signature** | `void RescaleChannelVolumes(CAEAudioHardware * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 254 |
| **Body Range** | `0x56cc48` .. `0x56d03f` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1000
DWARF DIE: 874013
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RescaleChannelVolumes(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56cc48
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void RescaleChannelVolumes(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: AudioLog10 @ 0x330d50 | CAEAudioUtility
 * CALLEE: SetVolume @ 0x3246f0 | CAEAudioChannel
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: Int16 * | Int16
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* WARNING: Removing unreachable block (ram,0x0056cea8) */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1000
   DWARF DIE: 874013
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RescaleChannelVolumes(CAEAudioHardware * this) */

void __thiscall CAEAudioHardware::RescaleChannelVolumes(CAEAudioHardware *this)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  Int16 *pIVar7;
  Bool8 BVar8;
  CAEAudioChannel *this_00;
  Bool8 BVar9;
  uint uVar10;
  long lVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: int Channel@[???]
                       Unresolved local var: float fTotalUncompressableVolume@[???]
                       Unresolved local var: float fTotalCompressableVolume@[???]
                       Unresolved local var: float fLoudestFrontend@[???]
                       Unresolved local var: float fLoudest@[???]
                       Unresolved local var: Bool8 bLoudestFrontendIsSmoothDucking@[???]
                       Unresolved local var: Bool8 bLoudestIsSmoothDucking@[???]
                       Unresolved local var: float fCompressionContribution@[???]
                       Unresolved local var: float fCompressedHardwareScalingFactor@[???]
                       Unresolved local var: Int16 SoundLengthMs@[???] */
  if (this->m_nNumAudioChannels == 0) {
    BVar9 = '\0';
    BVar8 = '\0';
    fVar15 = 0.0;
    fVar18 = 0.0;
    uVar6 = 0;
  }
  else {
    lVar11 = 0;
    uVar5 = 0;
    uVar10 = 0;
    fVar18 = 0.0;
    fVar15 = 0.0;
    do {
      if ((this->m_pPhysicalAudioChannels[lVar11] == (CAEAudioChannel *)0x0) ||
         (uVar3 = (*this->m_pPhysicalAudioChannels[lVar11]->_vptr_CAEAudioChannel[3])(),
         (uVar3 & 0xff) == 0)) {
        this->m_fRequestedChannelVolumeList[lVar11] = -100.0;
      }
      else {
        fVar13 = this->m_fRequestedChannelVolumeList[lVar11];
        uVar2 = (uint)(int)this->m_nRequestedChannelSoundFlagsList[lVar11] >> 7 & 1;
        uVar3 = uVar2;
        if (fVar13 <= fVar15) {
          uVar3 = uVar5;
        }
        uVar5 = uVar3;
        fVar15 = fVar13;
        if ((((int)this->m_nRequestedChannelSoundFlagsList[lVar11] & 1U) != 0) && (fVar18 < fVar13))
        {
          uVar10 = uVar2;
          fVar18 = fVar13;
        }
      }
      BVar9 = (Bool8)uVar10;
      BVar8 = (Bool8)uVar5;
      uVar6 = (ulong)this->m_nNumAudioChannels;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)uVar6);
  }
  fVar13 = this->m_fLoudestOverallSoundVolumeLastFrame;
  if (fVar15 < fVar13) {
    if (this->m_bLoudestOverallSoundWasSmoothDucking == '\0') {
      fVar15 = fVar13 + -1.2;
    }
    else if (fVar15 < fVar13 + -0.5) {
      BVar8 = '\x01';
      fVar15 = fVar13 + -0.5;
    }
  }
  fVar13 = this->m_fLoudestFrontendSoundVolumeLastFrame;
  if (fVar18 < fVar13) {
    if (this->m_bLoudestFrontendSoundWasSmoothDucking == '\0') {
      fVar18 = fVar13 + -1.2;
    }
    else if (fVar18 < fVar13 + -0.5) {
      BVar9 = '\x01';
      fVar18 = fVar13 + -0.5;
    }
  }
  if ((int)uVar6 == 0) {
    fVar13 = 0.0;
    fVar17 = 0.0;
  }
  else {
    lVar11 = 0;
    fVar17 = 0.0;
    fVar13 = 0.0;
    do {
      uVar5 = (uint)this->m_nRequestedChannelSoundFlagsList[lVar11];
      if ((uVar5 >> 2 & 1) == 0) {
        fVar14 = fVar18;
        if ((uVar5 & 1) == 0) {
          fVar14 = fVar15;
        }
        fVar14 = this->m_fRequestedChannelVolumeList[lVar11] - fVar14;
        this->m_fRequestedChannelVolumeList[lVar11] = fVar14;
      }
      else {
        fVar14 = (float)NEON_fminnm(this->m_fRequestedChannelVolumeList[lVar11],0);
        this->m_fRequestedChannelVolumeList[lVar11] = fVar14;
      }
                    /* Begin: inline float Pow(float x, float y) */
      fVar14 = powf(10.0,fVar14 / 20.0);
      pfVar12 = this->m_fLinearChannelVolumeList + lVar11;
      *pfVar12 = fVar14;
      uVar5 = (uint)this->m_nRequestedChannelSoundFlagsList[lVar11];
      if ((uVar5 >> 1 & 1) == 0) {
        if (((uVar5 >> 6 & 1) != 0) &&
           (this->m_pPhysicalAudioChannels[lVar11] != (CAEAudioChannel *)0x0)) {
          (*this->m_pPhysicalAudioChannels[lVar11]->_vptr_CAEAudioChannel[4])();
          iVar4 = (*this->m_pPhysicalAudioChannels[lVar11]->_vptr_CAEAudioChannel[5])();
          fVar14 = *pfVar12;
          uVar5 = (*this->m_pPhysicalAudioChannels[lVar11]->_vptr_CAEAudioChannel[4])
                            (this->m_pPhysicalAudioChannels[lVar11]);
          fVar16 = (fVar14 * (float)(long)((long)(short)iVar4 - (ulong)uVar5)) /
                   (float)(int)(short)iVar4;
          fVar14 = 0.0;
          if ((0.0 <= fVar16) && (fVar14 = fVar16, *pfVar12 < fVar16)) {
            fVar14 = *pfVar12;
          }
        }
        fVar13 = fVar13 + fVar14;
      }
      else {
        fVar17 = fVar17 + fVar14;
      }
      uVar6 = (ulong)this->m_nNumAudioChannels;
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)uVar6);
  }
  fVar14 = 0.0;
  this->m_fLoudestFrontendSoundVolumeLastFrame = fVar18;
  this->m_fLoudestOverallSoundVolumeLastFrame = fVar15;
  this->m_bLoudestFrontendSoundWasSmoothDucking = BVar9;
  this->m_bLoudestOverallSoundWasSmoothDucking = BVar8;
  if (fVar13 != 0.0) {
    fVar14 = ((fVar17 * -0.8 + 3.0) * 16383.0) / fVar13;
  }
  if ((int)uVar6 != 0) {
    lVar11 = 0;
    fVar18 = (float)NEON_fminnm(fVar14,0x467ffc00);
    do {
      pIVar7 = this->m_nRequestedChannelSoundFlagsList + lVar11;
      pfVar12 = this->m_fLinearChannelVolumeList + lVar11;
      fVar13 = *pfVar12;
      fVar15 = fVar18;
      if ((*pIVar7 & 2U) != 0) {
        fVar15 = 16383.0;
      }
      *pfVar12 = fVar13 * fVar15;
      if (((byte)*pIVar7 >> 4 & 1) == 0) {
        fVar17 = this->m_fEffectsMasterScalingFactor;
        fVar14 = this->m_fEffectsFaderScalingFactor;
      }
      else {
        fVar17 = this->m_fMusicMasterScalingFactor;
        fVar14 = this->m_fMusicFaderScalingFactor;
      }
      fVar15 = fVar17 * fVar14 * fVar13 * fVar15;
      *pfVar12 = fVar15;
      pfVar1 = &this->m_fNonStreamFaderScalingFactor;
      if ((*pIVar7 & 0x20U) != 0) {
        pfVar1 = &this->m_fStreamFaderScalingFactor;
      }
      fVar15 = fVar15 * *pfVar1;
      *pfVar12 = fVar15;
      this_00 = this->m_pPhysicalAudioChannels[lVar11];
      if (fVar15 == 0.0) {
        fVar15 = -100.0;
        if (this_00 != (CAEAudioChannel *)0x0) {
LAB_0056cfe4:
          CAEAudioChannel::SetVolume(this_00,fVar15);
          if (this->m_pPhysicalAudioChannels[lVar11] != (CAEAudioChannel *)0x0) {
            (*this->m_pPhysicalAudioChannels[lVar11]->_vptr_CAEAudioChannel[9])();
          }
        }
      }
      else if (this_00 != (CAEAudioChannel *)0x0) {
        fVar15 = CAEAudioUtility::AudioLog10((float)(float16)ZEXT416((uint)(fVar15 / 16383.0)));
        fVar15 = fVar15 * 20.0;
        goto LAB_0056cfe4;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < (long)(ulong)this->m_nNumAudioChannels);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56cc74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x56cc74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56cc78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x56cc78` | **CBRANCH** | `` | `(ram, 0x56cd14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56cc7c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x56cc80` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x56cc84` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x56cc8c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x56cc94` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x56cc98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 10 | `0x56cc98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56cc98` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56cc98` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x56cc98` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x56cc98` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x56cc98` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56cc98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000287, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x56cc9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x56cc9c` | **CBRANCH** | `` | `(ram, 0x56ccf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x56cca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 20 | `0x56cca0` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56cca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x56cca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x56cca8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x56ccac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 25 | `0x56ccb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x56ccb0` | **CBRANCH** | `` | `(ram, 0x56ccf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x56ccbc` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x56ccbc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100002b7, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x56ccc0` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56ccc0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100002cf, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x56ccc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 32 | `0x56ccc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 33 | `0x56cccc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000691, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x56cccc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x56cccc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x56cccc` | **CAST** | `(unique, 0x10000691, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 37 | `0x56ccd4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 38 | `0x56ccd4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x56ccd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000601, 4), (unique, 0x10000605, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x56ccd4` | **COPY** | `(unique, 0x10000601, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x56ccd4` | **COPY** | `(unique, 0x10000605, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 42 | `0x56ccdc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x56ccdc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x56ccdc` | **CBRANCH** | `` | `(ram, 0x56cd00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x56ccdc` | **COPY** | `(unique, 0x10000629, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 46 | `0x56ccdc` | **COPY** | `(unique, 0x10000635, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 47 | `0x56ccdc` | **COPY** | `(unique, 0x1000064d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 48 | `0x56ccdc` | **COPY** | `(unique, 0x10000661, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 49 | `0x56cce4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 50 | `0x56cce4` | **CBRANCH** | `` | `(ram, 0x56cd00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x56cce4` | **COPY** | `(unique, 0x10000639, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 52 | `0x56cce4` | **COPY** | `(unique, 0x10000665, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 53 | `0x56ccf0` | **BRANCH** | `` | `(ram, 0x56cd00, 1)` | Unconditional jump to target address |
| 54 | `0x56ccf0` | **COPY** | `(unique, 0x1000063d, 4)` | `(unique, 0x81f00, 4)` | Direct copy/assignment of a value |
| 55 | `0x56ccf0` | **COPY** | `(unique, 0x10000669, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 56 | `0x56ccf8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x56ccf8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100002ef, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x56ccfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 59 | `0x56cd00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x56cd00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x56cd00` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000629, 4), (unique, 0x10000629, 4), (unique, 0x10000629...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x56cd00` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000635, 4), (unique, 0x10000639, 4), (unique, 0x1000063d...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x56cd00` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x1000064d, 4), (unique, 0x1000064d, 4), (unique, 0x1000064d...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x56cd00` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000661, 4), (unique, 0x10000665, 4), (unique, 0x10000669...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x56cd00` | **SUBPIECE** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x56cd00` | **SUBPIECE** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x56cd00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56cd04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 69 | `0x56cd0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000695, 8)` | Signed integer less-than (<) |
| 70 | `0x56cd0c` | **CBRANCH** | `` | `(ram, 0x56cc98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x56cd0c` | **CAST** | `(unique, 0x10000695, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x56cd14` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x56cd18` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 74 | `0x56cd1c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x56cd20` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 76 | `0x56cd20` | **COPY** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x56cd24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x56cd24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000024d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x56cd24` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x56cd24` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x56cd24` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x56cd24` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x56cd24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x56cd28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 85 | `0x56cd2c` | **CBRANCH** | `` | `(ram, 0x56cd64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x56cd2c` | **COPY** | `(unique, 0x10000641, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 87 | `0x56cd30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x56cd30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x56cd34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x56cd34` | **CBRANCH** | `` | `(ram, 0x56cd54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x56cd3c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 92 | `0x56cd44` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 93 | `0x56cd44` | **CBRANCH** | `` | `(ram, 0x56cd64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x56cd44` | **COPY** | `(unique, 0x10000645, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 95 | `0x56cd48` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x56cd50` | **BRANCH** | `` | `(ram, 0x56cd64, 1)` | Unconditional jump to target address |
| 97 | `0x56cd50` | **COPY** | `(unique, 0x10000649, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 98 | `0x56cd5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 99 | `0x56cd64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x56cd64` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000641, 4), (unique, 0x10000645, 4), (unique, 0x10000649...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x56cd64` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x56cd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x56cd68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 104 | `0x56cd6c` | **CBRANCH** | `` | `(ram, 0x56cd90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x56cd6c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x56cd6c` | **COPY** | `(unique, 0x10000685, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 107 | `0x56cd70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x56cd70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x56cd74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 110 | `0x56cd74` | **CBRANCH** | `` | `(ram, 0x56cec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x56cd7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 112 | `0x56cd84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 113 | `0x56cd84` | **CBRANCH** | `` | `(ram, 0x56cd90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x56cd84` | **COPY** | `(unique, 0x10000689, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 115 | `0x56cd88` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x56cd8c` | **COPY** | `(unique, 0x1000068d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 117 | `0x56cd94` | **INT_EQUAL** | `(unique, 0x10000247, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x56cd94` | **CBRANCH** | `` | `(ram, 0x56cee0, 1), (unique, 0x10000247, 1)` | Conditional branch based on boolean condition |
| 119 | `0x56cd94` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(unique, 0x10000681, 4), (unique, 0x10000685, 4), (unique, 0x10000689...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x56cd94` | **MULTIEQUAL** | `(unique, 0x1000024c, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x56cd98` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x56cdac` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x56cdb0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x56cdb4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x56cdb4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x56cdb4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x56cdb8` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56cdb8` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x1000036f, 8), (register, 0x40b0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x56cdbc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 130 | `0x56cdc0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x56cdc0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 132 | `0x56cdc0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x56cdc0` | **CBRANCH** | `` | `(ram, 0x56cde4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x56cdc0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x56cdc8` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x56cdc8` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000038f, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x56cdcc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 138 | `0x56cdd0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 139 | `0x56cdd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x56cdd4` | **CBRANCH** | `` | `(ram, 0x56cdd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x56cdd4` | **COPY** | `(unique, 0x10000621, 4)` | `(unique, 0x10000248, 4)` | Direct copy/assignment of a value |
| 142 | `0x56cdd4` | **COPY** | `(unique, 0x10000625, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 143 | `0x56cdd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 144 | `0x56cdd8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000621, 4), (unique, 0x10000625, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x56cddc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 146 | `0x56cde0` | **BRANCH** | `` | `(ram, 0x56cdf8, 1)` | Unconditional jump to target address |
| 147 | `0x56cde8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x56cde8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100003af, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x56cdec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 150 | `0x56cdf0` | **CALLOTHER** | `(unique, 0x1000069d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 151 | `0x56cdf0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000069d, 4)` | Type cast without changing bit representation |
| 152 | `0x56cdf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x56cdf8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 154 | `0x56cdf8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x56ce00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 156 | `0x56ce08` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x56ce08` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x100003cf, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x56ce0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 159 | `0x56ce10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 160 | `0x56ce14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x56ce14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 162 | `0x56ce14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 163 | `0x56ce14` | **CBRANCH** | `` | `(ram, 0x56cea0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x56ce14` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x56ce18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 166 | `0x56ce18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 167 | `0x56ce18` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x56ce18` | **CBRANCH** | `` | `(ram, 0x56ceac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x56ce18` | **COPY** | `(unique, 0x1000066d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 170 | `0x56ce1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 171 | `0x56ce1c` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x56ce1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003e7, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x56ce20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x56ce20` | **CBRANCH** | `` | `(ram, 0x56ceac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x56ce20` | **COPY** | `(unique, 0x10000671, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x56ce24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8)` | Load value from memory address |
| 177 | `0x56ce24` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x56ce28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x56ce28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x56ce2c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 181 | `0x56ce38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 182 | `0x56ce38` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x56ce38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000407, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x56ce3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8)` | Load value from memory address |
| 185 | `0x56ce3c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x56ce40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x56ce40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x56ce44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 189 | `0x56ce48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 190 | `0x56ce48` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x56ce48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000427, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x56ce4c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 193 | `0x56ce50` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x56ce50` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x56ce54` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x56ce58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8)` | Load value from memory address |
| 197 | `0x56ce58` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x56ce60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x56ce60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x56ce64` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 201 | `0x56ce64` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x56ce68` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40d0, 8), (register, 0x4000, 8)` | Integer subtraction |
| 203 | `0x56ce6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100006a1, 8)` | P-code operation |
| 204 | `0x56ce6c` | **CAST** | `(unique, 0x100006a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 205 | `0x56ce70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 206 | `0x56ce74` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 207 | `0x56ce78` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 208 | `0x56ce7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 209 | `0x56ce80` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x56ce84` | **CBRANCH** | `` | `(ram, 0x56ceac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 211 | `0x56ce84` | **COPY** | `(unique, 0x10000675, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 212 | `0x56ce88` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 213 | `0x56ce94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 214 | `0x56ce94` | **CBRANCH** | `` | `(ram, 0x56ceac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x56ce94` | **COPY** | `(unique, 0x10000679, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 216 | `0x56ce9c` | **BRANCH** | `` | `(ram, 0x56ceac, 1)` | Unconditional jump to target address |
| 217 | `0x56ce9c` | **COPY** | `(unique, 0x1000067d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 218 | `0x56cea0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 219 | `0x56cea4` | **BRANCH** | `` | `(ram, 0x56ceb0, 1)` | Unconditional jump to target address |
| 220 | `0x56ceac` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 221 | `0x56ceac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000066d, 4), (unique, 0x10000671, 4), (unique, 0x10000675...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x56ceb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x56ceb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 224 | `0x56ceb0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x56ceb0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x56ceb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x56ceb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 228 | `0x56cebc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100006a9, 8)` | Signed integer less-than (<) |
| 229 | `0x56cebc` | **CBRANCH** | `` | `(ram, 0x56cdb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 230 | `0x56cebc` | **CAST** | `(unique, 0x100006a9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 231 | `0x56cec0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x56ced0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf99999a, 4)` | Floating-point addition |
| 233 | `0x56cedc` | **COPY** | `(unique, 0x10000681, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 234 | `0x56cee0` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 235 | `0x56cee4` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x56cee8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x56cee8` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x56cee8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x56cee8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 240 | `0x56ceec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000248, 4)` | Store value to memory address |
| 241 | `0x56ceec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x56cef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 243 | `0x56cef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20c, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x56cef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000024c, 1)` | Store value to memory address |
| 245 | `0x56cef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x56cef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a0, 1)` | Store value to memory address |
| 247 | `0x56cef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x56cefc` | **CBRANCH** | `` | `(ram, 0x56cf20, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 249 | `0x56cf14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| 250 | `0x56cf14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 251 | `0x56cf18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x467ffc00, 4)` | Floating-point multiplication |
| 252 | `0x56cf1c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point division |
| 253 | `0x56cf20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x56cf20` | **CBRANCH** | `` | `(ram, 0x56d018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 255 | `0x56cf20` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x56cf20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x56cf28` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x467ffc00, 4)` | Direct copy/assignment of a value |
| 258 | `0x56cf30` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 259 | `0x56cf34` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 260 | `0x56cf38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x204, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x56cf3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x200, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x56cf44` | **CALLOTHER** | `(unique, 0x100006b1, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x467ffc00, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 263 | `0x56cf44` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| 264 | `0x56cf4c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x56cf50` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x56cf50` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004a7, 8), (register, 0x40a8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x56cf54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 268 | `0x56cf5c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x56cf5c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100004c7, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x56cf60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 271 | `0x56cf64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000211, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 272 | `0x56cf64` | **INT_AND** | `(unique, 0x10000211, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise AND |
| 273 | `0x56cf68` | **CBRANCH** | `` | `(ram, 0x56cf6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x56cf68` | **COPY** | `(unique, 0x10000619, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 275 | `0x56cf68` | **COPY** | `(unique, 0x1000061d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 276 | `0x56cf6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 277 | `0x56cf6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000619, 4), (unique, 0x1000061d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x56cf70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 279 | `0x56cf74` | **LOAD** | `(unique, 0x100005ff, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 280 | `0x56cf74` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005ff, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x56cf78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000214, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 282 | `0x56cf78` | **CBRANCH** | `` | `(ram, 0x56cf88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 283 | `0x56cf78` | **INT_RIGHT** | `(unique, 0x10000213, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x56cf78` | **INT_AND** | `(unique, 0x10000214, 1)` | `(unique, 0x10000213, 1), (const, 0x1, 1)` | Bitwise AND |
| 285 | `0x56cf7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x56cf7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x56cf80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x56cf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x56cf84` | **BRANCH** | `` | `(ram, 0x56cf90, 1)` | Unconditional jump to target address |
| 290 | `0x56cf88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x56cf88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x56cf8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x56cf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x56cf90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 295 | `0x56cf90` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x56cf90` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x56cf94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 298 | `0x56cf98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 299 | `0x56cf9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 300 | `0x56cfa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000215, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 301 | `0x56cfa0` | **INT_AND** | `(unique, 0x10000215, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 302 | `0x56cfa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x56cfa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000609, 8), (unique, 0x10000611, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x56cfa4` | **COPY** | `(unique, 0x10000609, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 305 | `0x56cfa4` | **COPY** | `(unique, 0x10000611, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 306 | `0x56cfa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 307 | `0x56cfac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 308 | `0x56cfb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4)` | Store value to memory address |
| 309 | `0x56cfb4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 310 | `0x56cfb4` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x56cfb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ff, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x56cfb8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 313 | `0x56cfbc` | **CBRANCH** | `` | `(ram, 0x56cfd0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 314 | `0x56cfc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x56cfc0` | **CBRANCH** | `` | `(ram, 0x56d008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 316 | `0x56cfc0` | **COPY** | `(unique, 0x1000065d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 317 | `0x56cfd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 318 | `0x56cfd0` | **CBRANCH** | `` | `(ram, 0x56d008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 319 | `0x56cfd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x467ffc00, 4)` | Floating-point division |
| 320 | `0x56cfd4` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x100006b5, 4)` | Zero-extend integer to a larger bit-width |
| 321 | `0x56cfd4` | **CAST** | `(unique, 0x100006b5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 322 | `0x56cfd8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x330d50, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 323 | `0x56cfd8` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x100006b9, 16)` | P-code operation |
| 324 | `0x56cfd8` | **CAST** | `(unique, 0x100006b9, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 325 | `0x56cfdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 326 | `0x56cfe0` | **COPY** | `(unique, 0x10000659, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 327 | `0x56cfe4` | **CALL** | `` | `(ram, 0x3246f0, 8), (register, 0x40a0, 8), (register, 0x5000, 4)` | Direct function call |
| 328 | `0x56cfe4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000659, 4), (unique, 0x1000065d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x56cfe8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 330 | `0x56cfe8` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x56cfe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000517, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x56cfec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x56cfec` | **CBRANCH** | `` | `(ram, 0x56d008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x56cff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 335 | `0x56cff0` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x56d000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x56d000` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x56d004` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 339 | `0x56d008` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 340 | `0x56d008` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 341 | `0x56d008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x56d00c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 343 | `0x56d014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100006c9, 8)` | Signed integer less-than (<) |
| 344 | `0x56d014` | **CBRANCH** | `` | `(ram, 0x56cf4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 345 | `0x56d014` | **CAST** | `(unique, 0x100006c9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 346 | `0x56d03c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x5000, 4) | ? | — | 124 | 4131 | 4007 |
| fVar13 | (register, 0x5000, 4) | ? | — | 216 | 3353 | 3137 |
| fVar13 | (register, 0x5000, 4) | ? | — | 271 | 3384 | 3113 |
| fVar13 | (register, 0x5000, 4) | ? | — | 742 | 766 | 24 |
| fVar13 | (register, 0x5180, 4) | ? | — | 671 | 3469 | 2798 |
| fVar13 | (register, 0x5180, 4) | ? | — | 3013 | 3421 | 408 |
| fVar13 | (register, 0x5180, 4) | ? | — | 588 | 3420 | 2832 |
| fVar13 | (register, 0x5180, 4) | ? | — | 3009 | 3419 | 410 |
| fVar13 | (register, 0x5180, 4) | ? | — | 3419 | 3421 | 2 |
| fVar13 | (register, 0x5180, 4) | ? | — | 588 | 3420 | 2832 |
| pfVar12 | (register, 0x4048, 8) | ? | — | 742 | 4093 | 3351 |
| pfVar12 | (register, 0x40c0, 8) | ? | — | 448 | 4088 | 3640 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 199 | 1946 | 1747 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 599 | 1944 | 1345 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 897 | 1935 | 1038 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 897 | 4095 | 3198 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 692 | 1935 | 1243 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 199 | 4084 | 3885 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 59 | 1946 | 1887 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 599 | 4091 | 3492 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 332 | 1944 | 1612 |
| uVar10 | (unique, 0x10000635, 4) | ? | — | 3302 | 4118 | 816 |
| uVar10 | (unique, 0x10000639, 4) | ? | — | 3302 | 4119 | 817 |
| uVar10 | (unique, 0x1000063d, 4) | ? | — | 3302 | 4120 | 818 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 3301 | 4119 | 818 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 3300 | 3301 | 1 |
| uVar10 | (register, 0x40a8, 4) | ? | — | 3301 | 3980 | 679 |
| BVar9 | (unique, 0x1000024c, 1) | ? | — | 640 | 3985 | 3345 |
| BVar9 | (register, 0x40a8, 1) | ? | — | 3982 | 3985 | 3 |
| BVar9 | (register, 0x40a8, 1) | ? | — | 3981 | 3982 | 1 |
| BVar9 | (register, 0x40a8, 1) | ? | — | 3980 | 3982 | 2 |
| BVar9 | (register, 0x40a8, 1) | ? | — | 3978 | 3985 | 7 |
| this_00 | (register, 0x40a0, 8) | ? | — | 837 | 985 | 148 |
| BVar8 | (register, 0x40a0, 1) | ? | — | 643 | 3962 | 3319 |
| BVar8 | (register, 0x40a0, 1) | ? | — | 3962 | 3973 | 11 |
| BVar8 | (register, 0x40a0, 1) | ? | — | 3961 | 3962 | 1 |
| BVar8 | (register, 0x40a0, 1) | ? | — | 3972 | 3973 | 1 |
| BVar8 | (register, 0x40a0, 1) | ? | — | 3971 | 3973 | 2 |
| pIVar7 | (register, 0x4040, 8) | ? | — | 730 | 4092 | 3362 |
| this | (register, 0x4000, 8) | ? | — | 3989 | 4080 | 91 |
| fVar18 | (unique, 0x10000248, 4) | ? | — | 635 | 4113 | 3478 |
| fVar18 | (unique, 0x10000661, 4) | ? | — | 3913 | 4129 | 216 |
| fVar18 | (unique, 0x10000665, 4) | ? | — | 3913 | 4130 | 217 |
| fVar18 | (unique, 0x10000669, 4) | ? | — | 3913 | 4131 | 218 |
| fVar18 | (unique, 0x10000681, 4) | ? | — | 3984 | 4137 | 153 |
| fVar18 | (unique, 0x10000685, 4) | ? | — | 3984 | 4138 | 154 |
| fVar18 | (unique, 0x10000689, 4) | ? | — | 3984 | 4139 | 155 |
| fVar18 | (unique, 0x1000068d, 4) | ? | — | 3984 | 4140 | 156 |
| fVar18 | (register, 0x5140, 4) | ? | — | 318 | 4139 | 3821 |
| fVar18 | (register, 0x5140, 4) | ? | — | 3528 | 3529 | 1 |
| fVar18 | (register, 0x5140, 4) | ? | — | 3529 | 3914 | 385 |
| fVar18 | (register, 0x5140, 4) | ? | — | 186 | 4130 | 3944 |
| fVar18 | (register, 0x5140, 4) | ? | — | 3914 | 3915 | 1 |
| fVar18 | (register, 0x5140, 4) | ? | — | 4111 | 4146 | 35 |
| fVar17 | (register, 0x5020, 4) | ? | — | 794 | 2376 | 1582 |
| fVar17 | (register, 0x5020, 4) | ? | — | 782 | 2376 | 1594 |
| fVar17 | (register, 0x5020, 4) | ? | — | 1001 | 2376 | 1375 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 664 | 3413 | 2749 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 3090 | 3413 | 323 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 1018 | 3412 | 2394 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 3086 | 3411 | 325 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 3411 | 3413 | 2 |
| fVar17 | (register, 0x51a0, 4) | ? | — | 1018 | 3412 | 2394 |
| fVar16 | (register, 0x5020, 4) | ? | — | 534 | 4135 | 3601 |
| fVar15 | (unique, 0x10000619, 4) | ? | — | 2378 | 4111 | 1733 |
| fVar15 | (unique, 0x1000061d, 4) | ? | — | 2378 | 4112 | 1734 |
| fVar15 | (unique, 0x10000641, 4) | ? | — | 3369 | 4121 | 752 |
| fVar15 | (unique, 0x10000645, 4) | ? | — | 3369 | 4122 | 753 |
| fVar15 | (unique, 0x10000649, 4) | ? | — | 3369 | 4123 | 754 |
| fVar15 | (unique, 0x1000064d, 4) | ? | — | 3374 | 4124 | 750 |
| fVar15 | (unique, 0x10000659, 4) | ? | — | 3485 | 4127 | 642 |
| fVar15 | (unique, 0x1000065d, 4) | ? | — | 3485 | 4128 | 643 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1093 | 3369 | 2276 |
| fVar15 | (register, 0x5000, 4) | ? | — | 826 | 3500 | 2674 |
| fVar15 | (register, 0x5000, 4) | ? | — | 799 | 826 | 27 |
| fVar15 | (register, 0x5000, 4) | ? | — | 861 | 3485 | 2624 |
| fVar15 | (register, 0x5000, 4) | ? | — | 993 | 994 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 766 | 2378 | 1612 |
| fVar15 | (register, 0x5120, 4) | ? | — | 637 | 4114 | 3477 |
| fVar15 | (register, 0x5120, 4) | ? | — | 263 | 4122 | 3859 |
| fVar15 | (register, 0x5120, 4) | ? | — | 3372 | 3373 | 1 |
| fVar15 | (register, 0x5120, 4) | ? | — | 3372 | 3375 | 3 |
| fVar15 | (register, 0x5120, 4) | ? | — | 151 | 3375 | 3224 |
| fVar15 | (register, 0x5120, 4) | ? | — | 3375 | 3376 | 1 |
| fVar14 | (unique, 0x10000621, 4) | ? | — | 2382 | 4113 | 1731 |
| fVar14 | (unique, 0x10000625, 4) | ? | — | 2382 | 4114 | 1732 |
| fVar14 | (unique, 0x1000066d, 4) | ? | — | 3947 | 4132 | 185 |
| fVar14 | (unique, 0x10000671, 4) | ? | — | 3947 | 4133 | 186 |
| fVar14 | (unique, 0x10000675, 4) | ? | — | 3947 | 4134 | 187 |
| fVar14 | (unique, 0x10000679, 4) | ? | — | 3947 | 4135 | 188 |
| fVar14 | (unique, 0x1000067d, 4) | ? | — | 3947 | 4136 | 189 |
| fVar14 | (register, 0x5000, 4) | ? | — | 428 | 3510 | 3082 |
| fVar14 | (register, 0x5000, 4) | ? | — | 420 | 3510 | 3090 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1041 | 4143 | 3102 |
| fVar14 | (register, 0x5000, 4) | ? | — | 588 | 3947 | 3359 |
| fVar14 | (register, 0x5000, 4) | ? | — | 437 | 4133 | 3696 |
| fVar14 | (register, 0x5000, 4) | ? | — | 714 | 3530 | 2816 |
| fVar14 | (register, 0x5000, 4) | ? | — | 3530 | 3538 | 8 |
| fVar14 | (register, 0x5000, 4) | ? | — | 671 | 3530 | 2859 |
| fVar14 | (register, 0x5020, 4) | ? | — | 420 | 2382 | 1962 |
| fVar14 | (register, 0x5040, 4) | ? | — | 794 | 2523 | 1729 |
| fVar14 | (register, 0x5040, 4) | ? | — | 788 | 2523 | 1735 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1007 | 2523 | 1516 |
| fVar14 | (register, 0x5160, 4) | ? | — | 500 | 524 | 24 |
| uVar6 | (unique, 0x1000024d, 8) | ? | — | 1871 | 3986 | 2115 |
| uVar6 | (register, 0x4040, 8) | ? | — | 1849 | 1867 | 18 |
| uVar6 | (register, 0x4040, 8) | ? | — | 1867 | 3400 | 1533 |
| uVar6 | (register, 0x4040, 8) | ? | — | 595 | 4145 | 3550 |
| uVar6 | (register, 0x4040, 8) | ? | — | 195 | 4142 | 3947 |
| uVar5 | (unique, 0x10000629, 4) | ? | — | 3294 | 4115 | 821 |
| uVar5 | (register, 0x4000, 4) | ? | — | 517 | 1817 | 1300 |
| uVar5 | (register, 0x4040, 4) | ? | — | 380 | 1845 | 1465 |
| uVar5 | (register, 0x4040, 4) | ? | — | 452 | 1847 | 1395 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 3293 | 4108 | 815 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 3292 | 3293 | 1 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 3293 | 3971 | 678 |
| iVar4 | (register, 0x4000, 4) | ? | — | 493 | 1498 | 1005 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1466 | 4115 | 2649 |
| uVar3 | (unique, 0x10000601, 4) | ? | — | 1466 | 4107 | 2641 |
| uVar3 | (unique, 0x10000605, 4) | ? | — | 1466 | 4108 | 2642 |
| uVar3 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 135 | 4120 | 3985 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 821 | 1470 | 649 |
| pfVar1 | (unique, 0x10000609, 8) | ? | — | 1470 | 4109 | 2639 |
| pfVar1 | (unique, 0x10000611, 8) | ? | — | 1470 | 4110 | 2640 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5180, 4) | 0x56cee8 | FLOAT_NOTEQUAL@0x56cee8, FLOAT_DIV@0x56cf1c |
| fVar13 | (register, 0x5180, 4) | 0x56cdb4 | FLOAT_ADD@0x56ceac, MULTIEQUAL@0x56ceb0 |
| fVar13 | (register, 0x5180, 4) | 0x56ceb0 | MULTIEQUAL@0x56cdb4, MULTIEQUAL@0x56cee8 |
| lVar11 | (register, 0x40a8, 8) | 0x56cf4c | PTRADD@0x56cf50, PTRADD@0x56cf5c, PTRADD@0x56cfb4, PTRADD@0x56cfe8, INT_ADD@0x56d00c |
| lVar11 | (register, 0x40b0, 8) | 0x56cc98 | PTRADD@0x56cc98, PTRADD@0x56ccf8, PTRADD@0x56ccbc, PTRADD@0x56ccc0, INT_ADD@0x56cd04 |
| lVar11 | (register, 0x40b0, 8) | 0x56cdb4 | PTRADD@0x56cdb8, PTRADD@0x56cde8, PTRADD@0x56cdc8, PTRADD@0x56ce08, PTRADD@0x56ce1c, PT... |
| uVar10 | (register, 0x40a8, 4) | 0x56cc98 | COPY@0x56ccdc, COPY@0x56cce4, MULTIEQUAL@0x56cd00 |
| uVar10 | (register, 0x40a8, 4) | 0x56cd00 | MULTIEQUAL@0x56cc98, SUBPIECE@0x56cd00 |
| BVar9 | (unique, 0x1000024c, 1) | 0x56cd94 | STORE@0x56cef4 |
| BVar9 | (register, 0x40a8, 1) | 0x56cd24 | MULTIEQUAL@0x56cd94, MULTIEQUAL@0x56cd94, MULTIEQUAL@0x56cd94 |
| BVar8 | (register, 0x40a0, 1) | 0x56cd64 | STORE@0x56cef8 |
| BVar8 | (register, 0x40a0, 1) | 0x56cd24 | MULTIEQUAL@0x56cd64, MULTIEQUAL@0x56cd64, MULTIEQUAL@0x56cd64 |
| fVar18 | (unique, 0x10000248, 4) | 0x56cd94 | COPY@0x56cdd4, STORE@0x56ceec |
| fVar18 | (register, 0x5140, 4) | 0x56cd24 | FLOAT_LESS@0x56cd68, COPY@0x56cd6c, FLOAT_LESS@0x56cd84, COPY@0x56cd84 |
| fVar18 | (register, 0x5140, 4) | 0x56cd00 | MULTIEQUAL@0x56cc98, MULTIEQUAL@0x56cd24 |
| fVar18 | (register, 0x5140, 4) | 0x56cc98 | COPY@0x56ccdc, FLOAT_LESS@0x56cce4, COPY@0x56cce4, MULTIEQUAL@0x56cd00 |
| fVar17 | (register, 0x5020, 4) | 0x56cf90 | FLOAT_MULT@0x56cf90 |
| fVar17 | (register, 0x51a0, 4) | 0x56cee8 | FLOAT_MULT@0x56cf14 |
| fVar17 | (register, 0x51a0, 4) | 0x56cdb4 | FLOAT_ADD@0x56cea0, MULTIEQUAL@0x56ceb0 |
| fVar17 | (register, 0x51a0, 4) | 0x56ceb0 | MULTIEQUAL@0x56cdb4, MULTIEQUAL@0x56cee8 |
| fVar15 | (register, 0x5000, 4) | 0x56cfe4 | CALL@0x56cfe4 |
| fVar15 | (register, 0x5020, 4) | 0x56cf6c | FLOAT_MULT@0x56cf6c |
| fVar15 | (register, 0x5120, 4) | 0x56cd64 | COPY@0x56cdd4, STORE@0x56cef0 |
| fVar15 | (register, 0x5120, 4) | 0x56cd24 | FLOAT_LESS@0x56cd28, COPY@0x56cd2c, FLOAT_LESS@0x56cd44, COPY@0x56cd44 |
| fVar15 | (register, 0x5120, 4) | 0x56cd00 | MULTIEQUAL@0x56cc98, MULTIEQUAL@0x56cd24 |
| fVar15 | (register, 0x5120, 4) | 0x56cc98 | FLOAT_LESSEQUAL@0x56ccd4, MULTIEQUAL@0x56cd00 |
| fVar14 | (register, 0x5000, 4) | 0x56cdf8 | FLOAT_DIV@0x56cdf8 |
| fVar14 | (register, 0x5000, 4) | 0x56ceac | FLOAT_ADD@0x56ceac |
| fVar14 | (register, 0x5000, 4) | 0x56cf20 | CALLOTHER@0x56cf44 |
| fVar14 | (register, 0x5020, 4) | 0x56cdd8 | FLOAT_SUB@0x56cdd8 |
| fVar14 | (register, 0x5040, 4) | 0x56cf90 | FLOAT_MULT@0x56cf90 |
| uVar6 | (register, 0x4040, 8) | 0x56cee8 | SUBPIECE@0x56cf20 |
| uVar6 | (register, 0x4040, 8) | 0x56cd24 | SUBPIECE@0x56cd6c, MULTIEQUAL@0x56cee8 |
| uVar5 | (register, 0x40a0, 4) | 0x56cc98 | COPY@0x56ccd4, MULTIEQUAL@0x56cd00 |
| uVar5 | (register, 0x40a0, 4) | 0x56cd00 | MULTIEQUAL@0x56cc98, SUBPIECE@0x56cd00 |
| uVar3 | (unique, 0x3b200, 4) | 0x56ccd4 | COPY@0x56ccdc |
| pfVar1 | (unique, 0x3b500, 8) | 0x56cfa4 | LOAD@0x56cfa8 |

### SSA Def-Use Graph

Nodes: 125 | Edges: 363

## Decompiler AST

Nodes: 753 | Edges: 752

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56cc48 | — |
| block_1 | BlockNode | B1 | 0x56cd14 | — |
| block_2 | BlockNode | B2 | 0x56cc7c | — |
| block_3 | BlockNode | B3 | 0x56cc98 | — |
| block_4 | BlockNode | B4 | 0x56cca0 | — |
| block_5 | BlockNode | B5 | 0x56ccf4 | — |
| block_6 | BlockNode | B6 | 0x56ccb4 | — |
| block_7 | BlockNode | B7 | 0x56ccd4 | — |
| block_8 | BlockNode | B8 | 0x56ccd4 | — |
| block_9 | BlockNode | B9 | 0x56cce0 | — |
| block_10 | BlockNode | B10 | 0x56cce8 | — |
| block_11 | BlockNode | B11 | 0x56cd00 | — |
| block_12 | BlockNode | B12 | 0x56cd24 | — |
| block_13 | BlockNode | B13 | 0x56cd30 | — |
| block_14 | BlockNode | B14 | 0x56cd54 | — |
| block_15 | BlockNode | B15 | 0x56cd38 | — |
| block_16 | BlockNode | B16 | 0x56cd48 | — |
| block_17 | BlockNode | B17 | 0x56cd64 | — |
| block_18 | BlockNode | B18 | 0x56cd70 | — |
| block_19 | BlockNode | B19 | 0x56cec8 | — |
| block_20 | BlockNode | B20 | 0x56cd78 | — |
| block_21 | BlockNode | B21 | 0x56cd88 | — |
| block_22 | BlockNode | B22 | 0x56cd94 | — |
| block_23 | BlockNode | B23 | 0x56cee0 | — |
| block_24 | BlockNode | B24 | 0x56cd98 | — |
| block_25 | BlockNode | B25 | 0x56cdb4 | — |
| block_26 | BlockNode | B26 | 0x56cde4 | — |
| block_27 | BlockNode | B27 | 0x56cdc4 | — |
| block_28 | BlockNode | B28 | 0x56cdd4 | — |
| block_29 | BlockNode | B29 | 0x56cdd8 | — |
| block_30 | BlockNode | B30 | 0x56cdf8 | — |
| block_31 | BlockNode | B31 | 0x56cea0 | — |
| block_32 | BlockNode | B32 | 0x56ce18 | — |
| block_33 | BlockNode | B33 | 0x56ce1c | — |
| block_34 | BlockNode | B34 | 0x56ce24 | — |
| block_35 | BlockNode | B35 | 0x56ce88 | — |
| block_36 | BlockNode | B36 | 0x56ce98 | — |
| block_37 | BlockNode | B37 | 0x56ceac | — |
| block_38 | BlockNode | B38 | 0x56ceb0 | — |
| block_39 | BlockNode | B39 | 0x56cee8 | — |
| block_40 | BlockNode | B40 | 0x56cf00 | — |
| block_41 | BlockNode | B41 | 0x56cf20 | — |
| block_42 | BlockNode | B42 | 0x56cf24 | — |
| block_43 | BlockNode | B43 | 0x56cf4c | — |
| block_44 | BlockNode | B44 | 0x56cf68 | — |
| block_45 | BlockNode | B45 | 0x56cf6c | — |
| block_46 | BlockNode | B46 | 0x56cf88 | — |
| block_47 | BlockNode | B47 | 0x56cf7c | — |
| block_48 | BlockNode | B48 | 0x56cf90 | — |
| block_49 | BlockNode | B49 | 0x56cfa4 | — |
| block_50 | BlockNode | B50 | 0x56cfa4 | — |
| block_51 | BlockNode | B51 | 0x56cfd0 | — |
| block_52 | BlockNode | B52 | 0x56cfd4 | — |
| block_53 | BlockNode | B53 | 0x56cfc0 | — |
| block_54 | BlockNode | B54 | 0x56cfe4 | — |
| block_55 | BlockNode | B55 | 0x56cff0 | — |
| block_56 | BlockNode | B56 | 0x56d008 | — |
| block_57 | BlockNode | B57 | 0x56d018 | — |
| stmt_0 | StmtNode | load | 0x56cc74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56cc74 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56cc78 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x56cc78 | 3 |
| expr_7 | ExprNode | None (ram, 0x56cd14, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56cc7c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56cc80 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56cc84 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56cc8c | 7 |
| expr_15 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56cc94 | 8 |
| expr_17 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x56cc98 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56cc98 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56cc98 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x56cc98 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56cc98 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56cc98 | 14 |
| expr_29 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56cc98 | 15 |
| expr_31 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56cc98 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000287, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x56cc9c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x56cc9c | 18 |
| expr_37 | ExprNode | None (ram, 0x56ccf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x56cca0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005af, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56cca0 | 20 |
| expr_41 | ExprNode | (unique, 0x100005af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x56cca4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56cca4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x56cca8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56ccac | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56ccb0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x56ccb0 | 26 |
| expr_53 | ExprNode | None (ram, 0x56ccf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x56ccbc | 27 |
| expr_55 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56ccbc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b7, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x56ccc0 | 29 |
| expr_59 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56ccc0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x100002cf, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_62 | StmtNode | load | 0x56ccc4 | 31 |
| expr_63 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | load | 0x56ccc8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56cccc | 33 |
| expr_67 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000691, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56cccc | 34 |
| expr_69 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56cccc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x56cccc | 36 |
| expr_73 | ExprNode | (unique, 0x10000691, 4) (register, 0x4048, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x56ccd4 | 37 |
| expr_75 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x56ccd4 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x56ccd4 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000601, 4), (unique, 0x10000605, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x56ccd4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000601, 4) (unique, 0x81f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56ccd4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000605, 4) (register, 0x40a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56ccdc | 42 |
| expr_85 | ExprNode | (unique, 0x30a00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56ccdc | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x56ccdc | 44 |
| expr_89 | ExprNode | None (ram, 0x56cd00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x56ccdc | 45 |
| expr_91 | ExprNode | (unique, 0x10000629, 4) (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56ccdc | 46 |
| expr_93 | ExprNode | (unique, 0x10000635, 4) (register, 0x40a8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x56ccdc | 47 |
| expr_95 | ExprNode | (unique, 0x1000064d, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x56ccdc | 48 |
| expr_97 | ExprNode | (unique, 0x10000661, 4) (register, 0x5140, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56cce4 | 49 |
| expr_99 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x56cce4 | 50 |
| expr_101 | ExprNode | None (ram, 0x56cd00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x56cce4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000639, 4) (register, 0x40a8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x56cce4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000665, 4) (register, 0x5140, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x56ccf0 | 53 |
| expr_107 | ExprNode | None (ram, 0x56cd00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x56ccf0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000063d, 4) (unique, 0x81f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56ccf0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000669, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56ccf8 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56ccf8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ef, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_116 | StmtNode | store | 0x56ccfc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_118 | StmtNode | load | 0x56cd00 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56cd00 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x56cd00 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000629, 4), (unique, 0x10000629, 4), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x56cd00 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000635, 4), (unique, 0x10000639, 4), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x56cd00 | 63 |
| expr_127 | ExprNode | (register, 0x5120, 4) (unique, 0x1000064d, 4), (unique, 0x1000064d, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x56cd00 | 64 |
| expr_129 | ExprNode | (register, 0x5140, 4) (unique, 0x10000661, 4), (unique, 0x10000665, 4), (uniq... | — | — |
| stmt_130 | StmtNode | assignment | 0x56cd00 | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x56cd00 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x56cd00 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56cd04 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x56cd0c | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000695, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x56cd0c | 70 |
| expr_141 | ExprNode | None (ram, 0x56cc98, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x56cd0c | 71 |
| expr_143 | ExprNode | (unique, 0x10000695, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56cd14 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x56cd18 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x56cd1c | 74 |
| expr_149 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56cd20 | 75 |
| expr_151 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56cd20 | 76 |
| expr_153 | ExprNode | (unique, 0x1000024d, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x56cd24 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56cd24 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024d, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56cd24 | 79 |
| expr_159 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x56cd24 | 80 |
| expr_161 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x56cd24 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x56cd24 | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x56cd24 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56cd28 | 84 |
| expr_169 | ExprNode | (register, 0x100, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x56cd2c | 85 |
| expr_171 | ExprNode | None (ram, 0x56cd64, 1), (register, 0x100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x56cd2c | 86 |
| expr_173 | ExprNode | (unique, 0x10000641, 4) (register, 0x5120, 4) | — | — |
| stmt_174 | StmtNode | load | 0x56cd30 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56cd30 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x56cd34 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x56cd34 | 90 |
| expr_181 | ExprNode | None (ram, 0x56cd54, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x56cd3c | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x56cd44 | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x56cd44 | 93 |
| expr_187 | ExprNode | None (ram, 0x56cd64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x56cd44 | 94 |
| expr_189 | ExprNode | (unique, 0x10000645, 4) (register, 0x5120, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x56cd48 | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x56cd50 | 96 |
| expr_193 | ExprNode | None (ram, 0x56cd64, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x56cd50 | 97 |
| expr_195 | ExprNode | (unique, 0x10000649, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x56cd5c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf99999a, 4) | — | — |
| stmt_198 | StmtNode | load | 0x56cd64 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56cd64 | 100 |
| expr_201 | ExprNode | (register, 0x5120, 4) (unique, 0x10000641, 4), (unique, 0x10000645, 4), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x56cd64 | 101 |
| expr_203 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_204 | StmtNode | assignment | 0x56cd64 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x56cd68 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x56cd6c | 104 |
| expr_209 | ExprNode | None (ram, 0x56cd90, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x56cd6c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x56cd6c | 106 |
| expr_213 | ExprNode | (unique, 0x10000685, 4) (register, 0x5140, 4) | — | — |
| stmt_214 | StmtNode | load | 0x56cd70 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56cd70 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56cd74 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x56cd74 | 110 |
| expr_221 | ExprNode | None (ram, 0x56cec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x56cd7c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x56cd84 | 112 |
| expr_225 | ExprNode | (unique, 0x2b00, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x56cd84 | 113 |
| expr_227 | ExprNode | None (ram, 0x56cd90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x56cd84 | 114 |
| expr_229 | ExprNode | (unique, 0x10000689, 4) (register, 0x5140, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x56cd88 | 115 |
| expr_231 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x56cd8c | 116 |
| expr_233 | ExprNode | (unique, 0x1000068d, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x56cd94 | 117 |
| expr_235 | ExprNode | (unique, 0x10000247, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x56cd94 | 118 |
| expr_237 | ExprNode | None (ram, 0x56cee0, 1), (unique, 0x10000247, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x56cd94 | 119 |
| expr_239 | ExprNode | (unique, 0x10000248, 4) (unique, 0x10000681, 4), (unique, 0x10000685, 4), (un... | — | — |
| stmt_240 | StmtNode | assignment | 0x56cd94 | 120 |
| expr_241 | ExprNode | (unique, 0x1000024c, 1) (register, 0x40a8, 1), (register, 0x40a8, 1), (regist... | — | — |
| stmt_242 | StmtNode | assignment | 0x56cd98 | 121 |
| expr_243 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56cdac | 122 |
| expr_245 | ExprNode | (register, 0x51a0, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x56cdb0 | 123 |
| expr_247 | ExprNode | (register, 0x5180, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x56cdb4 | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x56cdb4 | 125 |
| expr_251 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51a0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56cdb4 | 126 |
| expr_253 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x56cdb8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56cdb8 | 128 |
| expr_257 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000036f, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_258 | StmtNode | load | 0x56cdbc | 129 |
| expr_259 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x56cdc0 | 130 |
| expr_261 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x56cdc0 | 131 |
| expr_263 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x56cdc0 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x56cdc0 | 133 |
| expr_267 | ExprNode | None (ram, 0x56cde4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x56cdc0 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x56cdc8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000038f, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56cdc8 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (unique, 0x1000038f, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_274 | StmtNode | load | 0x56cdcc | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x56cdd0 | 138 |
| expr_277 | ExprNode | (unique, 0x7e200, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x56cdd0 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x56cdd4 | 140 |
| expr_281 | ExprNode | None (ram, 0x56cdd8, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x56cdd4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000621, 4) (unique, 0x10000248, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x56cdd4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000625, 4) (register, 0x5120, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x56cdd8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x56cdd8 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (unique, 0x10000621, 4), (unique, 0x10000625, 4) | — | — |
| stmt_290 | StmtNode | store | 0x56cddc | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x56cde0 | 146 |
| expr_293 | ExprNode | None (ram, 0x56cdf8, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x56cde8 | 147 |
| expr_295 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56cde8 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x100003af, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_298 | StmtNode | load | 0x56cdec | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | call | 0x56cdf0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000069d, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x56cdf0 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (unique, 0x1000069d, 4) | — | — |
| stmt_304 | StmtNode | store | 0x56cdf4 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x56cdf8 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x56cdf8 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | call | 0x56ce00 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, ... | — | — |
| stmt_312 | StmtNode | assignment | 0x56ce08 | 156 |
| expr_313 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x56ce08 | 157 |
| expr_315 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003cf, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_316 | StmtNode | store | 0x56ce0c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | load | 0x56ce10 | 159 |
| expr_319 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x56ce14 | 160 |
| expr_321 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x56ce14 | 161 |
| expr_323 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x56ce14 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x56ce14 | 163 |
| expr_327 | ExprNode | None (ram, 0x56cea0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x56ce14 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x56ce18 | 165 |
| expr_331 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x56ce18 | 166 |
| expr_333 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x56ce18 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x56ce18 | 168 |
| expr_337 | ExprNode | None (ram, 0x56ceac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x56ce18 | 169 |
| expr_339 | ExprNode | (unique, 0x1000066d, 4) (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | load | 0x56ce1c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x56ce1c | 171 |
| expr_343 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56ce1c | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003e7, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x56ce20 | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x56ce20 | 174 |
| expr_349 | ExprNode | None (ram, 0x56ceac, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x56ce20 | 175 |
| expr_351 | ExprNode | (unique, 0x10000671, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | load | 0x56ce24 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005b7, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x56ce24 | 177 |
| expr_355 | ExprNode | (unique, 0x100005b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x56ce28 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x56ce28 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | call | 0x56ce2c | 180 |
| expr_361 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | load | 0x56ce38 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x56ce38 | 182 |
| expr_365 | ExprNode | (unique, 0x10000407, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x56ce38 | 183 |
| expr_367 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000407, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | load | 0x56ce3c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005bf, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x56ce3c | 185 |
| expr_371 | ExprNode | (unique, 0x100005bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x56ce40 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x56ce40 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | call | 0x56ce44 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | load | 0x56ce48 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x56ce48 | 190 |
| expr_381 | ExprNode | (unique, 0x10000427, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x56ce48 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000427, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | load | 0x56ce4c | 192 |
| expr_385 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x56ce50 | 193 |
| expr_387 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x56ce50 | 194 |
| expr_389 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x56ce54 | 195 |
| expr_391 | ExprNode | (register, 0x40d0, 8) (unique, 0x7c800, 2) | — | — |
| stmt_392 | StmtNode | load | 0x56ce58 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005c7, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x56ce58 | 197 |
| expr_395 | ExprNode | (unique, 0x100005c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | load | 0x56ce60 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x56ce60 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | call | 0x56ce64 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x56ce64 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x56ce68 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 8), (register, 0x4000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x56ce6c | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (unique, 0x100006a1, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x56ce6c | 204 |
| expr_409 | ExprNode | (unique, 0x100006a1, 8) (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x56ce70 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x56ce74 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x56ce78 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x56ce7c | 208 |
| expr_417 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x56ce80 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x56ce84 | 210 |
| expr_421 | ExprNode | None (ram, 0x56ceac, 1), (register, 0x100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x56ce84 | 211 |
| expr_423 | ExprNode | (unique, 0x10000675, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | load | 0x56ce88 | 212 |
| expr_425 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x56ce94 | 213 |
| expr_427 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x56ce94 | 214 |
| expr_429 | ExprNode | None (ram, 0x56ceac, 1), (unique, 0x2b00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x56ce94 | 215 |
| expr_431 | ExprNode | (unique, 0x10000679, 4) (register, 0x5020, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x56ce9c | 216 |
| expr_433 | ExprNode | None (ram, 0x56ceac, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x56ce9c | 217 |
| expr_435 | ExprNode | (unique, 0x1000067d, 4) (register, 0x5040, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x56cea0 | 218 |
| expr_437 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x56cea4 | 219 |
| expr_439 | ExprNode | None (ram, 0x56ceb0, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x56ceac | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56cc74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x56cc74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 2 | 0x56cc78 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x56cc78 | if ((unique, 0x31500, 1)) goto (ram, 0x56cd14, 1) |  | (ram, 0x56cd14, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x56cc7c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x56cc80 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x56cc84 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x56cc8c | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x56cc94 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x56cc98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 10 | 0x56cc98 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x56cc98 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 12 | 0x56cc98 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 13 | 0x56cc98 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 14 | 0x56cc98 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 15 | 0x56cc98 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 16 | 0x56cc98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000287, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000287, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 17 | 0x56cc9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x56cc9c | if ((unique, 0x31600, 1)) goto (ram, 0x56ccf4, 1) |  | (ram, 0x56ccf4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x56cca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 20 | 0x56cca0 | (unique, 0x100005af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x56cca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x56cca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 23 | 0x56cca8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 24 | 0x56ccac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 25 | 0x56ccb0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 26 | 0x56ccb0 | if ((unique, 0x31500, 1)) goto (ram, 0x56ccf4, 1) |  | (ram, 0x56ccf4, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x56ccbc | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 28 | 0x56ccbc | (register, 0x4040, 8) = ptradd((unique, 0x100002b7, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100002b7, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 29 | 0x56ccc0 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 30 | 0x56ccc0 | (register, 0x4048, 8) = ptradd((unique, 0x100002cf, 8), (register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x100002cf, 8), (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 31 | 0x56ccc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 32 | 0x56ccc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 33 | 0x56cccc | (unique, 0x81900, 4) = int_right((unique, 0x10000691, 4), (const, 0x7, 4)) | (unique, 0x81900, 4) | (unique, 0x10000691, 4), (const, 0x7, 4) | inferred |
| 34 | 0x56cccc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x56cccc | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x56cccc | (unique, 0x10000691, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000691, 4) | (register, 0x4048, 4) | inferred |
| 37 | 0x56ccd4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 38 | 0x56ccd4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 39 | 0x56ccd4 | (unique, 0x3b200, 4) = phi((unique, 0x10000601, 4), (unique, 0x10000605, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000601, 4), (unique, 0x10000605, 4) | inferred |
| 40 | 0x56ccd4 | (unique, 0x10000601, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x10000601, 4) | (unique, 0x81f00, 4) | inferred |
| 41 | 0x56ccd4 | (unique, 0x10000605, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000605, 4) | (register, 0x40a0, 4) | inferred |
| 42 | 0x56ccdc | (unique, 0x30a00, 4) = int_and((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 43 | 0x56ccdc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 44 | 0x56ccdc | if ((unique, 0x30c00, 1)) goto (ram, 0x56cd00, 1) |  | (ram, 0x56cd00, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x56ccdc | (unique, 0x10000629, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000629, 4) | (unique, 0x3b200, 4) | inferred |
| 46 | 0x56ccdc | (unique, 0x10000635, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000635, 4) | (register, 0x40a8, 4) | inferred |
| 47 | 0x56ccdc | (unique, 0x1000064d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000064d, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x56ccdc | (unique, 0x10000661, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000661, 4) | (register, 0x5140, 4) | inferred |
| 49 | 0x56cce4 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x56cce4 | if ((unique, 0x2b00, 1)) goto (ram, 0x56cd00, 1) |  | (ram, 0x56cd00, 1), (unique, 0x2b00, 1) | inferred |
| 51 | 0x56cce4 | (unique, 0x10000639, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000639, 4) | (register, 0x40a8, 4) | inferred |
| 52 | 0x56cce4 | (unique, 0x10000665, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000665, 4) | (register, 0x5140, 4) | inferred |
| 53 | 0x56ccf0 | branch((ram, 0x56cd00, 1)) |  | (ram, 0x56cd00, 1) | inferred |
| 54 | 0x56ccf0 | (unique, 0x1000063d, 4) = copy((unique, 0x81f00, 4)) | (unique, 0x1000063d, 4) | (unique, 0x81f00, 4) | inferred |
| 55 | 0x56ccf0 | (unique, 0x10000669, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000669, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x56ccf8 | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 57 | 0x56ccf8 | (register, 0x4040, 8) = ptradd((unique, 0x100002ef, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100002ef, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 58 | 0x56ccfc | *((register, 0x4040, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xc2c80000, 4) | exact |
| 59 | 0x56cd00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x56cd00 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 61 | 0x56cd00 | (register, 0x40a0, 4) = phi((unique, 0x10000629, 4), (unique, 0x10000629, 4), (unique, 0x10000629, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x10000629, 4), (unique, 0x10000629, 4), (unique, 0x100006... | inferred |
| 62 | 0x56cd00 | (register, 0x40a8, 4) = phi((unique, 0x10000635, 4), (unique, 0x10000639, 4), (unique, 0x1000063d, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x10000635, 4), (unique, 0x10000639, 4), (unique, 0x100006... | inferred |
| 63 | 0x56cd00 | (register, 0x5120, 4) = phi((unique, 0x1000064d, 4), (unique, 0x1000064d, 4), (unique, 0x1000064d, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x1000064d, 4), (unique, 0x1000064d, 4), (unique, 0x100006... | inferred |
| 64 | 0x56cd00 | (register, 0x5140, 4) = phi((unique, 0x10000661, 4), (unique, 0x10000665, 4), (unique, 0x10000669, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (unique, 0x10000661, 4), (unique, 0x10000665, 4), (unique, 0x100006... | inferred |
| 65 | 0x56cd00 | (register, 0x40a0, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x40a0, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 66 | 0x56cd00 | (register, 0x40a8, 1) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x40a8, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 67 | 0x56cd00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 68 | 0x56cd04 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 69 | 0x56cd0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000695, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000695, 8) | inferred |
| 70 | 0x56cd0c | if ((unique, 0x2400, 1)) goto (ram, 0x56cc98, 1) |  | (ram, 0x56cc98, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x56cd0c | (unique, 0x10000695, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000695, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x56cd14 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x56cd18 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 74 | 0x56cd1c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x56cd20 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 76 | 0x56cd20 | (unique, 0x1000024d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x56cd24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x56cd24 | (register, 0x4040, 8) = phi((unique, 0x1000024d, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000024d, 8), (register, 0x4040, 8) | inferred |
| 79 | 0x56cd24 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 80 | 0x56cd24 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 81 | 0x56cd24 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 82 | 0x56cd24 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 83 | 0x56cd24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 84 | 0x56cd28 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x56cd2c | if ((register, 0x100, 1)) goto (ram, 0x56cd64, 1) |  | (ram, 0x56cd64, 1), (register, 0x100, 1) | inferred |
| 86 | 0x56cd2c | (unique, 0x10000641, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000641, 4) | (register, 0x5120, 4) | inferred |
| 87 | 0x56cd30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x56cd30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 89 | 0x56cd34 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 90 | 0x56cd34 | if ((unique, 0x31500, 1)) goto (ram, 0x56cd54, 1) |  | (ram, 0x56cd54, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x56cd3c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 92 | 0x56cd44 | (unique, 0x2b00, 1) = float_less((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x56cd44 | if ((unique, 0x2b00, 1)) goto (ram, 0x56cd64, 1) |  | (ram, 0x56cd64, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x56cd44 | (unique, 0x10000645, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000645, 4) | (register, 0x5120, 4) | inferred |
| 95 | 0x56cd48 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x56cd50 | branch((ram, 0x56cd64, 1)) |  | (ram, 0x56cd64, 1) | inferred |
| 97 | 0x56cd50 | (unique, 0x10000649, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000649, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x56cd5c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf99999a, 4) | inferred |
| 99 | 0x56cd64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x56cd64 | (register, 0x5120, 4) = phi((unique, 0x10000641, 4), (unique, 0x10000645, 4), (unique, 0x10000649, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (unique, 0x10000641, 4), (unique, 0x10000645, 4), (unique, 0x100006... | inferred |
| 101 | 0x56cd64 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 102 | 0x56cd64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 103 | 0x56cd68 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x56cd6c | if ((register, 0x100, 1)) goto (ram, 0x56cd90, 1) |  | (ram, 0x56cd90, 1), (register, 0x100, 1) | inferred |
| 105 | 0x56cd6c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 106 | 0x56cd6c | (unique, 0x10000685, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000685, 4) | (register, 0x5140, 4) | inferred |
| 107 | 0x56cd70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x56cd70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 109 | 0x56cd74 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 110 | 0x56cd74 | if ((unique, 0x31500, 1)) goto (ram, 0x56cec8, 1) |  | (ram, 0x56cec8, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x56cd7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 112 | 0x56cd84 | (unique, 0x2b00, 1) = float_less((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x56cd84 | if ((unique, 0x2b00, 1)) goto (ram, 0x56cd90, 1) |  | (ram, 0x56cd90, 1), (unique, 0x2b00, 1) | inferred |
| 114 | 0x56cd84 | (unique, 0x10000689, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000689, 4) | (register, 0x5140, 4) | inferred |
| 115 | 0x56cd88 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x56cd8c | (unique, 0x1000068d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000068d, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x56cd94 | (unique, 0x10000247, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000247, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 118 | 0x56cd94 | if ((unique, 0x10000247, 1)) goto (ram, 0x56cee0, 1) |  | (ram, 0x56cee0, 1), (unique, 0x10000247, 1) | inferred |
| 119 | 0x56cd94 | (unique, 0x10000248, 4) = phi((unique, 0x10000681, 4), (unique, 0x10000685, 4), (unique, 0x10000689, 4), (unique, 0x1000068d, 4)) | (unique, 0x10000248, 4) | (unique, 0x10000681, 4), (unique, 0x10000685, 4), (unique, 0x100006... | inferred |
| 120 | 0x56cd94 | (unique, 0x1000024c, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)) | (unique, 0x1000024c, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1), (register, 0x40a8, 1)... | inferred |
| 121 | 0x56cd98 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x56cdac | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x56cdb0 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x56cdb4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 125 | 0x56cdb4 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 126 | 0x56cdb4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 127 | 0x56cdb8 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 128 | 0x56cdb8 | (register, 0x40c8, 8) = ptradd((unique, 0x1000036f, 8), (register, 0x40b0, 8), (const, 0x2, 8)) | (register, 0x40c8, 8) | (unique, 0x1000036f, 8), (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 129 | 0x56cdbc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 130 | 0x56cdc0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 131 | 0x56cdc0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 132 | 0x56cdc0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x56cdc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x56cde4, 1) |  | (ram, 0x56cde4, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x56cdc0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 135 | 0x56cdc8 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 136 | 0x56cdc8 | (register, 0x4048, 8) = ptradd((unique, 0x1000038f, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000038f, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 137 | 0x56cdcc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 138 | 0x56cdd0 | (unique, 0x7e200, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 139 | 0x56cdd0 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 140 | 0x56cdd4 | if ((register, 0x108, 1)) goto (ram, 0x56cdd8, 1) |  | (ram, 0x56cdd8, 1), (register, 0x108, 1) | inferred |
| 141 | 0x56cdd4 | (unique, 0x10000621, 4) = copy((unique, 0x10000248, 4)) | (unique, 0x10000621, 4) | (unique, 0x10000248, 4) | inferred |
| 142 | 0x56cdd4 | (unique, 0x10000625, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000625, 4) | (register, 0x5120, 4) | inferred |
| 143 | 0x56cdd8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x56cdd8 | (register, 0x5020, 4) = phi((unique, 0x10000621, 4), (unique, 0x10000625, 4)) | (register, 0x5020, 4) | (unique, 0x10000621, 4), (unique, 0x10000625, 4) | inferred |
| 145 | 0x56cddc | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 146 | 0x56cde0 | branch((ram, 0x56cdf8, 1)) |  | (ram, 0x56cdf8, 1) | inferred |
| 147 | 0x56cde8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 148 | 0x56cde8 | (register, 0x4040, 8) = ptradd((unique, 0x100003af, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100003af, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 149 | 0x56cdec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 150 | 0x56cdf0 | (unique, 0x1000069d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x1000069d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x56cdf0 | (register, 0x5000, 4) = cast((unique, 0x1000069d, 4)) | (register, 0x5000, 4) | (unique, 0x1000069d, 4) | inferred |
| 152 | 0x56cdf4 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 153 | 0x56cdf8 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 154 | 0x56cdf8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x56ce00 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x41200000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x56ce08 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 157 | 0x56ce08 | (register, 0x40c0, 8) = ptradd((unique, 0x100003cf, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x100003cf, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 158 | 0x56ce0c | *((register, 0x40c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4) | exact |
| 159 | 0x56ce10 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 160 | 0x56ce14 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 161 | 0x56ce14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 162 | 0x56ce14 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x56ce14 | if ((unique, 0x30c00, 1)) goto (ram, 0x56cea0, 1) |  | (ram, 0x56cea0, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x56ce14 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 165 | 0x56ce18 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 166 | 0x56ce18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 167 | 0x56ce18 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x56ce18 | if ((unique, 0x30c00, 1)) goto (ram, 0x56ceac, 1) |  | (ram, 0x56ceac, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x56ce18 | (unique, 0x1000066d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000066d, 4) | (register, 0x5000, 4) | inferred |
| 170 | 0x56ce1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 171 | 0x56ce1c | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 172 | 0x56ce1c | (unique, 0xe300, 8) = ptradd((unique, 0x100003e7, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e7, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 173 | 0x56ce20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x56ce20 | if ((unique, 0x31600, 1)) goto (ram, 0x56ceac, 1) |  | (ram, 0x56ceac, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x56ce20 | (unique, 0x10000671, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000671, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x56ce24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b7, 8) | exact |
| 177 | 0x56ce24 | (unique, 0x100005b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x56ce28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x56ce28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 180 | 0x56ce2c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 181 | 0x56ce38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 182 | 0x56ce38 | (unique, 0x10000407, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000407, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 183 | 0x56ce38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000407, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000407, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 184 | 0x56ce3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005bf, 8) | exact |
| 185 | 0x56ce3c | (unique, 0x100005bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x56ce40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x56ce40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 188 | 0x56ce44 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 189 | 0x56ce48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 190 | 0x56ce48 | (unique, 0x10000427, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000427, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 191 | 0x56ce48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000427, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000427, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 192 | 0x56ce4c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 193 | 0x56ce50 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 194 | 0x56ce50 | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x56ce54 | (register, 0x40d0, 8) = int_sext((unique, 0x7c800, 2)) | (register, 0x40d0, 8) | (unique, 0x7c800, 2) | inferred |
| 196 | 0x56ce58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005c7, 8) | exact |
| 197 | 0x56ce58 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x56ce60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x56ce60 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 200 | 0x56ce64 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 201 | 0x56ce64 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 202 | 0x56ce68 | (register, 0x4040, 8) = (register, 0x40d0, 8) - (register, 0x4000, 8) | (register, 0x4040, 8) | (register, 0x40d0, 8), (register, 0x4000, 8) | exact |
| 203 | 0x56ce6c | (register, 0x5000, 4) = int2float((unique, 0x100006a1, 8)) | (register, 0x5000, 4) | (unique, 0x100006a1, 8) | inferred |
| 204 | 0x56ce6c | (unique, 0x100006a1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006a1, 8) | (register, 0x4040, 8) | inferred |
| 205 | 0x56ce70 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 206 | 0x56ce74 | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 207 | 0x56ce78 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x56ce7c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 209 | 0x56ce80 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x56ce84 | if ((register, 0x100, 1)) goto (ram, 0x56ceac, 1) |  | (ram, 0x56ceac, 1), (register, 0x100, 1) | inferred |
| 211 | 0x56ce84 | (unique, 0x10000675, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000675, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x56ce88 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 213 | 0x56ce94 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x56ce94 | if ((unique, 0x2b00, 1)) goto (ram, 0x56ceac, 1) |  | (ram, 0x56ceac, 1), (unique, 0x2b00, 1) | inferred |
| 215 | 0x56ce94 | (unique, 0x10000679, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000679, 4) | (register, 0x5020, 4) | inferred |
| 216 | 0x56ce9c | branch((ram, 0x56ceac, 1)) |  | (ram, 0x56ceac, 1) | inferred |
| 217 | 0x56ce9c | (unique, 0x1000067d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000067d, 4) | (register, 0x5040, 4) | inferred |
| 218 | 0x56cea0 | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x56cea4 | branch((ram, 0x56ceb0, 1)) |  | (ram, 0x56ceb0, 1) | inferred |
| 220 | 0x56ceac | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x56ceac | (register, 0x5000, 4) = phi((unique, 0x1000066d, 4), (unique, 0x10000671, 4), (unique, 0x10000675, 4), (unique, 0x10000679, 4), (unique, 0x1000067d, 4)) | (register, 0x5000, 4) | (unique, 0x1000066d, 4), (unique, 0x10000671, 4), (unique, 0x100006... | inferred |
| 222 | 0x56ceb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x56ceb0 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 224 | 0x56ceb0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 225 | 0x56ceb0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 226 | 0x56ceb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 227 | 0x56ceb4 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 228 | 0x56cebc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100006a9, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100006a9, 8) | inferred |
| 229 | 0x56cebc | if ((unique, 0x2400, 1)) goto (ram, 0x56cdb4, 1) |  | (ram, 0x56cdb4, 1), (unique, 0x2400, 1) | inferred |
| 230 | 0x56cebc | (unique, 0x100006a9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006a9, 8) | (register, 0x4040, 8) | inferred |
| 231 | 0x56cec0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x56ced0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf99999a, 4) | inferred |
| 233 | 0x56cedc | (unique, 0x10000681, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000681, 4) | (register, 0x5000, 4) | inferred |
| 234 | 0x56cee0 | (register, 0x5180, 4) = copy((const, 0x0, 4)) | (register, 0x5180, 4) | (const, 0x0, 4) | inferred |
| 235 | 0x56cee4 | (register, 0x51a0, 4) = copy((const, 0x0, 4)) | (register, 0x51a0, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x56cee8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 237 | 0x56cee8 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 238 | 0x56cee8 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 239 | 0x56cee8 | (register, 0x101, 1) = float_notequal((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 240 | 0x56ceec | *((unique, 0xc000, 8)) = (unique, 0x10000248, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000248, 4) | exact |
| 241 | 0x56ceec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 242 | 0x56cef0 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 243 | 0x56cef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20c, 8) | inferred |
| 244 | 0x56cef4 | *((unique, 0xbc00, 8)) = (unique, 0x1000024c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000024c, 1) | exact |
| 245 | 0x56cef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 246 | 0x56cef8 | *((unique, 0xbc00, 8)) = (register, 0x40a0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a0, 1) | exact |
| 247 | 0x56cef8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 248 | 0x56cefc | if ((register, 0x101, 1)) goto (ram, 0x56cf20, 1) |  | (ram, 0x56cf20, 1), (register, 0x101, 1) | inferred |
| 249 | 0x56cf14 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0xbf4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0xbf4ccccd, 4) | inferred |
| 250 | 0x56cf14 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 251 | 0x56cf18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x467ffc00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x467ffc00, 4) | inferred |
| 252 | 0x56cf1c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 253 | 0x56cf20 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 254 | 0x56cf20 | if ((unique, 0x31500, 1)) goto (ram, 0x56d018, 1) |  | (ram, 0x56d018, 1), (unique, 0x31500, 1) | inferred |
| 255 | 0x56cf20 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 256 | 0x56cf20 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 257 | 0x56cf28 | (register, 0x5120, 4) = copy((const, 0x467ffc00, 4)) | (register, 0x5120, 4) | (const, 0x467ffc00, 4) | inferred |
| 258 | 0x56cf30 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 259 | 0x56cf34 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 260 | 0x56cf38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x204, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x204, 8) | inferred |
| 261 | 0x56cf3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x200, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x200, 8) | inferred |
| 262 | 0x56cf44 | (unique, 0x100006b1, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x467ffc00, 4)) | (unique, 0x100006b1, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x467ffc00, 4) | inferred |
| 263 | 0x56cf44 | (register, 0x5140, 4) = cast((unique, 0x100006b1, 4)) | (register, 0x5140, 4) | (unique, 0x100006b1, 4) | inferred |
| 264 | 0x56cf4c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x56cf50 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100004a7, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 266 | 0x56cf50 | (register, 0x4040, 8) = ptradd((unique, 0x100004a7, 8), (register, 0x40a8, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100004a7, 8), (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 267 | 0x56cf54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 268 | 0x56cf5c | (unique, 0x100004c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x100004c7, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 269 | 0x56cf5c | (register, 0x4048, 8) = ptradd((unique, 0x100004c7, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100004c7, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 270 | 0x56cf60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 271 | 0x56cf64 | (register, 0x108, 1) = int_notequal((unique, 0x10000211, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000211, 2), (const, 0x0, 2) | inferred |
| 272 | 0x56cf64 | (unique, 0x10000211, 2) = int_and((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x10000211, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 273 | 0x56cf68 | if ((register, 0x108, 1)) goto (ram, 0x56cf6c, 1) |  | (ram, 0x56cf6c, 1), (register, 0x108, 1) | inferred |
| 274 | 0x56cf68 | (unique, 0x10000619, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000619, 4) | (register, 0x5140, 4) | inferred |
| 275 | 0x56cf68 | (unique, 0x1000061d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000061d, 4) | (register, 0x5120, 4) | inferred |
| 276 | 0x56cf6c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 277 | 0x56cf6c | (register, 0x5020, 4) = phi((unique, 0x10000619, 4), (unique, 0x1000061d, 4)) | (register, 0x5020, 4) | (unique, 0x10000619, 4), (unique, 0x1000061d, 4) | inferred |
| 278 | 0x56cf70 | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 279 | 0x56cf74 | (unique, 0x100005ff, 2) = *((const, 0x1b1, 4)) | (unique, 0x100005ff, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 280 | 0x56cf74 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005ff, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005ff, 2), (const, 0x0, 4) | inferred |
| 281 | 0x56cf78 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000214, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000214, 1), (const, 0x0, 1) | inferred |
| 282 | 0x56cf78 | if ((unique, 0x30c00, 1)) goto (ram, 0x56cf88, 1) |  | (ram, 0x56cf88, 1), (unique, 0x30c00, 1) | inferred |
| 283 | 0x56cf78 | (unique, 0x10000213, 1) = int_right((unique, 0x4a100, 1), (const, 0x4, 4)) | (unique, 0x10000213, 1) | (unique, 0x4a100, 1), (const, 0x4, 4) | inferred |
| 284 | 0x56cf78 | (unique, 0x10000214, 1) = int_and((unique, 0x10000213, 1), (const, 0x1, 1)) | (unique, 0x10000214, 1) | (unique, 0x10000213, 1), (const, 0x1, 1) | inferred |
| 285 | 0x56cf7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x56cf7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 287 | 0x56cf80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x56cf80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 289 | 0x56cf84 | branch((ram, 0x56cf90, 1)) |  | (ram, 0x56cf90, 1) | inferred |
| 290 | 0x56cf88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x56cf88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 292 | 0x56cf8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x56cf8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f8, 8) | inferred |
| 294 | 0x56cf90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 295 | 0x56cf90 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 296 | 0x56cf90 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 297 | 0x56cf94 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x56cf98 | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 299 | 0x56cf9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 300 | 0x56cfa0 | (register, 0x108, 1) = int_notequal((unique, 0x10000215, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x10000215, 2), (const, 0x0, 2) | inferred |
| 301 | 0x56cfa0 | (unique, 0x10000215, 2) = int_and((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x10000215, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 302 | 0x56cfa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 303 | 0x56cfa4 | (unique, 0x3b500, 8) = phi((unique, 0x10000609, 8), (unique, 0x10000611, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000609, 8), (unique, 0x10000611, 8) | inferred |
| 304 | 0x56cfa4 | (unique, 0x10000609, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000609, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x56cfa4 | (unique, 0x10000611, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000611, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x56cfa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 307 | 0x56cfac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 308 | 0x56cfb0 | *((register, 0x4048, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 4) | exact |
| 309 | 0x56cfb4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 310 | 0x56cfb4 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 311 | 0x56cfb4 | (unique, 0xe300, 8) = ptradd((unique, 0x100004ff, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004ff, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 312 | 0x56cfb8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 313 | 0x56cfbc | if ((register, 0x101, 1)) goto (ram, 0x56cfd0, 1) |  | (ram, 0x56cfd0, 1), (register, 0x101, 1) | inferred |
| 314 | 0x56cfc0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 315 | 0x56cfc0 | if ((unique, 0x31600, 1)) goto (ram, 0x56d008, 1) |  | (ram, 0x56d008, 1), (unique, 0x31600, 1) | inferred |
| 316 | 0x56cfc0 | (unique, 0x1000065d, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000065d, 4) | (register, 0x5100, 4) | inferred |
| 317 | 0x56cfd0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 318 | 0x56cfd0 | if ((unique, 0x31600, 1)) goto (ram, 0x56d008, 1) |  | (ram, 0x56d008, 1), (unique, 0x31600, 1) | inferred |
| 319 | 0x56cfd4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x467ffc00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x467ffc00, 4) | inferred |
| 320 | 0x56cfd4 | (register, 0x5000, 16) = int_zext((unique, 0x100006b5, 4)) | (register, 0x5000, 16) | (unique, 0x100006b5, 4) | inferred |
| 321 | 0x56cfd4 | (unique, 0x100006b5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100006b5, 4) | (register, 0x5000, 4) | inferred |
| 322 | 0x56cfd8 | (register, 0x5000, 4) = (ram, 0x330d50, 8)((VARIABLE, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x330d50, 8), (VARIABLE, 0x0, 4) | inferred |
| 323 | 0x56cfd8 | (VARIABLE, 0x0, 4) = float2float((unique, 0x100006b9, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x100006b9, 16) | inferred |
| 324 | 0x56cfd8 | (unique, 0x100006b9, 16) = cast((register, 0x5000, 16)) | (unique, 0x100006b9, 16) | (register, 0x5000, 16) | inferred |
| 325 | 0x56cfdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 326 | 0x56cfe0 | (unique, 0x10000659, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000659, 4) | (register, 0x5000, 4) | inferred |
| 327 | 0x56cfe4 | (ram, 0x3246f0, 8)((register, 0x40a0, 8), (register, 0x5000, 4)) |  | (ram, 0x3246f0, 8), (register, 0x40a0, 8), (register, 0x5000, 4) | inferred |
| 328 | 0x56cfe4 | (register, 0x5000, 4) = phi((unique, 0x10000659, 4), (unique, 0x1000065d, 4)) | (register, 0x5000, 4) | (unique, 0x10000659, 4), (unique, 0x1000065d, 4) | inferred |
| 329 | 0x56cfe8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 330 | 0x56cfe8 | (unique, 0x10000517, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x10000517, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 331 | 0x56cfe8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000517, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000517, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 332 | 0x56cfec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x56cfec | if ((unique, 0x31600, 1)) goto (ram, 0x56d008, 1) |  | (ram, 0x56d008, 1), (unique, 0x31600, 1) | inferred |
| 334 | 0x56cff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005cf, 8) | exact |
| 335 | 0x56cff0 | (unique, 0x100005cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x56d000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x56d000 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 338 | 0x56d004 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 339 | 0x56d008 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 340 | 0x56d008 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 341 | 0x56d008 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 342 | 0x56d00c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 343 | 0x56d014 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100006c9, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100006c9, 8) | inferred |
| 344 | 0x56d014 | if ((unique, 0x2400, 1)) goto (ram, 0x56cf4c, 1) |  | (ram, 0x56cf4c, 1), (unique, 0x2400, 1) | inferred |
| 345 | 0x56d014 | (unique, 0x100006c9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006c9, 8) | (register, 0x4040, 8) | inferred |
| 346 | 0x56d03c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x56cc48\n0x56cc78"]
    BB1["Block 1\n0x56cd14\n0x56cd20"]
    BB2["Block 2\n0x56cc7c\n0x56cc94"]
    BB3["Block 3\n0x56cc98\n0x56cc9c"]
    BB4["Block 4\n0x56cca0\n0x56ccb0"]
    BB5["Block 5\n0x56ccf4\n0x56ccfc"]
    BB6["Block 6\n0x56ccb4\n0x56ccd4"]
    BB7["Block 7\n0x56ccd4\n0x56ccd4"]
    BB8["Block 8\n0x56ccd4\n0x56ccdc"]
    BB9["Block 9\n0x56cce0\n0x56cce4"]
    BB10["Block 10\n0x56cce8\n0x56ccf0"]
    BB11["Block 11\n0x56cd00\n0x56cd0c"]
    BB12["Block 12\n0x56cd24\n0x56cd2c"]
    BB13["Block 13\n0x56cd30\n0x56cd34"]
    BB14["Block 14\n0x56cd54\n0x56cd60"]
    BB15["Block 15\n0x56cd38\n0x56cd44"]
    BB16["Block 16\n0x56cd48\n0x56cd50"]
    BB17["Block 17\n0x56cd64\n0x56cd6c"]
    BB18["Block 18\n0x56cd70\n0x56cd74"]
    BB19["Block 19\n0x56cec8\n0x56cedc"]
    BB20["Block 20\n0x56cd78\n0x56cd84"]
    BB21["Block 21\n0x56cd88\n0x56cd8c"]
    BB22["Block 22\n0x56cd94\n0x56cd94"]
    BB23["Block 23\n0x56cee0\n0x56cee4"]
    BB24["Block 24\n0x56cd98\n0x56cdb0"]
    BB25["Block 25\n0x56cdb4\n0x56cdc0"]
    BB26["Block 26\n0x56cde4\n0x56cdf4"]
    BB27["Block 27\n0x56cdc4\n0x56cdd4"]
    BB28["Block 28\n0x56cdd4\n0x56cdd4"]
    BB29["Block 29\n0x56cdd8\n0x56cde0"]
    BB30["Block 30\n0x56cdf8\n0x56ce14"]
    BB31["Block 31\n0x56cea0\n0x56cea4"]
    BB32["Block 32\n0x56ce18\n0x56ce18"]
    BB33["Block 33\n0x56ce1c\n0x56ce20"]
    BB34["Block 34\n0x56ce24\n0x56ce84"]
    BB35["Block 35\n0x56ce88\n0x56ce94"]
    BB36["Block 36\n0x56ce98\n0x56ce9c"]
    BB37["Block 37\n0x56ceac\n0x56ceac"]
    BB38["Block 38\n0x56ceb0\n0x56cebc"]
    BB39["Block 39\n0x56cee8\n0x56cefc"]
    BB40["Block 40\n0x56cf00\n0x56cf1c"]
    BB41["Block 41\n0x56cf20\n0x56cf20"]
    BB42["Block 42\n0x56cf24\n0x56cf48"]
    BB43["Block 43\n0x56cf4c\n0x56cf68"]
    BB44["Block 44\n0x56cf68\n0x56cf68"]
    BB45["Block 45\n0x56cf6c\n0x56cf78"]
    BB46["Block 46\n0x56cf88\n0x56cf8c"]
    BB47["Block 47\n0x56cf7c\n0x56cf84"]
    BB48["Block 48\n0x56cf90\n0x56cfa4"]
    BB49["Block 49\n0x56cfa4\n0x56cfa4"]
    BB50["Block 50\n0x56cfa4\n0x56cfbc"]
    BB51["Block 51\n0x56cfd0\n0x56cfd0"]
    BB52["Block 52\n0x56cfd4\n0x56cfe0"]
    BB53["Block 53\n0x56cfc0\n0x56cfc0"]
    BB54["Block 54\n0x56cfe4\n0x56cfec"]
    BB55["Block 55\n0x56cff0\n0x56d004"]
    BB56["Block 56\n0x56d008\n0x56d014"]
    BB57["Block 57\n0x56d018\n0x56d03c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB39
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB25
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB57
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cc48 | 0x56cc78 | 0 | 2 |
| 1 | 0x56cd14 | 0x56cd20 | 1 | 1 |
| 2 | 0x56cc7c | 0x56cc94 | 1 | 1 |
| 3 | 0x56cc98 | 0x56cc9c | 2 | 2 |
| 4 | 0x56cca0 | 0x56ccb0 | 1 | 2 |
| 5 | 0x56ccf4 | 0x56ccfc | 2 | 1 |
| 6 | 0x56ccb4 | 0x56ccd4 | 1 | 2 |
| 7 | 0x56ccd4 | 0x56ccd4 | 1 | 1 |
| 8 | 0x56ccd4 | 0x56ccdc | 2 | 2 |
| 9 | 0x56cce0 | 0x56cce4 | 1 | 2 |
| 10 | 0x56cce8 | 0x56ccf0 | 1 | 1 |
| 11 | 0x56cd00 | 0x56cd0c | 4 | 2 |
| 12 | 0x56cd24 | 0x56cd2c | 2 | 2 |
| 13 | 0x56cd30 | 0x56cd34 | 1 | 2 |
| 14 | 0x56cd54 | 0x56cd60 | 1 | 1 |
| 15 | 0x56cd38 | 0x56cd44 | 1 | 2 |
| 16 | 0x56cd48 | 0x56cd50 | 1 | 1 |
| 17 | 0x56cd64 | 0x56cd6c | 4 | 2 |
| 18 | 0x56cd70 | 0x56cd74 | 1 | 2 |
| 19 | 0x56cec8 | 0x56cedc | 1 | 1 |
| 20 | 0x56cd78 | 0x56cd84 | 1 | 2 |
| 21 | 0x56cd88 | 0x56cd8c | 1 | 1 |
| 22 | 0x56cd94 | 0x56cd94 | 4 | 2 |
| 23 | 0x56cee0 | 0x56cee4 | 1 | 1 |
| 24 | 0x56cd98 | 0x56cdb0 | 1 | 1 |
| 25 | 0x56cdb4 | 0x56cdc0 | 2 | 2 |
| 26 | 0x56cde4 | 0x56cdf4 | 1 | 1 |
| 27 | 0x56cdc4 | 0x56cdd4 | 1 | 2 |
| 28 | 0x56cdd4 | 0x56cdd4 | 1 | 1 |
| 29 | 0x56cdd8 | 0x56cde0 | 2 | 1 |
| 30 | 0x56cdf8 | 0x56ce14 | 2 | 2 |
| 31 | 0x56cea0 | 0x56cea4 | 1 | 1 |
| 32 | 0x56ce18 | 0x56ce18 | 1 | 2 |
| 33 | 0x56ce1c | 0x56ce20 | 1 | 2 |
| 34 | 0x56ce24 | 0x56ce84 | 1 | 2 |
| 35 | 0x56ce88 | 0x56ce94 | 1 | 2 |
| 36 | 0x56ce98 | 0x56ce9c | 1 | 1 |
| 37 | 0x56ceac | 0x56ceac | 5 | 1 |
| 38 | 0x56ceb0 | 0x56cebc | 2 | 2 |
| 39 | 0x56cee8 | 0x56cefc | 2 | 2 |
| 40 | 0x56cf00 | 0x56cf1c | 1 | 1 |
| 41 | 0x56cf20 | 0x56cf20 | 2 | 2 |
| 42 | 0x56cf24 | 0x56cf48 | 1 | 1 |
| 43 | 0x56cf4c | 0x56cf68 | 2 | 2 |
| 44 | 0x56cf68 | 0x56cf68 | 1 | 1 |
| 45 | 0x56cf6c | 0x56cf78 | 2 | 2 |
| 46 | 0x56cf88 | 0x56cf8c | 1 | 1 |
| 47 | 0x56cf7c | 0x56cf84 | 1 | 1 |
| 48 | 0x56cf90 | 0x56cfa4 | 2 | 2 |
| 49 | 0x56cfa4 | 0x56cfa4 | 1 | 1 |
| 50 | 0x56cfa4 | 0x56cfbc | 2 | 2 |
| 51 | 0x56cfd0 | 0x56cfd0 | 1 | 2 |
| 52 | 0x56cfd4 | 0x56cfe0 | 1 | 1 |
| 53 | 0x56cfc0 | 0x56cfc0 | 1 | 2 |
| 54 | 0x56cfe4 | 0x56cfec | 2 | 2 |
| 55 | 0x56cff0 | 0x56d004 | 1 | 1 |
| 56 | 0x56d008 | 0x56d014 | 4 | 2 |
| 57 | 0x56d018 | 0x56d03c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x56cc48\n0x56cc7b"]
    BB1["Block 1\n0x56cc7c\n0x56cc97"]
    BB2["Block 2\n0x56cc98\n0x56cc9f"]
    BB3["Block 3\n0x56cca0\n0x56ccb3"]
    BB4["Block 4\n0x56ccb4\n0x56ccdf"]
    BB5["Block 5\n0x56cce0\n0x56cce7"]
    BB6["Block 6\n0x56cce8\n0x56ccf3"]
    BB7["Block 7\n0x56ccf4\n0x56ccff"]
    BB8["Block 8\n0x56cd00\n0x56cd0f"]
    BB9["Block 9\n0x56cd10\n0x56cd13"]
    BB10["Block 10\n0x56cd14\n0x56cd23"]
    BB11["Block 11\n0x56cd24\n0x56cd2f"]
    BB12["Block 12\n0x56cd30\n0x56cd37"]
    BB13["Block 13\n0x56cd38\n0x56cd47"]
    BB14["Block 14\n0x56cd48\n0x56cd53"]
    BB15["Block 15\n0x56cd54\n0x56cd63"]
    BB16["Block 16\n0x56cd64\n0x56cd6f"]
    BB17["Block 17\n0x56cd70\n0x56cd77"]
    BB18["Block 18\n0x56cd78\n0x56cd87"]
    BB19["Block 19\n0x56cd88\n0x56cd8f"]
    BB20["Block 20\n0x56cd90\n0x56cd97"]
    BB21["Block 21\n0x56cd98\n0x56cdb3"]
    BB22["Block 22\n0x56cdb4\n0x56cdc3"]
    BB23["Block 23\n0x56cdc4\n0x56cde3"]
    BB24["Block 24\n0x56cde4\n0x56cdf7"]
    BB25["Block 25\n0x56cdf8\n0x56ce17"]
    BB26["Block 26\n0x56ce18\n0x56ce1b"]
    BB27["Block 27\n0x56ce1c\n0x56ce23"]
    BB28["Block 28\n0x56ce24\n0x56ce33"]
    BB29["Block 29\n0x56ce34\n0x56ce87"]
    BB30["Block 30\n0x56ce88\n0x56ce97"]
    BB31["Block 31\n0x56ce98\n0x56ce9f"]
    BB32["Block 32\n0x56cea0\n0x56cea7"]
    BB33["Block 33\n0x56cea8\n0x56ceab"]
    BB34["Block 34\n0x56ceac\n0x56ceaf"]
    BB35["Block 35\n0x56ceb0\n0x56cebf"]
    BB36["Block 36\n0x56cec0\n0x56cec7"]
    BB37["Block 37\n0x56cec8\n0x56cedf"]
    BB38["Block 38\n0x56cee0\n0x56cee7"]
    BB39["Block 39\n0x56cee8\n0x56ceff"]
    BB40["Block 40\n0x56cf00\n0x56cf1f"]
    BB41["Block 41\n0x56cf20\n0x56cf23"]
    BB42["Block 42\n0x56cf24\n0x56cf4b"]
    BB43["Block 43\n0x56cf4c\n0x56cf7b"]
    BB44["Block 44\n0x56cf7c\n0x56cf87"]
    BB45["Block 45\n0x56cf88\n0x56cf8f"]
    BB46["Block 46\n0x56cf90\n0x56cfbf"]
    BB47["Block 47\n0x56cfc0\n0x56cfc3"]
    BB48["Block 48\n0x56cfc4\n0x56cfcf"]
    BB49["Block 49\n0x56cfd0\n0x56cfd3"]
    BB50["Block 50\n0x56cfd4\n0x56cfe3"]
    BB51["Block 51\n0x56cfe4\n0x56cfef"]
    BB52["Block 52\n0x56cff0\n0x56d007"]
    BB53["Block 53\n0x56d008\n0x56d017"]
    BB54["Block 54\n0x56d018\n0x56d03f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB22
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB39
    BB37 -->|"CONDITIONAL JUMP"| BB21
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB54
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB53
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB43
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56cc48 | 0x56cc7b | 13 |
| 1 | 0x56cc7c | 0x56cc97 | 7 |
| 2 | 0x56cc98 | 0x56cc9f | 2 |
| 3 | 0x56cca0 | 0x56ccb3 | 5 |
| 4 | 0x56ccb4 | 0x56ccdf | 11 |
| 5 | 0x56cce0 | 0x56cce7 | 2 |
| 6 | 0x56cce8 | 0x56ccf3 | 3 |
| 7 | 0x56ccf4 | 0x56ccff | 3 |
| 8 | 0x56cd00 | 0x56cd0f | 4 |
| 9 | 0x56cd10 | 0x56cd13 | 1 |
| 10 | 0x56cd14 | 0x56cd23 | 4 |
| 11 | 0x56cd24 | 0x56cd2f | 3 |
| 12 | 0x56cd30 | 0x56cd37 | 2 |
| 13 | 0x56cd38 | 0x56cd47 | 4 |
| 14 | 0x56cd48 | 0x56cd53 | 3 |
| 15 | 0x56cd54 | 0x56cd63 | 4 |
| 16 | 0x56cd64 | 0x56cd6f | 3 |
| 17 | 0x56cd70 | 0x56cd77 | 2 |
| 18 | 0x56cd78 | 0x56cd87 | 4 |
| 19 | 0x56cd88 | 0x56cd8f | 2 |
| 20 | 0x56cd90 | 0x56cd97 | 2 |
| 21 | 0x56cd98 | 0x56cdb3 | 7 |
| 22 | 0x56cdb4 | 0x56cdc3 | 4 |
| 23 | 0x56cdc4 | 0x56cde3 | 8 |
| 24 | 0x56cde4 | 0x56cdf7 | 5 |
| 25 | 0x56cdf8 | 0x56ce17 | 8 |
| 26 | 0x56ce18 | 0x56ce1b | 1 |
| 27 | 0x56ce1c | 0x56ce23 | 2 |
| 28 | 0x56ce24 | 0x56ce33 | 4 |
| 29 | 0x56ce34 | 0x56ce87 | 21 |
| 30 | 0x56ce88 | 0x56ce97 | 4 |
| 31 | 0x56ce98 | 0x56ce9f | 2 |
| 32 | 0x56cea0 | 0x56cea7 | 2 |
| 33 | 0x56cea8 | 0x56ceab | 1 |
| 34 | 0x56ceac | 0x56ceaf | 1 |
| 35 | 0x56ceb0 | 0x56cebf | 4 |
| 36 | 0x56cec0 | 0x56cec7 | 2 |
| 37 | 0x56cec8 | 0x56cedf | 6 |
| 38 | 0x56cee0 | 0x56cee7 | 2 |
| 39 | 0x56cee8 | 0x56ceff | 6 |
| 40 | 0x56cf00 | 0x56cf1f | 8 |
| 41 | 0x56cf20 | 0x56cf23 | 1 |
| 42 | 0x56cf24 | 0x56cf4b | 10 |
| 43 | 0x56cf4c | 0x56cf7b | 12 |
| 44 | 0x56cf7c | 0x56cf87 | 3 |
| 45 | 0x56cf88 | 0x56cf8f | 2 |
| 46 | 0x56cf90 | 0x56cfbf | 12 |
| 47 | 0x56cfc0 | 0x56cfc3 | 1 |
| 48 | 0x56cfc4 | 0x56cfcf | 3 |
| 49 | 0x56cfd0 | 0x56cfd3 | 1 |
| 50 | 0x56cfd4 | 0x56cfe3 | 4 |
| 51 | 0x56cfe4 | 0x56cfef | 3 |
| 52 | 0x56cff0 | 0x56d007 | 6 |
| 53 | 0x56d008 | 0x56d017 | 4 |
| 54 | 0x56d018 | 0x56d03f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 17 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 25 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 32 | 37 |
| 30 | 38 |
| 22 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 50 | 54 |
| 54 | 55 |
| 50 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x330d50, 8) |
| call_arg | callee: (ram, 0x3246f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RescaleChannelVolumes["RescaleChannelVolumes"]
    ResumeAllSounds_caller["ResumeAllSounds"]
    ResumeAllSounds_caller --> RescaleChannelVolumes
    Service_caller["Service"]
    Service_caller --> RescaleChannelVolumes
    None_callee[""]
    RescaleChannelVolumes --->|"indirect"| None_callee
    None_callee[""]
    RescaleChannelVolumes -->|"call"| None_callee
    powf_callee["powf"]
    RescaleChannelVolumes -->|"call"| powf_callee
    None_callee[""]
    RescaleChannelVolumes --->|"indirect"| None_callee
    None_callee[""]
    RescaleChannelVolumes --->|"indirect"| None_callee
    None_callee[""]
    RescaleChannelVolumes --->|"indirect"| None_callee
    None_callee[""]
    RescaleChannelVolumes -->|"call"| None_callee
    AudioLog10_callee["AudioLog10"]
    RescaleChannelVolumes -->|"call"| AudioLog10_callee
    SetVolume_callee["SetVolume"]
    RescaleChannelVolumes -->|"call"| SetVolume_callee
    None_callee[""]
    RescaleChannelVolumes --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResumeAllSounds` | `CAEAudioHardware` | `0x56dbb8` |
| `Service` | `CAEAudioHardware` | `0x56cb9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56cca8` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56cdf0` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x56ce00` | No | Yes | powf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56ce2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56ce44` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x56ce64` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x56cf44` | No | No |  |
| `AudioLog10` | `CAEAudioUtility` | `0x330d50` | `0x56cfd8` | No | Yes | AudioLog10 |
| `SetVolume` | `CAEAudioChannel` | `0x3246f0` | `0x56cfe4` | No | Yes | SetVolume |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56d004` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876320` | — | — | INDIRECTION | No | Yes |
| `0x8c69a8` | — | — | DATA | No | Yes |
| `0x56cbb4` | CAEAudioHardware::Service | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dbc0` | CAEAudioHardware::ResumeAllSounds | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CAEAudioHardware::RescaleChannelVolumes | CAEAudioHardware | WRITE | Yes | Yes |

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

