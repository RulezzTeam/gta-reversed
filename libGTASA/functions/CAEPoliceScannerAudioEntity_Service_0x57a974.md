# Function: `Service`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57a974` |
| **Signature** | `void Service(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 230 |
| **Body Range** | `0x57a974` .. `0x57ad0b` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1243
DWARF DIE: 8d76af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57a974
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void Service(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: PlayLoadedDialogue @ 0x57a618 | CAEPoliceScannerAudioEntity
 * CALLEE: LoadSlots @ 0x57ad0c | CAEPoliceScannerAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPoliceScannerAudioEntity.cpp:1243
   DWARF DIE: 8d76af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPoliceScannerAudioEntity::Service(void)

{
  if ((TheCamera.m_WideScreenOn) && (s_nScannerPlaybackState != 0)) {
                    /* Begin: inline void StopScanner(Bool8 bInstantStop) */
    s_bStoppingScanner = '\x01';
  }
  if (s_nScannerPlaybackState == 5) {
    if (s_bStoppingScanner == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds < s_nPlaybackStartTime) {
        return;
      }
      if (s_pPSControlling == (CAEPoliceScannerAudioEntity *)0x0) {
        return;
      }
      s_nScannerPlaybackState = 7;
      PlayLoadedDialogue(s_pPSControlling);
      return;
    }
  }
  else {
    if (s_nScannerPlaybackState != 4) {
      if (s_nScannerPlaybackState != 2) {
        return;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (s_nAbortPlaybackTime < CTimer::m_snTimeInMilliseconds) {
                    /* Begin: inline void FinishedPlayingScannerDialogue(void)
                       Unresolved local var: Int16 i@[???] */
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x30,0.0,1.0);
        s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
        s_nScannerPlaybackState = 0;
        s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
        s_ScannerSlotFirst[0].BankID = -1;
        s_ScannerSlotFirst[0].SoundID = -1;
        s_ScannerSlotFirst[1].BankID = -1;
        s_ScannerSlotFirst[1].SoundID = -1;
        s_ScannerSlotFirst[2].BankID = -1;
        s_ScannerSlotFirst[2].SoundID = -1;
        s_ScannerSlotFirst[3].BankID = -1;
        s_ScannerSlotFirst[3].SoundID = -1;
        s_ScannerSlotFirst[4].BankID = -1;
        s_ScannerSlotFirst[4].SoundID = -1;
        s_ScannerSlotSecond[0].BankID = -1;
        s_ScannerSlotSecond[0].SoundID = -1;
        s_ScannerSlotSecond[1].BankID = -1;
        s_ScannerSlotSecond[1].SoundID = -1;
        s_ScannerSlotSecond[2].BankID = -1;
        s_ScannerSlotSecond[2].SoundID = -1;
        s_ScannerSlotSecond[3].BankID = -1;
        s_ScannerSlotSecond[3].SoundID = -1;
        s_ScannerSlotSecond[4].BankID = -1;
        s_ScannerSlotSecond[4].SoundID = -1;
        s_SlotState[0] = 1;
        s_SlotState[1] = 1;
        s_SlotState[2] = 1;
        s_SlotState[3] = 1;
        s_SlotState[4] = 1;
        s_pCurrentSlots = (tScannerSlot *)0x0;
        s_bStoppingScanner = '\0';
        s_fVolumeOffset = 0.0;
        return;
      }
      if (s_bStoppingScanner == '\0') {
        LoadSlots();
        return;
      }
                    /* Begin: inline void FinishedPlayingScannerDialogue(void)
                       Unresolved local var: Int16 i@[???] */
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x30,0.0,1.0);
      goto LAB_0057ac1c;
    }
    if (s_bStoppingScanner == '\0') {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (CTimer::m_snTimeInMilliseconds < s_nPlaybackStartTime) {
        return;
      }
      s_fVolumeOffset = 0.0;
      if (CAEVehicleAudioEntity::s_pPlayerAttachedForRadio == (CPlayerPed *)0x0) {
        s_fVolumeOffset = -8.0;
      }
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x31,s_fVolumeOffset + 0.0,1.0);
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x2f,s_fVolumeOffset + -6.0,1.0);
      s_nScannerPlaybackState = 5;
      s_nPlaybackStartTime = CTimer::m_snTimeInMilliseconds + 300;
      return;
    }
  }
                    /* Begin: inline void FinishedPlayingScannerDialogue(void) */
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x30,0.0,1.0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
LAB_0057ac1c:
  s_fVolumeOffset = 0.0;
  s_bStoppingScanner = '\0';
  s_pCurrentSlots = (tScannerSlot *)0x0;
  s_SlotState[4] = 1;
  s_SlotState[0] = 1;
  s_SlotState[1] = 1;
  s_SlotState[2] = 1;
  s_SlotState[3] = 1;
  s_ScannerSlotSecond[4].BankID = -1;
  s_ScannerSlotSecond[4].SoundID = -1;
  s_ScannerSlotSecond[2].BankID = -1;
  s_ScannerSlotSecond[2].SoundID = -1;
  s_ScannerSlotSecond[3].BankID = -1;
  s_ScannerSlotSecond[3].SoundID = -1;
  s_ScannerSlotSecond[0].BankID = -1;
  s_ScannerSlotSecond[0].SoundID = -1;
  s_ScannerSlotSecond[1].BankID = -1;
  s_ScannerSlotSecond[1].SoundID = -1;
  s_ScannerSlotFirst[4].BankID = -1;
  s_ScannerSlotFirst[4].SoundID = -1;
  s_ScannerSlotFirst[2].BankID = -1;
  s_ScannerSlotFirst[2].SoundID = -1;
  s_ScannerSlotFirst[3].BankID = -1;
  s_ScannerSlotFirst[3].SoundID = -1;
  s_ScannerSlotFirst[0].BankID = -1;
  s_ScannerSlotFirst[0].SoundID = -1;
  s_ScannerSlotFirst[1].BankID = -1;
  s_ScannerSlotFirst[1].SoundID = -1;
  s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
  s_nScannerPlaybackState = 0;
  s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57a9a8` | **CBRANCH** | `` | `(ram, 0x57a9c0, 1), (ram, 0xcba913, 1)` | Conditional branch based on boolean condition |
