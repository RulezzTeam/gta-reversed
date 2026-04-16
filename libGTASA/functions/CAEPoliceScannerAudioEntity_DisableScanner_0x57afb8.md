# Function: `DisableScanner`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::DisableScanner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57afb8` |
| **Signature** | `void DisableScanner(Bool8 bCurtail, Bool8 bInstantCurtail)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x57afb8` .. `0x57b0db` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1645
DWARF DIE: 8d782c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57afb8
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void DisableScanner(Bool8 bCurtail, Bool8 bInstantCurtail)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:1645
   DWARF DIE: 8d782c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPoliceScannerAudioEntity::DisableScanner(Bool8 bCurtail,Bool8 bInstantCurtail)

{
  s_bScannerDisabled = '\x01';
  if (((bCurtail != '\0') && (s_nScannerPlaybackState != 0)) &&
     (s_pPSControlling != (CAEPoliceScannerAudioEntity *)0x0)) {
                    /* Begin: inline void StopScanner(Bool8 bInstantStop) */
    s_bStoppingScanner = '\x01';
    if (bInstantCurtail != '\0') {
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
      s_pPSControlling = (CAEPoliceScannerAudioEntity *)0x0;
      s_bStoppingScanner = '\0';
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
| 0 | `0x57afd8` | **COPY** | `(ram, 0xcab994, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x57afdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x57afdc` | **CBRANCH** | `` | `(ram, 0x57b0cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57afec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 4 | `0x57afec` | **CBRANCH** | `` | `(ram, 0x57b0cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x57affc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab998, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x57affc` | **CBRANCH** | `` | `(ram, 0x57b0cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57b010` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x57b014` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x57b014` | **CBRANCH** | `` | `(ram, 0x57b0cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x57b024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab9f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x57b024` | **CBRANCH** | `` | `(ram, 0x57b030, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57b028` | **CALL** | `` | `(ram, 0x324d80, 8), (ram, 0xcab9f0, 8)` | Direct function call |
| 13 | `0x57b028` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57b028` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x57b028` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57b028` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57b028` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x57b028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x57b02c` | **COPY** | `(ram, 0xcab9f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x57b030` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x57b044` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000017, 8), (const, 0x30, 4), (const...` | Direct function call |
| 49 | `0x57b044` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x57b044` | **INDIRECT** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x57b044` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x57b044` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57b044` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57b044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57b044` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x57b05c` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 68 | `0x57b05c` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 69 | `0x57b05c` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 70 | `0x57b060` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 71 | `0x57b060` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 72 | `0x57b060` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 73 | `0x57b060` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 74 | `0x57b060` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 75 | `0x57b060` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 76 | `0x57b060` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 77 | `0x57b060` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 78 | `0x57b060` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 79 | `0x57b060` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 80 | `0x57b060` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 81 | `0x57b060` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 82 | `0x57b060` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 83 | `0x57b060` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 84 | `0x57b070` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 85 | `0x57b070` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 86 | `0x57b070` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 87 | `0x57b074` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 88 | `0x57b074` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 89 | `0x57b074` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 90 | `0x57b074` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 91 | `0x57b074` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 92 | `0x57b074` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 93 | `0x57b074` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 94 | `0x57b074` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 95 | `0x57b074` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 96 | `0x57b074` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 97 | `0x57b074` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 98 | `0x57b074` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 99 | `0x57b074` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 100 | `0x57b074` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 101 | `0x57b080` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 102 | `0x57b08c` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x57b094` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x57b0a0` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x57b0b0` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x57b0b8` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 107 | `0x57b0b8` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 108 | `0x57b0b8` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 109 | `0x57b0b8` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 110 | `0x57b0b8` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 111 | `0x57b0b8` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 112 | `0x57b0b8` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 113 | `0x57b0c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 114 | `0x57b0c8` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 115 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x57b0cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x57b0d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 133 | `0x57b0d8` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 134 | `0x57b0d8` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 135 | `0x57b0d8` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 136 | `0x57b0d8` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 137 | `0x57b0d8` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 138 | `0x57b0d8` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 139 | `0x57b0d8` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 140 | `0x57b0d8` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 141 | `0x57b0d8` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 142 | `0x57b0d8` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 143 | `0x57b0d8` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 144 | `0x57b0d8` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 145 | `0x57b0d8` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 146 | `0x57b0d8` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 147 | `0x57b0d8` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 148 | `0x57b0d8` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 149 | `0x57b0d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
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
| bInstantCurtail | (register, 0x4008, 1) | ? | — | 60 | 60 | 0 |
| bCurtail | (register, 0x4000, 1) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bInstantCurtail | typedef Bool8 uchar | 1 |
| bCurtail | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57afb8 | — |
| block_1 | BlockNode | B1 | 0x57afe0 | — |
| block_2 | BlockNode | B2 | 0x57aff0 | — |
| block_3 | BlockNode | B3 | 0x57b000 | — |
| block_4 | BlockNode | B4 | 0x57b018 | — |
| block_5 | BlockNode | B5 | 0x57b028 | — |
| block_6 | BlockNode | B6 | 0x57b030 | — |
| block_7 | BlockNode | B7 | 0x57b0cc | — |
| stmt_0 | StmtNode | assignment | 0x57afd8 | 0 |
| expr_1 | ExprNode | (ram, 0xcab994, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57afdc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x57afdc | 2 |
| expr_5 | ExprNode | None (ram, 0x57b0cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57afec | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x57afec | 4 |
| expr_9 | ExprNode | None (ram, 0x57b0cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57affc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab998, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x57affc | 6 |
| expr_13 | ExprNode | None (ram, 0x57b0cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57b010 | 7 |
| expr_15 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57b014 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x57b014 | 9 |
| expr_19 | ExprNode | None (ram, 0x57b0cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57b024 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab9f0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x57b024 | 11 |
| expr_23 | ExprNode | None (ram, 0x57b030, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x57b028 | 12 |
| expr_25 | ExprNode | None (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57b028 | 13 |
| expr_27 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57b028 | 14 |
| expr_29 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57b028 | 15 |
| expr_31 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57b028 | 16 |
| expr_33 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57b028 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57b028 | 18 |
| expr_37 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57b028 | 19 |
| expr_39 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x57b028 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x57b028 | 21 |
| expr_43 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x57b028 | 22 |
| expr_45 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x57b028 | 23 |
| expr_47 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x46, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57b028 | 24 |
| expr_49 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57b028 | 25 |
| expr_51 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57b028 | 26 |
| expr_53 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x57b028 | 27 |
| expr_55 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57b028 | 28 |
| expr_57 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57b028 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57b02c | 30 |
| expr_61 | ExprNode | (ram, 0xcab9f0, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57b030 | 31 |
| expr_63 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57b030 | 32 |
| expr_65 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (ram, 0xcab994, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57b030 | 33 |
| expr_67 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x57b030 | 34 |
| expr_69 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57b030 | 35 |
| expr_71 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57b030 | 36 |
| expr_73 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57b030 | 37 |
| expr_75 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57b030 | 38 |
| expr_77 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57b030 | 39 |
| expr_79 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x57b030 | 40 |
| expr_81 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57b030 | 41 |
| expr_83 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57b030 | 42 |
| expr_85 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x57b030 | 43 |
| expr_87 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57b030 | 44 |
| expr_89 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57b030 | 45 |
| expr_91 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x57b030 | 46 |
| expr_93 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57b030 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | call | 0x57b044 | 48 |
| expr_97 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000017, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x57b044 | 49 |
| expr_99 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x5c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x57b044 | 50 |
| expr_101 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x57b044 | 51 |
| expr_103 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x57b044 | 52 |
| expr_105 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x5c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57b044 | 53 |
| expr_107 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x5c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x57b044 | 54 |
| expr_109 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x5c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57b044 | 55 |
| expr_111 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x5c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57b044 | 56 |
| expr_113 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x5c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57b044 | 57 |
| expr_115 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x5c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57b044 | 58 |
| expr_117 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57b044 | 59 |
| expr_119 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x5c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57b044 | 60 |
| expr_121 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57b044 | 61 |
| expr_123 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x5c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x57b044 | 62 |
| expr_125 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x5c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57b044 | 63 |
| expr_127 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x5c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57b044 | 64 |
| expr_129 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x5c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57b044 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57b044 | 66 |
| expr_133 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x57b05c | 67 |
| expr_135 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x57b05c | 68 |
| expr_137 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x57b05c | 69 |
| expr_139 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x57b060 | 70 |
| expr_141 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57b060 | 71 |
| expr_143 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57b060 | 72 |
| expr_145 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x57b060 | 73 |
| expr_147 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x57b060 | 74 |
| expr_149 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x57b060 | 75 |
| expr_151 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x57b060 | 76 |
| expr_153 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x57b060 | 77 |
| expr_155 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x57b060 | 78 |
| expr_157 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x57b060 | 79 |
| expr_159 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x57b060 | 80 |
| expr_161 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x57b060 | 81 |
| expr_163 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x57b060 | 82 |
| expr_165 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x57b060 | 83 |
| expr_167 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x57b070 | 84 |
| expr_169 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x57b070 | 85 |
| expr_171 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x57b070 | 86 |
| expr_173 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x57b074 | 87 |
| expr_175 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57b074 | 88 |
| expr_177 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57b074 | 89 |
| expr_179 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x57b074 | 90 |
| expr_181 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x57b074 | 91 |
| expr_183 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x57b074 | 92 |
| expr_185 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x57b074 | 93 |
| expr_187 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x57b074 | 94 |
| expr_189 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x57b074 | 95 |
| expr_191 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x57b074 | 96 |
| expr_193 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x57b074 | 97 |
| expr_195 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x57b074 | 98 |
| expr_197 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x57b074 | 99 |
| expr_199 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x57b074 | 100 |
| expr_201 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x57b080 | 101 |
| expr_203 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x57b08c | 102 |
| expr_205 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x57b094 | 103 |
| expr_207 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x57b0a0 | 104 |
| expr_209 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x57b0b0 | 105 |
| expr_211 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57b0b8 | 106 |
| expr_213 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x57b0b8 | 107 |
| expr_215 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x57b0b8 | 108 |
| expr_217 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x57b0b8 | 109 |
| expr_219 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x57b0b8 | 110 |
| expr_221 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x57b0b8 | 111 |
| expr_223 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x57b0b8 | 112 |
| expr_225 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x57b0c0 | 113 |
| expr_227 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x57b0c8 | 114 |
| expr_229 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x57b0cc | 115 |
| expr_231 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x57b0cc | 116 |
| expr_233 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1)... | — | — |
| stmt_234 | StmtNode | assignment | 0x57b0cc | 117 |
| expr_235 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)... | — | — |
| stmt_236 | StmtNode | assignment | 0x57b0cc | 118 |
| expr_237 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)... | — | — |
| stmt_238 | StmtNode | assignment | 0x57b0cc | 119 |
| expr_239 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x57b0cc | 120 |
| expr_241 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)... | — | — |
| stmt_242 | StmtNode | assignment | 0x57b0cc | 121 |
| expr_243 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)... | — | — |
| stmt_244 | StmtNode | assignment | 0x57b0cc | 122 |
| expr_245 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x57b0cc | 123 |
| expr_247 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x57b0cc | 124 |
| expr_249 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)... | — | — |
| stmt_250 | StmtNode | assignment | 0x57b0cc | 125 |
| expr_251 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x57b0cc | 126 |
| expr_253 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)... | — | — |
| stmt_254 | StmtNode | assignment | 0x57b0cc | 127 |
| expr_255 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)... | — | — |
| stmt_256 | StmtNode | assignment | 0x57b0cc | 128 |
| expr_257 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)... | — | — |
| stmt_258 | StmtNode | assignment | 0x57b0cc | 129 |
| expr_259 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)... | — | — |
| stmt_260 | StmtNode | assignment | 0x57b0cc | 130 |
| expr_261 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x57b0cc | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_264 | StmtNode | return | 0x57b0d8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x57b0d8 | 133 |
| expr_267 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57b0d8 | 134 |
| expr_269 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x57b0d8 | 135 |
| expr_271 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x57b0d8 | 136 |
| expr_273 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x57b0d8 | 137 |
| expr_275 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57b0d8 | 138 |
| expr_277 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57b0d8 | 139 |
| expr_279 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x57b0d8 | 140 |
| expr_281 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57b0d8 | 141 |
| expr_283 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x57b0d8 | 142 |
| expr_285 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x57b0d8 | 143 |
| expr_287 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x57b0d8 | 144 |
| expr_289 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x57b0d8 | 145 |
| expr_291 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x57b0d8 | 146 |
| expr_293 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x57b0d8 | 147 |
| expr_295 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x57b0d8 | 148 |
| expr_297 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57b0d8 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57afd8 | (ram, 0xcab994, 1) = copy((const, 0x1, 1)) | (ram, 0xcab994, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x57afdc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 2 | 0x57afdc | if ((unique, 0x31500, 1)) goto (ram, 0x57b0cc, 1) |  | (ram, 0x57b0cc, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x57afec | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 4 | 0x57afec | if ((unique, 0x31500, 1)) goto (ram, 0x57b0cc, 1) |  | (ram, 0x57b0cc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x57affc | (unique, 0x31600, 1) = int_notequal((ram, 0xcab998, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab998, 8), (const, 0x0, 8) | inferred |
| 6 | 0x57affc | if ((unique, 0x31600, 1)) goto (ram, 0x57b0cc, 1) |  | (ram, 0x57b0cc, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x57b010 | (ram, 0xcab9f8, 1) = copy((const, 0x1, 1)) | (ram, 0xcab9f8, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x57b014 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 9 | 0x57b014 | if ((unique, 0x31500, 1)) goto (ram, 0x57b0cc, 1) |  | (ram, 0x57b0cc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x57b024 | (unique, 0x31600, 1) = int_notequal((ram, 0xcab9f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab9f0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x57b024 | if ((unique, 0x31600, 1)) goto (ram, 0x57b030, 1) |  | (ram, 0x57b030, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x57b028 | (ram, 0x324d80, 8)((ram, 0xcab9f0, 8)) |  | (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | inferred |
| 13 | 0x57b028 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x46, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x46, 4) | inferred |
| 14 | 0x57b028 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x46, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x46, 4) | inferred |
| 15 | 0x57b028 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x46, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x46, 4) | inferred |
| 16 | 0x57b028 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x46, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x46, 4) | inferred |
| 17 | 0x57b028 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x46, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x46, 4) | inferred |
| 18 | 0x57b028 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x46, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x46, 4) | inferred |
| 19 | 0x57b028 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x46, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x46, 4) | inferred |
| 20 | 0x57b028 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x46, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x46, 4) | inferred |
| 21 | 0x57b028 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x46, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x46, 4) | inferred |
| 22 | 0x57b028 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x46, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x46, 4) | inferred |
| 23 | 0x57b028 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x46, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x46, 4) | inferred |
| 24 | 0x57b028 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x46, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x46, 4) | inferred |
| 25 | 0x57b028 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x46, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x46, 4) | inferred |
| 26 | 0x57b028 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x46, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x46, 4) | inferred |
| 27 | 0x57b028 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x46, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x46, 4) | inferred |
| 28 | 0x57b028 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x46, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x46, 4) | inferred |
| 29 | 0x57b028 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 30 | 0x57b02c | (ram, 0xcab9f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9f0, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x57b030 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 32 | 0x57b030 | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1) | inferred |
| 33 | 0x57b030 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 34 | 0x57b030 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 35 | 0x57b030 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 36 | 0x57b030 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 37 | 0x57b030 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 38 | 0x57b030 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 39 | 0x57b030 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 40 | 0x57b030 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 41 | 0x57b030 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 42 | 0x57b030 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 43 | 0x57b030 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 44 | 0x57b030 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 45 | 0x57b030 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 46 | 0x57b030 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 47 | 0x57b030 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 48 | 0x57b044 | (ram, 0x31f390, 8)((unique, 0x10000017, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000017, 8), (const, 0x30, 4), (con... | inferred |
| 49 | 0x57b044 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x5c, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x5c, 4) | inferred |
| 50 | 0x57b044 | (ram, 0xcab994, 1) = indirect((ram, 0xcab994, 1), (const, 0x5c, 4)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (const, 0x5c, 4) | inferred |
| 51 | 0x57b044 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x5c, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x5c, 4) | inferred |
| 52 | 0x57b044 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x5c, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x5c, 4) | inferred |
| 53 | 0x57b044 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x5c, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x5c, 4) | inferred |
| 54 | 0x57b044 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x5c, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x5c, 4) | inferred |
| 55 | 0x57b044 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x5c, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x5c, 4) | inferred |
| 56 | 0x57b044 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x5c, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x5c, 4) | inferred |
| 57 | 0x57b044 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x5c, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x5c, 4) | inferred |
| 58 | 0x57b044 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x5c, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x5c, 4) | inferred |
| 59 | 0x57b044 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x5c, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x5c, 4) | inferred |
| 60 | 0x57b044 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x5c, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x5c, 4) | inferred |
| 61 | 0x57b044 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x5c, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x5c, 4) | inferred |
| 62 | 0x57b044 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x5c, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x5c, 4) | inferred |
| 63 | 0x57b044 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x5c, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x5c, 4) | inferred |
| 64 | 0x57b044 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x5c, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x5c, 4) | inferred |
| 65 | 0x57b044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 66 | 0x57b044 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 67 | 0x57b05c | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 68 | 0x57b05c | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 69 | 0x57b05c | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 70 | 0x57b060 | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 71 | 0x57b060 | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 72 | 0x57b060 | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 73 | 0x57b060 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 74 | 0x57b060 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 75 | 0x57b060 | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 76 | 0x57b060 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 77 | 0x57b060 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 78 | 0x57b060 | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 79 | 0x57b060 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 80 | 0x57b060 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 81 | 0x57b060 | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 82 | 0x57b060 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 83 | 0x57b060 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 84 | 0x57b070 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 85 | 0x57b070 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 86 | 0x57b070 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 87 | 0x57b074 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 88 | 0x57b074 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 89 | 0x57b074 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 90 | 0x57b074 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 91 | 0x57b074 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 92 | 0x57b074 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 93 | 0x57b074 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 94 | 0x57b074 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 95 | 0x57b074 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 96 | 0x57b074 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 97 | 0x57b074 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 98 | 0x57b074 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 99 | 0x57b074 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 100 | 0x57b074 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 101 | 0x57b080 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 102 | 0x57b08c | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x57b094 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x57b0a0 | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x57b0b0 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x57b0b8 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 107 | 0x57b0b8 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 108 | 0x57b0b8 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 109 | 0x57b0b8 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 110 | 0x57b0b8 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 111 | 0x57b0b8 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 112 | 0x57b0b8 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 113 | 0x57b0c0 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 114 | 0x57b0c8 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 115 | 0x57b0cc | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0xcab990, 4), (ram, 0... | inferred |
| 116 | 0x57b0cc | (ram, 0xcab994, 1) = phi((ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0xcab994, 1), (ram, 0... | inferred |
| 117 | 0x57b0cc | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0... | inferred |
| 118 | 0x57b0cc | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0... | inferred |
| 119 | 0x57b0cc | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0... | inferred |
| 120 | 0x57b0cc | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0... | inferred |
| 121 | 0x57b0cc | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0... | inferred |
| 122 | 0x57b0cc | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0... | inferred |
| 123 | 0x57b0cc | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0... | inferred |
| 124 | 0x57b0cc | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0... | inferred |
| 125 | 0x57b0cc | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0... | inferred |
| 126 | 0x57b0cc | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0... | inferred |
| 127 | 0x57b0cc | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0... | inferred |
| 128 | 0x57b0cc | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0... | inferred |
| 129 | 0x57b0cc | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0... | inferred |
| 130 | 0x57b0cc | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0... | inferred |
| 131 | 0x57b0cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 132 | 0x57b0d8 | return  |  | (const, 0x0, 8) | inferred |
| 133 | 0x57b0d8 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 134 | 0x57b0d8 | (ram, 0xcab994, 1) = copy((ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1) | inferred |
| 135 | 0x57b0d8 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 136 | 0x57b0d8 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 137 | 0x57b0d8 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 138 | 0x57b0d8 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 139 | 0x57b0d8 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 140 | 0x57b0d8 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 141 | 0x57b0d8 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 142 | 0x57b0d8 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 143 | 0x57b0d8 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 144 | 0x57b0d8 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 145 | 0x57b0d8 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 146 | 0x57b0d8 | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 147 | 0x57b0d8 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 148 | 0x57b0d8 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 149 | 0x57b0d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x57afb8\n0x57afdc"]
    BB1["Block 1\n0x57afe0\n0x57afec"]
    BB2["Block 2\n0x57aff0\n0x57affc"]
    BB3["Block 3\n0x57b000\n0x57b014"]
    BB4["Block 4\n0x57b018\n0x57b024"]
    BB5["Block 5\n0x57b028\n0x57b02c"]
    BB6["Block 6\n0x57b030\n0x57b0c8"]
    BB7["Block 7\n0x57b0cc\n0x57b0d8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57afb8 | 0x57afdc | 0 | 2 |
| 1 | 0x57afe0 | 0x57afec | 1 | 2 |
| 2 | 0x57aff0 | 0x57affc | 1 | 2 |
| 3 | 0x57b000 | 0x57b014 | 1 | 2 |
| 4 | 0x57b018 | 0x57b024 | 1 | 2 |
| 5 | 0x57b028 | 0x57b02c | 1 | 1 |
| 6 | 0x57b030 | 0x57b0c8 | 2 | 1 |
| 7 | 0x57b0cc | 0x57b0d8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x57afb8\n0x57afdf"]
    BB1["Block 1\n0x57afe0\n0x57afef"]
    BB2["Block 2\n0x57aff0\n0x57afff"]
    BB3["Block 3\n0x57b000\n0x57b017"]
    BB4["Block 4\n0x57b018\n0x57b027"]
    BB5["Block 5\n0x57b028\n0x57b02f"]
    BB6["Block 6\n0x57b030\n0x57b0cb"]
    BB7["Block 7\n0x57b0cc\n0x57b0db"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57afb8 | 0x57afdf | 10 |
| 1 | 0x57afe0 | 0x57afef | 4 |
| 2 | 0x57aff0 | 0x57afff | 4 |
| 3 | 0x57b000 | 0x57b017 | 6 |
| 4 | 0x57b018 | 0x57b027 | 4 |
| 5 | 0x57b028 | 0x57b02f | 2 |
| 6 | 0x57b030 | 0x57b0cb | 39 |
| 7 | 0x57b0cc | 0x57b0db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bInstantCurtail | typedef Bool8 uchar |
| parameter | bCurtail | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324d80, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisableScanner["DisableScanner"]
    DisableScanner_caller["DisableScanner"]
    DisableScanner_caller --> DisableScanner
    StopSoundAndForget_callee["StopSoundAndForget"]
    DisableScanner -->|"call"| StopSoundAndForget_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    DisableScanner -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisableScanner` | `CAEPoliceScannerAudioEntity` | `0x3254c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x57b028` | No | Yes | StopSoundAndForget |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57b044` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b10` | — | — | DATA | No | Yes |
| `0x3254cc` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876a18` | — | — | INDIRECTION | No | Yes |
| `0x8c8500` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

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
