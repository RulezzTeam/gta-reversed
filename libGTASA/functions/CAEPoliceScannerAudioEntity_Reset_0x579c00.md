# Function: `Reset`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579c00` |
| **Signature** | `void Reset(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x579c00` .. `0x579da3` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:979
DWARF DIE: 8d3a47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579c00
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void Reset(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:979
   DWARF DIE: 8d3a47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPoliceScannerAudioEntity::Reset(void)

{
                    /* Begin: inline void StopScanner(Bool8 bInstantStop) */
  if (s_nScannerPlaybackState != 0) {
    s_bStoppingScanner = '\x01';
    if (s_pSound != (CAESound *)0x0) {
      CAESound::StopSoundAndForget(s_pSound);
      s_pSound = (CAESound *)0x0;
    }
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
    s_bStoppingScanner = '\0';
    s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
    s_pCurrentSlots = (tScannerSlot *)0x0;
    s_fVolumeOffset = 0.0;
    s_SlotState[0] = 1;
    s_SlotState[1] = 1;
    s_SlotState[2] = 1;
    s_SlotState[3] = 1;
    s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
    s_nScannerPlaybackState = 0;
    s_SlotState[4] = 1;
  }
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
  s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
  s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
  s_pCurrentSlots = (tScannerSlot *)0x0;
  s_bStoppingScanner = '\0';
  s_fVolumeOffset = 0.0;
  s_SlotState[0] = 1;
  s_SlotState[1] = 1;
  s_SlotState[2] = 1;
  s_SlotState[3] = 1;
  s_SlotState[4] = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579c1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x579c1c` | **CBRANCH** | `` | `(ram, 0x579ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x579c38` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x579c3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab9f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x579c3c` | **CBRANCH** | `` | `(ram, 0x579c48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x579c40` | **CALL** | `` | `(ram, 0x324d80, 8), (ram, 0xcab9f0, 8)` | Direct function call |
| 6 | `0x579c40` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x579c40` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x579c40` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x579c40` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x579c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x579c44` | **COPY** | `(ram, 0xcab9f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x579c48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x579c5c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000001d, 8), (const, 0x30, 4), (const...` | Direct function call |
| 40 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x579c5c` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x579c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x579c5c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x579c70` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 58 | `0x579c70` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 59 | `0x579c70` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 60 | `0x579c74` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 61 | `0x579c74` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 62 | `0x579c74` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 63 | `0x579c74` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 64 | `0x579c74` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 65 | `0x579c74` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 66 | `0x579c74` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 67 | `0x579c74` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 68 | `0x579c74` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 69 | `0x579c74` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x579c74` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 71 | `0x579c74` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 72 | `0x579c74` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 73 | `0x579c74` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 74 | `0x579c80` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 75 | `0x579c80` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 76 | `0x579c80` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 77 | `0x579c84` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 78 | `0x579c84` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 79 | `0x579c84` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 80 | `0x579c84` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 81 | `0x579c84` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 82 | `0x579c84` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 83 | `0x579c84` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 84 | `0x579c84` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 85 | `0x579c84` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 86 | `0x579c84` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 87 | `0x579c84` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 88 | `0x579c84` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 89 | `0x579c84` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 90 | `0x579c84` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 91 | `0x579c98` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x579ca4` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x579cb0` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x579cc0` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x579cc8` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 96 | `0x579cc8` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 97 | `0x579cc8` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 98 | `0x579cc8` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 99 | `0x579cc8` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 100 | `0x579cc8` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 101 | `0x579cc8` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 102 | `0x579cd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 103 | `0x579cdc` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 104 | `0x579ce0` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 105 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x579ce8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x579cfc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000025, 8), (const, 0x30, 4), (const...` | Direct function call |
| 122 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x579cfc` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x579cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x579cfc` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x579d10` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 140 | `0x579d10` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 141 | `0x579d10` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 142 | `0x579d14` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 143 | `0x579d14` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 144 | `0x579d14` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 145 | `0x579d14` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 146 | `0x579d14` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 147 | `0x579d14` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 148 | `0x579d14` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 149 | `0x579d14` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 150 | `0x579d14` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 151 | `0x579d14` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 152 | `0x579d14` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 153 | `0x579d14` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 154 | `0x579d14` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 155 | `0x579d14` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 156 | `0x579d20` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 157 | `0x579d20` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 158 | `0x579d20` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 159 | `0x579d24` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 160 | `0x579d24` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 161 | `0x579d24` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 162 | `0x579d24` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 163 | `0x579d24` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 164 | `0x579d24` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 165 | `0x579d24` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 166 | `0x579d24` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 167 | `0x579d24` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 168 | `0x579d24` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 169 | `0x579d24` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 170 | `0x579d24` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 171 | `0x579d24` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 172 | `0x579d24` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 173 | `0x579d30` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 174 | `0x579d44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 175 | `0x579d50` | **COPY** | `(ram, 0xcab990, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 176 | `0x579d64` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x579d70` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 178 | `0x579d84` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 179 | `0x579d8c` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x579d94` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 181 | `0x579d94` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 182 | `0x579d94` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 183 | `0x579d94` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 184 | `0x579d94` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 185 | `0x579d94` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 186 | `0x579d94` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 187 | `0x579d98` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 188 | `0x579da0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 189 | `0x579da0` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 190 | `0x579da0` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 191 | `0x579da0` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 192 | `0x579da0` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 193 | `0x579da0` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 194 | `0x579da0` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 195 | `0x579da0` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 196 | `0x579da0` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 197 | `0x579da0` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x579da0` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 199 | `0x579da0` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 200 | `0x579da0` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 201 | `0x579da0` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 202 | `0x579da0` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 203 | `0x579da0` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 204 | `0x579da0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579c00 | — |
| block_1 | BlockNode | B1 | 0x579c20 | — |
| block_2 | BlockNode | B2 | 0x579c40 | — |
| block_3 | BlockNode | B3 | 0x579c48 | — |
| block_4 | BlockNode | B4 | 0x579ce8 | — |
| stmt_0 | StmtNode | assignment | 0x579c1c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x579c1c | 1 |
| expr_3 | ExprNode | None (ram, 0x579ce8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x579c38 | 2 |
| expr_5 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x579c3c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab9f0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x579c3c | 4 |
| expr_9 | ExprNode | None (ram, 0x579c48, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x579c40 | 5 |
| expr_11 | ExprNode | None (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x579c40 | 6 |
| expr_13 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x579c40 | 7 |
| expr_15 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x579c40 | 8 |
| expr_17 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x579c40 | 9 |
| expr_19 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x579c40 | 10 |
| expr_21 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x579c40 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x579c40 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x579c40 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x579c40 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x579c40 | 15 |
| expr_31 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x579c40 | 16 |
| expr_33 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x579c40 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x579c40 | 18 |
| expr_37 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x579c40 | 19 |
| expr_39 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x30, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x579c40 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x30, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x579c40 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x579c44 | 22 |
| expr_45 | ExprNode | (ram, 0xcab9f0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x579c48 | 23 |
| expr_47 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x579c48 | 24 |
| expr_49 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x579c48 | 25 |
| expr_51 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x579c48 | 26 |
| expr_53 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x579c48 | 27 |
| expr_55 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x579c48 | 28 |
| expr_57 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x579c48 | 29 |
| expr_59 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x579c48 | 30 |
| expr_61 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x579c48 | 31 |
| expr_63 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x579c48 | 32 |
| expr_65 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x579c48 | 33 |
| expr_67 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x579c48 | 34 |
| expr_69 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x579c48 | 35 |
| expr_71 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x579c48 | 36 |
| expr_73 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x579c48 | 37 |
| expr_75 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x579c48 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | call | 0x579c5c | 39 |
| expr_79 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000001d, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x579c5c | 40 |
| expr_81 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x46, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x579c5c | 41 |
| expr_83 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x46, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x579c5c | 42 |
| expr_85 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x46, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x579c5c | 43 |
| expr_87 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x579c5c | 44 |
| expr_89 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x579c5c | 45 |
| expr_91 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x579c5c | 46 |
| expr_93 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x579c5c | 47 |
| expr_95 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x579c5c | 48 |
| expr_97 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x46, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x579c5c | 49 |
| expr_99 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x46, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x579c5c | 50 |
| expr_101 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x579c5c | 51 |
| expr_103 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x579c5c | 52 |
| expr_105 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x579c5c | 53 |
| expr_107 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x579c5c | 54 |
| expr_109 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x46, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x579c5c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x579c5c | 56 |
| expr_113 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x579c70 | 57 |
| expr_115 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x579c70 | 58 |
| expr_117 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x579c70 | 59 |
| expr_119 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x579c74 | 60 |
| expr_121 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x579c74 | 61 |
| expr_123 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x579c74 | 62 |
| expr_125 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x579c74 | 63 |
| expr_127 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x579c74 | 64 |
| expr_129 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x579c74 | 65 |
| expr_131 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x579c74 | 66 |
| expr_133 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x579c74 | 67 |
| expr_135 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x579c74 | 68 |
| expr_137 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x579c74 | 69 |
| expr_139 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x579c74 | 70 |
| expr_141 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x579c74 | 71 |
| expr_143 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x579c74 | 72 |
| expr_145 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x579c74 | 73 |
| expr_147 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x579c80 | 74 |
| expr_149 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x579c80 | 75 |
| expr_151 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x579c80 | 76 |
| expr_153 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x579c84 | 77 |
| expr_155 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x579c84 | 78 |
| expr_157 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x579c84 | 79 |
| expr_159 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x579c84 | 80 |
| expr_161 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x579c84 | 81 |
| expr_163 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x579c84 | 82 |
| expr_165 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x579c84 | 83 |
| expr_167 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x579c84 | 84 |
| expr_169 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x579c84 | 85 |
| expr_171 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x579c84 | 86 |
| expr_173 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x579c84 | 87 |
| expr_175 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x579c84 | 88 |
| expr_177 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x579c84 | 89 |
| expr_179 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x579c84 | 90 |
| expr_181 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x579c98 | 91 |
| expr_183 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x579ca4 | 92 |
| expr_185 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x579cb0 | 93 |
| expr_187 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x579cc0 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x579cc8 | 95 |
| expr_191 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x579cc8 | 96 |
| expr_193 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x579cc8 | 97 |
| expr_195 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x579cc8 | 98 |
| expr_197 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x579cc8 | 99 |
| expr_199 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x579cc8 | 100 |
| expr_201 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x579cc8 | 101 |
| expr_203 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x579cd0 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x579cdc | 103 |
| expr_207 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x579ce0 | 104 |
| expr_209 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x579ce8 | 105 |
| expr_211 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (unique, 0x23d00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x579ce8 | 106 |
| expr_213 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x579ce8 | 107 |
| expr_215 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x579ce8 | 108 |
| expr_217 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x579ce8 | 109 |
| expr_219 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x579ce8 | 110 |
| expr_221 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x579ce8 | 111 |
| expr_223 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x579ce8 | 112 |
| expr_225 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x579ce8 | 113 |
| expr_227 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x579ce8 | 114 |
| expr_229 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x579ce8 | 115 |
| expr_231 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x579ce8 | 116 |
| expr_233 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x579ce8 | 117 |
| expr_235 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x579ce8 | 118 |
| expr_237 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x579ce8 | 119 |
| expr_239 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x579ce8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_242 | StmtNode | call | 0x579cfc | 121 |
| expr_243 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000025, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x579cfc | 122 |
| expr_245 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0xa8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x579cfc | 123 |
| expr_247 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xa8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x579cfc | 124 |
| expr_249 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0xa8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x579cfc | 125 |
| expr_251 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0xa8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x579cfc | 126 |
| expr_253 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0xa8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x579cfc | 127 |
| expr_255 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0xa8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x579cfc | 128 |
| expr_257 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0xa8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x579cfc | 129 |
| expr_259 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0xa8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x579cfc | 130 |
| expr_261 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0xa8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x579cfc | 131 |
| expr_263 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0xa8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x579cfc | 132 |
| expr_265 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0xa8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x579cfc | 133 |
| expr_267 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xa8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x579cfc | 134 |
| expr_269 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0xa8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x579cfc | 135 |
| expr_271 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0xa8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x579cfc | 136 |
| expr_273 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0xa8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x579cfc | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x579cfc | 138 |
| expr_277 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x579d10 | 139 |
| expr_279 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x579d10 | 140 |
| expr_281 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x579d10 | 141 |
| expr_283 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x579d14 | 142 |
| expr_285 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x579d14 | 143 |
| expr_287 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x579d14 | 144 |
| expr_289 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x579d14 | 145 |
| expr_291 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x579d14 | 146 |
| expr_293 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x579d14 | 147 |
| expr_295 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x579d14 | 148 |
| expr_297 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x579d14 | 149 |
| expr_299 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x579d14 | 150 |
| expr_301 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x579d14 | 151 |
| expr_303 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x579d14 | 152 |
| expr_305 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x579d14 | 153 |
| expr_307 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x579d14 | 154 |
| expr_309 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x579d14 | 155 |
| expr_311 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x579d20 | 156 |
| expr_313 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x579d20 | 157 |
| expr_315 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x579d20 | 158 |
| expr_317 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x579d24 | 159 |
| expr_319 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x579d24 | 160 |
| expr_321 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x579d24 | 161 |
| expr_323 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x579d24 | 162 |
| expr_325 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x579d24 | 163 |
| expr_327 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x579d24 | 164 |
| expr_329 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x579d24 | 165 |
| expr_331 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x579d24 | 166 |
| expr_333 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x579d24 | 167 |
| expr_335 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x579d24 | 168 |
| expr_337 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x579d24 | 169 |
| expr_339 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x579d24 | 170 |
| expr_341 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x579d24 | 171 |
| expr_343 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x579d24 | 172 |
| expr_345 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x579d30 | 173 |
| expr_347 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x579d44 | 174 |
| expr_349 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x579d50 | 175 |
| expr_351 | ExprNode | (ram, 0xcab990, 4) (unique, 0x23d00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x579d64 | 176 |
| expr_353 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x579d70 | 177 |
| expr_355 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x579d84 | 178 |
| expr_357 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x579d8c | 179 |
| expr_359 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x579d94 | 180 |
| expr_361 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x579d94 | 181 |
| expr_363 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x579d94 | 182 |
| expr_365 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x579d94 | 183 |
| expr_367 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x579d94 | 184 |
| expr_369 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x579d94 | 185 |
| expr_371 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x579d94 | 186 |
| expr_373 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x579d98 | 187 |
| expr_375 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_376 | StmtNode | return | 0x579da0 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x579da0 | 189 |
| expr_379 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x579da0 | 190 |
| expr_381 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x579da0 | 191 |
| expr_383 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x579da0 | 192 |
| expr_385 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x579da0 | 193 |
| expr_387 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x579da0 | 194 |
| expr_389 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x579da0 | 195 |
| expr_391 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x579da0 | 196 |
| expr_393 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x579da0 | 197 |
| expr_395 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x579da0 | 198 |
| expr_397 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x579da0 | 199 |
| expr_399 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x579da0 | 200 |
| expr_401 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x579da0 | 201 |
| expr_403 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x579da0 | 202 |
| expr_405 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x579da0 | 203 |
| expr_407 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x579da0 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579c1c | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 1 | 0x579c1c | if ((unique, 0x31500, 1)) goto (ram, 0x579ce8, 1) |  | (ram, 0x579ce8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x579c38 | (ram, 0xcab9f8, 1) = copy((const, 0x1, 1)) | (ram, 0xcab9f8, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x579c3c | (unique, 0x31600, 1) = int_notequal((ram, 0xcab9f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab9f0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x579c3c | if ((unique, 0x31600, 1)) goto (ram, 0x579c48, 1) |  | (ram, 0x579c48, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x579c40 | (ram, 0x324d80, 8)((ram, 0xcab9f0, 8)) |  | (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | inferred |
| 6 | 0x579c40 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x30, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x30, 4) | inferred |
| 7 | 0x579c40 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x30, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x30, 4) | inferred |
| 8 | 0x579c40 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x30, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x30, 4) | inferred |
| 9 | 0x579c40 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x30, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x30, 4) | inferred |
| 10 | 0x579c40 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x30, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x30, 4) | inferred |
| 11 | 0x579c40 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x30, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x30, 4) | inferred |
| 12 | 0x579c40 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x30, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x30, 4) | inferred |
| 13 | 0x579c40 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x30, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x30, 4) | inferred |
| 14 | 0x579c40 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x30, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x30, 4) | inferred |
| 15 | 0x579c40 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x30, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x30, 4) | inferred |
| 16 | 0x579c40 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x30, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x30, 4) | inferred |
| 17 | 0x579c40 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x30, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x30, 4) | inferred |
| 18 | 0x579c40 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x30, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x30, 4) | inferred |
| 19 | 0x579c40 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x30, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x30, 4) | inferred |
| 20 | 0x579c40 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x30, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x30, 4) | inferred |
| 21 | 0x579c40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 22 | 0x579c44 | (ram, 0xcab9f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9f0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x579c48 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 24 | 0x579c48 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 25 | 0x579c48 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 26 | 0x579c48 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 27 | 0x579c48 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 28 | 0x579c48 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 29 | 0x579c48 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 30 | 0x579c48 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 31 | 0x579c48 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 32 | 0x579c48 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 33 | 0x579c48 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 34 | 0x579c48 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 35 | 0x579c48 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 36 | 0x579c48 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 37 | 0x579c48 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 38 | 0x579c48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x579c5c | (ram, 0x31f390, 8)((unique, 0x1000001d, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000001d, 8), (const, 0x30, 4), (con... | inferred |
| 40 | 0x579c5c | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x46, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x46, 4) | inferred |
| 41 | 0x579c5c | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x46, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x46, 4) | inferred |
| 42 | 0x579c5c | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x46, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x46, 4) | inferred |
| 43 | 0x579c5c | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x46, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x46, 4) | inferred |
| 44 | 0x579c5c | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x46, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x46, 4) | inferred |
| 45 | 0x579c5c | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x46, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x46, 4) | inferred |
| 46 | 0x579c5c | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x46, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x46, 4) | inferred |
| 47 | 0x579c5c | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x46, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x46, 4) | inferred |
| 48 | 0x579c5c | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x46, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x46, 4) | inferred |
| 49 | 0x579c5c | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x46, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x46, 4) | inferred |
| 50 | 0x579c5c | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x46, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x46, 4) | inferred |
| 51 | 0x579c5c | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x46, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x46, 4) | inferred |
| 52 | 0x579c5c | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x46, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x46, 4) | inferred |
| 53 | 0x579c5c | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x46, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x46, 4) | inferred |
| 54 | 0x579c5c | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x46, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x46, 4) | inferred |
| 55 | 0x579c5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 56 | 0x579c5c | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 57 | 0x579c70 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 58 | 0x579c70 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 59 | 0x579c70 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 60 | 0x579c74 | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 61 | 0x579c74 | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 62 | 0x579c74 | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 63 | 0x579c74 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 64 | 0x579c74 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 65 | 0x579c74 | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 66 | 0x579c74 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 67 | 0x579c74 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 68 | 0x579c74 | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 69 | 0x579c74 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x579c74 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 71 | 0x579c74 | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 72 | 0x579c74 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 73 | 0x579c74 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 74 | 0x579c80 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 75 | 0x579c80 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 76 | 0x579c80 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 77 | 0x579c84 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 78 | 0x579c84 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 79 | 0x579c84 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 80 | 0x579c84 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 81 | 0x579c84 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 82 | 0x579c84 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 83 | 0x579c84 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 84 | 0x579c84 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 85 | 0x579c84 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 86 | 0x579c84 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 87 | 0x579c84 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 88 | 0x579c84 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 89 | 0x579c84 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 90 | 0x579c84 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 91 | 0x579c98 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x579ca4 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x579cb0 | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x579cc0 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x579cc8 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 96 | 0x579cc8 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 97 | 0x579cc8 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 98 | 0x579cc8 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 99 | 0x579cc8 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 100 | 0x579cc8 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 101 | 0x579cc8 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 102 | 0x579cd0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 103 | 0x579cdc | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 104 | 0x579ce0 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 105 | 0x579ce8 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (unique, 0x23d00, 4) | inferred |
| 106 | 0x579ce8 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 107 | 0x579ce8 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 108 | 0x579ce8 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 109 | 0x579ce8 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 110 | 0x579ce8 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 111 | 0x579ce8 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 112 | 0x579ce8 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 113 | 0x579ce8 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 114 | 0x579ce8 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 115 | 0x579ce8 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 116 | 0x579ce8 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 117 | 0x579ce8 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 118 | 0x579ce8 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 119 | 0x579ce8 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 120 | 0x579ce8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 121 | 0x579cfc | (ram, 0x31f390, 8)((unique, 0x10000025, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000025, 8), (const, 0x30, 4), (con... | inferred |
| 122 | 0x579cfc | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xa8, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xa8, 4) | inferred |
| 123 | 0x579cfc | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xa8, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xa8, 4) | inferred |
| 124 | 0x579cfc | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xa8, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xa8, 4) | inferred |
| 125 | 0x579cfc | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0xa8, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0xa8, 4) | inferred |
| 126 | 0x579cfc | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0xa8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0xa8, 4) | inferred |
| 127 | 0x579cfc | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0xa8, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0xa8, 4) | inferred |
| 128 | 0x579cfc | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0xa8, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0xa8, 4) | inferred |
| 129 | 0x579cfc | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0xa8, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0xa8, 4) | inferred |
| 130 | 0x579cfc | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0xa8, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0xa8, 4) | inferred |
| 131 | 0x579cfc | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0xa8, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0xa8, 4) | inferred |
| 132 | 0x579cfc | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0xa8, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0xa8, 4) | inferred |
| 133 | 0x579cfc | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xa8, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xa8, 4) | inferred |
| 134 | 0x579cfc | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0xa8, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0xa8, 4) | inferred |
| 135 | 0x579cfc | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0xa8, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0xa8, 4) | inferred |
| 136 | 0x579cfc | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xa8, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xa8, 4) | inferred |
| 137 | 0x579cfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 138 | 0x579cfc | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 139 | 0x579d10 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 140 | 0x579d10 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 141 | 0x579d10 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 142 | 0x579d14 | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 143 | 0x579d14 | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 144 | 0x579d14 | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 145 | 0x579d14 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 146 | 0x579d14 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 147 | 0x579d14 | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 148 | 0x579d14 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 149 | 0x579d14 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 150 | 0x579d14 | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 151 | 0x579d14 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 152 | 0x579d14 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 153 | 0x579d14 | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 154 | 0x579d14 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 155 | 0x579d14 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 156 | 0x579d20 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 157 | 0x579d20 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 158 | 0x579d20 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 159 | 0x579d24 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 160 | 0x579d24 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 161 | 0x579d24 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 162 | 0x579d24 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 163 | 0x579d24 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 164 | 0x579d24 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 165 | 0x579d24 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 166 | 0x579d24 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 167 | 0x579d24 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 168 | 0x579d24 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 169 | 0x579d24 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 170 | 0x579d24 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 171 | 0x579d24 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 172 | 0x579d24 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 173 | 0x579d30 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 174 | 0x579d44 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 175 | 0x579d50 | (ram, 0xcab990, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (unique, 0x23d00, 4) | inferred |
| 176 | 0x579d64 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x579d70 | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 178 | 0x579d84 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 179 | 0x579d8c | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x579d94 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 181 | 0x579d94 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 182 | 0x579d94 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 183 | 0x579d94 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 184 | 0x579d94 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 185 | 0x579d94 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 186 | 0x579d94 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 187 | 0x579d98 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 188 | 0x579da0 | return  |  | (const, 0x0, 8) | inferred |
| 189 | 0x579da0 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 190 | 0x579da0 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 191 | 0x579da0 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 192 | 0x579da0 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 193 | 0x579da0 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 194 | 0x579da0 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 195 | 0x579da0 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 196 | 0x579da0 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 197 | 0x579da0 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 198 | 0x579da0 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 199 | 0x579da0 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 200 | 0x579da0 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 201 | 0x579da0 | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 202 | 0x579da0 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 203 | 0x579da0 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 204 | 0x579da0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x579c00\n0x579c1c"]
    BB1["Block 1\n0x579c20\n0x579c3c"]
    BB2["Block 2\n0x579c40\n0x579c44"]
    BB3["Block 3\n0x579c48\n0x579ce4"]
    BB4["Block 4\n0x579ce8\n0x579da0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579c00 | 0x579c1c | 0 | 2 |
| 1 | 0x579c20 | 0x579c3c | 1 | 2 |
| 2 | 0x579c40 | 0x579c44 | 1 | 1 |
| 3 | 0x579c48 | 0x579ce4 | 2 | 1 |
| 4 | 0x579ce8 | 0x579da0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x579c00\n0x579c1f"]
    BB1["Block 1\n0x579c20\n0x579c3f"]
    BB2["Block 2\n0x579c40\n0x579c47"]
    BB3["Block 3\n0x579c48\n0x579ce7"]
    BB4["Block 4\n0x579ce8\n0x579da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579c00 | 0x579c1f | 8 |
| 1 | 0x579c20 | 0x579c3f | 8 |
| 2 | 0x579c40 | 0x579c47 | 2 |
| 3 | 0x579c48 | 0x579ce7 | 40 |
| 4 | 0x579ce8 | 0x579da3 | 47 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    StopSoundAndForget_callee["StopSoundAndForget"]
    Reset -->|"call"| StopSoundAndForget_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Reset -->|"call"| ReportFrontendAudioEvent_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Reset -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAEPoliceScannerAudioEntity` | `0x322e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x579c40` | No | Yes | StopSoundAndForget |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x579c5c` | No | Yes | ReportFrontendAudioEvent |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x579cfc` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427b0` | — | — | DATA | No | Yes |
| `0x322e0c` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8769c0` | — | — | INDIRECTION | No | Yes |
| `0x8c8388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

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
