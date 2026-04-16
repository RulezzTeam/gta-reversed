# Function: `~CAEPoliceScannerAudioEntity`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5799c8` |
| **Signature** | `void ~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x5799c8` .. `0x579afb` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:971
DWARF DIE: 8d397f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5799c8
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void ~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x324d80 | CAESound
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:971
   DWARF DIE: 8d397f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity * this)
    */

void __thiscall
CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity(CAEPoliceScannerAudioEntity *this)

{
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f6f0;
                    /* Begin: inline void StopScanner(Bool8 bInstantStop) */
  if ((s_pPSControlling == this) && (s_nScannerPlaybackState != 0)) {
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
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->super_CAEAudioEntity)._vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->super_CAEAudioEntity).ScratchSound);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5799f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000076, 8)` | Store value to memory address |
| 1 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5799f0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5799f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5799f0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x92f6f0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5799f0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5799f0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5799f0` | **CAST** | `(unique, 0x10000076, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 21 | `0x5799fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab998, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x579a00` | **CBRANCH** | `` | `(ram, 0x579ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x579a10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x579a10` | **CBRANCH** | `` | `(ram, 0x579ad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x579a2c` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x579a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcab9f0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x579a30` | **CBRANCH** | `` | `(ram, 0x579a3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x579a34` | **CALL** | `` | `(ram, 0x324d80, 8), (ram, 0xcab9f0, 8)` | Direct function call |
| 29 | `0x579a34` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x579a34` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x579a34` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x579a34` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x579a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x579a38` | **COPY** | `(ram, 0xcab9f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x579a3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x579a50` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000036, 8), (const, 0x30, 4), (const...` | Direct function call |
| 63 | `0x579a50` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x579a50` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x579a50` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x579a50` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x579a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x579a50` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x579a68` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 81 | `0x579a68` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 82 | `0x579a68` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 83 | `0x579a6c` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 84 | `0x579a6c` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 85 | `0x579a6c` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 86 | `0x579a6c` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 87 | `0x579a6c` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 88 | `0x579a6c` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 89 | `0x579a6c` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 90 | `0x579a6c` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 91 | `0x579a6c` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 92 | `0x579a6c` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 93 | `0x579a6c` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 94 | `0x579a6c` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 95 | `0x579a6c` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 96 | `0x579a6c` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 97 | `0x579a7c` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 98 | `0x579a7c` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 99 | `0x579a7c` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 100 | `0x579a80` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 101 | `0x579a80` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 102 | `0x579a80` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 103 | `0x579a80` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 104 | `0x579a80` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 105 | `0x579a80` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 106 | `0x579a80` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 107 | `0x579a80` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 108 | `0x579a80` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 109 | `0x579a80` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 110 | `0x579a80` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 111 | `0x579a80` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 112 | `0x579a80` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 113 | `0x579a80` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 114 | `0x579a8c` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 115 | `0x579a98` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x579aa0` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 117 | `0x579aac` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x579abc` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 119 | `0x579ac4` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 120 | `0x579ac4` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 121 | `0x579ac4` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 122 | `0x579ac4` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 123 | `0x579ac4` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 124 | `0x579ac4` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 125 | `0x579ac4` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 126 | `0x579ac8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 127 | `0x579ad0` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 128 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x579ad4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x579ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000007e, 8)` | Store value to memory address |
| 145 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x579ae0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x579ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x579ae0` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x579ae0` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x579ae0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x579ae0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x579ae0` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000046, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x579ae0` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 167 | `0x579af8` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x4098, 8)` | Direct function call |
| 168 | `0x579af8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 169 | `0x579af8` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x579af8` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 171 | `0x579af8` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x579af8` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 173 | `0x579af8` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x579af8` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 175 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x579af8` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 177 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x579af8` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 179 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x579af8` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 181 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x579af8` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 183 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x579af8` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 185 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x579af8` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 187 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x579af8` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 189 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x579af8` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 191 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x579af8` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 193 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x579af8` | **COPY** | `(ram, 0xcab9f0, 8)` | `(ram, 0xcab9f0, 8)` | Direct copy/assignment of a value |
| 195 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x579af8` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 197 | `0x579af8` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x579af8` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 199 | `0x579af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x579af8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 586 | 533 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPoliceScannerAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 409 | Edges: 408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5799c8 | — |
| block_1 | BlockNode | B1 | 0x579a04 | — |
| block_2 | BlockNode | B2 | 0x579a14 | — |
| block_3 | BlockNode | B3 | 0x579a34 | — |
| block_4 | BlockNode | B4 | 0x579a3c | — |
| block_5 | BlockNode | B5 | 0x579ad4 | — |
| stmt_0 | StmtNode | store | 0x5799f0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000076, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5799f0 | 1 |
| expr_3 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x2c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5799f0 | 2 |
| expr_5 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5799f0 | 3 |
| expr_7 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5799f0 | 4 |
| expr_9 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5799f0 | 5 |
| expr_11 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5799f0 | 6 |
| expr_13 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5799f0 | 7 |
| expr_15 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5799f0 | 8 |
| expr_17 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5799f0 | 9 |
| expr_19 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5799f0 | 10 |
| expr_21 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5799f0 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5799f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5799f0 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5799f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5799f0 | 15 |
| expr_31 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5799f0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5799f0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x92f6f0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5799f0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5799f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5799f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5799fc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xcab998, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x579a00 | 22 |
| expr_45 | ExprNode | None (ram, 0x579ad4, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x579a10 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x579a10 | 24 |
| expr_49 | ExprNode | None (ram, 0x579ad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x579a2c | 25 |
| expr_51 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x579a30 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (ram, 0xcab9f0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x579a30 | 27 |
| expr_55 | ExprNode | None (ram, 0x579a3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | call | 0x579a34 | 28 |
| expr_57 | ExprNode | None (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x579a34 | 29 |
| expr_59 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x53, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x579a34 | 30 |
| expr_61 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x53, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x579a34 | 31 |
| expr_63 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x53, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x579a34 | 32 |
| expr_65 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x579a34 | 33 |
| expr_67 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x579a34 | 34 |
| expr_69 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x579a34 | 35 |
| expr_71 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x579a34 | 36 |
| expr_73 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x579a34 | 37 |
| expr_75 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x579a34 | 38 |
| expr_77 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x579a34 | 39 |
| expr_79 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x53, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x579a34 | 40 |
| expr_81 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x53, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x579a34 | 41 |
| expr_83 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x53, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x579a34 | 42 |
| expr_85 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x53, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x579a34 | 43 |
| expr_87 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x53, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x579a34 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x579a38 | 45 |
| expr_91 | ExprNode | (ram, 0xcab9f0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x579a3c | 46 |
| expr_93 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x579a3c | 47 |
| expr_95 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x579a3c | 48 |
| expr_97 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x579a3c | 49 |
| expr_99 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x579a3c | 50 |
| expr_101 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x579a3c | 51 |
| expr_103 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x579a3c | 52 |
| expr_105 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x579a3c | 53 |
| expr_107 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x579a3c | 54 |
| expr_109 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x579a3c | 55 |
| expr_111 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x579a3c | 56 |
| expr_113 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x579a3c | 57 |
| expr_115 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x579a3c | 58 |
| expr_117 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x579a3c | 59 |
| expr_119 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x579a3c | 60 |
| expr_121 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x579a3c | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | call | 0x579a50 | 62 |
| expr_125 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000036, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x579a50 | 63 |
| expr_127 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x579a50 | 64 |
| expr_129 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x69, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x579a50 | 65 |
| expr_131 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x69, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x579a50 | 66 |
| expr_133 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x69, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x579a50 | 67 |
| expr_135 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x69, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x579a50 | 68 |
| expr_137 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x579a50 | 69 |
| expr_139 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x69, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x579a50 | 70 |
| expr_141 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x69, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x579a50 | 71 |
| expr_143 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x69, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x579a50 | 72 |
| expr_145 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x69, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x579a50 | 73 |
| expr_147 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x69, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x579a50 | 74 |
| expr_149 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x69, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x579a50 | 75 |
| expr_151 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0x69, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x579a50 | 76 |
| expr_153 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x69, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x579a50 | 77 |
| expr_155 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x69, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x579a50 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x579a50 | 79 |
| expr_159 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x579a68 | 80 |
| expr_161 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x579a68 | 81 |
| expr_163 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x579a68 | 82 |
| expr_165 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x579a6c | 83 |
| expr_167 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x579a6c | 84 |
| expr_169 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x579a6c | 85 |
| expr_171 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x579a6c | 86 |
| expr_173 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x579a6c | 87 |
| expr_175 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x579a6c | 88 |
| expr_177 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x579a6c | 89 |
| expr_179 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x579a6c | 90 |
| expr_181 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x579a6c | 91 |
| expr_183 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x579a6c | 92 |
| expr_185 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x579a6c | 93 |
| expr_187 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x579a6c | 94 |
| expr_189 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x579a6c | 95 |
| expr_191 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x579a6c | 96 |
| expr_193 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x579a7c | 97 |
| expr_195 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x579a7c | 98 |
| expr_197 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x579a7c | 99 |
| expr_199 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x579a80 | 100 |
| expr_201 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x579a80 | 101 |
| expr_203 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x579a80 | 102 |
| expr_205 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x579a80 | 103 |
| expr_207 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x579a80 | 104 |
| expr_209 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x579a80 | 105 |
| expr_211 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x579a80 | 106 |
| expr_213 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x579a80 | 107 |
| expr_215 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x579a80 | 108 |
| expr_217 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x579a80 | 109 |
| expr_219 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x579a80 | 110 |
| expr_221 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x579a80 | 111 |
| expr_223 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x579a80 | 112 |
| expr_225 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x579a80 | 113 |
| expr_227 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x579a8c | 114 |
| expr_229 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x579a98 | 115 |
| expr_231 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x579aa0 | 116 |
| expr_233 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x579aac | 117 |
| expr_235 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x579abc | 118 |
| expr_237 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x579ac4 | 119 |
| expr_239 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x579ac4 | 120 |
| expr_241 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x579ac4 | 121 |
| expr_243 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x579ac4 | 122 |
| expr_245 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x579ac4 | 123 |
| expr_247 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x579ac4 | 124 |
| expr_249 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x579ac4 | 125 |
| expr_251 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x579ac8 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x579ad0 | 127 |
| expr_255 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x579ad4 | 128 |
| expr_257 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x579ad4 | 129 |
| expr_259 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x579ad4 | 130 |
| expr_261 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x579ad4 | 131 |
| expr_263 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x579ad4 | 132 |
| expr_265 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x579ad4 | 133 |
| expr_267 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x579ad4 | 134 |
| expr_269 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x579ad4 | 135 |
| expr_271 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x579ad4 | 136 |
| expr_273 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x579ad4 | 137 |
| expr_275 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x579ad4 | 138 |
| expr_277 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x579ad4 | 139 |
| expr_279 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x579ad4 | 140 |
| expr_281 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x579ad4 | 141 |
| expr_283 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x579ad4 | 142 |
| expr_285 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x579ad4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_288 | StmtNode | store | 0x579ae0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x579ae0 | 145 |
| expr_291 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0xc3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x579ae0 | 146 |
| expr_293 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xc3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x579ae0 | 147 |
| expr_295 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0xc3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x579ae0 | 148 |
| expr_297 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0xc3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x579ae0 | 149 |
| expr_299 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0xc3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x579ae0 | 150 |
| expr_301 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0xc3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x579ae0 | 151 |
| expr_303 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0xc3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x579ae0 | 152 |
| expr_305 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0xc3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x579ae0 | 153 |
| expr_307 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0xc3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x579ae0 | 154 |
| expr_309 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0xc3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x579ae0 | 155 |
| expr_311 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0xc3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x579ae0 | 156 |
| expr_313 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xc3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x579ae0 | 157 |
| expr_315 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0xc3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x579ae0 | 158 |
| expr_317 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0xc3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x579ae0 | 159 |
| expr_319 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0xc3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x579ae0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x579ae0 | 161 |
| expr_323 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x579ae0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x579ae0 | 163 |
| expr_327 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x579ae0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x579ae0 | 165 |
| expr_331 | ExprNode | (register, 0x4098, 8) (unique, 0x10000046, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x579ae0 | 166 |
| expr_333 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_334 | StmtNode | call | 0x579af8 | 167 |
| expr_335 | ExprNode | None (ram, 0x326db0, 8), (register, 0x4098, 8) | — | — |
| stmt_336 | StmtNode | return | 0x579af8 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x579af8 | 169 |
| expr_339 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0xde, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x579af8 | 170 |
| expr_341 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x579af8 | 171 |
| expr_343 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0xde, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x579af8 | 172 |
| expr_345 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x579af8 | 173 |
| expr_347 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0xde, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x579af8 | 174 |
| expr_349 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x579af8 | 175 |
| expr_351 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0xde, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x579af8 | 176 |
| expr_353 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x579af8 | 177 |
| expr_355 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0xde, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x579af8 | 178 |
| expr_357 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x579af8 | 179 |
| expr_359 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0xde, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x579af8 | 180 |
| expr_361 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x579af8 | 181 |
| expr_363 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0xde, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x579af8 | 182 |
| expr_365 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x579af8 | 183 |
| expr_367 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0xde, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x579af8 | 184 |
| expr_369 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x579af8 | 185 |
| expr_371 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0xde, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x579af8 | 186 |
| expr_373 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x579af8 | 187 |
| expr_375 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0xde, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x579af8 | 188 |
| expr_377 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x579af8 | 189 |
| expr_379 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0xde, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x579af8 | 190 |
| expr_381 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x579af8 | 191 |
| expr_383 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0xde, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x579af8 | 192 |
| expr_385 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x579af8 | 193 |
| expr_387 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8), (const, 0xde, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x579af8 | 194 |
| expr_389 | ExprNode | (ram, 0xcab9f0, 8) (ram, 0xcab9f0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x579af8 | 195 |
| expr_391 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0xde, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x579af8 | 196 |
| expr_393 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x579af8 | 197 |
| expr_395 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0xde, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x579af8 | 198 |
| expr_397 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x579af8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x579af8 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5799f0 | *((unique, 0x1000005e, 8)) = (unique, 0x10000076, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x10000076, 8) | exact |
| 1 | 0x5799f0 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x2c, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x2c, 4) | inferred |
| 2 | 0x5799f0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x2c, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x2c, 4) | inferred |
| 3 | 0x5799f0 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x2c, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x2c, 4) | inferred |
| 4 | 0x5799f0 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x2c, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x2c, 4) | inferred |
| 5 | 0x5799f0 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x2c, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x5799f0 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x2c, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x5799f0 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x2c, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x5799f0 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x2c, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x5799f0 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x2c, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x5799f0 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x2c, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x5799f0 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x2c, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x2c, 4) | inferred |
| 12 | 0x5799f0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x2c, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x5799f0 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x2c, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x2c, 4) | inferred |
| 14 | 0x5799f0 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x2c, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x2c, 4) | inferred |
| 15 | 0x5799f0 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x2c, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x5799f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x5799f0 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x92f6f0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x92f6f0, 8) | inferred |
| 18 | 0x5799f0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5799f0 | (unique, 0x1000005e, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5799f0 | (unique, 0x10000076, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000002e, 8) | inferred |
| 21 | 0x5799fc | (register, 0x108, 1) = int_equal((ram, 0xcab998, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcab998, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x579a00 | if ((register, 0x108, 1)) goto (ram, 0x579ad4, 1) |  | (ram, 0x579ad4, 1), (register, 0x108, 1) | inferred |
| 23 | 0x579a10 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 24 | 0x579a10 | if ((unique, 0x31500, 1)) goto (ram, 0x579ad4, 1) |  | (ram, 0x579ad4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x579a2c | (ram, 0xcab9f8, 1) = copy((const, 0x1, 1)) | (ram, 0xcab9f8, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x579a30 | (unique, 0x31600, 1) = int_notequal((ram, 0xcab9f0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xcab9f0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x579a30 | if ((unique, 0x31600, 1)) goto (ram, 0x579a3c, 1) |  | (ram, 0x579a3c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x579a34 | (ram, 0x324d80, 8)((ram, 0xcab9f0, 8)) |  | (ram, 0x324d80, 8), (ram, 0xcab9f0, 8) | inferred |
| 29 | 0x579a34 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x53, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x53, 4) | inferred |
| 30 | 0x579a34 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x53, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x53, 4) | inferred |
| 31 | 0x579a34 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x53, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x53, 4) | inferred |
| 32 | 0x579a34 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x53, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x53, 4) | inferred |
| 33 | 0x579a34 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x53, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x53, 4) | inferred |
| 34 | 0x579a34 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x53, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x53, 4) | inferred |
| 35 | 0x579a34 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x53, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x53, 4) | inferred |
| 36 | 0x579a34 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x53, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x53, 4) | inferred |
| 37 | 0x579a34 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x53, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x53, 4) | inferred |
| 38 | 0x579a34 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x53, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x53, 4) | inferred |
| 39 | 0x579a34 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x53, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x53, 4) | inferred |
| 40 | 0x579a34 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x53, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x53, 4) | inferred |
| 41 | 0x579a34 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x53, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x53, 4) | inferred |
| 42 | 0x579a34 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x53, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x53, 4) | inferred |
| 43 | 0x579a34 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x53, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x53, 4) | inferred |
| 44 | 0x579a34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 45 | 0x579a38 | (ram, 0xcab9f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9f0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x579a3c | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4) | inferred |
| 47 | 0x579a3c | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 48 | 0x579a3c | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 49 | 0x579a3c | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 50 | 0x579a3c | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 51 | 0x579a3c | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 52 | 0x579a3c | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 53 | 0x579a3c | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 54 | 0x579a3c | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 55 | 0x579a3c | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 56 | 0x579a3c | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 57 | 0x579a3c | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 58 | 0x579a3c | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 59 | 0x579a3c | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 60 | 0x579a3c | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 61 | 0x579a3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 62 | 0x579a50 | (ram, 0x31f390, 8)((unique, 0x10000036, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000036, 8), (const, 0x30, 4), (con... | inferred |
| 63 | 0x579a50 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x69, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x69, 4) | inferred |
| 64 | 0x579a50 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x69, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x69, 4) | inferred |
| 65 | 0x579a50 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x69, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x69, 4) | inferred |
| 66 | 0x579a50 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x69, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x69, 4) | inferred |
| 67 | 0x579a50 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x69, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x69, 4) | inferred |
| 68 | 0x579a50 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x69, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x69, 4) | inferred |
| 69 | 0x579a50 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x69, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x69, 4) | inferred |
| 70 | 0x579a50 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x69, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x69, 4) | inferred |
| 71 | 0x579a50 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x69, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x69, 4) | inferred |
| 72 | 0x579a50 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x69, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x69, 4) | inferred |
| 73 | 0x579a50 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x69, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x69, 4) | inferred |
| 74 | 0x579a50 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x69, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x69, 4) | inferred |
| 75 | 0x579a50 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0x69, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0x69, 4) | inferred |
| 76 | 0x579a50 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x69, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x69, 4) | inferred |
| 77 | 0x579a50 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x69, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x69, 4) | inferred |
| 78 | 0x579a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 79 | 0x579a50 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 80 | 0x579a68 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 81 | 0x579a68 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 82 | 0x579a68 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 83 | 0x579a6c | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 84 | 0x579a6c | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 85 | 0x579a6c | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 86 | 0x579a6c | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 87 | 0x579a6c | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 88 | 0x579a6c | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 89 | 0x579a6c | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 90 | 0x579a6c | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 91 | 0x579a6c | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 92 | 0x579a6c | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 93 | 0x579a6c | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 94 | 0x579a6c | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 95 | 0x579a6c | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 96 | 0x579a6c | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 97 | 0x579a7c | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 98 | 0x579a7c | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 99 | 0x579a7c | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 100 | 0x579a80 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 101 | 0x579a80 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 102 | 0x579a80 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 103 | 0x579a80 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 104 | 0x579a80 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 105 | 0x579a80 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 106 | 0x579a80 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 107 | 0x579a80 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 108 | 0x579a80 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 109 | 0x579a80 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 110 | 0x579a80 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 111 | 0x579a80 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 112 | 0x579a80 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 113 | 0x579a80 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 114 | 0x579a8c | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 115 | 0x579a98 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x579aa0 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 117 | 0x579aac | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x579abc | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 119 | 0x579ac4 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 120 | 0x579ac4 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 121 | 0x579ac4 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 122 | 0x579ac4 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 123 | 0x579ac4 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 124 | 0x579ac4 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 125 | 0x579ac4 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 126 | 0x579ac8 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 127 | 0x579ad0 | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 128 | 0x579ad4 | (ram, 0xcab990, 4) = phi((ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (ram, 0xcab990, 4), (unique, 0x23d00, 4) | inferred |
| 129 | 0x579ad4 | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2) | inferred |
| 130 | 0x579ad4 | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8) | inferred |
| 131 | 0x579ad4 | (ram, 0xcab9a0, 8) = phi((ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8), (ram, 0xcab9a0, 8) | inferred |
| 132 | 0x579ad4 | (ram, 0xcab9a8, 8) = phi((ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8), (ram, 0xcab9a8, 8) | inferred |
| 133 | 0x579ad4 | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4) | inferred |
| 134 | 0x579ad4 | (ram, 0xcab9b4, 8) = phi((ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8), (ram, 0xcab9b4, 8) | inferred |
| 135 | 0x579ad4 | (ram, 0xcab9bc, 8) = phi((ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8), (ram, 0xcab9bc, 8) | inferred |
| 136 | 0x579ad4 | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4) | inferred |
| 137 | 0x579ad4 | (ram, 0xcab9c8, 8) = phi((ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8), (ram, 0xcab9c8, 8) | inferred |
| 138 | 0x579ad4 | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2) | inferred |
| 139 | 0x579ad4 | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8) | inferred |
| 140 | 0x579ad4 | (ram, 0xcab9f0, 8) = phi((ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8), (ram, 0xcab9f0, 8) | inferred |
| 141 | 0x579ad4 | (ram, 0xcab9f8, 1) = phi((ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1), (ram, 0xcab9f8, 1) | inferred |
| 142 | 0x579ad4 | (ram, 0xcab9fc, 4) = phi((ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4), (ram, 0xcab9fc, 4) | inferred |
| 143 | 0x579ad4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 144 | 0x579ae0 | *((unique, 0x10000066, 8)) = (unique, 0x1000007e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x1000007e, 8) | exact |
| 145 | 0x579ae0 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xc3, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xc3, 4) | inferred |
| 146 | 0x579ae0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xc3, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xc3, 4) | inferred |
| 147 | 0x579ae0 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xc3, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xc3, 4) | inferred |
| 148 | 0x579ae0 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0xc3, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0xc3, 4) | inferred |
| 149 | 0x579ae0 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0xc3, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0xc3, 4) | inferred |
| 150 | 0x579ae0 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0xc3, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0xc3, 4) | inferred |
| 151 | 0x579ae0 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0xc3, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0xc3, 4) | inferred |
| 152 | 0x579ae0 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0xc3, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0xc3, 4) | inferred |
| 153 | 0x579ae0 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0xc3, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0xc3, 4) | inferred |
| 154 | 0x579ae0 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0xc3, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0xc3, 4) | inferred |
| 155 | 0x579ae0 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0xc3, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0xc3, 4) | inferred |
| 156 | 0x579ae0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xc3, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xc3, 4) | inferred |
| 157 | 0x579ae0 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0xc3, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0xc3, 4) | inferred |
| 158 | 0x579ae0 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0xc3, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0xc3, 4) | inferred |
| 159 | 0x579ae0 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xc3, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xc3, 4) | inferred |
| 160 | 0x579ae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 161 | 0x579ae0 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 162 | 0x579ae0 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x579ae0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x579ae0 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 165 | 0x579ae0 | (register, 0x4098, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x10, 8)) | (register, 0x4098, 8) | (unique, 0x10000046, 8), (const, 0x10, 8) | inferred |
| 166 | 0x579ae0 | (unique, 0x1000007e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000026, 8) | inferred |
| 167 | 0x579af8 | (ram, 0x326db0, 8)((register, 0x4098, 8)) |  | (ram, 0x326db0, 8), (register, 0x4098, 8) | inferred |
| 168 | 0x579af8 | return  |  | (const, 0x0, 8) | inferred |
| 169 | 0x579af8 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0xde, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0xde, 4) | inferred |
| 170 | 0x579af8 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 171 | 0x579af8 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0xde, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0xde, 4) | inferred |
| 172 | 0x579af8 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 173 | 0x579af8 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0xde, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0xde, 4) | inferred |
| 174 | 0x579af8 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 175 | 0x579af8 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0xde, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0xde, 4) | inferred |
| 176 | 0x579af8 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 177 | 0x579af8 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0xde, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0xde, 4) | inferred |
| 178 | 0x579af8 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 179 | 0x579af8 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0xde, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0xde, 4) | inferred |
| 180 | 0x579af8 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 181 | 0x579af8 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0xde, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0xde, 4) | inferred |
| 182 | 0x579af8 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 183 | 0x579af8 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0xde, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0xde, 4) | inferred |
| 184 | 0x579af8 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 185 | 0x579af8 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0xde, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0xde, 4) | inferred |
| 186 | 0x579af8 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 187 | 0x579af8 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0xde, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0xde, 4) | inferred |
| 188 | 0x579af8 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 189 | 0x579af8 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0xde, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0xde, 4) | inferred |
| 190 | 0x579af8 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 191 | 0x579af8 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0xde, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0xde, 4) | inferred |
| 192 | 0x579af8 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 193 | 0x579af8 | (ram, 0xcab9f0, 8) = indirect((ram, 0xcab9f0, 8), (const, 0xde, 4)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8), (const, 0xde, 4) | inferred |
| 194 | 0x579af8 | (ram, 0xcab9f0, 8) = copy((ram, 0xcab9f0, 8)) | (ram, 0xcab9f0, 8) | (ram, 0xcab9f0, 8) | inferred |
| 195 | 0x579af8 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0xde, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0xde, 4) | inferred |
| 196 | 0x579af8 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 197 | 0x579af8 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0xde, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0xde, 4) | inferred |
| 198 | 0x579af8 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 199 | 0x579af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 200 | 0x579af8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5799c8\n0x579a00"]
    BB1["Block 1\n0x579a04\n0x579a10"]
    BB2["Block 2\n0x579a14\n0x579a30"]
    BB3["Block 3\n0x579a34\n0x579a38"]
    BB4["Block 4\n0x579a3c\n0x579ad0"]
    BB5["Block 5\n0x579ad4\n0x579af8"]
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
| 0 | 0x5799c8 | 0x579a00 | 0 | 2 |
| 1 | 0x579a04 | 0x579a10 | 1 | 2 |
| 2 | 0x579a14 | 0x579a30 | 1 | 2 |
| 3 | 0x579a34 | 0x579a38 | 1 | 1 |
| 4 | 0x579a3c | 0x579ad0 | 2 | 1 |
| 5 | 0x579ad4 | 0x579af8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5799c8\n0x579a03"]
    BB1["Block 1\n0x579a04\n0x579a13"]
    BB2["Block 2\n0x579a14\n0x579a33"]
    BB3["Block 3\n0x579a34\n0x579a3b"]
    BB4["Block 4\n0x579a3c\n0x579ad3"]
    BB5["Block 5\n0x579ad4\n0x579afb"]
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
| 0 | 0x5799c8 | 0x579a03 | 15 |
| 1 | 0x579a04 | 0x579a13 | 4 |
| 2 | 0x579a14 | 0x579a33 | 8 |
| 3 | 0x579a34 | 0x579a3b | 2 |
| 4 | 0x579a3c | 0x579ad3 | 38 |
| 5 | 0x579ad4 | 0x579afb | 10 |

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
| parameter | this | CAEPoliceScannerAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005e, 8) |
| call_arg | callee: (ram, 0x324d80, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEPoliceScannerAudioEntity["~CAEPoliceScannerAudioEntity"]
    _CAEPoliceScannerAudioEntity_caller["~CAEPoliceScannerAudioEntity"]
    _CAEPoliceScannerAudioEntity_caller --> _CAEPoliceScannerAudioEntity
    StopSoundAndForget_callee["StopSoundAndForget"]
    _CAEPoliceScannerAudioEntity -->|"call"| StopSoundAndForget_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    _CAEPoliceScannerAudioEntity -->|"call"| ReportFrontendAudioEvent_callee
    _CAESound_callee["~CAESound"]
    _CAEPoliceScannerAudioEntity -->|"call"| _CAESound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEPoliceScannerAudioEntity` | `CAEPoliceScannerAudioEntity` | `0x319080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAESound` | `0x324d80` | `0x579a34` | No | Yes | StopSoundAndForget |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x579a50` | No | Yes | ReportFrontendAudioEvent |
| `~CAESound` | `CAESound` | `0x326db0` | `0x579af8` | No | Yes | ~CAESound |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8f0` | — | — | DATA | No | Yes |
| `0x31908c` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8769b0` | — | — | INDIRECTION | No | Yes |
| `0x8c8340` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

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