| 1 | `0x57a9ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x57a9ac` | **CBRANCH** | `` | `(ram, 0x57a9c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57a9bc` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x57a9c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab996, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 5 | `0x57a9c0` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x57a9c4` | **CBRANCH** | `` | `(ram, 0x57aaa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57a9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab996, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 8 | `0x57a9cc` | **CBRANCH** | `` | `(ram, 0x57ab00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x57a9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab996, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 10 | `0x57a9d4` | **CBRANCH** | `` | `(ram, 0x57ac40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x57a9f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xcab9e4, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 12 | `0x57a9f4` | **CBRANCH** | `` | `(ram, 0x57ab94, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 13 | `0x57aa0c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000006b, 8), (const, 0x30, 4), (const...` | Direct function call |
| 14 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x57aa0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57aa0c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57aa4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 35 | `0x57aaac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab9f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x57aaac` | **CBRANCH** | `` | `(ram, 0x57ab10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x57aac8` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (ram, 0xcab9e0, 4)` | Unsigned integer less-than (<) |
| 38 | `0x57aacc` | **CBRANCH** | `` | `(ram, 0x57ac40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x57aadc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab998, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x57aadc` | **CBRANCH** | `` | `(ram, 0x57ac40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x57aae4` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 42 | `0x57aafc` | **CALL** | `` | `(ram, 0x57a618, 8), (ram, 0xcab998, 8)` | Direct function call |
| 43 | `0x57aafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57aafc` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 46 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57aafc` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 48 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57aafc` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 50 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57aafc` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 52 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57aafc` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 54 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57aafc` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 56 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57aafc` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 58 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57aafc` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 60 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57aafc` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 62 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57aafc` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 64 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57aafc` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 66 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x57aafc` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 68 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x57aafc` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 70 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x57aafc` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 72 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x57aafc` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 74 | `0x57aafc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57aafc` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 76 | `0x57aafc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57aafc` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 78 | `0x57aafc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57aafc` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 80 | `0x57aafc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57aafc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 82 | `0x57ab0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab9f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x57ab0c` | **CBRANCH** | `` | `(ram, 0x57ac58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x57ab24` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000073, 8), (const, 0x30, 4), (const...` | Direct function call |
| 85 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57ab24` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57ab24` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x57ab24` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x57ab24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x57ab24` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x57ab90` | **BRANCH** | `` | `(ram, 0x57ac1c, 1)` | Unconditional jump to target address |
| 106 | `0x57aba0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab9f8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x57aba0` | **CBRANCH** | `` | `(ram, 0x57acf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x57abb8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000007b, 8), (const, 0x30, 4), (const...` | Direct function call |
| 109 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x57abb8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x57abb8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x57abb8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x57abb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x57abb8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x57ac1c` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x57ac1c` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x57ac1c` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x57ac1c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x57ac1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x57ac30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 135 | `0x57ac40` | **COPY** | `(ram, 0xcab990, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 136 | `0x57ac40` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 137 | `0x57ac40` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x57ac40` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 139 | `0x57ac40` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x57ac40` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 141 | `0x57ac40` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 142 | `0x57ac40` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x57ac40` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x57ac40` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 145 | `0x57ac40` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 146 | `0x57ac40` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 147 | `0x57ac40` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 148 | `0x57ac40` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 149 | `0x57ac40` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 150 | `0x57ac40` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 151 | `0x57ac40` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 152 | `0x57ac40` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 153 | `0x57ac40` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 154 | `0x57ac40` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 155 | `0x57ac40` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 156 | `0x57ac40` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 157 | `0x57ac40` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 158 | `0x57ac40` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 159 | `0x57ac40` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 160 | `0x57ac40` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 161 | `0x57ac40` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 162 | `0x57ac40` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 163 | `0x57ac40` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 164 | `0x57ac40` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 165 | `0x57ac40` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 166 | `0x57ac40` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 167 | `0x57ac40` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 168 | `0x57ac40` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 169 | `0x57ac40` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 170 | `0x57ac40` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 171 | `0x57ac40` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 172 | `0x57ac40` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 173 | `0x57ac40` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 174 | `0x57ac40` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 175 | `0x57ac40` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 176 | `0x57ac40` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 177 | `0x57ac40` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 178 | `0x57ac40` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 179 | `0x57ac40` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 180 | `0x57ac40` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 181 | `0x57ac40` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 182 | `0x57ac40` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 183 | `0x57ac40` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 184 | `0x57ac40` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 185 | `0x57ac40` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 186 | `0x57ac40` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 187 | `0x57ac40` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 188 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 190 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 191 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 192 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 193 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 194 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 195 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 196 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 197 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 199 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 200 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 201 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 202 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 203 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 204 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 205 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 206 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 207 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 208 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 209 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 210 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 211 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 212 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 213 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 214 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 215 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 216 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 217 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 218 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 219 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 220 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 221 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 222 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 223 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 224 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 225 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 226 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 227 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 229 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 230 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 231 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 232 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 233 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 234 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 235 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 236 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 237 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 238 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 239 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 240 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 241 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 242 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 243 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 244 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 245 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 246 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 247 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 248 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 249 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 250 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 251 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 252 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 253 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 254 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 255 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 256 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 257 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 258 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 259 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 260 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 261 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 262 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 263 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 264 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 265 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 266 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 267 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 268 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 269 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 270 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 271 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 272 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 273 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 274 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 275 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 276 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 277 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 278 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 279 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 280 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 281 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 282 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 283 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 284 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 285 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 286 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 287 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 288 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 289 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 290 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 291 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 292 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 293 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 294 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 295 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 296 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 297 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 298 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 299 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 300 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x57ac54` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 302 | `0x57ac54` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 303 | `0x57ac54` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 304 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 305 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 306 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 307 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 308 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 309 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 310 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 311 | `0x57ac54` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 312 | `0x57ac54` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 313 | `0x57ac54` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 314 | `0x57ac54` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 315 | `0x57ac54` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 316 | `0x57ac54` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 317 | `0x57ac54` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 318 | `0x57ac54` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 319 | `0x57ac54` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 320 | `0x57ac54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 321 | `0x57ac54` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 322 | `0x57ac54` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 323 | `0x57ac54` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 324 | `0x57ac54` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 325 | `0x57ac54` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 326 | `0x57ac54` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 327 | `0x57ac54` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 328 | `0x57ac54` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 329 | `0x57ac54` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 330 | `0x57ac54` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 331 | `0x57ac54` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 332 | `0x57ac54` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 333 | `0x57ac54` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 334 | `0x57ac54` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 335 | `0x57ac54` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 336 | `0x57ac54` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 337 | `0x57ac54` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 338 | `0x57ac54` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 339 | `0x57ac54` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 340 | `0x57ac54` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 341 | `0x57ac54` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 342 | `0x57ac54` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 343 | `0x57ac54` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 344 | `0x57ac54` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 345 | `0x57ac70` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0xcdc558, 4), (ram, 0xcab9e0, 4)` | Unsigned integer less-than (<) |
| 346 | `0x57ac74` | **CBRANCH** | `` | `(ram, 0x57ac40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 347 | `0x57ac88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x57ac9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcb6430, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 349 | `0x57aca0` | **CBRANCH** | `` | `(ram, 0x57aca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x57aca0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1000000, 4)` | Direct copy/assignment of a value |
| 351 | `0x57aca4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x57acac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 353 | `0x57acbc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000083, 8), (const, 0x31, 4), (regis...` | Direct function call |
| 354 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x57acbc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(register, 0x5000, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x57acbc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x57acbc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x57acbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x57acbc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x57acd0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcab9fc, 4), (const, 0xc0c00000, 4)` | Floating-point addition |
| 375 | `0x57acd8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000008b, 8), (const, 0x2f, 4), (regis...` | Direct function call |
| 376 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57acd8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x57acd8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x57acd8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x57acd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x57acd8` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x57ace8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Integer addition |
| 397 | `0x57ad08` | **CALL** | `` | `(ram, 0x57ad0c, 8)` | Direct function call |
| 398 | `0x57ad08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 399 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x57ad08` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 401 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x57ad08` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 403 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x57ad08` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 405 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x57ad08` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 407 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x57ad08` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 409 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x57ad08` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 411 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x57ad08` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 413 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x57ad08` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 415 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x57ad08` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 417 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x57ad08` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 419 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x57ad08` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 421 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x57ad08` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 423 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x57ad08` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 425 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x57ad08` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 427 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x57ad08` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 429 | `0x57ad08` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x57ad08` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 431 | `0x57ad08` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x57ad08` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 433 | `0x57ad08` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x57ad08` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 435 | `0x57ad08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x57ad08` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |

## Decompiler AST

Nodes: 901 | Edges: 900

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57a974 | — |
| block_1 | BlockNode | B1 | 0x57a9ac | — |
| block_2 | BlockNode | B2 | 0x57a9b0 | — |
| block_3 | BlockNode | B3 | 0x57a9c0 | — |
| block_4 | BlockNode | B4 | 0x57aaa0 | — |
| block_5 | BlockNode | B5 | 0x57aab0 | — |
| block_6 | BlockNode | B6 | 0x57aad0 | — |
| block_7 | BlockNode | B7 | 0x57aae0 | — |
| block_8 | BlockNode | B8 | 0x57ac40 | — |
| block_9 | BlockNode | B9 | 0x57ac40 | — |
| block_10 | BlockNode | B10 | 0x57a9c8 | — |
| block_11 | BlockNode | B11 | 0x57ab00 | — |
| block_12 | BlockNode | B12 | 0x57ac58 | — |
| block_13 | BlockNode | B13 | 0x57ac78 | — |
| block_14 | BlockNode | B14 | 0x57aca0 | — |
| block_15 | BlockNode | B15 | 0x57ac40 | — |
| block_16 | BlockNode | B16 | 0x57ac40 | — |
| block_17 | BlockNode | B17 | 0x57ab10 | — |
| block_18 | BlockNode | B18 | 0x57a9d0 | — |
| block_19 | BlockNode | B19 | 0x57ac40 | — |
| block_20 | BlockNode | B20 | 0x57a9d8 | — |
| block_21 | BlockNode | B21 | 0x57a9f8 | — |
| block_22 | BlockNode | B22 | 0x57ab94 | — |
| block_23 | BlockNode | B23 | 0x57acf4 | — |
| block_24 | BlockNode | B24 | 0x57aba4 | — |
| block_25 | BlockNode | B25 | 0x57ac1c | — |
| stmt_0 | StmtNode | branch | 0x57a9a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x57a9c0, 1), (ram, 0xcba913, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57a9ac | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x57a9ac | 2 |
| expr_5 | ExprNode | None (ram, 0x57a9c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57a9bc | 3 |
| expr_7 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57a9c0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcab996, 2), (const, 0x5, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x57a9c0 | 5 |
| expr_11 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x57a9c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x57aaa0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57a9c8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (ram, 0xcab996, 2), (const, 0x4, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x57a9cc | 8 |
| expr_17 | ExprNode | None (ram, 0x57ab00, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57a9d0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xcab996, 2), (const, 0x2, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x57a9d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x57ac40, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57a9f4 | 11 |
| expr_23 | ExprNode | (unique, 0x2000, 1) (ram, 0xcab9e4, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x57a9f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x57ab94, 1), (unique, 0x2000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x57aa0c | 13 |
| expr_27 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000006b, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x57aa0c | 14 |
| expr_29 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x83, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57aa0c | 15 |
| expr_31 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x83, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57aa0c | 16 |
| expr_33 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x83, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57aa0c | 17 |
| expr_35 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x83, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57aa0c | 18 |
| expr_37 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x83, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57aa0c | 19 |
| expr_39 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x83, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x57aa0c | 20 |
| expr_41 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x83, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57aa0c | 21 |
| expr_43 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x83, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57aa0c | 22 |
| expr_45 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x83, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57aa0c | 23 |
| expr_47 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x83, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57aa0c | 24 |
| expr_49 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x83, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57aa0c | 25 |
| expr_51 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x83, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57aa0c | 26 |
| expr_53 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x83, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57aa0c | 27 |
| expr_55 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x83, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57aa0c | 28 |
| expr_57 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x83, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57aa0c | 29 |
| expr_59 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x83, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57aa0c | 30 |
| expr_61 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x83, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57aa0c | 31 |
| expr_63 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x83, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57aa0c | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57aa0c | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57aa4c | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57aaac | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab9f8, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x57aaac | 36 |
| expr_73 | ExprNode | None (ram, 0x57ab10, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x57aac8 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (ram, 0xcdc558, 4), (ram, 0xcab9e0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x57aacc | 38 |
| expr_77 | ExprNode | None (ram, 0x57ac40, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x57aadc | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab998, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x57aadc | 40 |
| expr_81 | ExprNode | None (ram, 0x57ac40, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x57aae4 | 41 |
| expr_83 | ExprNode | (ram, 0xcab996, 2) (const, 0x7, 2) | — | — |
| stmt_84 | StmtNode | call | 0x57aafc | 42 |
| expr_85 | ExprNode | None (ram, 0x57a618, 8), (ram, 0xcab998, 8) | — | — |
| stmt_86 | StmtNode | return | 0x57aafc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57aafc | 44 |
| expr_89 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x28f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57aafc | 45 |
| expr_91 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57aafc | 46 |
| expr_93 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x28f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57aafc | 47 |
| expr_95 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x57aafc | 48 |
| expr_97 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x28f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57aafc | 49 |
| expr_99 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57aafc | 50 |
| expr_101 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x28f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57aafc | 51 |
| expr_103 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x57aafc | 52 |
| expr_105 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x28f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57aafc | 53 |
| expr_107 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57aafc | 54 |
| expr_109 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x28f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57aafc | 55 |
| expr_111 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57aafc | 56 |
| expr_113 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x28f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57aafc | 57 |
| expr_115 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57aafc | 58 |
| expr_117 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x28f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57aafc | 59 |
| expr_119 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x57aafc | 60 |
| expr_121 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x28f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57aafc | 61 |
| expr_123 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57aafc | 62 |
| expr_125 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x28f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57aafc | 63 |
| expr_127 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x57aafc | 64 |
| expr_129 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x28f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57aafc | 65 |
| expr_131 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x57aafc | 66 |
| expr_133 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x28f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x57aafc | 67 |
| expr_135 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x57aafc | 68 |
| expr_137 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x28f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x57aafc | 69 |
| expr_139 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57aafc | 70 |
| expr_141 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x28f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57aafc | 71 |
| expr_143 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57aafc | 72 |
| expr_145 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x28f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57aafc | 73 |
| expr_147 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57aafc | 74 |
| expr_149 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x28f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57aafc | 75 |
| expr_151 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57aafc | 76 |
| expr_153 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x28f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57aafc | 77 |
| expr_155 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x57aafc | 78 |
| expr_157 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x28f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57aafc | 79 |
| expr_159 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x57aafc | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57aafc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57ab0c | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab9f8, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x57ab0c | 83 |
| expr_167 | ExprNode | None (ram, 0x57ac58, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x57ab24 | 84 |
| expr_169 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000073, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x57ab24 | 85 |
| expr_171 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x18f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57ab24 | 86 |
| expr_173 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x18f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57ab24 | 87 |
| expr_175 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x18f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57ab24 | 88 |
| expr_177 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x18f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57ab24 | 89 |
| expr_179 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x18f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x57ab24 | 90 |
| expr_181 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x18f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57ab24 | 91 |
| expr_183 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x18f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x57ab24 | 92 |
| expr_185 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x18f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57ab24 | 93 |
| expr_187 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x18f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x57ab24 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x18f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57ab24 | 95 |
| expr_191 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x18f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x57ab24 | 96 |
| expr_193 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x18f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57ab24 | 97 |
| expr_195 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x18f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57ab24 | 98 |
| expr_197 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x18f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57ab24 | 99 |
| expr_199 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x18f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57ab24 | 100 |
| expr_201 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x18f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57ab24 | 101 |
| expr_203 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x18f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x57ab24 | 102 |
| expr_205 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x18f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57ab24 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x57ab24 | 104 |
| expr_209 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x57ab90 | 105 |
| expr_211 | ExprNode | None (ram, 0x57ac1c, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x57aba0 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab9f8, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x57aba0 | 107 |
| expr_215 | ExprNode | None (ram, 0x57acf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | call | 0x57abb8 | 108 |
| expr_217 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000007b, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x57abb8 | 109 |
| expr_219 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x10b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x57abb8 | 110 |
| expr_221 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x10b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57abb8 | 111 |
| expr_223 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x10b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x57abb8 | 112 |
| expr_225 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x57abb8 | 113 |
| expr_227 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x10b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57abb8 | 114 |
| expr_229 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x10b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x57abb8 | 115 |
| expr_231 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x10b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x57abb8 | 116 |
| expr_233 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x57abb8 | 117 |
| expr_235 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x10b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x57abb8 | 118 |
| expr_237 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x10b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x57abb8 | 119 |
| expr_239 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x10b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x57abb8 | 120 |
| expr_241 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x10b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x57abb8 | 121 |
| expr_243 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (const, 0x10b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57abb8 | 122 |
| expr_245 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (const, 0x10b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x57abb8 | 123 |
| expr_247 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x10b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x57abb8 | 124 |
| expr_249 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x10b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57abb8 | 125 |
| expr_251 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x10b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x57abb8 | 126 |
| expr_253 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x10b, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57abb8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10b, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57abb8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x57ac1c | 129 |
| expr_259 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57ac1c | 130 |
| expr_261 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57ac1c | 131 |
| expr_263 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x57ac1c | 132 |
| expr_265 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x57ac1c | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57ac30 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57ac40 | 135 |
| expr_271 | ExprNode | (ram, 0xcab990, 4) (unique, 0x23d00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57ac40 | 136 |
| expr_273 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x57ac40 | 137 |
| expr_275 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57ac40 | 138 |
| expr_277 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x57ac40 | 139 |
| expr_279 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x57ac40 | 140 |
| expr_281 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x57ac40 | 141 |
| expr_283 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x57ac40 | 142 |
| expr_285 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x57ac40 | 143 |
| expr_287 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x57ac40 | 144 |
| expr_289 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x57ac40 | 145 |
| expr_291 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x57ac40 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57ac40 | 147 |
| expr_295 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57ac40 | 148 |
| expr_297 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57ac40 | 149 |
| expr_299 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x57ac40 | 150 |
| expr_301 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x57ac40 | 151 |
| expr_303 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x57ac40 | 152 |
| expr_305 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57ac40 | 153 |
| expr_307 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x57ac40 | 154 |
| expr_309 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x57ac40 | 155 |
| expr_311 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x57ac40 | 156 |
| expr_313 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x57ac40 | 157 |
| expr_315 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x57ac40 | 158 |
| expr_317 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x57ac40 | 159 |
| expr_319 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x57ac40 | 160 |
| expr_321 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x57ac40 | 161 |
| expr_323 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x57ac40 | 162 |
| expr_325 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x57ac40 | 163 |
| expr_327 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x57ac40 | 164 |
| expr_329 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x57ac40 | 165 |
| expr_331 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x57ac40 | 166 |
| expr_333 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x57ac40 | 167 |
| expr_335 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x57ac40 | 168 |
| expr_337 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x57ac40 | 169 |
| expr_339 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x57ac40 | 170 |
| expr_341 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x57ac40 | 171 |
| expr_343 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x57ac40 | 172 |
| expr_345 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x57ac40 | 173 |
| expr_347 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x57ac40 | 174 |
| expr_349 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x57ac40 | 175 |
| expr_351 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x57ac40 | 176 |
| expr_353 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x57ac40 | 177 |
| expr_355 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x57ac40 | 178 |
| expr_357 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x57ac40 | 179 |
| expr_359 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x57ac40 | 180 |
| expr_361 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x57ac40 | 181 |
| expr_363 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x57ac40 | 182 |
| expr_365 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x57ac40 | 183 |
| expr_367 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x57ac40 | 184 |
| expr_369 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x57ac40 | 185 |
| expr_371 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x57ac40 | 186 |
| expr_373 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x57ac40 | 187 |
| expr_375 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_376 | StmtNode | return | 0x57ac54 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x57ac54 | 189 |
| expr_379 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57ac54 | 190 |
| expr_381 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x57ac54 | 191 |
| expr_383 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x57ac54 | 192 |
| expr_385 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x57ac54 | 193 |
| expr_387 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x57ac54 | 194 |
| expr_389 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x57ac54 | 195 |
| expr_391 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x57ac54 | 196 |
| expr_393 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x57ac54 | 197 |
| expr_395 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x57ac54 | 198 |
| expr_397 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x57ac54 | 199 |
| expr_399 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x57ac54 | 200 |
| expr_401 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x57ac54 | 201 |
| expr_403 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57ac54 | 202 |
| expr_405 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57ac54 | 203 |
| expr_407 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x57ac54 | 204 |
| expr_409 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57ac54 | 205 |
| expr_411 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x57ac54 | 206 |
| expr_413 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x57ac54 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57ac54 | 208 |
| expr_417 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57ac54 | 209 |
| expr_419 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x57ac54 | 210 |
| expr_421 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x57ac54 | 211 |
| expr_423 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x57ac54 | 212 |
| expr_425 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x57ac54 | 213 |
| expr_427 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x57ac54 | 214 |
| expr_429 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x57ac54 | 215 |
| expr_431 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x57ac54 | 216 |
| expr_433 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x57ac54 | 217 |
| expr_435 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x57ac54 | 218 |
| expr_437 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x57ac54 | 219 |
| expr_439 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x57ac54 | 220 |
| expr_441 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x57ac54 | 221 |
| expr_443 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x57ac54 | 222 |
| expr_445 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x57ac54 | 223 |
| expr_447 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x57ac54 | 224 |
| expr_449 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x57ac54 | 225 |
| expr_451 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x57ac54 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_454 | StmtNode | return | 0x57ac54 | 227 |
| expr_455 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x57ac54 | 228 |
| expr_457 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x57ac54 | 229 |
| expr_459 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x57ac54 | 230 |
| expr_461 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x57ac54 | 231 |
| expr_463 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x57ac54 | 232 |
| expr_465 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x57ac54 | 233 |
| expr_467 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x57ac54 | 234 |
| expr_469 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x57ac54 | 235 |
| expr_471 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x57ac54 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57a9a8 | if ((ram, 0xcba913, 1)) goto (ram, 0x57a9c0, 1) |  | (ram, 0x57a9c0, 1), (ram, 0xcba913, 1) | inferred |
| 1 | 0x57a9ac | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 2 | 0x57a9ac | if ((unique, 0x31500, 1)) goto (ram, 0x57a9c0, 1) |  | (ram, 0x57a9c0, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x57a9bc | (ram, 0xcab9f8, 1) = copy((const, 0x1, 1)) | (ram, 0xcab9f8, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x57a9c0 | (register, 0x108, 1) = int_equal((ram, 0xcab996, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (ram, 0xcab996, 2), (const, 0x5, 2) | inferred |
| 5 | 0x57a9c0 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 6 | 0x57a9c4 | if ((register, 0x108, 1)) goto (ram, 0x57aaa0, 1) |  | (ram, 0x57aaa0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x57a9c8 | (register, 0x108, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (ram, 0xcab996, 2), (const, 0x4, 2) | inferred |
| 8 | 0x57a9cc | if ((register, 0x108, 1)) goto (ram, 0x57ab00, 1) |  | (ram, 0x57ab00, 1), (register, 0x108, 1) | inferred |
| 9 | 0x57a9d0 | (register, 0x108, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (ram, 0xcab996, 2), (const, 0x2, 2) | inferred |
| 10 | 0x57a9d4 | if ((register, 0x108, 1)) goto (ram, 0x57ac40, 1) |  | (ram, 0x57ac40, 1), (register, 0x108, 1) | inferred |
| 11 | 0x57a9f4 | (unique, 0x2000, 1) = int_less((ram, 0xcab9e4, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (ram, 0xcab9e4, 4), (ram, 0xcdc558, 4) | inferred |
| 12 | 0x57a9f4 | if ((unique, 0x2000, 1)) goto (ram, 0x57ab94, 1) |  | (ram, 0x57ab94, 1), (unique, 0x2000, 1) | inferred |
| 13 | 0x57aa0c | (ram, 0x31f390, 8)((unique, 0x1000006b, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000006b, 8), (const, 0x30, 4), (con... | inferred |
| 14 | 0x57aa0c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x83, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x83, 4) | inferred |
| 15 | 0x57aa0c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x83, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x83, 4) | inferred |
| 16 | 0x57aa0c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x83, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x83, 4) | inferred |
| 17 | 0x57aa0c | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x83, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x83, 4) | inferred |
| 18 | 0x57aa0c | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x83, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x83, 4) | inferred |
| 19 | 0x57aa0c | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x83, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x83, 4) | inferred |
| 20 | 0x57aa0c | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x83, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x83, 4) | inferred |
| 21 | 0x57aa0c | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x83, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x83, 4) | inferred |
| 22 | 0x57aa0c | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x83, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x83, 4) | inferred |
| 23 | 0x57aa0c | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x83, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x83, 4) | inferred |
| 24 | 0x57aa0c | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x83, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x83, 4) | inferred |
| 25 | 0x57aa0c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x83, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x83, 4) | inferred |
| 26 | 0x57aa0c | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x83, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x83, 4) | inferred |
| 27 | 0x57aa0c | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x83, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x83, 4) | inferred |
| 28 | 0x57aa0c | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x83, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x83, 4) | inferred |
| 29 | 0x57aa0c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x83, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x83, 4) | inferred |
| 30 | 0x57aa0c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x83, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x83, 4) | inferred |
| 31 | 0x57aa0c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x83, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x83, 4) | inferred |
| 32 | 0x57aa0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 33 | 0x57aa0c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 34 | 0x57aa4c | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 35 | 0x57aaac | (unique, 0x31300, 1) = int_equal((ram, 0xcab9f8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcab9f8, 1), (const, 0x0, 1) | inferred |
| 36 | 0x57aaac | if ((unique, 0x31300, 1)) goto (ram, 0x57ab10, 1) |  | (ram, 0x57ab10, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x57aac8 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (ram, 0xcab9e0, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (ram, 0xcab9e0, 4) | inferred |
| 38 | 0x57aacc | if ((register, 0x105, 1)) goto (ram, 0x57ac40, 1) |  | (ram, 0x57ac40, 1), (register, 0x105, 1) | inferred |
| 39 | 0x57aadc | (unique, 0x31600, 1) = int_equal((ram, 0xcab998, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab998, 8), (const, 0x0, 8) | inferred |
| 40 | 0x57aadc | if ((unique, 0x31600, 1)) goto (ram, 0x57ac40, 1) |  | (ram, 0x57ac40, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x57aae4 | (ram, 0xcab996, 2) = copy((const, 0x7, 2)) | (ram, 0xcab996, 2) | (const, 0x7, 2) | inferred |
| 42 | 0x57aafc | (ram, 0x57a618, 8)((ram, 0xcab998, 8)) |  | (ram, 0x57a618, 8), (ram, 0xcab998, 8) | inferred |
| 43 | 0x57aafc | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x57aafc | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x28f, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x28f, 4) | inferred |
| 45 | 0x57aafc | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 46 | 0x57aafc | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x28f, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x28f, 4) | inferred |
| 47 | 0x57aafc | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 48 | 0x57aafc | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x28f, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x28f, 4) | inferred |
| 49 | 0x57aafc | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 50 | 0x57aafc | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x28f, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x28f, 4) | inferred |
| 51 | 0x57aafc | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 52 | 0x57aafc | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x28f, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x28f, 4) | inferred |
| 53 | 0x57aafc | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 54 | 0x57aafc | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x28f, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x28f, 4) | inferred |
| 55 | 0x57aafc | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 56 | 0x57aafc | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x28f, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x28f, 4) | inferred |
| 57 | 0x57aafc | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 58 | 0x57aafc | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x28f, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x28f, 4) | inferred |
| 59 | 0x57aafc | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 60 | 0x57aafc | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x28f, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x28f, 4) | inferred |
| 61 | 0x57aafc | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 62 | 0x57aafc | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x28f, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x28f, 4) | inferred |
| 63 | 0x57aafc | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 64 | 0x57aafc | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x28f, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x28f, 4) | inferred |
| 65 | 0x57aafc | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 66 | 0x57aafc | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x28f, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x28f, 4) | inferred |
| 67 | 0x57aafc | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 68 | 0x57aafc | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x28f, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x28f, 4) | inferred |
| 69 | 0x57aafc | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 70 | 0x57aafc | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x28f, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x28f, 4) | inferred |
| 71 | 0x57aafc | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 72 | 0x57aafc | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x28f, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x28f, 4) | inferred |
| 73 | 0x57aafc | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 74 | 0x57aafc | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x28f, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x28f, 4) | inferred |
| 75 | 0x57aafc | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 76 | 0x57aafc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x28f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x28f, 4) | inferred |
| 77 | 0x57aafc | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 78 | 0x57aafc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x28f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x28f, 4) | inferred |
| 79 | 0x57aafc | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 80 | 0x57aafc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28f, 4) | inferred |
| 81 | 0x57aafc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 82 | 0x57ab0c | (unique, 0x31500, 1) = int_equal((ram, 0xcab9f8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab9f8, 1), (const, 0x0, 1) | inferred |
| 83 | 0x57ab0c | if ((unique, 0x31500, 1)) goto (ram, 0x57ac58, 1) |  | (ram, 0x57ac58, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x57ab24 | (ram, 0x31f390, 8)((unique, 0x10000073, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000073, 8), (const, 0x30, 4), (con... | inferred |
| 85 | 0x57ab24 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x18f, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x18f, 4) | inferred |
| 86 | 0x57ab24 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x18f, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x18f, 4) | inferred |
| 87 | 0x57ab24 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x18f, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x18f, 4) | inferred |
| 88 | 0x57ab24 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x18f, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x18f, 4) | inferred |
| 89 | 0x57ab24 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x18f, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x18f, 4) | inferred |
| 90 | 0x57ab24 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x18f, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x18f, 4) | inferred |
| 91 | 0x57ab24 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x18f, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x18f, 4) | inferred |
| 92 | 0x57ab24 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x18f, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x18f, 4) | inferred |
| 93 | 0x57ab24 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x18f, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x18f, 4) | inferred |
| 94 | 0x57ab24 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x18f, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x18f, 4) | inferred |
| 95 | 0x57ab24 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x18f, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x18f, 4) | inferred |
| 96 | 0x57ab24 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x18f, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x18f, 4) | inferred |
| 97 | 0x57ab24 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x18f, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x18f, 4) | inferred |
| 98 | 0x57ab24 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x18f, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x18f, 4) | inferred |
| 99 | 0x57ab24 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x18f, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x18f, 4) | inferred |
| 100 | 0x57ab24 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x18f, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x18f, 4) | inferred |
| 101 | 0x57ab24 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x18f, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x18f, 4) | inferred |
| 102 | 0x57ab24 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x18f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x18f, 4) | inferred |
| 103 | 0x57ab24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 104 | 0x57ab24 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 105 | 0x57ab90 | branch((ram, 0x57ac1c, 1)) |  | (ram, 0x57ac1c, 1) | inferred |
| 106 | 0x57aba0 | (unique, 0x31500, 1) = int_equal((ram, 0xcab9f8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab9f8, 1), (const, 0x0, 1) | inferred |
| 107 | 0x57aba0 | if ((unique, 0x31500, 1)) goto (ram, 0x57acf4, 1) |  | (ram, 0x57acf4, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x57abb8 | (ram, 0x31f390, 8)((unique, 0x1000007b, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000007b, 8), (const, 0x30, 4), (con... | inferred |
| 109 | 0x57abb8 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x10b, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x10b, 4) | inferred |
| 110 | 0x57abb8 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x10b, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x10b, 4) | inferred |
| 111 | 0x57abb8 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x10b, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x10b, 4) | inferred |
| 112 | 0x57abb8 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x10b, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x10b, 4) | inferred |
| 113 | 0x57abb8 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x10b, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x10b, 4) | inferred |
| 114 | 0x57abb8 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x10b, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x10b, 4) | inferred |
| 115 | 0x57abb8 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x10b, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x10b, 4) | inferred |
| 116 | 0x57abb8 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x10b, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x10b, 4) | inferred |
| 117 | 0x57abb8 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x10b, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x10b, 4) | inferred |
| 118 | 0x57abb8 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x10b, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x10b, 4) | inferred |
| 119 | 0x57abb8 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x10b, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x10b, 4) | inferred |
| 120 | 0x57abb8 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x10b, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x10b, 4) | inferred |
| 121 | 0x57abb8 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x10b, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x10b, 4) | inferred |
| 122 | 0x57abb8 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x10b, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x10b, 4) | inferred |
| 123 | 0x57abb8 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x10b, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x10b, 4) | inferred |
| 124 | 0x57abb8 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x10b, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x10b, 4) | inferred |
| 125 | 0x57abb8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x10b, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x10b, 4) | inferred |
| 126 | 0x57abb8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x10b, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x10b, 4) | inferred |
| 127 | 0x57abb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 128 | 0x57abb8 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 129 | 0x57ac1c | (ram, 0xcab9e0, 4) = phi((ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4) | inferred |
| 130 | 0x57ac1c | (ram, 0xcab9e4, 4) = phi((ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4) | inferred |
| 131 | 0x57ac1c | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 132 | 0x57ac1c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 133 | 0x57ac1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x57ac30 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 135 | 0x57ac40 | (ram, 0xcab990, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (unique, 0x23d00, 4) | inferred |
| 136 | 0x57ac40 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 137 | 0x57ac40 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x57ac40 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 139 | 0x57ac40 | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x57ac40 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 141 | 0x57ac40 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 142 | 0x57ac40 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x57ac40 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x57ac40 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 145 | 0x57ac40 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 146 | 0x57ac40 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 147 | 0x57ac40 | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 148 | 0x57ac40 | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 149 | 0x57ac40 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 150 | 0x57ac40 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 151 | 0x57ac40 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 152 | 0x57ac40 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 153 | 0x57ac40 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 154 | 0x57ac40 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 155 | 0x57ac40 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 156 | 0x57ac40 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 157 | 0x57ac40 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 158 | 0x57ac40 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 159 | 0x57ac40 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 160 | 0x57ac40 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 161 | 0x57ac40 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 162 | 0x57ac40 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 163 | 0x57ac40 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 164 | 0x57ac40 | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 165 | 0x57ac40 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 166 | 0x57ac40 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 167 | 0x57ac40 | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 168 | 0x57ac40 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 169 | 0x57ac40 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 170 | 0x57ac40 | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 171 | 0x57ac40 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 172 | 0x57ac40 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 173 | 0x57ac40 | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 174 | 0x57ac40 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 175 | 0x57ac40 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 176 | 0x57ac40 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 177 | 0x57ac40 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 178 | 0x57ac40 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 179 | 0x57ac40 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 180 | 0x57ac40 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 181 | 0x57ac40 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 182 | 0x57ac40 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 183 | 0x57ac40 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 184 | 0x57ac40 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 185 | 0x57ac40 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 186 | 0x57ac40 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 187 | 0x57ac40 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 188 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x57ac54 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 190 | 0x57ac54 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 191 | 0x57ac54 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 192 | 0x57ac54 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 193 | 0x57ac54 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 194 | 0x57ac54 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 195 | 0x57ac54 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 196 | 0x57ac54 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 197 | 0x57ac54 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 198 | 0x57ac54 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 199 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 200 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 201 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 202 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 203 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 204 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 205 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 206 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 207 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 208 | 0x57ac54 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 209 | 0x57ac54 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 210 | 0x57ac54 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 211 | 0x57ac54 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 212 | 0x57ac54 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 213 | 0x57ac54 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 214 | 0x57ac54 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 215 | 0x57ac54 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 216 | 0x57ac54 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 217 | 0x57ac54 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 218 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 219 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 220 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 221 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 222 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 223 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 224 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 225 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 226 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 227 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 228 | 0x57ac54 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 229 | 0x57ac54 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 230 | 0x57ac54 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 231 | 0x57ac54 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 232 | 0x57ac54 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 233 | 0x57ac54 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 234 | 0x57ac54 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 235 | 0x57ac54 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 236 | 0x57ac54 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 237 | 0x57ac54 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 238 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 239 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 240 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 241 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 242 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 243 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 244 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 245 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 246 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 247 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 248 | 0x57ac54 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 249 | 0x57ac54 | (ram, 0xcab996, 2) = copy((const, 0x5, 2)) | (ram, 0xcab996, 2) | (const, 0x5, 2) | inferred |
| 250 | 0x57ac54 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 251 | 0x57ac54 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 252 | 0x57ac54 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 253 | 0x57ac54 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 254 | 0x57ac54 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 255 | 0x57ac54 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 256 | 0x57ac54 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 257 | 0x57ac54 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 258 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 259 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 260 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xcab9e0, 4) | (unique, 0x22f00, 4) | inferred |
| 261 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 262 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 263 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 264 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 265 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 266 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 267 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 268 | 0x57ac54 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 269 | 0x57ac54 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 270 | 0x57ac54 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 271 | 0x57ac54 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 272 | 0x57ac54 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 273 | 0x57ac54 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 274 | 0x57ac54 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 275 | 0x57ac54 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 276 | 0x57ac54 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 277 | 0x57ac54 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 278 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 279 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 280 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 281 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 282 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 283 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 284 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 285 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 286 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 287 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 288 | 0x57ac54 | (ram, 0xcab990, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (unique, 0x23d00, 4) | inferred |
| 289 | 0x57ac54 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 290 | 0x57ac54 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 291 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 292 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 293 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 294 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 295 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 296 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 297 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 298 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 299 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 300 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x57ac54 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 302 | 0x57ac54 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 303 | 0x57ac54 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 304 | 0x57ac54 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 305 | 0x57ac54 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 306 | 0x57ac54 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 307 | 0x57ac54 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 308 | 0x57ac54 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 309 | 0x57ac54 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 310 | 0x57ac54 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 311 | 0x57ac54 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 312 | 0x57ac54 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 313 | 0x57ac54 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 314 | 0x57ac54 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 315 | 0x57ac54 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 316 | 0x57ac54 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 317 | 0x57ac54 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 318 | 0x57ac54 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 319 | 0x57ac54 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 320 | 0x57ac54 | return  |  | (const, 0x0, 8) | inferred |
| 321 | 0x57ac54 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 322 | 0x57ac54 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 323 | 0x57ac54 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 324 | 0x57ac54 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 325 | 0x57ac54 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 326 | 0x57ac54 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 327 | 0x57ac54 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 328 | 0x57ac54 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 329 | 0x57ac54 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 330 | 0x57ac54 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 331 | 0x57ac54 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 332 | 0x57ac54 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 333 | 0x57ac54 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 334 | 0x57ac54 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 335 | 0x57ac54 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 336 | 0x57ac54 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 337 | 0x57ac54 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 338 | 0x57ac54 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 339 | 0x57ac54 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 340 | 0x57ac54 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 341 | 0x57ac54 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 342 | 0x57ac54 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 343 | 0x57ac54 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 344 | 0x57ac54 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 345 | 0x57ac70 | (register, 0x105, 1) = int_less((ram, 0xcdc558, 4), (ram, 0xcab9e0, 4)) | (register, 0x105, 1) | (ram, 0xcdc558, 4), (ram, 0xcab9e0, 4) | inferred |
| 346 | 0x57ac74 | if ((register, 0x105, 1)) goto (ram, 0x57ac40, 1) |  | (ram, 0x57ac40, 1), (register, 0x105, 1) | inferred |
| 347 | 0x57ac88 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x57ac9c | (register, 0x108, 1) = int_equal((ram, 0xcb6430, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcb6430, 8), (const, 0x0, 8) | inferred |
| 349 | 0x57aca0 | if ((register, 0x108, 1)) goto (ram, 0x57aca4, 1) |  | (ram, 0x57aca4, 1), (register, 0x108, 1) | inferred |
| 350 | 0x57aca0 | (register, 0x5000, 4) = copy((const, 0xc1000000, 4)) | (register, 0x5000, 4) | (const, 0xc1000000, 4) | inferred |
| 351 | 0x57aca4 | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x57acac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 353 | 0x57acbc | (ram, 0x31f390, 8)((unique, 0x10000083, 8), (const, 0x31, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000083, 8), (const, 0x31, 4), (reg... | inferred |
| 354 | 0x57acbc | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x220, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x220, 4) | inferred |
| 355 | 0x57acbc | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x220, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x220, 4) | inferred |
| 356 | 0x57acbc | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x220, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x220, 4) | inferred |
| 357 | 0x57acbc | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x220, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x220, 4) | inferred |
| 358 | 0x57acbc | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x220, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x220, 4) | inferred |
| 359 | 0x57acbc | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x220, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x220, 4) | inferred |
| 360 | 0x57acbc | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x220, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x220, 4) | inferred |
| 361 | 0x57acbc | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x220, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x220, 4) | inferred |
| 362 | 0x57acbc | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x220, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x220, 4) | inferred |
| 363 | 0x57acbc | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x220, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x220, 4) | inferred |
| 364 | 0x57acbc | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x220, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x220, 4) | inferred |
| 365 | 0x57acbc | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x220, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x220, 4) | inferred |
| 366 | 0x57acbc | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x220, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x220, 4) | inferred |
| 367 | 0x57acbc | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x220, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x220, 4) | inferred |
| 368 | 0x57acbc | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x220, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x220, 4) | inferred |
| 369 | 0x57acbc | (ram, 0xcab9fc, 4) = indirect((register, 0x5000, 4), (const, 0x220, 4)) | (ram, 0xcab9fc, 4) | (register, 0x5000, 4), (const, 0x220, 4) | inferred |
| 370 | 0x57acbc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x220, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x220, 4) | inferred |
| 371 | 0x57acbc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x220, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x220, 4) | inferred |
| 372 | 0x57acbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 373 | 0x57acbc | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 374 | 0x57acd0 | (register, 0x5000, 4) = float_add((ram, 0xcab9fc, 4), (const, 0xc0c00000, 4)) | (register, 0x5000, 4) | (ram, 0xcab9fc, 4), (const, 0xc0c00000, 4) | inferred |
| 375 | 0x57acd8 | (ram, 0x31f390, 8)((unique, 0x1000008b, 8), (const, 0x2f, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000008b, 8), (const, 0x2f, 4), (reg... | inferred |
| 376 | 0x57acd8 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x237, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x237, 4) | inferred |
| 377 | 0x57acd8 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x237, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x237, 4) | inferred |
| 378 | 0x57acd8 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x237, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x237, 4) | inferred |
| 379 | 0x57acd8 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x237, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x237, 4) | inferred |
| 380 | 0x57acd8 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x237, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x237, 4) | inferred |
| 381 | 0x57acd8 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x237, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x237, 4) | inferred |
| 382 | 0x57acd8 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x237, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x237, 4) | inferred |
| 383 | 0x57acd8 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x237, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x237, 4) | inferred |
| 384 | 0x57acd8 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x237, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x237, 4) | inferred |
| 385 | 0x57acd8 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x237, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x237, 4) | inferred |
| 386 | 0x57acd8 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x237, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x237, 4) | inferred |
| 387 | 0x57acd8 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x237, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x237, 4) | inferred |
| 388 | 0x57acd8 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x237, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x237, 4) | inferred |
| 389 | 0x57acd8 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x237, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x237, 4) | inferred |
| 390 | 0x57acd8 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x237, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x237, 4) | inferred |
| 391 | 0x57acd8 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x237, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x237, 4) | inferred |
| 392 | 0x57acd8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x237, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x237, 4) | inferred |
| 393 | 0x57acd8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x237, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x237, 4) | inferred |
| 394 | 0x57acd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x237, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x237, 4) | inferred |
| 395 | 0x57acd8 | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 396 | 0x57ace8 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x12c, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | exact |
| 397 | 0x57ad08 | (ram, 0x57ad0c, 8)() |  | (ram, 0x57ad0c, 8) | inferred |
| 398 | 0x57ad08 | return  |  | (const, 0x0, 8) | inferred |
| 399 | 0x57ad08 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x173, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x173, 4) | inferred |
| 400 | 0x57ad08 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 401 | 0x57ad08 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x173, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x173, 4) | inferred |
| 402 | 0x57ad08 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 403 | 0x57ad08 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x173, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x173, 4) | inferred |
| 404 | 0x57ad08 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 405 | 0x57ad08 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x173, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x173, 4) | inferred |
| 406 | 0x57ad08 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 407 | 0x57ad08 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x173, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x173, 4) | inferred |
| 408 | 0x57ad08 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 409 | 0x57ad08 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x173, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x173, 4) | inferred |
| 410 | 0x57ad08 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 411 | 0x57ad08 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x173, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x173, 4) | inferred |
| 412 | 0x57ad08 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 413 | 0x57ad08 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x173, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x173, 4) | inferred |
| 414 | 0x57ad08 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 415 | 0x57ad08 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x173, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x173, 4) | inferred |
| 416 | 0x57ad08 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 417 | 0x57ad08 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x173, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x173, 4) | inferred |
| 418 | 0x57ad08 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 419 | 0x57ad08 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x173, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x173, 4) | inferred |
| 420 | 0x57ad08 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 421 | 0x57ad08 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x173, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x173, 4) | inferred |
| 422 | 0x57ad08 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 423 | 0x57ad08 | (ram, 0xcab9e0, 4) = indirect((ram, 0xcab9e0, 4), (const, 0x173, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (const, 0x173, 4) | inferred |
| 424 | 0x57ad08 | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 425 | 0x57ad08 | (ram, 0xcab9e4, 4) = indirect((ram, 0xcab9e4, 4), (const, 0x173, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (const, 0x173, 4) | inferred |
| 426 | 0x57ad08 | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 427 | 0x57ad08 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x173, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x173, 4) | inferred |
| 428 | 0x57ad08 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 429 | 0x57ad08 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x173, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x173, 4) | inferred |
| 430 | 0x57ad08 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 431 | 0x57ad08 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x173, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x173, 4) | inferred |
| 432 | 0x57ad08 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 433 | 0x57ad08 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x173, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x173, 4) | inferred |
| 434 | 0x57ad08 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 435 | 0x57ad08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 436 | 0x57ad08 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x57a974\n0x57a9a8"]
    BB1["Block 1\n0x57a9ac\n0x57a9ac"]
    BB2["Block 2\n0x57a9b0\n0x57a9bc"]
    BB3["Block 3\n0x57a9c0\n0x57a9c4"]
    BB4["Block 4\n0x57aaa0\n0x57aaac"]
    BB5["Block 5\n0x57aab0\n0x57aacc"]
    BB6["Block 6\n0x57aad0\n0x57aadc"]
    BB7["Block 7\n0x57aae0\n0x57aafc"]
    BB8["Block 8\n0x57ac40\n0x57ac54"]
    BB9["Block 9\n0x57ac40\n0x57ac54"]
    BB10["Block 10\n0x57a9c8\n0x57a9cc"]
    BB11["Block 11\n0x57ab00\n0x57ab0c"]
    BB12["Block 12\n0x57ac58\n0x57ac74"]
    BB13["Block 13\n0x57ac78\n0x57aca0"]
    BB14["Block 14\n0x57aca0\n0x57aca0"]
    BB15["Block 15\n0x57ac40\n0x57acf0"]
    BB16["Block 16\n0x57ac40\n0x57ac54"]
    BB17["Block 17\n0x57ab10\n0x57ab90"]
    BB18["Block 18\n0x57a9d0\n0x57a9d4"]
    BB19["Block 19\n0x57ac40\n0x57ac54"]
    BB20["Block 20\n0x57a9d8\n0x57a9f4"]
    BB21["Block 21\n0x57a9f8\n0x57ac54"]
    BB22["Block 22\n0x57ab94\n0x57aba0"]
    BB23["Block 23\n0x57acf4\n0x57ad08"]
    BB24["Block 24\n0x57aba4\n0x57ac18"]
    BB25["Block 25\n0x57ac1c\n0x57ac54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57a974 | 0x57a9a8 | 0 | 2 |
| 1 | 0x57a9ac | 0x57a9ac | 1 | 2 |
| 2 | 0x57a9b0 | 0x57a9bc | 1 | 1 |
| 3 | 0x57a9c0 | 0x57a9c4 | 3 | 2 |
| 4 | 0x57aaa0 | 0x57aaac | 1 | 2 |
| 5 | 0x57aab0 | 0x57aacc | 1 | 2 |
| 6 | 0x57aad0 | 0x57aadc | 1 | 2 |
| 7 | 0x57aae0 | 0x57aafc | 1 | 0 |
| 8 | 0x57ac40 | 0x57ac54 | 1 | 0 |
| 9 | 0x57ac40 | 0x57ac54 | 1 | 0 |
| 10 | 0x57a9c8 | 0x57a9cc | 1 | 2 |
| 11 | 0x57ab00 | 0x57ab0c | 1 | 2 |
| 12 | 0x57ac58 | 0x57ac74 | 1 | 2 |
| 13 | 0x57ac78 | 0x57aca0 | 1 | 2 |
| 14 | 0x57aca0 | 0x57aca0 | 1 | 1 |
| 15 | 0x57ac40 | 0x57acf0 | 2 | 0 |
| 16 | 0x57ac40 | 0x57ac54 | 1 | 0 |
| 17 | 0x57ab10 | 0x57ab90 | 2 | 1 |
| 18 | 0x57a9d0 | 0x57a9d4 | 1 | 2 |
| 19 | 0x57ac40 | 0x57ac54 | 1 | 0 |
| 20 | 0x57a9d8 | 0x57a9f4 | 1 | 2 |
| 21 | 0x57a9f8 | 0x57ac54 | 1 | 0 |
| 22 | 0x57ab94 | 0x57aba0 | 1 | 2 |
| 23 | 0x57acf4 | 0x57ad08 | 1 | 0 |
| 24 | 0x57aba4 | 0x57ac18 | 1 | 1 |
| 25 | 0x57ac1c | 0x57ac54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x57a974\n0x57a9ab"]
    BB1["Block 1\n0x57a9ac\n0x57a9af"]
    BB2["Block 2\n0x57a9b0\n0x57a9bf"]
    BB3["Block 3\n0x57a9c0\n0x57a9c7"]
    BB4["Block 4\n0x57a9c8\n0x57a9cf"]
    BB5["Block 5\n0x57a9d0\n0x57a9d7"]
    BB6["Block 6\n0x57a9d8\n0x57a9f7"]
    BB7["Block 7\n0x57a9f8\n0x57aa9f"]
    BB8["Block 8\n0x57aaa0\n0x57aaaf"]
    BB9["Block 9\n0x57aab0\n0x57aacf"]
    BB10["Block 10\n0x57aad0\n0x57aadf"]
    BB11["Block 11\n0x57aae0\n0x57aaff"]
    BB12["Block 12\n0x57ab00\n0x57ab0f"]
    BB13["Block 13\n0x57ab10\n0x57ab93"]
    BB14["Block 14\n0x57ab94\n0x57aba3"]
    BB15["Block 15\n0x57aba4\n0x57ac1b"]
    BB16["Block 16\n0x57ac1c\n0x57ac3f"]
    BB17["Block 17\n0x57ac40\n0x57ac57"]
    BB18["Block 18\n0x57ac58\n0x57ac77"]
    BB19["Block 19\n0x57ac78\n0x57acf3"]
    BB20["Block 20\n0x57acf4\n0x57ad0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB17
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57a974 | 0x57a9ab | 14 |
| 1 | 0x57a9ac | 0x57a9af | 1 |
| 2 | 0x57a9b0 | 0x57a9bf | 4 |
| 3 | 0x57a9c0 | 0x57a9c7 | 2 |
| 4 | 0x57a9c8 | 0x57a9cf | 2 |
| 5 | 0x57a9d0 | 0x57a9d7 | 2 |
| 6 | 0x57a9d8 | 0x57a9f7 | 8 |
| 7 | 0x57a9f8 | 0x57aa9f | 42 |
| 8 | 0x57aaa0 | 0x57aaaf | 4 |
| 9 | 0x57aab0 | 0x57aacf | 8 |
| 10 | 0x57aad0 | 0x57aadf | 4 |
| 11 | 0x57aae0 | 0x57aaff | 8 |
| 12 | 0x57ab00 | 0x57ab0f | 4 |
| 13 | 0x57ab10 | 0x57ab93 | 33 |
| 14 | 0x57ab94 | 0x57aba3 | 4 |
| 15 | 0x57aba4 | 0x57ac1b | 30 |
| 16 | 0x57ac1c | 0x57ac3f | 9 |
| 17 | 0x57ac40 | 0x57ac57 | 6 |
| 18 | 0x57ac58 | 0x57ac77 | 8 |
| 19 | 0x57ac78 | 0x57acf3 | 31 |
| 20 | 0x57acf4 | 0x57ad0b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 3 | 17 |
| 10 | 18 |
| 3 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 3 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x57a618, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x57ad0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    PlayLoadedDialogue_callee["PlayLoadedDialogue"]
    Service -->|"call"| PlayLoadedDialogue_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Service -->|"call"| ReportFrontendAudioEvent_callee
    LoadSlots_callee["LoadSlots"]
    Service -->|"call"| LoadSlots_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEPoliceScannerAudioEntity` | `0x326600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57aa0c` | No | Yes | ReportFrontendAudioEvent |
| `PlayLoadedDialogue` | `CAEPoliceScannerAudioEntity` | `0x57a618` | `0x57aafc` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57ab24` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57abb8` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57acbc` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57acd8` | No | Yes | ReportFrontendAudioEvent |
| `LoadSlots` | `CAEPoliceScannerAudioEntity` | `0x57ad0c` | `0x57ad08` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9443b0` | — | — | DATA | No | Yes |
| `0x32660c` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8769f0` | — | — | INDIRECTION | No | Yes |
| `0x8c8460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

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
