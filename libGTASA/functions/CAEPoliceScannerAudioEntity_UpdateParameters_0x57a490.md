# Function: `UpdateParameters`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57a490` |
| **Signature** | `void UpdateParameters(CAEPoliceScannerAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x57a490` .. `0x57a617` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1188
DWARF DIE: 8d73fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEPoliceScannerAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57a490
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void UpdateParameters(CAEPoliceScannerAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: SetIndividualEnvironment @ 0x3264d0 | CAESound
 * CALLEE: PlayLoadedDialogue @ 0x57a618 | CAEPoliceScannerAudioEntity
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESound * | CAESound
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:1188
   DWARF DIE: 8d73fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEPoliceScannerAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAEPoliceScannerAudioEntity::UpdateParameters
          (CAEPoliceScannerAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  if (PlayTime == -1) {
    s_pSound = (CAESound *)0x0;
    if (s_bStoppingScanner == '\0') {
LAB_0057a604:
      s_pSound = (CAESound *)0x0;
      PlayLoadedDialogue(this);
      return;
    }
                    /* Begin: inline void StopScanner(Bool8 bInstantStop) */
    if (s_nScannerPlaybackState != 0) {
      s_bStoppingScanner = '\x01';
                    /* Begin: inline void FinishedPlayingScannerDialogue(void)
                       Unresolved local var: Int16 i@[???] */
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x30,0.0,1.0);
      s_ScannerSlotFirst[4].BankID = -1;
      s_ScannerSlotFirst[4].SoundID = -1;
      s_ScannerSlotFirst[0].BankID = -1;
      s_ScannerSlotFirst[0].SoundID = -1;
      s_ScannerSlotFirst[1].BankID = -1;
      s_ScannerSlotFirst[1].SoundID = -1;
      s_ScannerSlotFirst[2].BankID = -1;
      s_ScannerSlotFirst[2].SoundID = -1;
      s_ScannerSlotFirst[3].BankID = -1;
      s_ScannerSlotFirst[3].SoundID = -1;
      s_ScannerSlotSecond[4].BankID = -1;
      s_ScannerSlotSecond[4].SoundID = -1;
      s_ScannerSlotSecond[0].BankID = -1;
      s_ScannerSlotSecond[0].SoundID = -1;
      s_ScannerSlotSecond[1].BankID = -1;
      s_ScannerSlotSecond[1].SoundID = -1;
      s_ScannerSlotSecond[2].BankID = -1;
      s_ScannerSlotSecond[2].SoundID = -1;
      s_ScannerSlotSecond[3].BankID = -1;
      s_ScannerSlotSecond[3].SoundID = -1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      s_nScannerPlaybackState = 0;
      s_bStoppingScanner = '\0';
      s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
      s_pCurrentSlots = (tScannerSlot *)0x0;
      s_fVolumeOffset = 0.0;
      s_SlotState[0] = 1;
      s_SlotState[1] = 1;
      s_SlotState[2] = 1;
      s_SlotState[3] = 1;
      s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
      s_SlotState[4] = 1;
    }
  }
  else if (s_bStoppingScanner == '\0') {
    if (((0 < pSound->m_nLength) && (pSound->m_nLength + -0x28 < (int)PlayTime)) &&
       (pSound->m_BankSlotID != 0x25)) {
      CAESound::SetIndividualEnvironment(pSound,4,0);
      goto LAB_0057a604;
    }
  }
  else {
                    /* Begin: inline void SetEmittedVolume(CAESound * this, float ev) */
    pSound->m_EmittedVolume = pSound->m_EmittedVolume + -6.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57a4b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x57a4b0` | **CBRANCH** | `` | `(ram, 0x57a4d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57a4c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab9f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x57a4c0` | **CBRANCH** | `` | `(ram, 0x57a5b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57a4c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x57a4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57a4cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 7 | `0x57a4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x57a4d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x57a4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x57a4d4` | **BRANCH** | `` | `(ram, 0x57a5d8, 1)` | Unconditional jump to target address |
| 26 | `0x57a4ec` | **COPY** | `(ram, 0xcab9f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x57a4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab9f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x57a4f0` | **CBRANCH** | `` | `(ram, 0x57a604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x57a500` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 30 | `0x57a500` | **CBRANCH** | `` | `(ram, 0x57a5d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x57a508` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x57a520` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000002e, 8), (const, 0x30, 4), (const...` | Direct function call |
| 33 | `0x57a520` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57a520` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57a520` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57a520` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57a520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57a520` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x57a538` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 51 | `0x57a538` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 52 | `0x57a538` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 53 | `0x57a53c` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 54 | `0x57a53c` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 55 | `0x57a53c` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 56 | `0x57a53c` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 57 | `0x57a53c` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 58 | `0x57a53c` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 59 | `0x57a53c` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 60 | `0x57a53c` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 61 | `0x57a53c` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 62 | `0x57a53c` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 63 | `0x57a53c` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 64 | `0x57a53c` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 65 | `0x57a53c` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 66 | `0x57a53c` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 67 | `0x57a548` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 68 | `0x57a548` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 69 | `0x57a548` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x57a54c` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 71 | `0x57a54c` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 72 | `0x57a54c` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 73 | `0x57a54c` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 74 | `0x57a54c` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 75 | `0x57a54c` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 76 | `0x57a54c` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 77 | `0x57a54c` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 78 | `0x57a54c` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 79 | `0x57a54c` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 80 | `0x57a54c` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 81 | `0x57a54c` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 82 | `0x57a54c` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 83 | `0x57a54c` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 84 | `0x57a558` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 85 | `0x57a564` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x57a570` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x57a57c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 88 | `0x57a588` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x57a594` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 90 | `0x57a594` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 91 | `0x57a594` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 92 | `0x57a594` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 93 | `0x57a594` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 94 | `0x57a594` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 95 | `0x57a594` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 96 | `0x57a5a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 97 | `0x57a5a4` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 98 | `0x57a5ac` | **BRANCH** | `` | `(ram, 0x57a5d8, 1)` | Unconditional jump to target address |
| 99 | `0x57a5b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x57a5b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x57a5b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 102 | `0x57a5b8` | **CBRANCH** | `` | `(ram, 0x57a5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x57a5bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x57a5c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 105 | `0x57a5c0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x57a5c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x78c00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 107 | `0x57a5c8` | **CBRANCH** | `` | `(ram, 0x57a5d8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x57a5cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 109 | `0x57a5cc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x57a5d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x25, 2)` | Integer inequality comparison (!=) |
| 111 | `0x57a5d4` | **CBRANCH** | `` | `(ram, 0x57a5e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x57a5d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x57a5e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x57a5e4` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 130 | `0x57a5e4` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 131 | `0x57a5e4` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 132 | `0x57a5e4` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 133 | `0x57a5e4` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 134 | `0x57a5e4` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 135 | `0x57a5e4` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 136 | `0x57a5e4` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 137 | `0x57a5e4` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 138 | `0x57a5e4` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 139 | `0x57a5e4` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 140 | `0x57a5e4` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 141 | `0x57a5e4` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 142 | `0x57a5e4` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 143 | `0x57a5e4` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 144 | `0x57a5e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 145 | `0x57a5f4` | **CALL** | `` | `(ram, 0x3264d0, 8), (register, 0x4008, 8), (const, 0x4, 2), (const, 0...` | Direct function call |
| 146 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57a5f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x57a604` | **COPY** | `(ram, 0xcab9f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x57a604` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x57a614` | **CALL** | `` | `(ram, 0x57a618, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x57a614` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x57a614` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x57a614` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 182 | `0x57a614` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x57a614` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 184 | `0x57a614` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x57a614` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 186 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57a614` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 188 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57a614` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 190 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57a614` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 192 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57a614` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 194 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x57a614` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 196 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x57a614` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x57a614` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 200 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x57a614` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 202 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57a614` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 204 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57a614` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 206 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57a614` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 208 | `0x57a614` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x57a614` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 210 | `0x57a614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x57a614` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 148 | 148 | 0 |
| PlayTime | (register, 0x4010, 2) | ? | — | 28 | 90 | 62 |
| pSound | (register, 0x4008, 8) | ? | — | 125 | 692 | 567 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPoliceScannerAudioEntity * | 1 |
| PlayTime | typedef Int16 sword | 1 |
| pSound | CAESound * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 437 | Edges: 436

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57a490 | — |
| block_1 | BlockNode | B1 | 0x57a4d8 | — |
| block_2 | BlockNode | B2 | 0x57a4f4 | — |
| block_3 | BlockNode | B3 | 0x57a504 | — |
| block_4 | BlockNode | B4 | 0x57a4b4 | — |
| block_5 | BlockNode | B5 | 0x57a5b0 | — |
| block_6 | BlockNode | B6 | 0x57a5bc | — |
| block_7 | BlockNode | B7 | 0x57a5cc | — |
| block_8 | BlockNode | B8 | 0x57a5e8 | — |
| block_9 | BlockNode | B9 | 0x57a604 | — |
| block_10 | BlockNode | B10 | 0x57a4c4 | — |
| block_11 | BlockNode | B11 | 0x57a5d8 | — |
| stmt_0 | StmtNode | assignment | 0x57a4b0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x57a4b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x57a4d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57a4c0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab9f8, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x57a4c0 | 3 |
| expr_7 | ExprNode | None (ram, 0x57a5b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x57a4c4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57a4c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57a4cc | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c00000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x57a4d0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x57a4d0 | 8 |
| expr_17 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57a4d0 | 9 |
| expr_19 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x57a4d0 | 10 |
| expr_21 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x57a4d0 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x57a4d0 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57a4d0 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57a4d0 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57a4d0 | 15 |
| expr_31 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57a4d0 | 16 |
| expr_33 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57a4d0 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57a4d0 | 18 |
| expr_37 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57a4d0 | 19 |
| expr_39 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x57a4d0 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57a4d0 | 21 |
| expr_43 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57a4d0 | 22 |
| expr_45 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57a4d0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57a4d0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x57a4d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x57a5d8, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57a4ec | 26 |
| expr_53 | ExprNode | (ram, 0xcab9f0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57a4f0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab9f8, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x57a4f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x57a604, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57a500 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x57a500 | 30 |
| expr_61 | ExprNode | None (ram, 0x57a5d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57a508 | 31 |
| expr_63 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | call | 0x57a520 | 32 |
| expr_65 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000002e, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x57a520 | 33 |
| expr_67 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0xc2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57a520 | 34 |
| expr_69 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xc2, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57a520 | 35 |
| expr_71 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0xc2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57a520 | 36 |
| expr_73 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0xc2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57a520 | 37 |
| expr_75 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0xc2, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57a520 | 38 |
| expr_77 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0xc2, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57a520 | 39 |
| expr_79 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0xc2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57a520 | 40 |
| expr_81 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0xc2, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57a520 | 41 |
| expr_83 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0xc2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57a520 | 42 |
| expr_85 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0xc2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57a520 | 43 |
| expr_87 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0xc2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57a520 | 44 |
| expr_89 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xc2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57a520 | 45 |
| expr_91 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0xc2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57a520 | 46 |
| expr_93 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0xc2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57a520 | 47 |
| expr_95 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0xc2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57a520 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57a520 | 49 |
| expr_99 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57a538 | 50 |
| expr_101 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x57a538 | 51 |
| expr_103 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x57a538 | 52 |
| expr_105 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x57a53c | 53 |
| expr_107 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57a53c | 54 |
| expr_109 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57a53c | 55 |
| expr_111 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x57a53c | 56 |
| expr_113 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x57a53c | 57 |
| expr_115 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x57a53c | 58 |
| expr_117 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x57a53c | 59 |
| expr_119 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x57a53c | 60 |
| expr_121 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x57a53c | 61 |
| expr_123 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x57a53c | 62 |
| expr_125 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x57a53c | 63 |
| expr_127 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x57a53c | 64 |
| expr_129 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x57a53c | 65 |
| expr_131 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x57a53c | 66 |
| expr_133 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x57a548 | 67 |
| expr_135 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x57a548 | 68 |
| expr_137 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x57a548 | 69 |
| expr_139 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x57a54c | 70 |
| expr_141 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57a54c | 71 |
| expr_143 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57a54c | 72 |
| expr_145 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x57a54c | 73 |
| expr_147 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x57a54c | 74 |
| expr_149 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x57a54c | 75 |
| expr_151 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x57a54c | 76 |
| expr_153 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x57a54c | 77 |
| expr_155 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x57a54c | 78 |
| expr_157 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x57a54c | 79 |
| expr_159 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x57a54c | 80 |
| expr_161 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x57a54c | 81 |
| expr_163 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x57a54c | 82 |
| expr_165 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x57a54c | 83 |
| expr_167 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x57a558 | 84 |
| expr_169 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x57a564 | 85 |
| expr_171 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x57a570 | 86 |
| expr_173 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x57a57c | 87 |
| expr_175 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x57a588 | 88 |
| expr_177 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57a594 | 89 |
| expr_179 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x57a594 | 90 |
| expr_181 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x57a594 | 91 |
| expr_183 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x57a594 | 92 |
| expr_185 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x57a594 | 93 |
| expr_187 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x57a594 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x57a594 | 95 |
| expr_191 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x57a5a0 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57a5a4 | 97 |
| expr_195 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_196 | StmtNode | branch | 0x57a5ac | 98 |
| expr_197 | ExprNode | None (ram, 0x57a5d8, 1) | — | — |
| stmt_198 | StmtNode | load | 0x57a5b0 | 99 |
| expr_199 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x57a5b0 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x7c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x57a5b8 | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_204 | StmtNode | branch | 0x57a5b8 | 102 |
| expr_205 | ExprNode | None (ram, 0x57a5d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x57a5bc | 103 |
| expr_207 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x57a5c0 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffd8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x57a5c0 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x57a5c8 | 106 |
| expr_213 | ExprNode | (unique, 0x2200, 1) (unique, 0x78c00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x57a5c8 | 107 |
| expr_215 | ExprNode | None (ram, 0x57a5d8, 1), (unique, 0x2200, 1) | — | — |
| stmt_216 | StmtNode | load | 0x57a5cc | 108 |
| expr_217 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57a5cc | 109 |
| expr_219 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57a5d0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x25, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x57a5d4 | 111 |
| expr_223 | ExprNode | None (ram, 0x57a5e8, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x57a5d8 | 112 |
| expr_225 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4)... | — | — |
| stmt_226 | StmtNode | assignment | 0x57a5d8 | 113 |
| expr_227 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)... | — | — |
| stmt_228 | StmtNode | assignment | 0x57a5d8 | 114 |
| expr_229 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)... | — | — |
| stmt_230 | StmtNode | assignment | 0x57a5d8 | 115 |
| expr_231 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)... | — | — |
| stmt_232 | StmtNode | assignment | 0x57a5d8 | 116 |
| expr_233 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)... | — | — |
| stmt_234 | StmtNode | assignment | 0x57a5d8 | 117 |
| expr_235 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x57a5d8 | 118 |
| expr_237 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x57a5d8 | 119 |
| expr_239 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x57a5d8 | 120 |
| expr_241 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)... | — | — |
| stmt_242 | StmtNode | assignment | 0x57a5d8 | 121 |
| expr_243 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x57a5d8 | 122 |
| expr_245 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)... | — | — |
| stmt_246 | StmtNode | assignment | 0x57a5d8 | 123 |
| expr_247 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x57a5d8 | 124 |
| expr_249 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x57a5d8 | 125 |
| expr_251 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)... | — | — |
| stmt_252 | StmtNode | assignment | 0x57a5d8 | 126 |
| expr_253 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)... | — | — |
| stmt_254 | StmtNode | assignment | 0x57a5d8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_256 | StmtNode | return | 0x57a5e4 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x57a5e4 | 129 |
| expr_259 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57a5e4 | 130 |
| expr_261 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x57a5e4 | 131 |
| expr_263 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x57a5e4 | 132 |
| expr_265 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x57a5e4 | 133 |
| expr_267 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x57a5e4 | 134 |
| expr_269 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57a5e4 | 135 |
| expr_271 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x57a5e4 | 136 |
| expr_273 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x57a5e4 | 137 |
| expr_275 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x57a5e4 | 138 |
| expr_277 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57a5e4 | 139 |
| expr_279 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x57a5e4 | 140 |
| expr_281 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57a5e4 | 141 |
| expr_283 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x57a5e4 | 142 |
| expr_285 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x57a5e4 | 143 |
| expr_287 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x57a5e4 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | call | 0x57a5f4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3264d0, 8), (register, 0x4008, 8), (const, 0x4, 2), (const, 0x0, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x57a5f4 | 146 |
| expr_293 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x7d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57a5f4 | 147 |
| expr_295 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x7d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57a5f4 | 148 |
| expr_297 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x7d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57a5f4 | 149 |
| expr_299 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x7d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x57a5f4 | 150 |
| expr_301 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x57a5f4 | 151 |
| expr_303 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x7d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x57a5f4 | 152 |
| expr_305 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x7d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57a5f4 | 153 |
| expr_307 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x7d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x57a5f4 | 154 |
| expr_309 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x7d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x57a5f4 | 155 |
| expr_311 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x7d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x57a5f4 | 156 |
| expr_313 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x7d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x57a5f4 | 157 |
| expr_315 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x7d, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x57a5f4 | 158 |
| expr_317 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x7d, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x57a5f4 | 159 |
| expr_319 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x7d, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57a5f4 | 160 |
| expr_321 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x7d, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57a5f4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57a604 | 162 |
| expr_325 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57a604 | 163 |
| expr_327 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x57a604 | 164 |
| expr_329 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57a604 | 165 |
| expr_331 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57a604 | 166 |
| expr_333 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x57a604 | 167 |
| expr_335 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x57a604 | 168 |
| expr_337 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x57a604 | 169 |
| expr_339 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x57a604 | 170 |
| expr_341 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x57a604 | 171 |
| expr_343 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x57a604 | 172 |
| expr_345 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x57a604 | 173 |
| expr_347 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x57a604 | 174 |
| expr_349 | ExprNode | (ram, 0xcab9f0, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x57a604 | 175 |
| expr_351 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x57a604 | 176 |
| expr_353 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x57a604 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_356 | StmtNode | call | 0x57a614 | 178 |
| expr_357 | ExprNode | None (ram, 0x57a618, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | return | 0x57a614 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57a614 | 180 |
| expr_361 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x94, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57a614 | 181 |
| expr_363 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57a614 | 182 |
| expr_365 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x94, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57a614 | 183 |
| expr_367 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x57a614 | 184 |
| expr_369 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x94, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57a614 | 185 |
| expr_371 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x57a614 | 186 |
| expr_373 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x94, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57a614 | 187 |
| expr_375 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x57a614 | 188 |
| expr_377 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x94, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57a614 | 189 |
| expr_379 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x57a614 | 190 |
| expr_381 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x94, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57a614 | 191 |
| expr_383 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57a614 | 192 |
| expr_385 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x94, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57a614 | 193 |
| expr_387 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x57a614 | 194 |
| expr_389 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x94, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57a614 | 195 |
| expr_391 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x57a614 | 196 |
| expr_393 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x94, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x57a614 | 197 |
| expr_395 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57a614 | 198 |
| expr_397 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x94, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x57a614 | 199 |
| expr_399 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x57a614 | 200 |
| expr_401 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x94, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x57a614 | 201 |
| expr_403 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x57a614 | 202 |
| expr_405 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x94, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57a614 | 203 |
| expr_407 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x57a614 | 204 |
| expr_409 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x94, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57a614 | 205 |
| expr_411 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x57a614 | 206 |
| expr_413 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x94, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57a614 | 207 |
| expr_415 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x57a614 | 208 |
| expr_417 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x94, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57a614 | 209 |
| expr_419 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x57a614 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x94, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x57a614 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57a4b0 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x57a4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x57a4d8, 1) |  | (ram, 0x57a4d8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x57a4c0 | (unique, 0x31500, 1) = int_equal((ram, 0xcab9f8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab9f8, 1), (const, 0x0, 1) | inferred |
| 3 | 0x57a4c0 | if ((unique, 0x31500, 1)) goto (ram, 0x57a5b0, 1) |  | (ram, 0x57a5b0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x57a4c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x57a4c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 6 | 0x57a4cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c00000, 4) | inferred |
| 7 | 0x57a4d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 8 | 0x57a4d0 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x37, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x37, 4) | inferred |
| 9 | 0x57a4d0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x37, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x37, 4) | inferred |
| 10 | 0x57a4d0 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x37, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x37, 4) | inferred |
| 11 | 0x57a4d0 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x37, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x37, 4) | inferred |
| 12 | 0x57a4d0 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x37, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x37, 4) | inferred |
| 13 | 0x57a4d0 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x37, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x37, 4) | inferred |
| 14 | 0x57a4d0 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x37, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x37, 4) | inferred |
| 15 | 0x57a4d0 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x37, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x37, 4) | inferred |
| 16 | 0x57a4d0 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x37, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x37, 4) | inferred |
| 17 | 0x57a4d0 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x37, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x37, 4) | inferred |
| 18 | 0x57a4d0 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x37, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x37, 4) | inferred |
| 19 | 0x57a4d0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x37, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x37, 4) | inferred |
| 20 | 0x57a4d0 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x37, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x37, 4) | inferred |
| 21 | 0x57a4d0 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x37, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x37, 4) | inferred |
| 22 | 0x57a4d0 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x37, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x37, 4) | inferred |
| 23 | 0x57a4d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 24 | 0x57a4d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 25 | 0x57a4d4 | branch((ram, 0x57a5d8, 1)) |  | (ram, 0x57a5d8, 1) | inferred |
| 26 | 0x57a4ec | (ram, 0xcab9f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9f0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x57a4f0 | (unique, 0x31500, 1) = int_equal((ram, 0xcab9f8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab9f8, 1), (const, 0x0, 1) | inferred |
| 28 | 0x57a4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x57a604, 1) |  | (ram, 0x57a604, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x57a500 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 30 | 0x57a500 | if ((unique, 0x31500, 1)) goto (ram, 0x57a5d8, 1) |  | (ram, 0x57a5d8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x57a508 | (ram, 0xcab9f8, 1) = copy((const, 0x1, 1)) | (ram, 0xcab9f8, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x57a520 | (ram, 0x31f390, 8)((unique, 0x1000002e, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000002e, 8), (const, 0x30, 4), (con... | inferred |
| 33 | 0x57a520 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xc2, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xc2, 4) | inferred |
| 34 | 0x57a520 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xc2, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xc2, 4) | inferred |
| 35 | 0x57a520 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xc2, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xc2, 4) | inferred |
| 36 | 0x57a520 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0xc2, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0xc2, 4) | inferred |
| 37 | 0x57a520 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0xc2, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0xc2, 4) | inferred |
| 38 | 0x57a520 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0xc2, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0xc2, 4) | inferred |
| 39 | 0x57a520 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0xc2, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0xc2, 4) | inferred |
| 40 | 0x57a520 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0xc2, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0xc2, 4) | inferred |
| 41 | 0x57a520 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0xc2, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0xc2, 4) | inferred |
| 42 | 0x57a520 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0xc2, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0xc2, 4) | inferred |
| 43 | 0x57a520 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0xc2, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0xc2, 4) | inferred |
| 44 | 0x57a520 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xc2, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xc2, 4) | inferred |
| 45 | 0x57a520 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0xc2, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0xc2, 4) | inferred |
| 46 | 0x57a520 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0xc2, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0xc2, 4) | inferred |
| 47 | 0x57a520 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xc2, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xc2, 4) | inferred |
| 48 | 0x57a520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 49 | 0x57a520 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 50 | 0x57a538 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 51 | 0x57a538 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 52 | 0x57a538 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 53 | 0x57a53c | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 54 | 0x57a53c | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 55 | 0x57a53c | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 56 | 0x57a53c | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 57 | 0x57a53c | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 58 | 0x57a53c | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 59 | 0x57a53c | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 60 | 0x57a53c | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 61 | 0x57a53c | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 62 | 0x57a53c | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 63 | 0x57a53c | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 64 | 0x57a53c | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 65 | 0x57a53c | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 66 | 0x57a53c | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 67 | 0x57a548 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 68 | 0x57a548 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 69 | 0x57a548 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x57a54c | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 71 | 0x57a54c | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 72 | 0x57a54c | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 73 | 0x57a54c | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 74 | 0x57a54c | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 75 | 0x57a54c | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 76 | 0x57a54c | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 77 | 0x57a54c | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 78 | 0x57a54c | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 79 | 0x57a54c | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 80 | 0x57a54c | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 81 | 0x57a54c | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 82 | 0x57a54c | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 83 | 0x57a54c | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 84 | 0x57a558 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 85 | 0x57a564 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x57a570 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x57a57c | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 88 | 0x57a588 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x57a594 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 90 | 0x57a594 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 91 | 0x57a594 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 92 | 0x57a594 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 93 | 0x57a594 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 94 | 0x57a594 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 95 | 0x57a594 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 96 | 0x57a5a0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 97 | 0x57a5a4 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 98 | 0x57a5ac | branch((ram, 0x57a5d8, 1)) |  | (ram, 0x57a5d8, 1) | inferred |
| 99 | 0x57a5b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x57a5b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x7c, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x7c, 8) | inferred |
| 101 | 0x57a5b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 102 | 0x57a5b8 | if ((unique, 0x2400, 1)) goto (ram, 0x57a5d8, 1) |  | (ram, 0x57a5d8, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x57a5bc | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 104 | 0x57a5c0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffd8, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffd8, 4) | exact |
| 105 | 0x57a5c0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 106 | 0x57a5c8 | (unique, 0x2200, 1) = int_sless((unique, 0x78c00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2200, 1) | (unique, 0x78c00, 4), (unique, 0x7cb00, 4) | inferred |
| 107 | 0x57a5c8 | if ((unique, 0x2200, 1)) goto (ram, 0x57a5d8, 1) |  | (ram, 0x57a5d8, 1), (unique, 0x2200, 1) | inferred |
| 108 | 0x57a5cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 109 | 0x57a5cc | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 110 | 0x57a5d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x25, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x25, 2) | inferred |
| 111 | 0x57a5d4 | if ((register, 0x108, 1)) goto (ram, 0x57a5e8, 1) |  | (ram, 0x57a5e8, 1), (register, 0x108, 1) | inferred |
| 112 | 0x57a5d8 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0... | inferred |
| 113 | 0x57a5d8 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0... | inferred |
| 114 | 0x57a5d8 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0... | inferred |
| 115 | 0x57a5d8 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0... | inferred |
| 116 | 0x57a5d8 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0... | inferred |
| 117 | 0x57a5d8 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0... | inferred |
| 118 | 0x57a5d8 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0... | inferred |
| 119 | 0x57a5d8 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0... | inferred |
| 120 | 0x57a5d8 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0... | inferred |
| 121 | 0x57a5d8 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0... | inferred |
| 122 | 0x57a5d8 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0... | inferred |
| 123 | 0x57a5d8 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0... | inferred |
| 124 | 0x57a5d8 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0... | inferred |
| 125 | 0x57a5d8 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0... | inferred |
| 126 | 0x57a5d8 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0... | inferred |
| 127 | 0x57a5d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 128 | 0x57a5e4 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x57a5e4 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 130 | 0x57a5e4 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 131 | 0x57a5e4 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 132 | 0x57a5e4 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 133 | 0x57a5e4 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 134 | 0x57a5e4 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 135 | 0x57a5e4 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 136 | 0x57a5e4 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 137 | 0x57a5e4 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 138 | 0x57a5e4 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 139 | 0x57a5e4 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 140 | 0x57a5e4 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 141 | 0x57a5e4 | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 142 | 0x57a5e4 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 143 | 0x57a5e4 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 144 | 0x57a5e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 145 | 0x57a5f4 | (ram, 0x3264d0, 8)((register, 0x4008, 8), (const, 0x4, 2), (const, 0x0, 2)) |  | (ram, 0x3264d0, 8), (register, 0x4008, 8), (const, 0x4, 2), (const,... | inferred |
| 146 | 0x57a5f4 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x7d, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x7d, 4) | inferred |
| 147 | 0x57a5f4 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x7d, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x7d, 4) | inferred |
| 148 | 0x57a5f4 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x7d, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x7d, 4) | inferred |
| 149 | 0x57a5f4 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x7d, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x7d, 4) | inferred |
| 150 | 0x57a5f4 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x7d, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x7d, 4) | inferred |
| 151 | 0x57a5f4 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x7d, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x7d, 4) | inferred |
| 152 | 0x57a5f4 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x7d, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x7d, 4) | inferred |
| 153 | 0x57a5f4 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x7d, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x7d, 4) | inferred |
| 154 | 0x57a5f4 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x7d, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x7d, 4) | inferred |
| 155 | 0x57a5f4 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x7d, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x7d, 4) | inferred |
| 156 | 0x57a5f4 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x7d, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x7d, 4) | inferred |
| 157 | 0x57a5f4 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x7d, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x7d, 4) | inferred |
| 158 | 0x57a5f4 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x7d, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x7d, 4) | inferred |
| 159 | 0x57a5f4 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x7d, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x7d, 4) | inferred |
| 160 | 0x57a5f4 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x7d, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x7d, 4) | inferred |
| 161 | 0x57a5f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 162 | 0x57a604 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 163 | 0x57a604 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 164 | 0x57a604 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 165 | 0x57a604 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 166 | 0x57a604 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 167 | 0x57a604 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 168 | 0x57a604 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 169 | 0x57a604 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 170 | 0x57a604 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 171 | 0x57a604 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 172 | 0x57a604 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 173 | 0x57a604 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 174 | 0x57a604 | (ram, 0xcab9f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9f0, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x57a604 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 176 | 0x57a604 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 177 | 0x57a604 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x57a614 | (ram, 0x57a618, 8)((register, 0x4000, 8)) |  | (ram, 0x57a618, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x57a614 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x57a614 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x94, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x94, 4) | inferred |
| 181 | 0x57a614 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 182 | 0x57a614 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x94, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x94, 4) | inferred |
| 183 | 0x57a614 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 184 | 0x57a614 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x94, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x94, 4) | inferred |
| 185 | 0x57a614 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 186 | 0x57a614 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x94, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x94, 4) | inferred |
| 187 | 0x57a614 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 188 | 0x57a614 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x94, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x94, 4) | inferred |
| 189 | 0x57a614 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 190 | 0x57a614 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x94, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x94, 4) | inferred |
| 191 | 0x57a614 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 192 | 0x57a614 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x94, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x94, 4) | inferred |
| 193 | 0x57a614 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 194 | 0x57a614 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x94, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x94, 4) | inferred |
| 195 | 0x57a614 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 196 | 0x57a614 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x94, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x94, 4) | inferred |
| 197 | 0x57a614 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 198 | 0x57a614 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x94, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x94, 4) | inferred |
| 199 | 0x57a614 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 200 | 0x57a614 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x94, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x94, 4) | inferred |
| 201 | 0x57a614 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 202 | 0x57a614 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x94, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x94, 4) | inferred |
| 203 | 0x57a614 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 204 | 0x57a614 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x94, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x94, 4) | inferred |
| 205 | 0x57a614 | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 206 | 0x57a614 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x94, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x94, 4) | inferred |
| 207 | 0x57a614 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 208 | 0x57a614 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x94, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x94, 4) | inferred |
| 209 | 0x57a614 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 210 | 0x57a614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x94, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x94, 4) | inferred |
| 211 | 0x57a614 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x57a490\n0x57a4b0"]
    BB1["Block 1\n0x57a4d8\n0x57a4f0"]
    BB2["Block 2\n0x57a4f4\n0x57a500"]
    BB3["Block 3\n0x57a504\n0x57a5ac"]
    BB4["Block 4\n0x57a4b4\n0x57a4c0"]
    BB5["Block 5\n0x57a5b0\n0x57a5b8"]
    BB6["Block 6\n0x57a5bc\n0x57a5c8"]
    BB7["Block 7\n0x57a5cc\n0x57a5d4"]
    BB8["Block 8\n0x57a5e8\n0x57a600"]
    BB9["Block 9\n0x57a604\n0x57a614"]
    BB10["Block 10\n0x57a4c4\n0x57a4d4"]
    BB11["Block 11\n0x57a5d8\n0x57a5e4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57a490 | 0x57a4b0 | 0 | 2 |
| 1 | 0x57a4d8 | 0x57a4f0 | 1 | 2 |
| 2 | 0x57a4f4 | 0x57a500 | 1 | 2 |
| 3 | 0x57a504 | 0x57a5ac | 1 | 1 |
| 4 | 0x57a4b4 | 0x57a4c0 | 1 | 2 |
| 5 | 0x57a5b0 | 0x57a5b8 | 1 | 2 |
| 6 | 0x57a5bc | 0x57a5c8 | 1 | 2 |
| 7 | 0x57a5cc | 0x57a5d4 | 1 | 2 |
| 8 | 0x57a5e8 | 0x57a600 | 1 | 1 |
| 9 | 0x57a604 | 0x57a614 | 2 | 0 |
| 10 | 0x57a4c4 | 0x57a4d4 | 1 | 1 |
| 11 | 0x57a5d8 | 0x57a5e4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x57a490\n0x57a4b3"]
    BB1["Block 1\n0x57a4b4\n0x57a4c3"]
    BB2["Block 2\n0x57a4c4\n0x57a4d7"]
    BB3["Block 3\n0x57a4d8\n0x57a4f3"]
    BB4["Block 4\n0x57a4f4\n0x57a503"]
    BB5["Block 5\n0x57a504\n0x57a5af"]
    BB6["Block 6\n0x57a5b0\n0x57a5bb"]
    BB7["Block 7\n0x57a5bc\n0x57a5cb"]
    BB8["Block 8\n0x57a5cc\n0x57a5d7"]
    BB9["Block 9\n0x57a5d8\n0x57a5e7"]
    BB10["Block 10\n0x57a5e8\n0x57a603"]
    BB11["Block 11\n0x57a604\n0x57a617"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57a490 | 0x57a4b3 | 9 |
| 1 | 0x57a4b4 | 0x57a4c3 | 4 |
| 2 | 0x57a4c4 | 0x57a4d7 | 5 |
| 3 | 0x57a4d8 | 0x57a4f3 | 7 |
| 4 | 0x57a4f4 | 0x57a503 | 4 |
| 5 | 0x57a504 | 0x57a5af | 43 |
| 6 | 0x57a5b0 | 0x57a5bb | 3 |
| 7 | 0x57a5bc | 0x57a5cb | 4 |
| 8 | 0x57a5cc | 0x57a5d7 | 3 |
| 9 | 0x57a5d8 | 0x57a5e7 | 4 |
| 10 | 0x57a5e8 | 0x57a603 | 7 |
| 11 | 0x57a604 | 0x57a617 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 4 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPoliceScannerAudioEntity * |
| parameter | PlayTime | typedef Int16 sword |
| parameter | pSound | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3264d0, 8) |
| call_arg | callee: (ram, 0x57a618, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    UpdateParameters -->|"call"| ReportFrontendAudioEvent_callee
    SetIndividualEnvironment_callee["SetIndividualEnvironment"]
    UpdateParameters -->|"call"| SetIndividualEnvironment_callee
    PlayLoadedDialogue_callee["PlayLoadedDialogue"]
    UpdateParameters -->|"call"| PlayLoadedDialogue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57a520` | No | Yes | ReportFrontendAudioEvent |
| `SetIndividualEnvironment` | `CAESound` | `0x3264d0` | `0x57a5f4` | No | Yes | SetIndividualEnvironment |
| `PlayLoadedDialogue` | `CAEPoliceScannerAudioEntity` | `0x57a618` | `0x57a614` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8769e0` | — | — | INDIRECTION | No | Yes |
| `0x8c8418` | — | — | DATA | No | Yes |
| `0x92f6f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
