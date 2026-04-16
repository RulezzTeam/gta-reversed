# Function: `StopScanner`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::StopScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579afc` |
| **Signature** | `void StopScanner(Bool8 bInstantStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x579afc` .. `0x579bff` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1662
DWARF DIE: 8d3a03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579afc
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void StopScanner(Bool8 bInstantStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:1662
   DWARF DIE: 8d3a03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPoliceScannerAudioEntity::StopScanner(Bool8 bInstantStop)

{
  if (s_nScannerPlaybackState != 0) {
    s_bStoppingScanner = '\x01';
    if (bInstantStop != '\0') {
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579b18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x579b18` | **CBRANCH** | `` | `(ram, 0x579bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x579b2c` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3 | `0x579b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x579b30` | **CBRANCH** | `` | `(ram, 0x579bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x579b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab9f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x579b40` | **CBRANCH** | `` | `(ram, 0x579b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x579b44` | **CALL** | `` | `(ram, 0x324d80, 8), (ram, 0xcab9f0, 8)` | Direct function call |
| 8 | `0x579b44` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x579b44` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x579b44` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x579b44` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x579b44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x579b48` | **COPY** | `(ram, 0xcab9f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x579b4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x579b60` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000015, 8), (const, 0x30, 4), (const...` | Direct function call |
| 42 | `0x579b60` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x579b60` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x579b60` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x579b60` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x579b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x579b60` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x579b78` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 60 | `0x579b78` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 61 | `0x579b78` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 62 | `0x579b7c` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 63 | `0x579b7c` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 64 | `0x579b7c` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 65 | `0x579b7c` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 66 | `0x579b7c` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 67 | `0x579b7c` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 68 | `0x579b7c` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 69 | `0x579b7c` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x579b7c` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 71 | `0x579b7c` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 72 | `0x579b7c` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 73 | `0x579b7c` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 74 | `0x579b7c` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 75 | `0x579b7c` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 76 | `0x579b88` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 77 | `0x579b88` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 78 | `0x579b88` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 79 | `0x579b8c` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 80 | `0x579b8c` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 81 | `0x579b8c` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 82 | `0x579b8c` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 83 | `0x579b8c` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 84 | `0x579b8c` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 85 | `0x579b8c` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 86 | `0x579b8c` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 87 | `0x579b8c` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 88 | `0x579b8c` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 89 | `0x579b8c` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 90 | `0x579b8c` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 91 | `0x579b8c` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 92 | `0x579b8c` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 93 | `0x579b98` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 94 | `0x579ba4` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x579bb0` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x579bbc` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x579bc8` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x579bd4` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 99 | `0x579bd4` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 100 | `0x579bd4` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 101 | `0x579bd4` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 102 | `0x579bd4` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 103 | `0x579bd4` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 104 | `0x579bd4` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 105 | `0x579be0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 106 | `0x579be8` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 107 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x579bf0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x579bfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x579bfc` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 125 | `0x579bfc` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 126 | `0x579bfc` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 127 | `0x579bfc` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 128 | `0x579bfc` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 129 | `0x579bfc` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 130 | `0x579bfc` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 131 | `0x579bfc` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 132 | `0x579bfc` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 133 | `0x579bfc` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 134 | `0x579bfc` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 135 | `0x579bfc` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 136 | `0x579bfc` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 137 | `0x579bfc` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 138 | `0x579bfc` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 139 | `0x579bfc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bInstantStop | (register, 0x4000, 1) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInstantStop | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579afc | — |
| block_1 | BlockNode | B1 | 0x579b1c | — |
| block_2 | BlockNode | B2 | 0x579b34 | — |
| block_3 | BlockNode | B3 | 0x579b44 | — |
| block_4 | BlockNode | B4 | 0x579b4c | — |
| block_5 | BlockNode | B5 | 0x579bf0 | — |
| stmt_0 | StmtNode | assignment | 0x579b18 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x579b18 | 1 |
| expr_3 | ExprNode | None (ram, 0x579bf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x579b2c | 2 |
| expr_5 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x579b30 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x579b30 | 4 |
| expr_9 | ExprNode | None (ram, 0x579bf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x579b40 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab9f0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x579b40 | 6 |
| expr_13 | ExprNode | None (ram, 0x579b4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x579b44 | 7 |
| expr_15 | ExprNode | None (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x579b44 | 8 |
| expr_17 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x579b44 | 9 |
| expr_19 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x579b44 | 10 |
| expr_21 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x579b44 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x579b44 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x579b44 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x579b44 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x579b44 | 15 |
| expr_31 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x579b44 | 16 |
| expr_33 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x579b44 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x579b44 | 18 |
| expr_37 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x31, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x579b44 | 19 |
| expr_39 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x31, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x579b44 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x579b44 | 21 |
| expr_43 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x579b44 | 22 |
| expr_45 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x579b44 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x579b48 | 24 |
| expr_49 | ExprNode | (ram, 0xcab9f0, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x579b4c | 25 |
| expr_51 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x579b4c | 26 |
| expr_53 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x579b4c | 27 |
| expr_55 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x579b4c | 28 |
| expr_57 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x579b4c | 29 |
| expr_59 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x579b4c | 30 |
| expr_61 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x579b4c | 31 |
| expr_63 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x579b4c | 32 |
| expr_65 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x579b4c | 33 |
| expr_67 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x579b4c | 34 |
| expr_69 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x579b4c | 35 |
| expr_71 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x579b4c | 36 |
| expr_73 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x579b4c | 37 |
| expr_75 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x579b4c | 38 |
| expr_77 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x579b4c | 39 |
| expr_79 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x579b4c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_82 | StmtNode | call | 0x579b60 | 41 |
| expr_83 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000015, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x579b60 | 42 |
| expr_85 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x579b60 | 43 |
| expr_87 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x579b60 | 44 |
| expr_89 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x47, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x579b60 | 45 |
| expr_91 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x579b60 | 46 |
| expr_93 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x579b60 | 47 |
| expr_95 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x579b60 | 48 |
| expr_97 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x47, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x579b60 | 49 |
| expr_99 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x47, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x579b60 | 50 |
| expr_101 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x47, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x579b60 | 51 |
| expr_103 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x47, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x579b60 | 52 |
| expr_105 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x47, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x579b60 | 53 |
| expr_107 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x47, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x579b60 | 54 |
| expr_109 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x47, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x579b60 | 55 |
| expr_111 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x47, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x579b60 | 56 |
| expr_113 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x47, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x579b60 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x579b60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x579b78 | 59 |
| expr_119 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x579b78 | 60 |
| expr_121 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x579b78 | 61 |
| expr_123 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x579b7c | 62 |
| expr_125 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x579b7c | 63 |
| expr_127 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x579b7c | 64 |
| expr_129 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x579b7c | 65 |
| expr_131 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x579b7c | 66 |
| expr_133 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x579b7c | 67 |
| expr_135 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x579b7c | 68 |
| expr_137 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x579b7c | 69 |
| expr_139 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x579b7c | 70 |
| expr_141 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x579b7c | 71 |
| expr_143 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x579b7c | 72 |
| expr_145 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x579b7c | 73 |
| expr_147 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x579b7c | 74 |
| expr_149 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x579b7c | 75 |
| expr_151 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x579b88 | 76 |
| expr_153 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x579b88 | 77 |
| expr_155 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x579b88 | 78 |
| expr_157 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x579b8c | 79 |
| expr_159 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x579b8c | 80 |
| expr_161 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x579b8c | 81 |
| expr_163 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x579b8c | 82 |
| expr_165 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x579b8c | 83 |
| expr_167 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x579b8c | 84 |
| expr_169 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x579b8c | 85 |
| expr_171 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x579b8c | 86 |
| expr_173 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x579b8c | 87 |
| expr_175 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x579b8c | 88 |
| expr_177 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x579b8c | 89 |
| expr_179 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x579b8c | 90 |
| expr_181 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x579b8c | 91 |
| expr_183 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x579b8c | 92 |
| expr_185 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x579b98 | 93 |
| expr_187 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x579ba4 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x579bb0 | 95 |
| expr_191 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x579bbc | 96 |
| expr_193 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x579bc8 | 97 |
| expr_195 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x579bd4 | 98 |
| expr_197 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x579bd4 | 99 |
| expr_199 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x579bd4 | 100 |
| expr_201 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x579bd4 | 101 |
| expr_203 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x579bd4 | 102 |
| expr_205 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x579bd4 | 103 |
| expr_207 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x579bd4 | 104 |
| expr_209 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x579be0 | 105 |
| expr_211 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x579be8 | 106 |
| expr_213 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x579bf0 | 107 |
| expr_215 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x579bf0 | 108 |
| expr_217 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x579bf0 | 109 |
| expr_219 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x579bf0 | 110 |
| expr_221 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x579bf0 | 111 |
| expr_223 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x579bf0 | 112 |
| expr_225 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x579bf0 | 113 |
| expr_227 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x579bf0 | 114 |
| expr_229 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x579bf0 | 115 |
| expr_231 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x579bf0 | 116 |
| expr_233 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x579bf0 | 117 |
| expr_235 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x579bf0 | 118 |
| expr_237 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x579bf0 | 119 |
| expr_239 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x579bf0 | 120 |
| expr_241 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x579bf0 | 121 |
| expr_243 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x579bf0 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | return | 0x579bfc | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x579bfc | 124 |
| expr_249 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x579bfc | 125 |
| expr_251 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x579bfc | 126 |
| expr_253 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x579bfc | 127 |
| expr_255 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x579bfc | 128 |
| expr_257 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x579bfc | 129 |
| expr_259 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x579bfc | 130 |
| expr_261 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x579bfc | 131 |
| expr_263 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x579bfc | 132 |
| expr_265 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x579bfc | 133 |
| expr_267 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x579bfc | 134 |
| expr_269 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x579bfc | 135 |
| expr_271 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x579bfc | 136 |
| expr_273 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x579bfc | 137 |
| expr_275 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x579bfc | 138 |
| expr_277 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x579bfc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579b18 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 1 | 0x579b18 | if ((unique, 0x31500, 1)) goto (ram, 0x579bf0, 1) |  | (ram, 0x579bf0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x579b2c | (ram, 0xcab9f8, 1) = copy((const, 0x1, 1)) | (ram, 0xcab9f8, 1) | (const, 0x1, 1) | inferred |
| 3 | 0x579b30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x579b30 | if ((unique, 0x31500, 1)) goto (ram, 0x579bf0, 1) |  | (ram, 0x579bf0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x579b40 | (unique, 0x31600, 1) = int_notequal((ram, 0xcab9f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab9f0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x579b40 | if ((unique, 0x31600, 1)) goto (ram, 0x579b4c, 1) |  | (ram, 0x579b4c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x579b44 | (ram, 0x324d80, 8)((ram, 0xcab9f0, 8)) |  | (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | inferred |
| 8 | 0x579b44 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x31, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x31, 4) | inferred |
| 9 | 0x579b44 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x31, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x31, 4) | inferred |
| 10 | 0x579b44 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x31, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x31, 4) | inferred |
| 11 | 0x579b44 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x31, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x31, 4) | inferred |
| 12 | 0x579b44 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x31, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x31, 4) | inferred |
| 13 | 0x579b44 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x31, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x31, 4) | inferred |
| 14 | 0x579b44 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x31, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x31, 4) | inferred |
| 15 | 0x579b44 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x31, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x31, 4) | inferred |
| 16 | 0x579b44 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x31, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x31, 4) | inferred |
| 17 | 0x579b44 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x31, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x31, 4) | inferred |
| 18 | 0x579b44 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x31, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x31, 4) | inferred |
| 19 | 0x579b44 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x31, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x31, 4) | inferred |
| 20 | 0x579b44 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x31, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x31, 4) | inferred |
| 21 | 0x579b44 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x31, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x31, 4) | inferred |
| 22 | 0x579b44 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x31, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x31, 4) | inferred |
| 23 | 0x579b44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 24 | 0x579b48 | (ram, 0xcab9f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9f0, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x579b4c | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 26 | 0x579b4c | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 27 | 0x579b4c | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 28 | 0x579b4c | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 29 | 0x579b4c | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 30 | 0x579b4c | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 31 | 0x579b4c | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 32 | 0x579b4c | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 33 | 0x579b4c | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 34 | 0x579b4c | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 35 | 0x579b4c | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 36 | 0x579b4c | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 37 | 0x579b4c | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 38 | 0x579b4c | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 39 | 0x579b4c | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 40 | 0x579b4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 41 | 0x579b60 | (ram, 0x31f390, 8)((unique, 0x10000015, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000015, 8), (const, 0x30, 4), (con... | inferred |
| 42 | 0x579b60 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x47, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x47, 4) | inferred |
| 43 | 0x579b60 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x47, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x47, 4) | inferred |
| 44 | 0x579b60 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x47, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x47, 4) | inferred |
| 45 | 0x579b60 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x47, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x47, 4) | inferred |
| 46 | 0x579b60 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x47, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x47, 4) | inferred |
| 47 | 0x579b60 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x47, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x47, 4) | inferred |
| 48 | 0x579b60 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x47, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x47, 4) | inferred |
| 49 | 0x579b60 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x47, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x47, 4) | inferred |
| 50 | 0x579b60 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x47, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x47, 4) | inferred |
| 51 | 0x579b60 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x47, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x47, 4) | inferred |
| 52 | 0x579b60 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x47, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x47, 4) | inferred |
| 53 | 0x579b60 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x47, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x47, 4) | inferred |
| 54 | 0x579b60 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x47, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x47, 4) | inferred |
| 55 | 0x579b60 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x47, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x47, 4) | inferred |
| 56 | 0x579b60 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x47, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x47, 4) | inferred |
| 57 | 0x579b60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 58 | 0x579b60 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 59 | 0x579b78 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 60 | 0x579b78 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 61 | 0x579b78 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 62 | 0x579b7c | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 63 | 0x579b7c | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 64 | 0x579b7c | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 65 | 0x579b7c | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 66 | 0x579b7c | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 67 | 0x579b7c | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 68 | 0x579b7c | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 69 | 0x579b7c | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x579b7c | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 71 | 0x579b7c | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 72 | 0x579b7c | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 73 | 0x579b7c | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 74 | 0x579b7c | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 75 | 0x579b7c | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 76 | 0x579b88 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 77 | 0x579b88 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 78 | 0x579b88 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 79 | 0x579b8c | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 80 | 0x579b8c | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 81 | 0x579b8c | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 82 | 0x579b8c | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 83 | 0x579b8c | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 84 | 0x579b8c | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 85 | 0x579b8c | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 86 | 0x579b8c | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 87 | 0x579b8c | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 88 | 0x579b8c | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 89 | 0x579b8c | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 90 | 0x579b8c | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 91 | 0x579b8c | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 92 | 0x579b8c | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 93 | 0x579b98 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 94 | 0x579ba4 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x579bb0 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x579bbc | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x579bc8 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x579bd4 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 99 | 0x579bd4 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 100 | 0x579bd4 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 101 | 0x579bd4 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 102 | 0x579bd4 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 103 | 0x579bd4 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 104 | 0x579bd4 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 105 | 0x579be0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 106 | 0x579be8 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 107 | 0x579bf0 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4) | inferred |
| 108 | 0x579bf0 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 109 | 0x579bf0 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 110 | 0x579bf0 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 111 | 0x579bf0 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 112 | 0x579bf0 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 113 | 0x579bf0 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 114 | 0x579bf0 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 115 | 0x579bf0 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 116 | 0x579bf0 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 117 | 0x579bf0 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 118 | 0x579bf0 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 119 | 0x579bf0 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 120 | 0x579bf0 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 121 | 0x579bf0 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 122 | 0x579bf0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 123 | 0x579bfc | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x579bfc | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 125 | 0x579bfc | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 126 | 0x579bfc | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 127 | 0x579bfc | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 128 | 0x579bfc | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 129 | 0x579bfc | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 130 | 0x579bfc | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 131 | 0x579bfc | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 132 | 0x579bfc | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 133 | 0x579bfc | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 134 | 0x579bfc | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 135 | 0x579bfc | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 136 | 0x579bfc | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 137 | 0x579bfc | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 138 | 0x579bfc | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 139 | 0x579bfc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x579afc\n0x579b18"]
    BB1["Block 1\n0x579b1c\n0x579b30"]
    BB2["Block 2\n0x579b34\n0x579b40"]
    BB3["Block 3\n0x579b44\n0x579b48"]
    BB4["Block 4\n0x579b4c\n0x579bec"]
    BB5["Block 5\n0x579bf0\n0x579bfc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579afc | 0x579b18 | 0 | 2 |
| 1 | 0x579b1c | 0x579b30 | 1 | 2 |
| 2 | 0x579b34 | 0x579b40 | 1 | 2 |
| 3 | 0x579b44 | 0x579b48 | 1 | 1 |
| 4 | 0x579b4c | 0x579bec | 2 | 1 |
| 5 | 0x579bf0 | 0x579bfc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x579afc\n0x579b1b"]
    BB1["Block 1\n0x579b1c\n0x579b33"]
    BB2["Block 2\n0x579b34\n0x579b43"]
    BB3["Block 3\n0x579b44\n0x579b4b"]
    BB4["Block 4\n0x579b4c\n0x579bef"]
    BB5["Block 5\n0x579bf0\n0x579bff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579afc | 0x579b1b | 8 |
| 1 | 0x579b1c | 0x579b33 | 6 |
| 2 | 0x579b34 | 0x579b43 | 4 |
| 3 | 0x579b44 | 0x579b4b | 2 |
| 4 | 0x579b4c | 0x579bef | 41 |
| 5 | 0x579bf0 | 0x579bff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInstantStop | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopScanner["StopScanner"]
    StopScanner_caller["StopScanner"]
    StopScanner_caller --> StopScanner
    StopSoundAndForget_callee["StopSoundAndForget"]
    StopScanner -->|"call"| StopSoundAndForget_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    StopScanner -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopScanner` | `CAEPoliceScannerAudioEntity` | `0x3241d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x579b44` | No | Yes | StopSoundAndForget |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x579b60` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943198` | — | — | DATA | No | Yes |
| `0x3241dc` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8769b8` | — | — | INDIRECTION | No | Yes |
| `0x8c8368` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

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
