# Function: `GetBeatInfo`

> **Qualified Name:** `CAEAudioHardware::GetBeatInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d400` |
| **Signature** | `void GetBeatInfo(CAEAudioHardware * this, tBeatInfo * pComplexBeatInfo)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 419 |
| **Body Range** | `0x56d400` .. `0x56da8b` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1328
DWARF DIE: 87495f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetBeatInfo(CAEAudioHardware * this, tBeatInfo * pComplexBeatInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d400
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void GetBeatInfo(CAEAudioHardware * this, tBeatInfo * pComplexBeatInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTrackID @ 0x3262b0 | CAEStreamThread
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetTrackPlayTime @ 0x328250 | CAEStreamThread
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: tBeatInfo * | tBeatInfo
 * TYPE: int * | int
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: long | long
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 * TYPE: uint | uint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1328
   DWARF DIE: 87495f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetBeatInfo(CAEAudioHardware * this, tBeatInfo * pComplexBeatInfo)
    */

void __thiscall CAEAudioHardware::GetBeatInfo(CAEAudioHardware *this,tBeatInfo *pComplexBeatInfo)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  CAEStreamingDecoder *pCVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float fVar10;
  
                    /* Unresolved local var: int PlayTimeMs@[???]
                       Unresolved local var: int BeatIndex@[???]
                       Unresolved local var: tTrackHeader * header@[???]
                       Unresolved local var: int LastBeatIndex@[???]
                       Unresolved local var: tBeatInfoBeat * pTrackBeatInfo@[???]
                       Unresolved local var: int BeatIndex2@[???] */
                    /* Begin: inline int GetActiveTrackID(CAEAudioHardware * this) */
  iVar3 = CAEStreamThread::GetActiveTrackID(&this->m_streamThread);
                    /* Begin: inline void * GetActiveTrackHeader(CAEStreamingChannel * this) */
  if (((iVar3 == -1) ||
      (pCVar5 = this->m_pStreamingChannel->m_pCurrentStream, pCVar5 == (CAEStreamingDecoder *)0x0))
     || (iVar3 = (*pCVar5->_vptr_CAEStreamingDecoder[9])(), iVar3 == 0)) {
    memset(&this->gBeatInfo,0,0xa4);
    goto LAB_0056da78;
  }
                    /* Begin: inline void * GetActiveTrackHeader(CAEStreamingChannel * this) */
  pCVar5 = this->m_pStreamingChannel->m_pCurrentStream;
  if (pCVar5 == (CAEStreamingDecoder *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    uVar4 = (*pCVar5->_vptr_CAEStreamingDecoder[9])();
    piVar9 = (int *)(ulong)uVar4;
  }
                    /* Begin: inline long GetTrackPlayTime(CAEAudioHardware * this) */
  lVar6 = CAEStreamThread::GetTrackPlayTime(&this->m_streamThread);
  iVar3 = (int)lVar6;
  if (iVar3 < 0) {
    if (iVar3 == -7) goto LAB_0056da78;
  }
  else if (-1 < *piVar9) {
    iVar1 = (this->gBeatInfo).BeatNumber;
    if (-1 < iVar1) {
      fVar10 = (float)(iVar3 + -0x32);
                    /* Begin: inline float Max(float v1, float v2) */
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      iVar3 = (int)fVar10;
    }
    (this->gBeatInfo).bBeatInfoPresent = 1;
    (this->gBeatInfo).BeatTypeThisFrame = 0;
    (this->gBeatInfo).BeatNumber = -1;
    memset(&this->gBeatInfo,0,0xa0);
    if (*piVar9 < iVar3) {
      lVar6 = 0;
      piVar2 = piVar9;
      do {
        piVar8 = piVar2 + 2;
        if (piVar2[1] < 1) break;
        lVar6 = lVar6 + 1;
        piVar2 = piVar8;
      } while (*piVar8 < iVar3);
      iVar7 = (int)lVar6;
    }
    else {
      iVar7 = 0;
      lVar6 = 0;
    }
    if (piVar9[lVar6 * 2 + 1] < 1) {
      if (0 < iVar7) {
        (this->gBeatInfo).BeatWindow[9].Time = piVar9[(long)iVar7 * 2 + -2] - iVar3;
        (this->gBeatInfo).BeatWindow[9].Type = piVar9[(long)iVar7 * 2 + -1];
        if (iVar7 != 1) {
          lVar6 = (long)iVar7;
          (this->gBeatInfo).BeatWindow[8].Time = piVar9[(lVar6 + -2) * 2] - iVar3;
          (this->gBeatInfo).BeatWindow[8].Type = (piVar9 + (lVar6 + -2) * 2)[1];
          if (2 < iVar7) {
            (this->gBeatInfo).BeatWindow[7].Time = piVar9[(lVar6 + -3) * 2] - iVar3;
            (this->gBeatInfo).BeatWindow[7].Type = (piVar9 + (lVar6 + -3) * 2)[1];
            if (iVar7 != 3) {
              (this->gBeatInfo).BeatWindow[6].Time = piVar9[(lVar6 + -4) * 2] - iVar3;
              (this->gBeatInfo).BeatWindow[6].Type = (piVar9 + (lVar6 + -4) * 2)[1];
              if (4 < iVar7) {
                (this->gBeatInfo).BeatWindow[5].Time = piVar9[(lVar6 + -5) * 2] - iVar3;
                (this->gBeatInfo).BeatWindow[5].Type = (piVar9 + (lVar6 + -5) * 2)[1];
                if (iVar7 != 5) {
                  (this->gBeatInfo).BeatWindow[4].Time = piVar9[(lVar6 + -6) * 2] - iVar3;
                  (this->gBeatInfo).BeatWindow[4].Type = (piVar9 + (lVar6 + -6) * 2)[1];
                  if (6 < iVar7) {
                    (this->gBeatInfo).BeatWindow[3].Time = piVar9[(lVar6 + -7) * 2] - iVar3;
                    (this->gBeatInfo).BeatWindow[3].Type = (piVar9 + (lVar6 + -7) * 2)[1];
                    if (iVar7 != 7) {
                      (this->gBeatInfo).BeatWindow[2].Time = piVar9[(lVar6 + -8) * 2] - iVar3;
                      (this->gBeatInfo).BeatWindow[2].Type = (piVar9 + (lVar6 + -8) * 2)[1];
                      if (8 < iVar7) {
                        (this->gBeatInfo).BeatWindow[1].Time = piVar9[(lVar6 + -9) * 2] - iVar3;
                        (this->gBeatInfo).BeatWindow[1].Type = (piVar9 + (lVar6 + -9) * 2)[1];
                        if (iVar7 != 9) {
                          (this->gBeatInfo).BeatWindow[0].Time = piVar9[(lVar6 + -10) * 2] - iVar3;
                          (this->gBeatInfo).BeatWindow[0].Type = (piVar9 + (lVar6 + -10) * 2)[1];
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_0056da78;
    }
    if ((iVar7 == iVar1) || (iVar7 < 1)) {
      if (0 < iVar7) goto LAB_0056d700;
LAB_0056d864:
      lVar6 = (long)iVar7;
      if (0 < piVar9[lVar6 * 2 + 1]) {
        (this->gBeatInfo).BeatWindow[10].Time = piVar9[lVar6 * 2] - iVar3;
        (this->gBeatInfo).BeatWindow[10].Type = piVar9[lVar6 * 2 + 1];
      }
      if (iVar7 < 999) {
        if (0 < piVar9[(lVar6 + 1) * 2 + 1]) {
          (this->gBeatInfo).BeatWindow[0xb].Time = piVar9[(lVar6 + 1) * 2] - iVar3;
          (this->gBeatInfo).BeatWindow[0xb].Type = piVar9[(lVar6 + 1) * 2 + 1];
        }
        if (iVar7 < 0x3e6) {
          if (0 < piVar9[(lVar6 + 2) * 2 + 1]) {
            (this->gBeatInfo).BeatWindow[0xc].Time = piVar9[(lVar6 + 2) * 2] - iVar3;
            (this->gBeatInfo).BeatWindow[0xc].Type = piVar9[(lVar6 + 2) * 2 + 1];
          }
          if (iVar7 < 0x3e5) {
            if (0 < piVar9[(lVar6 + 3) * 2 + 1]) {
              (this->gBeatInfo).BeatWindow[0xd].Time = piVar9[(lVar6 + 3) * 2] - iVar3;
              (this->gBeatInfo).BeatWindow[0xd].Type = piVar9[(lVar6 + 3) * 2 + 1];
            }
            if (iVar7 < 0x3e4) {
              if (0 < piVar9[(lVar6 + 4) * 2 + 1]) {
                (this->gBeatInfo).BeatWindow[0xe].Time = piVar9[(lVar6 + 4) * 2] - iVar3;
                (this->gBeatInfo).BeatWindow[0xe].Type = piVar9[(lVar6 + 4) * 2 + 1];
              }
              if (iVar7 < 0x3e3) {
                if (0 < piVar9[(lVar6 + 5) * 2 + 1]) {
                  (this->gBeatInfo).BeatWindow[0xf].Time = piVar9[(lVar6 + 5) * 2] - iVar3;
                  (this->gBeatInfo).BeatWindow[0xf].Type = piVar9[(lVar6 + 5) * 2 + 1];
                }
                if (iVar7 < 0x3e2) {
                  if (0 < piVar9[(lVar6 + 6) * 2 + 1]) {
                    (this->gBeatInfo).BeatWindow[0x10].Time = piVar9[(lVar6 + 6) * 2] - iVar3;
                    (this->gBeatInfo).BeatWindow[0x10].Type = piVar9[(lVar6 + 6) * 2 + 1];
                  }
                  if (iVar7 < 0x3e1) {
                    if (0 < piVar9[(lVar6 + 7) * 2 + 1]) {
                      (this->gBeatInfo).BeatWindow[0x11].Time = piVar9[(lVar6 + 7) * 2] - iVar3;
                      (this->gBeatInfo).BeatWindow[0x11].Type = piVar9[(lVar6 + 7) * 2 + 1];
                    }
                    if (iVar7 < 0x3e0) {
                      if (0 < piVar9[(lVar6 + 8) * 2 + 1]) {
                        (this->gBeatInfo).BeatWindow[0x12].Time = piVar9[(lVar6 + 8) * 2] - iVar3;
                        (this->gBeatInfo).BeatWindow[0x12].Type = piVar9[(lVar6 + 8) * 2 + 1];
                      }
                      if (iVar7 < 0x3df) {
                        if (0 < piVar9[(lVar6 + 9) * 2 + 1]) {
                          (this->gBeatInfo).BeatWindow[0x13].Time = piVar9[(lVar6 + 9) * 2] - iVar3;
                          iVar3 = piVar9[(lVar6 + 9) * 2 + 1];
                          (this->gBeatInfo).BeatNumber = iVar7;
                          (this->gBeatInfo).BeatWindow[0x13].Type = iVar3;
                          goto LAB_0056da78;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      (this->gBeatInfo).BeatTypeThisFrame = piVar9[(long)iVar7 * 2 + -1];
LAB_0056d700:
      lVar6 = (long)iVar7;
      (this->gBeatInfo).BeatWindow[9].Time = piVar9[lVar6 * 2 + -2] - iVar3;
      (this->gBeatInfo).BeatWindow[9].Type = piVar9[lVar6 * 2 + -1];
      if (iVar7 < 2) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[8].Time = piVar9[(lVar6 + -2) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[8].Type = (piVar9 + (lVar6 + -2) * 2)[1];
      if (iVar7 == 2) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[7].Time = piVar9[(lVar6 + -3) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[7].Type = (piVar9 + (lVar6 + -3) * 2)[1];
      if (iVar7 < 4) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[6].Time = piVar9[(lVar6 + -4) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[6].Type = (piVar9 + (lVar6 + -4) * 2)[1];
      if (iVar7 == 4) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[5].Time = piVar9[(lVar6 + -5) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[5].Type = (piVar9 + (lVar6 + -5) * 2)[1];
      if (iVar7 < 6) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[4].Time = piVar9[(lVar6 + -6) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[4].Type = (piVar9 + (lVar6 + -6) * 2)[1];
      if (iVar7 == 6) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[3].Time = piVar9[(lVar6 + -7) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[3].Type = (piVar9 + (lVar6 + -7) * 2)[1];
      if (iVar7 < 8) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[2].Time = piVar9[(lVar6 + -8) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[2].Type = (piVar9 + (lVar6 + -8) * 2)[1];
      if (iVar7 == 8) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[1].Time = piVar9[(lVar6 + -9) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[1].Type = (piVar9 + (lVar6 + -9) * 2)[1];
      if (iVar7 < 10) goto LAB_0056d864;
      (this->gBeatInfo).BeatWindow[0].Time = piVar9[(lVar6 + -10) * 2] - iVar3;
      (this->gBeatInfo).BeatWindow[0].Type = (piVar9 + (lVar6 + -10) * 2)[1];
      if (iVar7 < 1000) goto LAB_0056d864;
    }
    (this->gBeatInfo).BeatNumber = iVar7;
    goto LAB_0056da78;
  }
  memset(&this->gBeatInfo,0,0xa4);
LAB_0056da78:
  memcpy(pComplexBeatInfo,&this->gBeatInfo,0xac);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56d424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3262b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x56d428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3 | `0x56d42c` | **CBRANCH** | `` | `(ram, 0x56d47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56d430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x56d430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56d43c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x56d43c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56d440` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x56d440` | **CBRANCH** | `` | `(ram, 0x56d47c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56d444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 11 | `0x56d444` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56d448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x56d448` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x56d44c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x56d450` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x56d450` | **CBRANCH** | `` | `(ram, 0x56d47c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x56d454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x56d454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb98, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56d460` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x56d460` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56d464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x56d464` | **CBRANCH** | `` | `(ram, 0x56d4a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x56d468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 24 | `0x56d468` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56d46c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x56d46c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x56d470` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x56d470` | **INT_ZEXT** | `(unique, 0x100012fc, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x56d470` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012fc, 8)` | Type cast without changing bit representation |
| 30 | `0x56d478` | **BRANCH** | `` | `(ram, 0x56d4a4, 1)` | Unconditional jump to target address |
| 31 | `0x56d47c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x56d48c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 33 | `0x56d49c` | **BRANCH** | `` | `(ram, 0x56da78, 1)` | Unconditional jump to target address |
| 34 | `0x56d4a0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x56d4a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x56d4a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328250, 8), (unique, 0x23700, 8)` | Direct function call |
| 37 | `0x56d4b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 38 | `0x56d4b0` | **CBRANCH** | `` | `(ram, 0x56d530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x56d4b0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x56d4b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 41 | `0x56d4b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 42 | `0x56d4b8` | **CBRANCH** | `` | `(ram, 0x56d538, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x56d4bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x56d4bc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x56d4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x56d4c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 47 | `0x56d4c0` | **CBRANCH** | `` | `(ram, 0x56d4d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x56d4c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffce, 4)` | Integer addition |
| 49 | `0x56d4c8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 50 | `0x56d4d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 51 | `0x56d4d0` | **CBRANCH** | `` | `(ram, 0x56d4d4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x56d4d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x56d4d4` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 54 | `0x56d4d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x56d4d8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x56d4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x56d4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d4, 8), (const, 0x1, 4)` | Store value to memory address |
| 58 | `0x56d4ec` | **PTRSUB** | `(unique, 0x100012cc, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x56d4ec` | **PTRSUB** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012cc, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56d4ec` | **PTRSUB** | `(unique, 0x100012dc, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x56d4ec` | **PTRSUB** | `(unique, 0x100012e4, 8)` | `(unique, 0x100012dc, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x56d4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x56d4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 64 | `0x56d4f0` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x56d4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002aa, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x56d4f4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 67 | `0x56d4f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 68 | `0x56d500` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 69 | `0x56d500` | **CBRANCH** | `` | `(ram, 0x56d54c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 70 | `0x56d504` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x56d508` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x56d508` | **COPY** | `(unique, 0x100012ec, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 73 | `0x56d50c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 74 | `0x56d50c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x56d50c` | **MULTIEQUAL** | `(unique, 0x10000218, 8)` | `(unique, 0x100012ec, 8), (unique, 0x100012f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x56d50c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x56d514` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 78 | `0x56d514` | **CBRANCH** | `` | `(ram, 0x56d528, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x56d518` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 80 | `0x56d51c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x56d524` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49300, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 82 | `0x56d524` | **CBRANCH** | `` | `(ram, 0x56d50c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x56d524` | **COPY** | `(unique, 0x100012f4, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 84 | `0x56d528` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x56d528` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x56d52c` | **BRANCH** | `` | `(ram, 0x56d554, 1)` | Unconditional jump to target address |
| 87 | `0x56d530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| 88 | `0x56d534` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x56d538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x56d544` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 91 | `0x56d548` | **BRANCH** | `` | `(ram, 0x56da6c, 1)` | Unconditional jump to target address |
| 92 | `0x56d54c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x56d550` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x56d554` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x56d554` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x56d558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x56d558` | **INT_MULT** | `(unique, 0x100002da, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 98 | `0x56d558` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x56d558` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (unique, 0x100002e2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x56d560` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 101 | `0x56d560` | **CBRANCH** | `` | `(ram, 0x56d588, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x56d564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 103 | `0x56d568` | **CBRANCH** | `` | `(ram, 0x56d6f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x56d570` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 105 | `0x56d570` | **CBRANCH** | `` | `(ram, 0x56d6f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x56d574` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x56d578` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 108 | `0x56d578` | **INT_MULT** | `(unique, 0x100002fa, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 109 | `0x56d578` | **INT_ADD** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 110 | `0x56d578` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (unique, 0x10000302, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x56d580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 112 | `0x56d580` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x56d580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x56d584` | **BRANCH** | `` | `(ram, 0x56d700, 1)` | Unconditional jump to target address |
| 115 | `0x56d58c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 116 | `0x56d58c` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x56d590` | **INT_SEXT** | `(unique, 0x10000342, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x56d590` | **INT_SEXT** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x56d594` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 120 | `0x56d594` | **INT_MULT** | `(unique, 0x10000352, 8)` | `(unique, 0x10000342, 8), (const, 0x2, 8)` | Integer multiplication |
| 121 | `0x56d594` | **INT_ADD** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 122 | `0x56d594` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (unique, 0x1000035a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x56d598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 124 | `0x56d59c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49100, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 125 | `0x56d5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 126 | `0x56d5a0` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x56d5a0` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x56d5a0` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x56d5a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5c, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x56d5a4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 131 | `0x56d5a4` | **INT_MULT** | `(unique, 0x10000382, 8)` | `(unique, 0x1000034a, 8), (const, 0x2, 8)` | Integer multiplication |
| 132 | `0x56d5a4` | **INT_ADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 133 | `0x56d5a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (unique, 0x1000038a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x56d5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 135 | `0x56d5a8` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x56d5a8` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x56d5a8` | **PTRADD** | `(unique, 0x10001024, 8)` | `(unique, 0x10000c6c, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x56d5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001024, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x56d5ac` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x56d5b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x56d5b4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 142 | `0x56d5b8` | **INT_MULT** | `(unique, 0x100003aa, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 143 | `0x56d5b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100003aa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x56d5bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 145 | `0x56d5c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 146 | `0x56d5c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 147 | `0x56d5c8` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x56d5c8` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x56d5c8` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x56d5c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c7c, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x56d5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x56d5cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x56d5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 154 | `0x56d5d0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x56d5d0` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x56d5d0` | **PTRADD** | `(unique, 0x1000103c, 8)` | `(unique, 0x10000c8c, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x56d5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000103c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x56d5d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 159 | `0x56d5d4` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x56d5d8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 161 | `0x56d5dc` | **INT_MULT** | `(unique, 0x100003ea, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 162 | `0x56d5dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100003ea, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x56d5e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 164 | `0x56d5e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 165 | `0x56d5e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 166 | `0x56d5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 167 | `0x56d5ec` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x56d5ec` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x56d5ec` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x56d5ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9c, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x56d5f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x56d5f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x56d5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x56d5f4` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x56d5f4` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x56d5f4` | **PTRADD** | `(unique, 0x10001054, 8)` | `(unique, 0x10000cac, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x56d5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001054, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x56d5f8` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x56d5fc` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 180 | `0x56d600` | **INT_MULT** | `(unique, 0x1000042a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 181 | `0x56d600` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000042a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x56d604` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 183 | `0x56d60c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 184 | `0x56d610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 185 | `0x56d610` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x56d610` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x56d610` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x56d610` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cbc, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x56d614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x56d614` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x56d618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 192 | `0x56d618` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x56d618` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x56d618` | **PTRADD** | `(unique, 0x1000106c, 8)` | `(unique, 0x10000ccc, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x56d618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000106c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x56d61c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 197 | `0x56d61c` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x56d620` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 199 | `0x56d624` | **INT_MULT** | `(unique, 0x1000046a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 200 | `0x56d624` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000046a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x56d628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 202 | `0x56d62c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 203 | `0x56d630` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 204 | `0x56d634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 205 | `0x56d634` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x56d634` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x56d634` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x56d634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdc, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x56d638` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x56d638` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x56d63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 212 | `0x56d63c` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x56d63c` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x56d63c` | **PTRADD** | `(unique, 0x10001084, 8)` | `(unique, 0x10000cec, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x56d63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001084, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x56d640` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x56d644` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 218 | `0x56d648` | **INT_MULT** | `(unique, 0x100004aa, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 219 | `0x56d648` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100004aa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x56d64c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 221 | `0x56d654` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 222 | `0x56d658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 223 | `0x56d658` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x56d658` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x56d658` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x56d658` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cfc, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x56d65c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x56d65c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x56d660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 230 | `0x56d660` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x56d660` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x100004da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x56d660` | **PTRADD** | `(unique, 0x1000109c, 8)` | `(unique, 0x10000d0c, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x56d660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000109c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x56d664` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 235 | `0x56d664` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x56d668` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 237 | `0x56d66c` | **INT_MULT** | `(unique, 0x100004ea, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 238 | `0x56d66c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100004ea, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x56d670` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 240 | `0x56d674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 241 | `0x56d678` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 242 | `0x56d67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 243 | `0x56d67c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x56d67c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x56d67c` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x56d67c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d1c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x56d680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x56d680` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x56d684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x56d684` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x56d684` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x56d684` | **PTRADD** | `(unique, 0x100010b4, 8)` | `(unique, 0x10000d2c, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x56d684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x56d688` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 255 | `0x56d68c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 256 | `0x56d690` | **INT_MULT** | `(unique, 0x1000052a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 257 | `0x56d690` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000052a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x56d694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 259 | `0x56d69c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 260 | `0x56d6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 261 | `0x56d6a0` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x56d6a0` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x56d6a0` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x56d6a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x56d6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x56d6a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x56d6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 268 | `0x56d6a8` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x56d6a8` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x56d6a8` | **PTRADD** | `(unique, 0x100010cc, 8)` | `(unique, 0x10000d4c, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x56d6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x56d6ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x8, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 273 | `0x56d6ac` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 274 | `0x56d6b0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 275 | `0x56d6b4` | **INT_MULT** | `(unique, 0x1000056a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 276 | `0x56d6b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000056a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x56d6b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 278 | `0x56d6bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 279 | `0x56d6c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 280 | `0x56d6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 281 | `0x56d6c4` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x56d6c4` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x56d6c4` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x56d6c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x56d6c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x56d6c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x56d6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 288 | `0x56d6cc` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x56d6cc` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x56d6cc` | **PTRADD** | `(unique, 0x100010e4, 8)` | `(unique, 0x10000d6c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x56d6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x56d6d0` | **CBRANCH** | `` | `(ram, 0x56da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x56d6d4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 294 | `0x56d6d8` | **INT_MULT** | `(unique, 0x100005aa, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 295 | `0x56d6d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100005aa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x56d6dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 297 | `0x56d6e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 298 | `0x56d6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7c, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 299 | `0x56d6e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x56d6e4` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x56d6e4` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x56d6e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x56d6e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x56d6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 305 | `0x56d6ec` | **PTRSUB** | `(unique, 0x100005d2, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x56d6ec` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x100005d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x56d6ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d84, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x56d6f0` | **BRANCH** | `` | `(ram, 0x56da6c, 1)` | Unconditional jump to target address |
| 309 | `0x56d6fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 310 | `0x56d6fc` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x56d700` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 312 | `0x56d704` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 313 | `0x56d704` | **INT_MULT** | `(unique, 0x10000602, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 314 | `0x56d704` | **INT_ADD** | `(unique, 0x1000060a, 8)` | `(unique, 0x10000602, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 315 | `0x56d704` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x56d70c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49100, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 317 | `0x56d710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 318 | `0x56d710` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x56d710` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x56d710` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x56d710` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d94, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x56d714` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 323 | `0x56d714` | **INT_MULT** | `(unique, 0x10000632, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 324 | `0x56d714` | **INT_ADD** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 325 | `0x56d714` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (unique, 0x1000063a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x56d718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 327 | `0x56d718` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x56d718` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(unique, 0x1000064a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x56d718` | **PTRADD** | `(unique, 0x10001104, 8)` | `(unique, 0x10000da4, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x56d718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x56d71c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 332 | `0x56d71c` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x56d720` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 334 | `0x56d724` | **INT_MULT** | `(unique, 0x1000065a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 335 | `0x56d724` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000065a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x56d728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 337 | `0x56d72c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 338 | `0x56d730` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 339 | `0x56d734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 340 | `0x56d734` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x56d734` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x56d734` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x56d734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000db4, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x56d738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x56d738` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x56d73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 347 | `0x56d73c` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x56d73c` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x56d73c` | **PTRADD** | `(unique, 0x1000111c, 8)` | `(unique, 0x10000dc4, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x56d73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000111c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x56d740` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x56d744` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 353 | `0x56d748` | **INT_MULT** | `(unique, 0x1000069a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 354 | `0x56d748` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000069a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x56d74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 356 | `0x56d754` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 357 | `0x56d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 358 | `0x56d758` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x56d758` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x56d758` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x56d758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x56d75c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x56d75c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x56d760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 365 | `0x56d760` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x56d760` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x56d760` | **PTRADD** | `(unique, 0x10001134, 8)` | `(unique, 0x10000de4, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x56d760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x56d764` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 370 | `0x56d764` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x56d768` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 372 | `0x56d76c` | **INT_MULT** | `(unique, 0x100006da, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 373 | `0x56d76c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100006da, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x56d770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 375 | `0x56d774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 376 | `0x56d778` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 377 | `0x56d77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 378 | `0x56d77c` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x56d77c` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x56d77c` | **PTRSUB** | `(unique, 0x10000df4, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x56d77c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000df4, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x56d780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x56d780` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x56d784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 385 | `0x56d784` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x56d784` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x56d784` | **PTRADD** | `(unique, 0x1000114c, 8)` | `(unique, 0x10000e04, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x56d784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000114c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x56d788` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x56d78c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 391 | `0x56d790` | **INT_MULT** | `(unique, 0x1000071a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 392 | `0x56d790` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000071a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x56d794` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 394 | `0x56d79c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 395 | `0x56d7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 396 | `0x56d7a0` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x56d7a0` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x56d7a0` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x56d7a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e14, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x56d7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x56d7a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x56d7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 403 | `0x56d7a8` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x56d7a8` | **PTRSUB** | `(unique, 0x10000e24, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x56d7a8` | **PTRADD** | `(unique, 0x10001164, 8)` | `(unique, 0x10000e24, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x56d7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x56d7ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 408 | `0x56d7ac` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x56d7b0` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 410 | `0x56d7b4` | **INT_MULT** | `(unique, 0x1000075a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 411 | `0x56d7b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000075a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x56d7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 413 | `0x56d7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 414 | `0x56d7c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 415 | `0x56d7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 416 | `0x56d7c4` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x56d7c4` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x56d7c4` | **PTRSUB** | `(unique, 0x10000e34, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x56d7c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e34, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x56d7c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x56d7c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x56d7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 423 | `0x56d7cc` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x56d7cc` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x1000078a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x56d7cc` | **PTRADD** | `(unique, 0x1000117c, 8)` | `(unique, 0x10000e44, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x56d7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000117c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x56d7d0` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 428 | `0x56d7d4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 429 | `0x56d7d8` | **INT_MULT** | `(unique, 0x1000079a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 430 | `0x56d7d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000079a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x56d7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 432 | `0x56d7e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 433 | `0x56d7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 434 | `0x56d7e8` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x56d7e8` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x56d7e8` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x56d7e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e54, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x56d7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x56d7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x56d7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 441 | `0x56d7f0` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x56d7f0` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(unique, 0x100007ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x56d7f0` | **PTRADD** | `(unique, 0x10001194, 8)` | `(unique, 0x10000e64, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x56d7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x56d7f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 446 | `0x56d7f4` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 447 | `0x56d7f8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 448 | `0x56d7fc` | **INT_MULT** | `(unique, 0x100007da, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 449 | `0x56d7fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x100007da, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x56d800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 451 | `0x56d804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 452 | `0x56d808` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 453 | `0x56d80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 454 | `0x56d80c` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x56d80c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x56d80c` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x56d80c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e74, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x56d810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x56d810` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x56d814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 461 | `0x56d814` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x56d814` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x56d814` | **PTRADD** | `(unique, 0x100011ac, 8)` | `(unique, 0x10000e84, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x56d814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x56d818` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x56d81c` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8)` | Integer addition |
| 467 | `0x56d820` | **INT_MULT** | `(unique, 0x1000081a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 468 | `0x56d820` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000081a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x56d824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 470 | `0x56d82c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 471 | `0x56d830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 472 | `0x56d830` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x56d830` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x56d830` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x56d830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e94, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x56d834` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 477 | `0x56d834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x56d838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 479 | `0x56d838` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x56d838` | **PTRSUB** | `(unique, 0x10000ea4, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x56d838` | **PTRADD** | `(unique, 0x100011c4, 8)` | `(unique, 0x10000ea4, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x56d838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x56d83c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 484 | `0x56d83c` | **CBRANCH** | `` | `(ram, 0x56d864, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 485 | `0x56d840` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 486 | `0x56d844` | **INT_MULT** | `(unique, 0x1000085a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer multiplication |
| 487 | `0x56d844` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x1000085a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x56d848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 489 | `0x56d850` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 490 | `0x56d854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb4, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 491 | `0x56d854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x56d854` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x56d854` | **PTRSUB** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x56d858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 495 | `0x56d858` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x56d85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 497 | `0x56d85c` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x56d85c` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x56d85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x56d860` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 501 | `0x56d860` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 502 | `0x56d864` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 503 | `0x56d868` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 504 | `0x56d868` | **INT_MULT** | `(unique, 0x1000089a, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 505 | `0x56d868` | **INT_ADD** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (const, 0x1, 8)` | Integer addition |
| 506 | `0x56d868` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x100008a2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x56d870` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 508 | `0x56d870` | **CBRANCH** | `` | `(ram, 0x56d88c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 509 | `0x56d878` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 510 | `0x56d878` | **INT_MULT** | `(unique, 0x100008b2, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 511 | `0x56d878` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x100008b2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x56d87c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 513 | `0x56d880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 514 | `0x56d880` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x56d880` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x56d880` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x56d880` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecc, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x56d884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 519 | `0x56d888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 520 | `0x56d888` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x56d888` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x56d888` | **PTRADD** | `(unique, 0x100011e4, 8)` | `(unique, 0x10000edc, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x56d888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x56d890` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x3e7, 4)` | Signed integer less-than (<) |
| 525 | `0x56d890` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 526 | `0x56d894` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 527 | `0x56d89c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 528 | `0x56d89c` | **INT_MULT** | `(unique, 0x100008f2, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 529 | `0x56d89c` | **INT_ADD** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008f2, 8), (const, 0x1, 8)` | Integer addition |
| 530 | `0x56d89c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x100008fa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x56d8a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 532 | `0x56d8a4` | **CBRANCH** | `` | `(ram, 0x56d8c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 533 | `0x56d8ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 534 | `0x56d8ac` | **INT_MULT** | `(unique, 0x1000090a, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 535 | `0x56d8ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x1000090a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x56d8b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 537 | `0x56d8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 538 | `0x56d8b4` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x56d8b4` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x56d8b4` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x1000091a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x56d8b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x56d8b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 543 | `0x56d8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 544 | `0x56d8bc` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x56d8bc` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x56d8bc` | **PTRADD** | `(unique, 0x100011fc, 8)` | `(unique, 0x10000efc, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x56d8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x56d8c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e6, 4)` | Signed integer less-than (<) |
| 549 | `0x56d8c4` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 550 | `0x56d8c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer addition |
| 551 | `0x56d8d0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 552 | `0x56d8d0` | **INT_MULT** | `(unique, 0x1000094a, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 553 | `0x56d8d0` | **INT_ADD** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8), (const, 0x1, 8)` | Integer addition |
| 554 | `0x56d8d0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x10000952, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x56d8d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 556 | `0x56d8d8` | **CBRANCH** | `` | `(ram, 0x56d8f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 557 | `0x56d8e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 558 | `0x56d8e0` | **INT_MULT** | `(unique, 0x10000962, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 559 | `0x56d8e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000962, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x56d8e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 561 | `0x56d8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000982, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 562 | `0x56d8e8` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x56d8e8` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x56d8e8` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x56d8e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f0c, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x56d8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 567 | `0x56d8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 568 | `0x56d8f0` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x56d8f0` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x56d8f0` | **PTRADD** | `(unique, 0x10001214, 8)` | `(unique, 0x10000f1c, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x56d8f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001214, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x56d8f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e5, 4)` | Signed integer less-than (<) |
| 573 | `0x56d8f8` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 574 | `0x56d8fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 575 | `0x56d904` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 576 | `0x56d904` | **INT_MULT** | `(unique, 0x100009a2, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 577 | `0x56d904` | **INT_ADD** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x1, 8)` | Integer addition |
| 578 | `0x56d904` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x100009aa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x56d90c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 580 | `0x56d90c` | **CBRANCH** | `` | `(ram, 0x56d928, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 581 | `0x56d914` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 582 | `0x56d914` | **INT_MULT** | `(unique, 0x100009ba, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 583 | `0x56d914` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x100009ba, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x56d918` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 585 | `0x56d91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009da, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 586 | `0x56d91c` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x56d91c` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x56d91c` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x56d91c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f2c, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x56d920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 591 | `0x56d924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 592 | `0x56d924` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x56d924` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x56d924` | **PTRADD** | `(unique, 0x1000122c, 8)` | `(unique, 0x10000f3c, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x56d924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000122c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x56d92c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e4, 4)` | Signed integer less-than (<) |
| 597 | `0x56d92c` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 598 | `0x56d930` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 599 | `0x56d938` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 600 | `0x56d938` | **INT_MULT** | `(unique, 0x100009fa, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 601 | `0x56d938` | **INT_ADD** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009fa, 8), (const, 0x1, 8)` | Integer addition |
| 602 | `0x56d938` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x10000a02, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x56d940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 604 | `0x56d940` | **CBRANCH** | `` | `(ram, 0x56d95c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x56d948` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 606 | `0x56d948` | **INT_MULT** | `(unique, 0x10000a12, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 607 | `0x56d948` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000a12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 608 | `0x56d94c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 609 | `0x56d950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 610 | `0x56d950` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x56d950` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x56d950` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x56d950` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4c, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x56d954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 615 | `0x56d958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 616 | `0x56d958` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x56d958` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x56d958` | **PTRADD** | `(unique, 0x10001244, 8)` | `(unique, 0x10000f5c, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x56d958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001244, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x56d960` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e3, 4)` | Signed integer less-than (<) |
| 621 | `0x56d960` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 622 | `0x56d964` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Integer addition |
| 623 | `0x56d96c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 624 | `0x56d96c` | **INT_MULT** | `(unique, 0x10000a52, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 625 | `0x56d96c` | **INT_ADD** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a52, 8), (const, 0x1, 8)` | Integer addition |
| 626 | `0x56d96c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x10000a5a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x56d974` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 628 | `0x56d974` | **CBRANCH** | `` | `(ram, 0x56d990, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 629 | `0x56d97c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 630 | `0x56d97c` | **INT_MULT** | `(unique, 0x10000a6a, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 631 | `0x56d97c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000a6a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x56d980` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 633 | `0x56d984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 634 | `0x56d984` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x56d984` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x56d984` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x56d984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f6c, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x56d988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 639 | `0x56d98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 640 | `0x56d98c` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x56d98c` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000a92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x56d98c` | **PTRADD** | `(unique, 0x1000125c, 8)` | `(unique, 0x10000f7c, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x56d98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000125c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x56d994` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e2, 4)` | Signed integer less-than (<) |
| 645 | `0x56d994` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 646 | `0x56d998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Integer addition |
| 647 | `0x56d9a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 648 | `0x56d9a0` | **INT_MULT** | `(unique, 0x10000aaa, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 649 | `0x56d9a0` | **INT_ADD** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aaa, 8), (const, 0x1, 8)` | Integer addition |
| 650 | `0x56d9a0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x10000ab2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x56d9a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 652 | `0x56d9a8` | **CBRANCH** | `` | `(ram, 0x56d9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 653 | `0x56d9b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 654 | `0x56d9b0` | **INT_MULT** | `(unique, 0x10000ac2, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 655 | `0x56d9b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000ac2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x56d9b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 657 | `0x56d9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae2, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 658 | `0x56d9b8` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x56d9b8` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x56d9b8` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x56d9b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8c, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x56d9bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 663 | `0x56d9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 664 | `0x56d9c0` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x56d9c0` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x56d9c0` | **PTRADD** | `(unique, 0x10001274, 8)` | `(unique, 0x10000f9c, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x56d9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001274, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x56d9c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e1, 4)` | Signed integer less-than (<) |
| 669 | `0x56d9c8` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 670 | `0x56d9cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Integer addition |
| 671 | `0x56d9d4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 672 | `0x56d9d4` | **INT_MULT** | `(unique, 0x10000b02, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 673 | `0x56d9d4` | **INT_ADD** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000b02, 8), (const, 0x1, 8)` | Integer addition |
| 674 | `0x56d9d4` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x10000b0a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x56d9dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 676 | `0x56d9dc` | **CBRANCH** | `` | `(ram, 0x56d9f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 677 | `0x56d9e4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 678 | `0x56d9e4` | **INT_MULT** | `(unique, 0x10000b1a, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 679 | `0x56d9e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000b1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x56d9e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 681 | `0x56d9ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3a, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 682 | `0x56d9ec` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x56d9ec` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x56d9ec` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000b2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x56d9ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fac, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x56d9f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 687 | `0x56d9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 688 | `0x56d9f4` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x56d9f4` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000b42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x56d9f4` | **PTRADD** | `(unique, 0x1000128c, 8)` | `(unique, 0x10000fbc, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x56d9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000128c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x56d9fc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3e0, 4)` | Signed integer less-than (<) |
| 693 | `0x56d9fc` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 694 | `0x56da00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 695 | `0x56da08` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 696 | `0x56da08` | **INT_MULT** | `(unique, 0x10000b5a, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 697 | `0x56da08` | **INT_ADD** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000b5a, 8), (const, 0x1, 8)` | Integer addition |
| 698 | `0x56da08` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40a8, 8), (unique, 0x10000b62, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x56da10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 700 | `0x56da10` | **CBRANCH** | `` | `(ram, 0x56da2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 701 | `0x56da18` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 702 | `0x56da18` | **INT_MULT** | `(unique, 0x10000b72, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 703 | `0x56da18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000b72, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x56da1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 705 | `0x56da20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b92, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 706 | `0x56da20` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x56da20` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x56da20` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x10000b82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x56da20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fcc, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x56da24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 711 | `0x56da28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 712 | `0x56da28` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x56da28` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x10000b9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x56da28` | **PTRADD** | `(unique, 0x100012a4, 8)` | `(unique, 0x10000fdc, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x56da28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x56da30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3df, 4)` | Signed integer less-than (<) |
| 717 | `0x56da30` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 718 | `0x56da34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x9, 8)` | Integer addition |
| 719 | `0x56da3c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 720 | `0x56da3c` | **INT_MULT** | `(unique, 0x10000bb2, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 721 | `0x56da3c` | **INT_ADD** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000bb2, 8), (const, 0x1, 8)` | Integer addition |
| 722 | `0x56da3c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (unique, 0x10000bba, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x56da44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49300, 4)` | Signed integer less-than (<) |
| 724 | `0x56da44` | **CBRANCH** | `` | `(ram, 0x56da68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 725 | `0x56da4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 726 | `0x56da4c` | **INT_MULT** | `(unique, 0x10000bca, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 727 | `0x56da4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x10000bca, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x56da50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x49a00, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 729 | `0x56da54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bea, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 730 | `0x56da54` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x56da54` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x56da54` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x10000bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x56da54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fec, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x56da58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 735 | `0x56da5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 736 | `0x56da5c` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x56da5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf2, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x56da60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 739 | `0x56da60` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x56da60` | **PTRSUB** | `(unique, 0x10001004, 8)` | `(unique, 0x10000c02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x56da60` | **PTRADD** | `(unique, 0x100012bc, 8)` | `(unique, 0x10001004, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x56da60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x56da64` | **BRANCH** | `` | `(ram, 0x56da6c, 1)` | Unconditional jump to target address |
| 744 | `0x56da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 745 | `0x56da68` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x56da68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c12, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x56da78` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0xce8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x56da88` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 749 | `0x56da88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | ? | — | 145 | 2527 | 2382 |
| fVar10 | (register, 0x5000, 4) | ? | — | 122 | 2527 | 2405 |
| fVar10 | (register, 0x5000, 4) | ? | — | 140 | 2527 | 2387 |
| pComplexBeatInfo | (register, 0x4008, 8) | ? | — | 1224 | 1224 | 0 |
| piVar9 | (register, 0x4000, 8) | ? | — | 2459 | 3541 | 1082 |
| piVar9 | (register, 0x40a8, 8) | ? | — | 105 | 3539 | 3434 |
| piVar9 | (register, 0x40a8, 8) | ? | — | 1596 | 2459 | 863 |
| this | (register, 0x4000, 8) | ? | — | 3003 | 3536 | 533 |
| piVar8 | (register, 0x4040, 8) | ? | — | 204 | 3540 | 3336 |
| iVar7 | (register, 0x4040, 4) | ? | — | 253 | 3036 | 2783 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2882 | 2884 | 2 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2883 | 2884 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 209 | 2268 | 2059 |
| lVar6 | (register, 0x4000, 8) | ? | — | 97 | 2461 | 2364 |
| lVar6 | (register, 0x4048, 8) | ? | — | 2269 | 3022 | 753 |
| lVar6 | (register, 0x4048, 8) | ? | — | 2268 | 2882 | 614 |
| lVar6 | (register, 0x4048, 8) | ? | — | 209 | 2268 | 2059 |
| lVar6 | (register, 0x4048, 8) | ? | — | 179 | 2267 | 2088 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1571 | 2269 | 698 |
| lVar6 | (register, 0x4048, 8) | ? | — | 1286 | 1547 | 261 |
| lVar6 | (register, 0x4048, 8) | ? | — | 321 | 3129 | 2808 |
| lVar6 | (register, 0x4048, 8) | ? | — | 668 | 3209 | 2541 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 61 | 3006 | 2945 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 83 | 3009 | 2926 |
| uVar4 | (register, 0x4000, 4) | ? | — | 92 | 2083 | 1991 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 1187 | 1192 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 177 | 2671 | 2494 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 101 | 2671 | 2570 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 145 | 2671 | 2526 |
| piVar2 | (unique, 0x10000218, 8) | ? | — | 2881 | 3019 | 138 |
| piVar2 | (unique, 0x100012ec, 8) | ? | — | 2881 | 3539 | 658 |
| piVar2 | (unique, 0x100012f4, 8) | ? | — | 2881 | 3540 | 659 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 113 | 253 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pComplexBeatInfo | tBeatInfo * | 1 |
| this | CAEAudioHardware * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x56d4d4 | TRUNC@0x56d4d4 |
| piVar9 | (register, 0x40a8, 8) | 0x56d4a4 | LOAD@0x56d4b4, LOAD@0x56d4f8, COPY@0x56d508, PTRADD@0x56d558, PTRADD@0x56d594, PTRADD@0... |
| iVar7 | (register, 0x4040, 4) | 0x56d554 | INT_SLESS@0x56d58c, INT_SEXT@0x56d590, INT_NOTEQUAL@0x56d598, INT_SEXT@0x56d590, INT_SE... |
| lVar6 | (register, 0x4048, 8) | 0x56d554 | INT_MULT@0x56d558 |
| lVar6 | (register, 0x4048, 8) | 0x56d528 | SUBPIECE@0x56d528, MULTIEQUAL@0x56d554 |
| lVar6 | (register, 0x4048, 8) | 0x56d50c | INT_ADD@0x56d51c, MULTIEQUAL@0x56d528 |
| iVar3 | (register, 0x40b0, 4) | 0x56d4d8 | INT_SLESS@0x56d500, INT_SLESS@0x56d524, INT_SUB@0x56d59c, INT_SUB@0x56d5c4, INT_SUB@0x5... |
| piVar2 | (unique, 0x10000218, 8) | 0x56d50c | PTRADD@0x56d508, PTRADD@0x56d50c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 297

## Decompiler AST

Nodes: 1579 | Edges: 1578

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d400 | — |
| block_1 | BlockNode | B1 | 0x56d430 | — |
| block_2 | BlockNode | B2 | 0x56d444 | — |
| block_3 | BlockNode | B3 | 0x56d47c | — |
| block_4 | BlockNode | B4 | 0x56d454 | — |
| block_5 | BlockNode | B5 | 0x56d4a0 | — |
| block_6 | BlockNode | B6 | 0x56d468 | — |
| block_7 | BlockNode | B7 | 0x56d4a4 | — |
| block_8 | BlockNode | B8 | 0x56d530 | — |
| block_9 | BlockNode | B9 | 0x56d4b4 | — |
| block_10 | BlockNode | B10 | 0x56d538 | — |
| block_11 | BlockNode | B11 | 0x56d4bc | — |
| block_12 | BlockNode | B12 | 0x56d4c4 | — |
| block_13 | BlockNode | B13 | 0x56d4d0 | — |
| block_14 | BlockNode | B14 | 0x56d4d4 | — |
| block_15 | BlockNode | B15 | 0x56d4d8 | — |
| block_16 | BlockNode | B16 | 0x56d54c | — |
| block_17 | BlockNode | B17 | 0x56d504 | — |
| block_18 | BlockNode | B18 | 0x56d50c | — |
| block_19 | BlockNode | B19 | 0x56d518 | — |
| block_20 | BlockNode | B20 | 0x56d528 | — |
| block_21 | BlockNode | B21 | 0x56d554 | — |
| block_22 | BlockNode | B22 | 0x56d588 | — |
| block_23 | BlockNode | B23 | 0x56d590 | — |
| block_24 | BlockNode | B24 | 0x56d5b0 | — |
| block_25 | BlockNode | B25 | 0x56d5d8 | — |
| block_26 | BlockNode | B26 | 0x56d5fc | — |
| block_27 | BlockNode | B27 | 0x56d620 | — |
| block_28 | BlockNode | B28 | 0x56d644 | — |
| block_29 | BlockNode | B29 | 0x56d668 | — |
| block_30 | BlockNode | B30 | 0x56d68c | — |
| block_31 | BlockNode | B31 | 0x56d6b0 | — |
| block_32 | BlockNode | B32 | 0x56d6d4 | — |
| block_33 | BlockNode | B33 | 0x56d564 | — |
| block_34 | BlockNode | B34 | 0x56d56c | — |
| block_35 | BlockNode | B35 | 0x56d6f4 | — |
| block_36 | BlockNode | B36 | 0x56d574 | — |
| block_37 | BlockNode | B37 | 0x56d700 | — |
| block_38 | BlockNode | B38 | 0x56d720 | — |
| block_39 | BlockNode | B39 | 0x56d744 | — |
| block_40 | BlockNode | B40 | 0x56d768 | — |
| block_41 | BlockNode | B41 | 0x56d78c | — |
| block_42 | BlockNode | B42 | 0x56d7b0 | — |
| block_43 | BlockNode | B43 | 0x56d7d4 | — |
| block_44 | BlockNode | B44 | 0x56d7f8 | — |
| block_45 | BlockNode | B45 | 0x56d81c | — |
| block_46 | BlockNode | B46 | 0x56d840 | — |
| block_47 | BlockNode | B47 | 0x56d864 | — |
| block_48 | BlockNode | B48 | 0x56d874 | — |
| block_49 | BlockNode | B49 | 0x56d88c | — |
| block_50 | BlockNode | B50 | 0x56d894 | — |
| block_51 | BlockNode | B51 | 0x56d8a8 | — |
| block_52 | BlockNode | B52 | 0x56d8c0 | — |
| block_53 | BlockNode | B53 | 0x56d8c8 | — |
| block_54 | BlockNode | B54 | 0x56d8dc | — |
| block_55 | BlockNode | B55 | 0x56d8f4 | — |
| block_56 | BlockNode | B56 | 0x56d8fc | — |
| block_57 | BlockNode | B57 | 0x56d910 | — |
| block_58 | BlockNode | B58 | 0x56d928 | — |
| block_59 | BlockNode | B59 | 0x56d930 | — |
| block_60 | BlockNode | B60 | 0x56d944 | — |
| block_61 | BlockNode | B61 | 0x56d95c | — |
| block_62 | BlockNode | B62 | 0x56d964 | — |
| block_63 | BlockNode | B63 | 0x56d978 | — |
| block_64 | BlockNode | B64 | 0x56d990 | — |
| block_65 | BlockNode | B65 | 0x56d998 | — |
| block_66 | BlockNode | B66 | 0x56d9ac | — |
| block_67 | BlockNode | B67 | 0x56d9c4 | — |
| block_68 | BlockNode | B68 | 0x56d9cc | — |
| block_69 | BlockNode | B69 | 0x56d9e0 | — |
| block_70 | BlockNode | B70 | 0x56d9f8 | — |
| block_71 | BlockNode | B71 | 0x56da00 | — |
| block_72 | BlockNode | B72 | 0x56da14 | — |
| block_73 | BlockNode | B73 | 0x56da2c | — |
| block_74 | BlockNode | B74 | 0x56da34 | — |
| block_75 | BlockNode | B75 | 0x56da48 | — |
| block_76 | BlockNode | B76 | 0x56da68 | — |
| block_77 | BlockNode | B77 | 0x56da78 | — |
| stmt_0 | StmtNode | assignment | 0x56d418 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56d424 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3262b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d428 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56d42c | 3 |
| expr_7 | ExprNode | None (ram, 0x56d47c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x56d430 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56d430 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_12 | StmtNode | load | 0x56d43c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56d43c | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (const, 0x24048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56d440 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x56d440 | 9 |
| expr_19 | ExprNode | None (ram, 0x56d47c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56d444 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56d444 | 11 |
| expr_23 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x56d448 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56d448 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x56d44c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56d450 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x56d450 | 16 |
| expr_33 | ExprNode | None (ram, 0x56d47c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x56d454 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56d454 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb98, 8) | — | — |
| stmt_38 | StmtNode | load | 0x56d460 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56d460 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (const, 0x24048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56d464 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x56d464 | 22 |
| expr_45 | ExprNode | None (ram, 0x56d4a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | load | 0x56d468 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56d468 | 24 |
| expr_49 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x56d46c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56d46c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x56d470 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56d470 | 28 |
| expr_57 | ExprNode | (unique, 0x100012fc, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56d470 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100012fc, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x56d478 | 30 |
| expr_61 | ExprNode | None (ram, 0x56d4a4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x56d47c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x56d48c | 32 |
| expr_65 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa4, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x56d49c | 33 |
| expr_67 | ExprNode | None (ram, 0x56da78, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x56d4a0 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56d4a4 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x56d4a8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x328250, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56d4b0 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x56d4b0 | 38 |
| expr_77 | ExprNode | None (ram, 0x56d530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x56d4b0 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x56d4b4 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x56d4b8 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x56d4b8 | 42 |
| expr_85 | ExprNode | None (ram, 0x56d538, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x56d4bc | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56d4bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x56d4bc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0xa8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56d4c0 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x56d4c0 | 47 |
| expr_95 | ExprNode | None (ram, 0x56d4d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x56d4c4 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffce, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x56d4c8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56d4d0 | 50 |
| expr_101 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x56d4d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x56d4d4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x56d4d0 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x56d4d4 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x56d4d4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56d4d8 | 55 |
| expr_111 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56d4d8 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_114 | StmtNode | store | 0x56d4ec | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012d4, 8), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56d4ec | 58 |
| expr_117 | ExprNode | (unique, 0x100012cc, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56d4ec | 59 |
| expr_119 | ExprNode | (unique, 0x100012d4, 8) (unique, 0x100012cc, 8), (const, 0xa0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x56d4ec | 60 |
| expr_121 | ExprNode | (unique, 0x100012dc, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x56d4ec | 61 |
| expr_123 | ExprNode | (unique, 0x100012e4, 8) (unique, 0x100012dc, 8), (const, 0xa4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x56d4ec | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100012e4, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | store | 0x56d4f0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56d4f0 | 64 |
| expr_129 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x56d4f0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002aa, 8), (const, 0xa8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x56d4f4 | 66 |
| expr_133 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x56d4f8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x56d500 | 68 |
| expr_137 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x56d500 | 69 |
| expr_139 | ExprNode | None (ram, 0x56d54c, 1), (unique, 0x2200, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x56d504 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x56d508 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x56d508 | 72 |
| expr_145 | ExprNode | (unique, 0x100012ec, 8) (register, 0x40a8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x56d50c | 73 |
| expr_147 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56d50c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x56d50c | 75 |
| expr_151 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100012ec, 8), (unique, 0x100012f4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x56d50c | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56d514 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x49100, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x56d514 | 78 |
| expr_157 | ExprNode | None (ram, 0x56d528, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x56d518 | 79 |
| expr_159 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56d51c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x56d524 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (unique, 0x49300, 4), (register, 0x40b0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x56d524 | 82 |
| expr_165 | ExprNode | None (ram, 0x56d50c, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x56d524 | 83 |
| expr_167 | ExprNode | (unique, 0x100012f4, 8) (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x56d528 | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x56d528 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x56d52c | 86 |
| expr_173 | ExprNode | None (ram, 0x56d554, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x56d530 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x56d534 | 88 |
| expr_177 | ExprNode | None (ram, 0x56da6c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x56d538 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x56d544 | 90 |
| expr_181 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa4, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x56d548 | 91 |
| expr_183 | ExprNode | None (ram, 0x56da6c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x56d54c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x56d550 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56d554 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56d554 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_192 | StmtNode | load | 0x56d558 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x56d558 | 97 |
| expr_195 | ExprNode | (unique, 0x100002da, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56d558 | 98 |
| expr_197 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56d558 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (unique, 0x100002e2, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x56d560 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x56d560 | 101 |
| expr_203 | ExprNode | None (ram, 0x56d588, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x56d564 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x56d568 | 103 |
| expr_207 | ExprNode | None (ram, 0x56d6f4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x56d570 | 104 |
| expr_209 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x56d570 | 105 |
| expr_211 | ExprNode | None (ram, 0x56d6f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x56d574 | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_214 | StmtNode | load | 0x56d578 | 107 |
| expr_215 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x56d578 | 108 |
| expr_217 | ExprNode | (unique, 0x100002fa, 8) (unique, 0xb700, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x56d578 | 109 |
| expr_219 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x56d578 | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (unique, 0x10000302, 8), (const, 0... | — | — |
| stmt_222 | StmtNode | store | 0x56d580 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x56d580 | 112 |
| expr_225 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x56d580 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0xa4, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x56d584 | 114 |
| expr_229 | ExprNode | None (ram, 0x56d700, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x56d58c | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x56d58c | 116 |
| expr_233 | ExprNode | None (ram, 0x56da6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x56d590 | 117 |
| expr_235 | ExprNode | (unique, 0x10000342, 8) (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x56d590 | 118 |
| expr_237 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | load | 0x56d594 | 119 |
| expr_239 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x56d594 | 120 |
| expr_241 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000342, 8), (const, 0x2, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x56d594 | 121 |
| expr_243 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x56d594 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (unique, 0x1000035a, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x56d598 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x56d59c | 124 |
| expr_249 | ExprNode | (unique, 0x79a00, 4) (unique, 0x49100, 4), (register, 0x40b0, 4) | — | — |
| stmt_250 | StmtNode | store | 0x56d5a0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (unique, 0x79a00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x56d5a0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x56d5a0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000037a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x56d5a0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000c5c, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x56d5a0 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c5c, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x56d5a4 | 130 |
| expr_261 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x56d5a4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000034a, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x56d5a4 | 132 |
| expr_265 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x56d5a4 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (unique, 0x1000038a, 8), (const, 0... | — | — |
| stmt_268 | StmtNode | store | 0x56d5a8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x56d5a8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x56d5a8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c6c, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x56d5a8 | 137 |
| expr_275 | ExprNode | (unique, 0x10001024, 8) (unique, 0x10000c6c, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_276 | StmtNode | assignment | 0x56d5a8 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001024, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x56d5ac | 139 |
| expr_279 | ExprNode | None (ram, 0x56da6c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x56d5b0 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x56d5b4 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x56d5b8 | 142 |
| expr_285 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x56d5b8 | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x100003aa, 8), (const, ... | — | — |
| stmt_288 | StmtNode | load | 0x56d5bc | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x56d5c4 | 145 |
| expr_291 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x56d5c8 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x79a00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x56d5c8 | 147 |
| expr_295 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x56d5c8 | 148 |
| expr_297 | ExprNode | (unique, 0x100003ca, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x56d5c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000c7c, 8) (unique, 0x100003ba, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x56d5c8 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c7c, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x56d5cc | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x56d5cc | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x56d5d0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x56d5d0 | 154 |
| expr_309 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x56d5d0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000c8c, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x56d5d0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000103c, 8) (unique, 0x10000c8c, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_314 | StmtNode | assignment | 0x56d5d0 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000103c, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x56d5d4 | 158 |
| expr_317 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4040, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x56d5d4 | 159 |
| expr_319 | ExprNode | None (ram, 0x56da6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x56d5d8 | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x56d5dc | 161 |
| expr_323 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x56d5dc | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x100003ea, 8), (const, ... | — | — |
| stmt_326 | StmtNode | load | 0x56d5e0 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x56d5e4 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x56d5e8 | 165 |
| expr_331 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_332 | StmtNode | store | 0x56d5ec | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x79a00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x56d5ec | 167 |
| expr_335 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x56d5ec | 168 |
| expr_337 | ExprNode | (unique, 0x1000040a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x56d5ec | 169 |
| expr_339 | ExprNode | (unique, 0x10000c9c, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x56d5ec | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c9c, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x56d5f0 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x56d5f0 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | store | 0x56d5f4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x56d5f4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x56d5f4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000cac, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x56d5f4 | 176 |
| expr_353 | ExprNode | (unique, 0x10001054, 8) (unique, 0x10000cac, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_354 | StmtNode | assignment | 0x56d5f4 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001054, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x56d5f8 | 178 |
| expr_357 | ExprNode | None (ram, 0x56da6c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x56d5fc | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x56d600 | 180 |
| expr_361 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x56d600 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x1000042a, 8), (const, ... | — | — |
| stmt_364 | StmtNode | load | 0x56d604 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x56d60c | 183 |
| expr_367 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_368 | StmtNode | store | 0x56d610 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x79a00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x56d610 | 185 |
| expr_371 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x56d610 | 186 |
| expr_373 | ExprNode | (unique, 0x1000044a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x56d610 | 187 |
| expr_375 | ExprNode | (unique, 0x10000cbc, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x56d610 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cbc, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x56d614 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x56d614 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | store | 0x56d618 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x56d618 | 192 |
| expr_385 | ExprNode | (unique, 0x1000045a, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x56d618 | 193 |
| expr_387 | ExprNode | (unique, 0x10000ccc, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x56d618 | 194 |
| expr_389 | ExprNode | (unique, 0x1000106c, 8) (unique, 0x10000ccc, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_390 | StmtNode | assignment | 0x56d618 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000106c, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x56d61c | 196 |
| expr_393 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x56d61c | 197 |
| expr_395 | ExprNode | None (ram, 0x56da6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x56d620 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x56d624 | 199 |
| expr_399 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x56d624 | 200 |
| expr_401 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x1000046a, 8), (const, ... | — | — |
| stmt_402 | StmtNode | load | 0x56d628 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x56d62c | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x56d630 | 203 |
| expr_407 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_408 | StmtNode | store | 0x56d634 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048a, 8), (unique, 0x79a00, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x56d634 | 205 |
| expr_411 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4000, 8), (const, 0xce8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x56d634 | 206 |
| expr_413 | ExprNode | (unique, 0x1000048a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x56d634 | 207 |
| expr_415 | ExprNode | (unique, 0x10000cdc, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x56d634 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cdc, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | load | 0x56d638 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x56d638 | 210 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d418 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 1 | 0x56d424 | (register, 0x4000, 4) = (ram, 0x3262b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3262b0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x56d428 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 3 | 0x56d42c | if ((register, 0x108, 1)) goto (ram, 0x56d47c, 1) |  | (ram, 0x56d47c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x56d430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x56d430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 6 | 0x56d43c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x56d43c | (unique, 0xe300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24048, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (const, 0x24048, 8) | inferred |
| 8 | 0x56d440 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56d440 | if ((unique, 0x31600, 1)) goto (ram, 0x56d47c, 1) |  | (ram, 0x56d47c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x56d444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 11 | 0x56d444 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x56d448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x56d448 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 14 | 0x56d44c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 15 | 0x56d450 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x56d450 | if ((unique, 0x31600, 1)) goto (ram, 0x56d47c, 1) |  | (ram, 0x56d47c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x56d454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x56d454 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb98, 8) | inferred |
| 19 | 0x56d460 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x56d460 | (unique, 0xe300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24048, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (const, 0x24048, 8) | inferred |
| 21 | 0x56d464 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x56d464 | if ((unique, 0x31600, 1)) goto (ram, 0x56d4a0, 1) |  | (ram, 0x56d4a0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x56d468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 24 | 0x56d468 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x56d46c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x56d46c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 27 | 0x56d470 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 28 | 0x56d470 | (unique, 0x100012fc, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100012fc, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x56d470 | (register, 0x4000, 8) = cast((unique, 0x100012fc, 8)) | (register, 0x4000, 8) | (unique, 0x100012fc, 8) | inferred |
| 30 | 0x56d478 | branch((ram, 0x56d4a4, 1)) |  | (ram, 0x56d4a4, 1) | inferred |
| 31 | 0x56d47c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 32 | 0x56d48c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa4, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 33 | 0x56d49c | branch((ram, 0x56da78, 1)) |  | (ram, 0x56da78, 1) | inferred |
| 34 | 0x56d4a0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x56d4a4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 36 | 0x56d4a8 | (register, 0x4000, 8) = (ram, 0x328250, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328250, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x56d4b0 | (unique, 0x30c00, 1) = int_sless((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 38 | 0x56d4b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x56d530, 1) |  | (ram, 0x56d530, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x56d4b0 | (register, 0x40b0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x56d4b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 41 | 0x56d4b8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x56d4b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x56d538, 1) |  | (ram, 0x56d538, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x56d4bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x56d4bc | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 45 | 0x56d4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0xa8, 8) | inferred |
| 46 | 0x56d4c0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 47 | 0x56d4c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x56d4d8, 1) |  | (ram, 0x56d4d8, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x56d4c4 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffce, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffce, 4) | exact |
| 49 | 0x56d4c8 | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 50 | 0x56d4d0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x56d4d0 | if ((unique, 0x177b00, 1)) goto (ram, 0x56d4d4, 1) |  | (ram, 0x56d4d4, 1), (unique, 0x177b00, 1) | inferred |
| 52 | 0x56d4d0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x56d4d4 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x56d4d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x56d4d8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 56 | 0x56d4d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 57 | 0x56d4ec | *((unique, 0x100012d4, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100012d4, 8), (const, 0x1, 4) | exact |
| 58 | 0x56d4ec | (unique, 0x100012cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100012cc, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 59 | 0x56d4ec | (unique, 0x100012d4, 8) = ptrsub((unique, 0x100012cc, 8), (const, 0xa0, 8)) | (unique, 0x100012d4, 8) | (unique, 0x100012cc, 8), (const, 0xa0, 8) | inferred |
| 60 | 0x56d4ec | (unique, 0x100012dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100012dc, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 61 | 0x56d4ec | (unique, 0x100012e4, 8) = ptrsub((unique, 0x100012dc, 8), (const, 0xa4, 8)) | (unique, 0x100012e4, 8) | (unique, 0x100012dc, 8), (const, 0xa4, 8) | inferred |
| 62 | 0x56d4ec | *((unique, 0x100012e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100012e4, 8), (const, 0x0, 4) | exact |
| 63 | 0x56d4f0 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 64 | 0x56d4f0 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 65 | 0x56d4f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002aa, 8), (const, 0xa8, 8) | inferred |
| 66 | 0x56d4f4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa0, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 67 | 0x56d4f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 68 | 0x56d500 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (register, 0x40b0, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 69 | 0x56d500 | if ((unique, 0x2200, 1)) goto (ram, 0x56d54c, 1) |  | (ram, 0x56d54c, 1), (unique, 0x2200, 1) | inferred |
| 70 | 0x56d504 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x56d508 | (register, 0x4040, 8) = ptradd((unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000218, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x56d508 | (unique, 0x100012ec, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100012ec, 8) | (register, 0x40a8, 8) | inferred |
| 73 | 0x56d50c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 74 | 0x56d50c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x56d50c | (unique, 0x10000218, 8) = phi((unique, 0x100012ec, 8), (unique, 0x100012f4, 8)) | (unique, 0x10000218, 8) | (unique, 0x100012ec, 8), (unique, 0x100012f4, 8) | inferred |
| 76 | 0x56d50c | (unique, 0xcb00, 8) = ptradd((unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000218, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 77 | 0x56d514 | (unique, 0x2400, 1) = int_sless((unique, 0x49100, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x49100, 4), (const, 0x1, 4) | inferred |
| 78 | 0x56d514 | if ((unique, 0x2400, 1)) goto (ram, 0x56d528, 1) |  | (ram, 0x56d528, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x56d518 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 80 | 0x56d51c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 81 | 0x56d524 | (unique, 0x2400, 1) = int_sless((unique, 0x49300, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (unique, 0x49300, 4), (register, 0x40b0, 4) | inferred |
| 82 | 0x56d524 | if ((unique, 0x2400, 1)) goto (ram, 0x56d50c, 1) |  | (ram, 0x56d50c, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x56d524 | (unique, 0x100012f4, 8) = copy((register, 0x4040, 8)) | (unique, 0x100012f4, 8) | (register, 0x4040, 8) | inferred |
| 84 | 0x56d528 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x56d528 | (register, 0x4040, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 86 | 0x56d52c | branch((ram, 0x56d554, 1)) |  | (ram, 0x56d554, 1) | inferred |
| 87 | 0x56d530 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0xfffffff9, 4) | inferred |
| 88 | 0x56d534 | if ((register, 0x108, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x56d538 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 90 | 0x56d544 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa4, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 91 | 0x56d548 | branch((ram, 0x56da6c, 1)) |  | (ram, 0x56da6c, 1) | inferred |
| 92 | 0x56d54c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x56d550 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x56d554 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 95 | 0x56d554 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 96 | 0x56d558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x56d558 | (unique, 0x100002da, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x100002da, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 98 | 0x56d558 | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (const, 0x1, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x1, 8) | exact |
| 99 | 0x56d558 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100002e2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (unique, 0x100002e2, 8), (const, 0x4, 8) | inferred |
| 100 | 0x56d560 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 101 | 0x56d560 | if ((unique, 0x2400, 1)) goto (ram, 0x56d588, 1) |  | (ram, 0x56d588, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x56d564 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x56d568 | if ((register, 0x108, 1)) goto (ram, 0x56d6f4, 1) |  | (ram, 0x56d6f4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x56d570 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 105 | 0x56d570 | if ((unique, 0x2400, 1)) goto (ram, 0x56d6f4, 1) |  | (ram, 0x56d6f4, 1), (unique, 0x2400, 1) | inferred |
| 106 | 0x56d574 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 107 | 0x56d578 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 108 | 0x56d578 | (unique, 0x100002fa, 8) = int_mult((unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0x100002fa, 8) | (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 109 | 0x56d578 | (unique, 0x10000302, 8) = (unique, 0x100002fa, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0xffffffffffffffff, 8) | exact |
| 110 | 0x56d578 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (unique, 0x10000302, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (unique, 0x10000302, 8), (const, 0x4, 8) | inferred |
| 111 | 0x56d580 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 112 | 0x56d580 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 113 | 0x56d580 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0xa4, 8) | inferred |
| 114 | 0x56d584 | branch((ram, 0x56d700, 1)) |  | (ram, 0x56d700, 1) | inferred |
| 115 | 0x56d58c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 116 | 0x56d58c | if ((unique, 0x2400, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x56d590 | (unique, 0x10000342, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000342, 8) | (register, 0x4040, 4) | inferred |
| 118 | 0x56d590 | (unique, 0x1000034a, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000034a, 8) | (register, 0x4040, 4) | inferred |
| 119 | 0x56d594 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 120 | 0x56d594 | (unique, 0x10000352, 8) = int_mult((unique, 0x10000342, 8), (const, 0x2, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000342, 8), (const, 0x2, 8) | inferred |
| 121 | 0x56d594 | (unique, 0x1000035a, 8) = (unique, 0x10000352, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 122 | 0x56d594 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000035a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (unique, 0x1000035a, 8), (const, 0x4, 8) | inferred |
| 123 | 0x56d598 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 124 | 0x56d59c | (unique, 0x79a00, 4) = (unique, 0x49100, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x49100, 4), (register, 0x40b0, 4) | exact |
| 125 | 0x56d5a0 | *((unique, 0x1000037a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (unique, 0x79a00, 4) | exact |
| 126 | 0x56d5a0 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 127 | 0x56d5a0 | (unique, 0x1000037a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x56d5a0 | (unique, 0x10000c5c, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x56d5a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c5c, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c5c, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 130 | 0x56d5a4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 131 | 0x56d5a4 | (unique, 0x10000382, 8) = int_mult((unique, 0x1000034a, 8), (const, 0x2, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000034a, 8), (const, 0x2, 8) | inferred |
| 132 | 0x56d5a4 | (unique, 0x1000038a, 8) = (unique, 0x10000382, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0xffffffffffffffff, 8) | exact |
| 133 | 0x56d5a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000038a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (unique, 0x1000038a, 8), (const, 0x4, 8) | inferred |
| 134 | 0x56d5a8 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 135 | 0x56d5a8 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 136 | 0x56d5a8 | (unique, 0x10000c6c, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000c6c, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x56d5a8 | (unique, 0x10001024, 8) = ptradd((unique, 0x10000c6c, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10001024, 8) | (unique, 0x10000c6c, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 138 | 0x56d5a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001024, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001024, 8), (const, 0x4, 8) | inferred |
| 139 | 0x56d5ac | if ((register, 0x108, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x56d5b0 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 141 | 0x56d5b4 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 142 | 0x56d5b8 | (unique, 0x100003aa, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x100003aa, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 143 | 0x56d5b8 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100003aa, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100003aa, 8), (const, 0x4, 8) | inferred |
| 144 | 0x56d5bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 145 | 0x56d5c4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 146 | 0x56d5c8 | *((unique, 0x100003ca, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ca, 8), (unique, 0x79a00, 4) | exact |
| 147 | 0x56d5c8 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 148 | 0x56d5c8 | (unique, 0x100003ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x56d5c8 | (unique, 0x10000c7c, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x10000c7c, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 150 | 0x56d5c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c7c, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c7c, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 151 | 0x56d5cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x56d5cc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 153 | 0x56d5d0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 154 | 0x56d5d0 | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 155 | 0x56d5d0 | (unique, 0x10000c8c, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 156 | 0x56d5d0 | (unique, 0x1000103c, 8) = ptradd((unique, 0x10000c8c, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x1000103c, 8) | (unique, 0x10000c8c, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 157 | 0x56d5d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000103c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000103c, 8), (const, 0x4, 8) | inferred |
| 158 | 0x56d5d4 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4040, 4) | inferred |
| 159 | 0x56d5d4 | if ((unique, 0x2400, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (unique, 0x2400, 1) | inferred |
| 160 | 0x56d5d8 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffd, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 161 | 0x56d5dc | (unique, 0x100003ea, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x100003ea, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 162 | 0x56d5dc | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100003ea, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100003ea, 8), (const, 0x4, 8) | inferred |
| 163 | 0x56d5e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 164 | 0x56d5e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 165 | 0x56d5e8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 166 | 0x56d5ec | *((unique, 0x1000040a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040a, 8), (unique, 0x79a00, 4) | exact |
| 167 | 0x56d5ec | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 168 | 0x56d5ec | (unique, 0x1000040a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x56d5ec | (unique, 0x10000c9c, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 170 | 0x56d5ec | (unique, 0xc000, 8) = ptradd((unique, 0x10000c9c, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c9c, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 171 | 0x56d5f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x56d5f0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 173 | 0x56d5f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x56d5f4 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 175 | 0x56d5f4 | (unique, 0x10000cac, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000cac, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x56d5f4 | (unique, 0x10001054, 8) = ptradd((unique, 0x10000cac, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10001054, 8) | (unique, 0x10000cac, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 177 | 0x56d5f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001054, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001054, 8), (const, 0x4, 8) | inferred |
| 178 | 0x56d5f8 | if ((register, 0x108, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x56d5fc | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 180 | 0x56d600 | (unique, 0x1000042a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000042a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 181 | 0x56d600 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000042a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000042a, 8), (const, 0x4, 8) | inferred |
| 182 | 0x56d604 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 183 | 0x56d60c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 184 | 0x56d610 | *((unique, 0x1000044a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044a, 8), (unique, 0x79a00, 4) | exact |
| 185 | 0x56d610 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 186 | 0x56d610 | (unique, 0x1000044a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x56d610 | (unique, 0x10000cbc, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000cbc, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 188 | 0x56d610 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cbc, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cbc, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 189 | 0x56d614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x56d614 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 191 | 0x56d618 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 192 | 0x56d618 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 193 | 0x56d618 | (unique, 0x10000ccc, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000ccc, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 194 | 0x56d618 | (unique, 0x1000106c, 8) = ptradd((unique, 0x10000ccc, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1000106c, 8) | (unique, 0x10000ccc, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 195 | 0x56d618 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000106c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000106c, 8), (const, 0x4, 8) | inferred |
| 196 | 0x56d61c | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 197 | 0x56d61c | if ((unique, 0x2400, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (unique, 0x2400, 1) | inferred |
| 198 | 0x56d620 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffb, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8) | exact |
| 199 | 0x56d624 | (unique, 0x1000046a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000046a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 200 | 0x56d624 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000046a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000046a, 8), (const, 0x4, 8) | inferred |
| 201 | 0x56d628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 202 | 0x56d62c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 203 | 0x56d630 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 204 | 0x56d634 | *((unique, 0x1000048a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048a, 8), (unique, 0x79a00, 4) | exact |
| 205 | 0x56d634 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 206 | 0x56d634 | (unique, 0x1000048a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x56d634 | (unique, 0x10000cdc, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000cdc, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 208 | 0x56d634 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cdc, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cdc, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 209 | 0x56d638 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x56d638 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 211 | 0x56d63c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 212 | 0x56d63c | (unique, 0x1000049a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 213 | 0x56d63c | (unique, 0x10000cec, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x10000cec, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 214 | 0x56d63c | (unique, 0x10001084, 8) = ptradd((unique, 0x10000cec, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10001084, 8) | (unique, 0x10000cec, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 215 | 0x56d63c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001084, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001084, 8), (const, 0x4, 8) | inferred |
| 216 | 0x56d640 | if ((register, 0x108, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (register, 0x108, 1) | inferred |
| 217 | 0x56d644 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffa, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 218 | 0x56d648 | (unique, 0x100004aa, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x100004aa, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 219 | 0x56d648 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100004aa, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100004aa, 8), (const, 0x4, 8) | inferred |
| 220 | 0x56d64c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 221 | 0x56d654 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 222 | 0x56d658 | *((unique, 0x100004ca, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ca, 8), (unique, 0x79a00, 4) | exact |
| 223 | 0x56d658 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 224 | 0x56d658 | (unique, 0x100004ca, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x56d658 | (unique, 0x10000cfc, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x10000cfc, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 226 | 0x56d658 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cfc, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cfc, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 227 | 0x56d65c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x56d65c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 229 | 0x56d660 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 230 | 0x56d660 | (unique, 0x100004da, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 231 | 0x56d660 | (unique, 0x10000d0c, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x0, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x100004da, 8), (const, 0x0, 8) | inferred |
| 232 | 0x56d660 | (unique, 0x1000109c, 8) = ptradd((unique, 0x10000d0c, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000109c, 8) | (unique, 0x10000d0c, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 233 | 0x56d660 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000109c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000109c, 8), (const, 0x4, 8) | inferred |
| 234 | 0x56d664 | (unique, 0x2400, 1) = int_sless((const, 0x6, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x6, 4), (register, 0x4040, 4) | inferred |
| 235 | 0x56d664 | if ((unique, 0x2400, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (unique, 0x2400, 1) | inferred |
| 236 | 0x56d668 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff9, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 237 | 0x56d66c | (unique, 0x100004ea, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x100004ea, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 238 | 0x56d66c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100004ea, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100004ea, 8), (const, 0x4, 8) | inferred |
| 239 | 0x56d670 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 240 | 0x56d674 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 241 | 0x56d678 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 242 | 0x56d67c | *((unique, 0x1000050a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050a, 8), (unique, 0x79a00, 4) | exact |
| 243 | 0x56d67c | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 244 | 0x56d67c | (unique, 0x1000050a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x56d67c | (unique, 0x10000d1c, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000d1c, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 246 | 0x56d67c | (unique, 0xc000, 8) = ptradd((unique, 0x10000d1c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d1c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 247 | 0x56d680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x56d680 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 249 | 0x56d684 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x56d684 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 251 | 0x56d684 | (unique, 0x10000d2c, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x10000d2c, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 252 | 0x56d684 | (unique, 0x100010b4, 8) = ptradd((unique, 0x10000d2c, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100010b4, 8) | (unique, 0x10000d2c, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 253 | 0x56d684 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010b4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100010b4, 8), (const, 0x4, 8) | inferred |
| 254 | 0x56d688 | if ((register, 0x108, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (register, 0x108, 1) | inferred |
| 255 | 0x56d68c | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 256 | 0x56d690 | (unique, 0x1000052a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000052a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 257 | 0x56d690 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000052a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000052a, 8), (const, 0x4, 8) | inferred |
| 258 | 0x56d694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 259 | 0x56d69c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 260 | 0x56d6a0 | *((unique, 0x1000054a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (unique, 0x79a00, 4) | exact |
| 261 | 0x56d6a0 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 262 | 0x56d6a0 | (unique, 0x1000054a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x56d6a0 | (unique, 0x10000d3c, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 264 | 0x56d6a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d3c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d3c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 265 | 0x56d6a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x56d6a4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x56d6a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 268 | 0x56d6a8 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 269 | 0x56d6a8 | (unique, 0x10000d4c, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x10000d4c, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 270 | 0x56d6a8 | (unique, 0x100010cc, 8) = ptradd((unique, 0x10000d4c, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100010cc, 8) | (unique, 0x10000d4c, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 271 | 0x56d6a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100010cc, 8), (const, 0x4, 8) | inferred |
| 272 | 0x56d6ac | (unique, 0x2400, 1) = int_sless((const, 0x8, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x8, 4), (register, 0x4040, 4) | inferred |
| 273 | 0x56d6ac | if ((unique, 0x2400, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (unique, 0x2400, 1) | inferred |
| 274 | 0x56d6b0 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff7, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 275 | 0x56d6b4 | (unique, 0x1000056a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000056a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 276 | 0x56d6b4 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000056a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000056a, 8), (const, 0x4, 8) | inferred |
| 277 | 0x56d6b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 278 | 0x56d6bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 279 | 0x56d6c0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 280 | 0x56d6c4 | *((unique, 0x1000058a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058a, 8), (unique, 0x79a00, 4) | exact |
| 281 | 0x56d6c4 | (unique, 0x1000057a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 282 | 0x56d6c4 | (unique, 0x1000058a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000058a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x56d6c4 | (unique, 0x10000d5c, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 284 | 0x56d6c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d5c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d5c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 285 | 0x56d6c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x56d6c8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 287 | 0x56d6cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 288 | 0x56d6cc | (unique, 0x1000059a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000059a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 289 | 0x56d6cc | (unique, 0x10000d6c, 8) = ptrsub((unique, 0x1000059a, 8), (const, 0x0, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x1000059a, 8), (const, 0x0, 8) | inferred |
| 290 | 0x56d6cc | (unique, 0x100010e4, 8) = ptradd((unique, 0x10000d6c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100010e4, 8) | (unique, 0x10000d6c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 291 | 0x56d6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100010e4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100010e4, 8), (const, 0x4, 8) | inferred |
| 292 | 0x56d6d0 | if ((register, 0x108, 1)) goto (ram, 0x56da6c, 1) |  | (ram, 0x56da6c, 1), (register, 0x108, 1) | inferred |
| 293 | 0x56d6d4 | (register, 0x4040, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff6, 8) | (register, 0x4040, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 294 | 0x56d6d8 | (unique, 0x100005aa, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x100005aa, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 295 | 0x56d6d8 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100005aa, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100005aa, 8), (const, 0x4, 8) | inferred |
| 296 | 0x56d6dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 297 | 0x56d6e0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 298 | 0x56d6e4 | *((unique, 0x10000d7c, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d7c, 8), (unique, 0x79a00, 4) | exact |
| 299 | 0x56d6e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 300 | 0x56d6e4 | (unique, 0x100005c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x56d6e4 | (unique, 0x10000d7c, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x0, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x100005c2, 8), (const, 0x0, 8) | inferred |
| 302 | 0x56d6e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x56d6e8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 304 | 0x56d6ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 305 | 0x56d6ec | (unique, 0x100005d2, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100005d2, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 306 | 0x56d6ec | (unique, 0x10000d84, 8) = ptrsub((unique, 0x100005d2, 8), (const, 0x0, 8)) | (unique, 0x10000d84, 8) | (unique, 0x100005d2, 8), (const, 0x0, 8) | inferred |
| 307 | 0x56d6ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d84, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d84, 8), (const, 0x4, 8) | inferred |
| 308 | 0x56d6f0 | branch((ram, 0x56da6c, 1)) |  | (ram, 0x56da6c, 1) | inferred |
| 309 | 0x56d6fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 310 | 0x56d6fc | if ((unique, 0x2400, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (unique, 0x2400, 1) | inferred |
| 311 | 0x56d700 | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 312 | 0x56d704 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 313 | 0x56d704 | (unique, 0x10000602, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x10000602, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 314 | 0x56d704 | (unique, 0x1000060a, 8) = (unique, 0x10000602, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x1000060a, 8) | (unique, 0x10000602, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 315 | 0x56d704 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000060a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (unique, 0x1000060a, 8), (const, 0x4, 8) | inferred |
| 316 | 0x56d70c | (unique, 0x79a00, 4) = (unique, 0x49100, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x49100, 4), (register, 0x40b0, 4) | exact |
| 317 | 0x56d710 | *((unique, 0x1000062a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x79a00, 4) | exact |
| 318 | 0x56d710 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000061a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 319 | 0x56d710 | (unique, 0x1000062a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x56d710 | (unique, 0x10000d94, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x10000d94, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 321 | 0x56d710 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d94, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d94, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 322 | 0x56d714 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 323 | 0x56d714 | (unique, 0x10000632, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x10000632, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 324 | 0x56d714 | (unique, 0x1000063a, 8) = (unique, 0x10000632, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0xffffffffffffffff, 8) | exact |
| 325 | 0x56d714 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000063a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (unique, 0x1000063a, 8), (const, 0x4, 8) | inferred |
| 326 | 0x56d718 | *((unique, 0xc000, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4) | exact |
| 327 | 0x56d718 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000064a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 328 | 0x56d718 | (unique, 0x10000da4, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x0, 8)) | (unique, 0x10000da4, 8) | (unique, 0x1000064a, 8), (const, 0x0, 8) | inferred |
| 329 | 0x56d718 | (unique, 0x10001104, 8) = ptradd((unique, 0x10000da4, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10001104, 8) | (unique, 0x10000da4, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 330 | 0x56d718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001104, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001104, 8), (const, 0x4, 8) | inferred |
| 331 | 0x56d71c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 332 | 0x56d71c | if ((unique, 0x2b00, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x56d720 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 334 | 0x56d724 | (unique, 0x1000065a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000065a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 335 | 0x56d724 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000065a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000065a, 8), (const, 0x4, 8) | inferred |
| 336 | 0x56d728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 337 | 0x56d72c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 338 | 0x56d730 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 339 | 0x56d734 | *((unique, 0x1000067a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067a, 8), (unique, 0x79a00, 4) | exact |
| 340 | 0x56d734 | (unique, 0x1000066a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 341 | 0x56d734 | (unique, 0x1000067a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x56d734 | (unique, 0x10000db4, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x10000db4, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 343 | 0x56d734 | (unique, 0xc000, 8) = ptradd((unique, 0x10000db4, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000db4, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 344 | 0x56d738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x56d738 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 346 | 0x56d73c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 347 | 0x56d73c | (unique, 0x1000068a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000068a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 348 | 0x56d73c | (unique, 0x10000dc4, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x0, 8)) | (unique, 0x10000dc4, 8) | (unique, 0x1000068a, 8), (const, 0x0, 8) | inferred |
| 349 | 0x56d73c | (unique, 0x1000111c, 8) = ptradd((unique, 0x10000dc4, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x1000111c, 8) | (unique, 0x10000dc4, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 350 | 0x56d73c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000111c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000111c, 8), (const, 0x4, 8) | inferred |
| 351 | 0x56d740 | if ((register, 0x108, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (register, 0x108, 1) | inferred |
| 352 | 0x56d744 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffd, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8) | exact |
| 353 | 0x56d748 | (unique, 0x1000069a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000069a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 354 | 0x56d748 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000069a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000069a, 8), (const, 0x4, 8) | inferred |
| 355 | 0x56d74c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 356 | 0x56d754 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 357 | 0x56d758 | *((unique, 0x100006ba, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ba, 8), (unique, 0x79a00, 4) | exact |
| 358 | 0x56d758 | (unique, 0x100006aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100006aa, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 359 | 0x56d758 | (unique, 0x100006ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 360 | 0x56d758 | (unique, 0x10000dd4, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 361 | 0x56d758 | (unique, 0xc000, 8) = ptradd((unique, 0x10000dd4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dd4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 362 | 0x56d75c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x56d75c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 364 | 0x56d760 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 365 | 0x56d760 | (unique, 0x100006ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100006ca, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 366 | 0x56d760 | (unique, 0x10000de4, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x0, 8)) | (unique, 0x10000de4, 8) | (unique, 0x100006ca, 8), (const, 0x0, 8) | inferred |
| 367 | 0x56d760 | (unique, 0x10001134, 8) = ptradd((unique, 0x10000de4, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10001134, 8) | (unique, 0x10000de4, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 368 | 0x56d760 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001134, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001134, 8), (const, 0x4, 8) | inferred |
| 369 | 0x56d764 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 370 | 0x56d764 | if ((unique, 0x2400, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (unique, 0x2400, 1) | inferred |
| 371 | 0x56d768 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 372 | 0x56d76c | (unique, 0x100006da, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x100006da, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 373 | 0x56d76c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100006da, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100006da, 8), (const, 0x4, 8) | inferred |
| 374 | 0x56d770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 375 | 0x56d774 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x4, 4) | inferred |
| 376 | 0x56d778 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 377 | 0x56d77c | *((unique, 0x100006fa, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (unique, 0x79a00, 4) | exact |
| 378 | 0x56d77c | (unique, 0x100006ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100006ea, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 379 | 0x56d77c | (unique, 0x100006fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x56d77c | (unique, 0x10000df4, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x10000df4, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 381 | 0x56d77c | (unique, 0xc000, 8) = ptradd((unique, 0x10000df4, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000df4, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 382 | 0x56d780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x56d780 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 384 | 0x56d784 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 385 | 0x56d784 | (unique, 0x1000070a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 386 | 0x56d784 | (unique, 0x10000e04, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000e04, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 387 | 0x56d784 | (unique, 0x1000114c, 8) = ptradd((unique, 0x10000e04, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1000114c, 8) | (unique, 0x10000e04, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 388 | 0x56d784 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000114c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000114c, 8), (const, 0x4, 8) | inferred |
| 389 | 0x56d788 | if ((register, 0x108, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (register, 0x108, 1) | inferred |
| 390 | 0x56d78c | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffb, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8) | exact |
| 391 | 0x56d790 | (unique, 0x1000071a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000071a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 392 | 0x56d790 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000071a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000071a, 8), (const, 0x4, 8) | inferred |
| 393 | 0x56d794 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 394 | 0x56d79c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 395 | 0x56d7a0 | *((unique, 0x1000073a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000073a, 8), (unique, 0x79a00, 4) | exact |
| 396 | 0x56d7a0 | (unique, 0x1000072a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000072a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 397 | 0x56d7a0 | (unique, 0x1000073a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x56d7a0 | (unique, 0x10000e14, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x10000e14, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 399 | 0x56d7a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e14, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e14, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 400 | 0x56d7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x56d7a4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 402 | 0x56d7a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 403 | 0x56d7a8 | (unique, 0x1000074a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000074a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 404 | 0x56d7a8 | (unique, 0x10000e24, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000e24, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 405 | 0x56d7a8 | (unique, 0x10001164, 8) = ptradd((unique, 0x10000e24, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10001164, 8) | (unique, 0x10000e24, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 406 | 0x56d7a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001164, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001164, 8), (const, 0x4, 8) | inferred |
| 407 | 0x56d7ac | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 408 | 0x56d7ac | if ((unique, 0x2400, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (unique, 0x2400, 1) | inferred |
| 409 | 0x56d7b0 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffa, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 410 | 0x56d7b4 | (unique, 0x1000075a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000075a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 411 | 0x56d7b4 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000075a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000075a, 8), (const, 0x4, 8) | inferred |
| 412 | 0x56d7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 413 | 0x56d7bc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 414 | 0x56d7c0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 415 | 0x56d7c4 | *((unique, 0x1000077a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077a, 8), (unique, 0x79a00, 4) | exact |
| 416 | 0x56d7c4 | (unique, 0x1000076a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000076a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 417 | 0x56d7c4 | (unique, 0x1000077a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x56d7c4 | (unique, 0x10000e34, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x0, 8)) | (unique, 0x10000e34, 8) | (unique, 0x1000076a, 8), (const, 0x0, 8) | inferred |
| 419 | 0x56d7c4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e34, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e34, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 420 | 0x56d7c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x56d7c8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 422 | 0x56d7cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 423 | 0x56d7cc | (unique, 0x1000078a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000078a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 424 | 0x56d7cc | (unique, 0x10000e44, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x0, 8)) | (unique, 0x10000e44, 8) | (unique, 0x1000078a, 8), (const, 0x0, 8) | inferred |
| 425 | 0x56d7cc | (unique, 0x1000117c, 8) = ptradd((unique, 0x10000e44, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000117c, 8) | (unique, 0x10000e44, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 426 | 0x56d7cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000117c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000117c, 8), (const, 0x4, 8) | inferred |
| 427 | 0x56d7d0 | if ((register, 0x108, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (register, 0x108, 1) | inferred |
| 428 | 0x56d7d4 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff9, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 429 | 0x56d7d8 | (unique, 0x1000079a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000079a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 430 | 0x56d7d8 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000079a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000079a, 8), (const, 0x4, 8) | inferred |
| 431 | 0x56d7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 432 | 0x56d7e4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 433 | 0x56d7e8 | *((unique, 0x100007ba, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ba, 8), (unique, 0x79a00, 4) | exact |
| 434 | 0x56d7e8 | (unique, 0x100007aa, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100007aa, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 435 | 0x56d7e8 | (unique, 0x100007ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x56d7e8 | (unique, 0x10000e54, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x10000e54, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 437 | 0x56d7e8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e54, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e54, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 438 | 0x56d7ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x56d7ec | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 440 | 0x56d7f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 441 | 0x56d7f0 | (unique, 0x100007ca, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100007ca, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 442 | 0x56d7f0 | (unique, 0x10000e64, 8) = ptrsub((unique, 0x100007ca, 8), (const, 0x0, 8)) | (unique, 0x10000e64, 8) | (unique, 0x100007ca, 8), (const, 0x0, 8) | inferred |
| 443 | 0x56d7f0 | (unique, 0x10001194, 8) = ptradd((unique, 0x10000e64, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10001194, 8) | (unique, 0x10000e64, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 444 | 0x56d7f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001194, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001194, 8), (const, 0x4, 8) | inferred |
| 445 | 0x56d7f4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 446 | 0x56d7f4 | if ((unique, 0x2400, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (unique, 0x2400, 1) | inferred |
| 447 | 0x56d7f8 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 448 | 0x56d7fc | (unique, 0x100007da, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x100007da, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 449 | 0x56d7fc | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x100007da, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x100007da, 8), (const, 0x4, 8) | inferred |
| 450 | 0x56d800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 451 | 0x56d804 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 452 | 0x56d808 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 453 | 0x56d80c | *((unique, 0x100007fa, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100007fa, 8), (unique, 0x79a00, 4) | exact |
| 454 | 0x56d80c | (unique, 0x100007ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x100007ea, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 455 | 0x56d80c | (unique, 0x100007fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x56d80c | (unique, 0x10000e74, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x0, 8)) | (unique, 0x10000e74, 8) | (unique, 0x100007ea, 8), (const, 0x0, 8) | inferred |
| 457 | 0x56d80c | (unique, 0xc000, 8) = ptradd((unique, 0x10000e74, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e74, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 458 | 0x56d810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x56d810 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 460 | 0x56d814 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 461 | 0x56d814 | (unique, 0x1000080a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000080a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 462 | 0x56d814 | (unique, 0x10000e84, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x0, 8)) | (unique, 0x10000e84, 8) | (unique, 0x1000080a, 8), (const, 0x0, 8) | inferred |
| 463 | 0x56d814 | (unique, 0x100011ac, 8) = ptradd((unique, 0x10000e84, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100011ac, 8) | (unique, 0x10000e84, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 464 | 0x56d814 | (unique, 0xc000, 8) = ptrsub((unique, 0x100011ac, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100011ac, 8), (const, 0x4, 8) | inferred |
| 465 | 0x56d818 | if ((register, 0x108, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (register, 0x108, 1) | inferred |
| 466 | 0x56d81c | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff7, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff7, 8) | exact |
| 467 | 0x56d820 | (unique, 0x1000081a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000081a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 468 | 0x56d820 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000081a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000081a, 8), (const, 0x4, 8) | inferred |
| 469 | 0x56d824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 470 | 0x56d82c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 471 | 0x56d830 | *((unique, 0x1000083a, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083a, 8), (unique, 0x79a00, 4) | exact |
| 472 | 0x56d830 | (unique, 0x1000082a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000082a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 473 | 0x56d830 | (unique, 0x1000083a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x56d830 | (unique, 0x10000e94, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x0, 8)) | (unique, 0x10000e94, 8) | (unique, 0x1000082a, 8), (const, 0x0, 8) | inferred |
| 475 | 0x56d830 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e94, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e94, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 476 | 0x56d834 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 477 | 0x56d834 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 478 | 0x56d838 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 479 | 0x56d838 | (unique, 0x1000084a, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x1000084a, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 480 | 0x56d838 | (unique, 0x10000ea4, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x0, 8)) | (unique, 0x10000ea4, 8) | (unique, 0x1000084a, 8), (const, 0x0, 8) | inferred |
| 481 | 0x56d838 | (unique, 0x100011c4, 8) = ptradd((unique, 0x10000ea4, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100011c4, 8) | (unique, 0x10000ea4, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 482 | 0x56d838 | (unique, 0xc000, 8) = ptrsub((unique, 0x100011c4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100011c4, 8), (const, 0x4, 8) | inferred |
| 483 | 0x56d83c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x2400, 1) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 484 | 0x56d83c | if ((unique, 0x2400, 1)) goto (ram, 0x56d864, 1) |  | (ram, 0x56d864, 1), (unique, 0x2400, 1) | inferred |
| 485 | 0x56d840 | (register, 0x4050, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff6, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 486 | 0x56d844 | (unique, 0x1000085a, 8) = int_mult((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x1000085a, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 487 | 0x56d844 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x1000085a, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x1000085a, 8), (const, 0x4, 8) | inferred |
| 488 | 0x56d848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 489 | 0x56d850 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 490 | 0x56d854 | *((unique, 0x10000eb4, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eb4, 8), (unique, 0x79a00, 4) | exact |
| 491 | 0x56d854 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 492 | 0x56d854 | (unique, 0x10000872, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x56d854 | (unique, 0x10000eb4, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x0, 8)) | (unique, 0x10000eb4, 8) | (unique, 0x10000872, 8), (const, 0x0, 8) | inferred |
| 494 | 0x56d858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 495 | 0x56d858 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 496 | 0x56d85c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 497 | 0x56d85c | (unique, 0x10000882, 8) = ptrsub((register, 0x4000, 8), (const, 0xce8, 8)) | (unique, 0x10000882, 8) | (register, 0x4000, 8), (const, 0xce8, 8) | inferred |
| 498 | 0x56d85c | (unique, 0x10000ebc, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x0, 8)) | (unique, 0x10000ebc, 8) | (unique, 0x10000882, 8), (const, 0x0, 8) | inferred |
| 499 | 0x56d85c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ebc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ebc, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x56d400\n0x56d42c"]
    BB1["Block 1\n0x56d430\n0x56d440"]
    BB2["Block 2\n0x56d444\n0x56d450"]
    BB3["Block 3\n0x56d47c\n0x56d49c"]
    BB4["Block 4\n0x56d454\n0x56d464"]
    BB5["Block 5\n0x56d4a0\n0x56d4a0"]
    BB6["Block 6\n0x56d468\n0x56d478"]
    BB7["Block 7\n0x56d4a4\n0x56d4b0"]
    BB8["Block 8\n0x56d530\n0x56d534"]
    BB9["Block 9\n0x56d4b4\n0x56d4b8"]
    BB10["Block 10\n0x56d538\n0x56d548"]
    BB11["Block 11\n0x56d4bc\n0x56d4c0"]
    BB12["Block 12\n0x56d4c4\n0x56d4d0"]
    BB13["Block 13\n0x56d4d0\n0x56d4d0"]
    BB14["Block 14\n0x56d4d4\n0x56d4d4"]
    BB15["Block 15\n0x56d4d8\n0x56d500"]
    BB16["Block 16\n0x56d54c\n0x56d550"]
    BB17["Block 17\n0x56d504\n0x56d508"]
    BB18["Block 18\n0x56d50c\n0x56d514"]
    BB19["Block 19\n0x56d518\n0x56d524"]
    BB20["Block 20\n0x56d528\n0x56d52c"]
    BB21["Block 21\n0x56d554\n0x56d560"]
    BB22["Block 22\n0x56d588\n0x56d58c"]
    BB23["Block 23\n0x56d590\n0x56d5ac"]
    BB24["Block 24\n0x56d5b0\n0x56d5d4"]
    BB25["Block 25\n0x56d5d8\n0x56d5f8"]
    BB26["Block 26\n0x56d5fc\n0x56d61c"]
    BB27["Block 27\n0x56d620\n0x56d640"]
    BB28["Block 28\n0x56d644\n0x56d664"]
    BB29["Block 29\n0x56d668\n0x56d688"]
    BB30["Block 30\n0x56d68c\n0x56d6ac"]
    BB31["Block 31\n0x56d6b0\n0x56d6d0"]
    BB32["Block 32\n0x56d6d4\n0x56d6f0"]
    BB33["Block 33\n0x56d564\n0x56d568"]
    BB34["Block 34\n0x56d56c\n0x56d570"]
    BB35["Block 35\n0x56d6f4\n0x56d6fc"]
    BB36["Block 36\n0x56d574\n0x56d584"]
    BB37["Block 37\n0x56d700\n0x56d71c"]
    BB38["Block 38\n0x56d720\n0x56d740"]
    BB39["Block 39\n0x56d744\n0x56d764"]
    BB40["Block 40\n0x56d768\n0x56d788"]
    BB41["Block 41\n0x56d78c\n0x56d7ac"]
    BB42["Block 42\n0x56d7b0\n0x56d7d0"]
    BB43["Block 43\n0x56d7d4\n0x56d7f4"]
    BB44["Block 44\n0x56d7f8\n0x56d818"]
    BB45["Block 45\n0x56d81c\n0x56d83c"]
    BB46["Block 46\n0x56d840\n0x56d860"]
    BB47["Block 47\n0x56d864\n0x56d870"]
    BB48["Block 48\n0x56d874\n0x56d888"]
    BB49["Block 49\n0x56d88c\n0x56d890"]
    BB50["Block 50\n0x56d894\n0x56d8a4"]
    BB51["Block 51\n0x56d8a8\n0x56d8bc"]
    BB52["Block 52\n0x56d8c0\n0x56d8c4"]
    BB53["Block 53\n0x56d8c8\n0x56d8d8"]
    BB54["Block 54\n0x56d8dc\n0x56d8f0"]
    BB55["Block 55\n0x56d8f4\n0x56d8f8"]
    BB56["Block 56\n0x56d8fc\n0x56d90c"]
    BB57["Block 57\n0x56d910\n0x56d924"]
    BB58["Block 58\n0x56d928\n0x56d92c"]
    BB59["Block 59\n0x56d930\n0x56d940"]
    BB60["Block 60\n0x56d944\n0x56d958"]
    BB61["Block 61\n0x56d95c\n0x56d960"]
    BB62["Block 62\n0x56d964\n0x56d974"]
    BB63["Block 63\n0x56d978\n0x56d98c"]
    BB64["Block 64\n0x56d990\n0x56d994"]
    BB65["Block 65\n0x56d998\n0x56d9a8"]
    BB66["Block 66\n0x56d9ac\n0x56d9c0"]
    BB67["Block 67\n0x56d9c4\n0x56d9c8"]
    BB68["Block 68\n0x56d9cc\n0x56d9dc"]
    BB69["Block 69\n0x56d9e0\n0x56d9f4"]
    BB70["Block 70\n0x56d9f8\n0x56d9fc"]
    BB71["Block 71\n0x56da00\n0x56da10"]
    BB72["Block 72\n0x56da14\n0x56da28"]
    BB73["Block 73\n0x56da2c\n0x56da30"]
    BB74["Block 74\n0x56da34\n0x56da44"]
    BB75["Block 75\n0x56da48\n0x56da64"]
    BB76["Block 76\n0x56da68\n0x56da68"]
    BB77["Block 77\n0x56da78\n0x56da88"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB77
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB77
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB77
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB77
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB77
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB77
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB77
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB77
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB77
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB77
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB77
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB77
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB77
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB77
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB47
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB47
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB47
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB47
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB47
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB76
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB76
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB76
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB76
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB76
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB76
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB76
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB76
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB76
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d400 | 0x56d42c | 0 | 2 |
| 1 | 0x56d430 | 0x56d440 | 1 | 2 |
| 2 | 0x56d444 | 0x56d450 | 1 | 2 |
| 3 | 0x56d47c | 0x56d49c | 3 | 1 |
| 4 | 0x56d454 | 0x56d464 | 1 | 2 |
| 5 | 0x56d4a0 | 0x56d4a0 | 1 | 1 |
| 6 | 0x56d468 | 0x56d478 | 1 | 1 |
| 7 | 0x56d4a4 | 0x56d4b0 | 2 | 2 |
| 8 | 0x56d530 | 0x56d534 | 1 | 2 |
| 9 | 0x56d4b4 | 0x56d4b8 | 1 | 2 |
| 10 | 0x56d538 | 0x56d548 | 2 | 1 |
| 11 | 0x56d4bc | 0x56d4c0 | 1 | 2 |
| 12 | 0x56d4c4 | 0x56d4d0 | 1 | 2 |
| 13 | 0x56d4d0 | 0x56d4d0 | 1 | 1 |
| 14 | 0x56d4d4 | 0x56d4d4 | 2 | 1 |
| 15 | 0x56d4d8 | 0x56d500 | 2 | 2 |
| 16 | 0x56d54c | 0x56d550 | 1 | 1 |
| 17 | 0x56d504 | 0x56d508 | 1 | 1 |
| 18 | 0x56d50c | 0x56d514 | 2 | 2 |
| 19 | 0x56d518 | 0x56d524 | 1 | 2 |
| 20 | 0x56d528 | 0x56d52c | 2 | 1 |
| 21 | 0x56d554 | 0x56d560 | 2 | 2 |
| 22 | 0x56d588 | 0x56d58c | 1 | 2 |
| 23 | 0x56d590 | 0x56d5ac | 1 | 2 |
| 24 | 0x56d5b0 | 0x56d5d4 | 1 | 2 |
| 25 | 0x56d5d8 | 0x56d5f8 | 1 | 2 |
| 26 | 0x56d5fc | 0x56d61c | 1 | 2 |
| 27 | 0x56d620 | 0x56d640 | 1 | 2 |
| 28 | 0x56d644 | 0x56d664 | 1 | 2 |
| 29 | 0x56d668 | 0x56d688 | 1 | 2 |
| 30 | 0x56d68c | 0x56d6ac | 1 | 2 |
| 31 | 0x56d6b0 | 0x56d6d0 | 1 | 2 |
| 32 | 0x56d6d4 | 0x56d6f0 | 1 | 1 |
| 33 | 0x56d564 | 0x56d568 | 1 | 2 |
| 34 | 0x56d56c | 0x56d570 | 1 | 2 |
| 35 | 0x56d6f4 | 0x56d6fc | 2 | 2 |
| 36 | 0x56d574 | 0x56d584 | 1 | 1 |
| 37 | 0x56d700 | 0x56d71c | 2 | 2 |
| 38 | 0x56d720 | 0x56d740 | 1 | 2 |
| 39 | 0x56d744 | 0x56d764 | 1 | 2 |
| 40 | 0x56d768 | 0x56d788 | 1 | 2 |
| 41 | 0x56d78c | 0x56d7ac | 1 | 2 |
| 42 | 0x56d7b0 | 0x56d7d0 | 1 | 2 |
| 43 | 0x56d7d4 | 0x56d7f4 | 1 | 2 |
| 44 | 0x56d7f8 | 0x56d818 | 1 | 2 |
| 45 | 0x56d81c | 0x56d83c | 1 | 2 |
| 46 | 0x56d840 | 0x56d860 | 1 | 2 |
| 47 | 0x56d864 | 0x56d870 | 11 | 2 |
| 48 | 0x56d874 | 0x56d888 | 1 | 1 |
| 49 | 0x56d88c | 0x56d890 | 2 | 2 |
| 50 | 0x56d894 | 0x56d8a4 | 1 | 2 |
| 51 | 0x56d8a8 | 0x56d8bc | 1 | 1 |
| 52 | 0x56d8c0 | 0x56d8c4 | 2 | 2 |
| 53 | 0x56d8c8 | 0x56d8d8 | 1 | 2 |
| 54 | 0x56d8dc | 0x56d8f0 | 1 | 1 |
| 55 | 0x56d8f4 | 0x56d8f8 | 2 | 2 |
| 56 | 0x56d8fc | 0x56d90c | 1 | 2 |
| 57 | 0x56d910 | 0x56d924 | 1 | 1 |
| 58 | 0x56d928 | 0x56d92c | 2 | 2 |
| 59 | 0x56d930 | 0x56d940 | 1 | 2 |
| 60 | 0x56d944 | 0x56d958 | 1 | 1 |
| 61 | 0x56d95c | 0x56d960 | 2 | 2 |
| 62 | 0x56d964 | 0x56d974 | 1 | 2 |
| 63 | 0x56d978 | 0x56d98c | 1 | 1 |
| 64 | 0x56d990 | 0x56d994 | 2 | 2 |
| 65 | 0x56d998 | 0x56d9a8 | 1 | 2 |
| 66 | 0x56d9ac | 0x56d9c0 | 1 | 1 |
| 67 | 0x56d9c4 | 0x56d9c8 | 2 | 2 |
| 68 | 0x56d9cc | 0x56d9dc | 1 | 2 |
| 69 | 0x56d9e0 | 0x56d9f4 | 1 | 1 |
| 70 | 0x56d9f8 | 0x56d9fc | 2 | 2 |
| 71 | 0x56da00 | 0x56da10 | 1 | 2 |
| 72 | 0x56da14 | 0x56da28 | 1 | 1 |
| 73 | 0x56da2c | 0x56da30 | 2 | 2 |
| 74 | 0x56da34 | 0x56da44 | 1 | 2 |
| 75 | 0x56da48 | 0x56da64 | 1 | 1 |
| 76 | 0x56da68 | 0x56da68 | 11 | 1 |
| 77 | 0x56da78 | 0x56da88 | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 77 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x56d400\n0x56d42f"]
    BB1["Block 1\n0x56d430\n0x56d443"]
    BB2["Block 2\n0x56d444\n0x56d453"]
    BB3["Block 3\n0x56d454\n0x56d467"]
    BB4["Block 4\n0x56d468\n0x56d47b"]
    BB5["Block 5\n0x56d47c\n0x56d49f"]
    BB6["Block 6\n0x56d4a0\n0x56d4a3"]
    BB7["Block 7\n0x56d4a4\n0x56d4b3"]
    BB8["Block 8\n0x56d4b4\n0x56d4bb"]
    BB9["Block 9\n0x56d4bc\n0x56d4c3"]
    BB10["Block 10\n0x56d4c4\n0x56d4d7"]
    BB11["Block 11\n0x56d4d8\n0x56d503"]
    BB12["Block 12\n0x56d504\n0x56d50b"]
    BB13["Block 13\n0x56d50c\n0x56d517"]
    BB14["Block 14\n0x56d518\n0x56d527"]
    BB15["Block 15\n0x56d528\n0x56d52f"]
    BB16["Block 16\n0x56d530\n0x56d537"]
    BB17["Block 17\n0x56d538\n0x56d54b"]
    BB18["Block 18\n0x56d54c\n0x56d553"]
    BB19["Block 19\n0x56d554\n0x56d563"]
    BB20["Block 20\n0x56d564\n0x56d56b"]
    BB21["Block 21\n0x56d56c\n0x56d573"]
    BB22["Block 22\n0x56d574\n0x56d587"]
    BB23["Block 23\n0x56d588\n0x56d58f"]
    BB24["Block 24\n0x56d590\n0x56d5af"]
    BB25["Block 25\n0x56d5b0\n0x56d5d7"]
    BB26["Block 26\n0x56d5d8\n0x56d5fb"]
    BB27["Block 27\n0x56d5fc\n0x56d61f"]
    BB28["Block 28\n0x56d620\n0x56d643"]
    BB29["Block 29\n0x56d644\n0x56d667"]
    BB30["Block 30\n0x56d668\n0x56d68b"]
    BB31["Block 31\n0x56d68c\n0x56d6af"]
    BB32["Block 32\n0x56d6b0\n0x56d6d3"]
    BB33["Block 33\n0x56d6d4\n0x56d6f3"]
    BB34["Block 34\n0x56d6f4\n0x56d6ff"]
    BB35["Block 35\n0x56d700\n0x56d71f"]
    BB36["Block 36\n0x56d720\n0x56d743"]
    BB37["Block 37\n0x56d744\n0x56d767"]
    BB38["Block 38\n0x56d768\n0x56d78b"]
    BB39["Block 39\n0x56d78c\n0x56d7af"]
    BB40["Block 40\n0x56d7b0\n0x56d7d3"]
    BB41["Block 41\n0x56d7d4\n0x56d7f7"]
    BB42["Block 42\n0x56d7f8\n0x56d81b"]
    BB43["Block 43\n0x56d81c\n0x56d83f"]
    BB44["Block 44\n0x56d840\n0x56d863"]
    BB45["Block 45\n0x56d864\n0x56d873"]
    BB46["Block 46\n0x56d874\n0x56d88b"]
    BB47["Block 47\n0x56d88c\n0x56d893"]
    BB48["Block 48\n0x56d894\n0x56d8a7"]
    BB49["Block 49\n0x56d8a8\n0x56d8bf"]
    BB50["Block 50\n0x56d8c0\n0x56d8c7"]
    BB51["Block 51\n0x56d8c8\n0x56d8db"]
    BB52["Block 52\n0x56d8dc\n0x56d8f3"]
    BB53["Block 53\n0x56d8f4\n0x56d8fb"]
    BB54["Block 54\n0x56d8fc\n0x56d90f"]
    BB55["Block 55\n0x56d910\n0x56d927"]
    BB56["Block 56\n0x56d928\n0x56d92f"]
    BB57["Block 57\n0x56d930\n0x56d943"]
    BB58["Block 58\n0x56d944\n0x56d95b"]
    BB59["Block 59\n0x56d95c\n0x56d963"]
    BB60["Block 60\n0x56d964\n0x56d977"]
    BB61["Block 61\n0x56d978\n0x56d98f"]
    BB62["Block 62\n0x56d990\n0x56d997"]
    BB63["Block 63\n0x56d998\n0x56d9ab"]
    BB64["Block 64\n0x56d9ac\n0x56d9c3"]
    BB65["Block 65\n0x56d9c4\n0x56d9cb"]
    BB66["Block 66\n0x56d9cc\n0x56d9df"]
    BB67["Block 67\n0x56d9e0\n0x56d9f7"]
    BB68["Block 68\n0x56d9f8\n0x56d9ff"]
    BB69["Block 69\n0x56da00\n0x56da13"]
    BB70["Block 70\n0x56da14\n0x56da2b"]
    BB71["Block 71\n0x56da2c\n0x56da33"]
    BB72["Block 72\n0x56da34\n0x56da47"]
    BB73["Block 73\n0x56da48\n0x56da67"]
    BB74["Block 74\n0x56da68\n0x56da6b"]
    BB75["Block 75\n0x56da6c\n0x56da77"]
    BB76["Block 76\n0x56da78\n0x56da8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB76
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB75
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB75
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB34
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"CONDITIONAL JUMP"| BB75
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB75
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB75
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB75
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB75
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB75
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB75
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB75
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB75
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB75
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB75
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB45
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB74
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB74
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB74
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB74
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB74
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB74
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB74
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB74
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB74
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB74
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB75
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d400 | 0x56d42f | 12 |
| 1 | 0x56d430 | 0x56d443 | 5 |
| 2 | 0x56d444 | 0x56d453 | 4 |
| 3 | 0x56d454 | 0x56d467 | 5 |
| 4 | 0x56d468 | 0x56d47b | 5 |
| 5 | 0x56d47c | 0x56d49f | 9 |
| 6 | 0x56d4a0 | 0x56d4a3 | 1 |
| 7 | 0x56d4a4 | 0x56d4b3 | 4 |
| 8 | 0x56d4b4 | 0x56d4bb | 2 |
| 9 | 0x56d4bc | 0x56d4c3 | 2 |
| 10 | 0x56d4c4 | 0x56d4d7 | 5 |
| 11 | 0x56d4d8 | 0x56d503 | 11 |
| 12 | 0x56d504 | 0x56d50b | 2 |
| 13 | 0x56d50c | 0x56d517 | 3 |
| 14 | 0x56d518 | 0x56d527 | 4 |
| 15 | 0x56d528 | 0x56d52f | 2 |
| 16 | 0x56d530 | 0x56d537 | 2 |
| 17 | 0x56d538 | 0x56d54b | 5 |
| 18 | 0x56d54c | 0x56d553 | 2 |
| 19 | 0x56d554 | 0x56d563 | 4 |
| 20 | 0x56d564 | 0x56d56b | 2 |
| 21 | 0x56d56c | 0x56d573 | 2 |
| 22 | 0x56d574 | 0x56d587 | 5 |
| 23 | 0x56d588 | 0x56d58f | 2 |
| 24 | 0x56d590 | 0x56d5af | 8 |
| 25 | 0x56d5b0 | 0x56d5d7 | 10 |
| 26 | 0x56d5d8 | 0x56d5fb | 9 |
| 27 | 0x56d5fc | 0x56d61f | 9 |
| 28 | 0x56d620 | 0x56d643 | 9 |
| 29 | 0x56d644 | 0x56d667 | 9 |
| 30 | 0x56d668 | 0x56d68b | 9 |
| 31 | 0x56d68c | 0x56d6af | 9 |
| 32 | 0x56d6b0 | 0x56d6d3 | 9 |
| 33 | 0x56d6d4 | 0x56d6f3 | 8 |
| 34 | 0x56d6f4 | 0x56d6ff | 3 |
| 35 | 0x56d700 | 0x56d71f | 8 |
| 36 | 0x56d720 | 0x56d743 | 9 |
| 37 | 0x56d744 | 0x56d767 | 9 |
| 38 | 0x56d768 | 0x56d78b | 9 |
| 39 | 0x56d78c | 0x56d7af | 9 |
| 40 | 0x56d7b0 | 0x56d7d3 | 9 |
| 41 | 0x56d7d4 | 0x56d7f7 | 9 |
| 42 | 0x56d7f8 | 0x56d81b | 9 |
| 43 | 0x56d81c | 0x56d83f | 9 |
| 44 | 0x56d840 | 0x56d863 | 9 |
| 45 | 0x56d864 | 0x56d873 | 4 |
| 46 | 0x56d874 | 0x56d88b | 6 |
| 47 | 0x56d88c | 0x56d893 | 2 |
| 48 | 0x56d894 | 0x56d8a7 | 5 |
| 49 | 0x56d8a8 | 0x56d8bf | 6 |
| 50 | 0x56d8c0 | 0x56d8c7 | 2 |
| 51 | 0x56d8c8 | 0x56d8db | 5 |
| 52 | 0x56d8dc | 0x56d8f3 | 6 |
| 53 | 0x56d8f4 | 0x56d8fb | 2 |
| 54 | 0x56d8fc | 0x56d90f | 5 |
| 55 | 0x56d910 | 0x56d927 | 6 |
| 56 | 0x56d928 | 0x56d92f | 2 |
| 57 | 0x56d930 | 0x56d943 | 5 |
| 58 | 0x56d944 | 0x56d95b | 6 |
| 59 | 0x56d95c | 0x56d963 | 2 |
| 60 | 0x56d964 | 0x56d977 | 5 |
| 61 | 0x56d978 | 0x56d98f | 6 |
| 62 | 0x56d990 | 0x56d997 | 2 |
| 63 | 0x56d998 | 0x56d9ab | 5 |
| 64 | 0x56d9ac | 0x56d9c3 | 6 |
| 65 | 0x56d9c4 | 0x56d9cb | 2 |
| 66 | 0x56d9cc | 0x56d9df | 5 |
| 67 | 0x56d9e0 | 0x56d9f7 | 6 |
| 68 | 0x56d9f8 | 0x56d9ff | 2 |
| 69 | 0x56da00 | 0x56da13 | 5 |
| 70 | 0x56da14 | 0x56da2b | 6 |
| 71 | 0x56da2c | 0x56da33 | 2 |
| 72 | 0x56da34 | 0x56da47 | 5 |
| 73 | 0x56da48 | 0x56da67 | 8 |
| 74 | 0x56da68 | 0x56da6b | 1 |
| 75 | 0x56da6c | 0x56da77 | 3 |
| 76 | 0x56da78 | 0x56da8b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 21 | 33 |
| 33 | 34 |
| 33 | 35 |
| 34 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 33 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 74 | 75 |
| 33 | 76 |
| 0 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pComplexBeatInfo | tBeatInfo * |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x328250, 8) |
| global_write | addr: (unique, 0x100012d4, 8) |
| global_write | addr: (unique, 0x100012e4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000040a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000044a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000048a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000050a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000054a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000058a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d7c, 8) |

## Call Graph

```mermaid
flowchart LR
    GetBeatInfo["GetBeatInfo"]
    GetBeatInfo_caller["GetBeatInfo"]
    GetBeatInfo_caller --> GetBeatInfo
    GetActiveTrackID_callee["GetActiveTrackID"]
    GetBeatInfo -->|"call"| GetActiveTrackID_callee
    None_callee[""]
    GetBeatInfo --->|"indirect"| None_callee
    None_callee[""]
    GetBeatInfo --->|"indirect"| None_callee
    memset_callee["memset"]
    GetBeatInfo -->|"call"| memset_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    GetBeatInfo -->|"call"| GetTrackPlayTime_callee
    memset_callee["memset"]
    GetBeatInfo -->|"call"| memset_callee
    memset_callee["memset"]
    GetBeatInfo -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    GetBeatInfo -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBeatInfo` | `CAEAudioHardware` | `0x321a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTrackID` | `CAEStreamThread` | `0x3262b0` | `0x56d424` | No | Yes | GetActiveTrackID |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56d44c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56d470` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x56d48c` | No | Yes | memset |
| `GetTrackPlayTime` | `CAEStreamThread` | `0x328250` | `0x56d4a8` | No | Yes | GetTrackPlayTime |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x56d4f4` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x56d544` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x56da88` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941de8` | — | — | DATA | No | Yes |
| `0x321a7c` | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876400` | — | — | INDIRECTION | No | Yes |
| `0x8c6ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEAudioHardware::GetBeatInfo | CAEAudioHardware | WRITE | Yes | Yes |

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

