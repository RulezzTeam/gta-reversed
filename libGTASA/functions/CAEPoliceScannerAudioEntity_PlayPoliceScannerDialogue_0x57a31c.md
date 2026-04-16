# Function: `PlayPoliceScannerDialogue`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57a31c` |
| **Signature** | `void PlayPoliceScannerDialogue(CAEPoliceScannerAudioEntity * this, tScannerSlot * pCrimeSlots, tScannerSlot * pLastSeenSlots)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x57a31c` .. `0x57a48f` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1352
DWARF DIE: 8d732c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayPoliceScannerDialogue(CAEPoliceScannerAudioEntity * this, tScannerSlot * pCrimeSlots, tScannerSlot * pLastSeenSlots)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57a31c
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void PlayPoliceScannerDialogue(CAEPoliceScannerAudioEntity * this, tScannerSlot * pCrimeSlots, tScannerSlot * pLastSeenSlots)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: tScannerSlot * | tScannerSlot
 * TYPE: CAEPoliceScannerAudioEntity * | CAEPoliceScannerAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPoliceScannerAudioEntity.cpp:1352
   DWARF DIE: 8d732c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayPoliceScannerDialogue(CAEPoliceScannerAudioEntity * this,
   tScannerSlot * pCrimeSlots, tScannerSlot * pLastSeenSlots) */

void __thiscall
CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue
          (CAEPoliceScannerAudioEntity *this,tScannerSlot *pCrimeSlots,tScannerSlot *pLastSeenSlots)

{
                    /* Begin: inline Bool8 CanWePlayNewScannerDialogue(void) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((s_nScannerPlaybackState == 0) && (!TheCamera.m_WideScreenOn && s_bScannerDisabled == '\0'))
     && (s_NextNewScannerDialogueTime <= CTimer::m_snTimeInMilliseconds)) {
                    /* Begin: inline void PopulateScannerDialogueLists(tScannerSlot *
                       pScannerSlotFirst, tScannerSlot * pScannerSlotSecond) */
    s_ScannerSlotFirst[0] = *pCrimeSlots;
    s_ScannerSlotSecond[0] = *pLastSeenSlots;
    s_ScannerSlotFirst[1] = pCrimeSlots[1];
    s_ScannerSlotSecond[1] = pLastSeenSlots[1];
    s_ScannerSlotFirst[2] = pCrimeSlots[2];
    s_ScannerSlotSecond[2] = pLastSeenSlots[2];
    s_ScannerSlotFirst[3] = pCrimeSlots[3];
    s_ScannerSlotSecond[3] = pLastSeenSlots[3];
    s_ScannerSlotFirst[4] = pCrimeSlots[4];
    s_ScannerSlotSecond[4] = pLastSeenSlots[4];
    s_pCurrentSlots = s_ScannerSlotFirst;
    s_nPlaybackStartTime = CTimer::m_snTimeInMilliseconds + 2000;
    s_nAbortPlaybackTime = CTimer::m_snTimeInMilliseconds + 5000;
    s_SlotState[0] = (ushort)s_ScannerSlotFirst[0].SoundID >> 0xf;
    if (s_ScannerSlotFirst[0].BankID < 0) {
      s_SlotState[0] = 1;
    }
    s_SlotState[1] = (ushort)s_ScannerSlotFirst[1].SoundID >> 0xf;
    if (s_ScannerSlotFirst[1].BankID < 0) {
      s_SlotState[1] = 1;
    }
    s_SlotState[2] = (ushort)s_ScannerSlotFirst[2].SoundID >> 0xf;
    if (s_ScannerSlotFirst[2].BankID < 0) {
      s_SlotState[2] = 1;
    }
    s_SlotState[3] = (ushort)s_ScannerSlotFirst[3].SoundID >> 0xf;
    if (s_ScannerSlotFirst[3].BankID < 0) {
      s_SlotState[3] = 1;
    }
    s_nSectionPlaying = 0;
    s_SlotState[4] = (ushort)s_ScannerSlotFirst[4].SoundID >> 0xf;
    s_nScannerPlaybackState = 2;
    s_pPSControlling = this;
    if (s_ScannerSlotFirst[4].BankID < 0) {
      s_SlotState[4] = 1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57a328` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1 | `0x57a328` | **CBRANCH** | `` | `(ram, 0x57a48c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57a34c` | **CBRANCH** | `` | `(ram, 0x57a48c, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 3 | `0x57a34c` | **BOOL_NEGATE** | `(unique, 0x10000015, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 4 | `0x57a34c` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(ram, 0xcab994, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x57a34c` | **BOOL_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Boolean AND |
| 6 | `0x57a368` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcab990, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 7 | `0x57a36c` | **CBRANCH** | `` | `(ram, 0x57a48c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57a374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x57a38c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 10 | `0x57a398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x57a398` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x57a3a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x57a3a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x57a3a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x57a3a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x57a3b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x57a3b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x57a3b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x57a3b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x57a3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x57a3c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x57a3c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x57a3c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x57a3e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x57a3e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x57a3f0` | **PTRSUB** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8), (const, 0xcab9a0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57a3f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 28 | `0x57a3fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x1388, 4)` | Integer addition |
| 29 | `0x57a400` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x57a404` | **INT_RIGHT** | `(unique, 0x50c00, 2)` | `(unique, 0x1000007b, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x57a404` | **SUBPIECE** | `(unique, 0x10000017, 2)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x57a404` | **CAST** | `(unique, 0x1000007b, 2)` | `(unique, 0x10000017, 2)` | Type cast without changing bit representation |
| 33 | `0x57a408` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 34 | `0x57a40c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x57a410` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 36 | `0x57a410` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 37 | `0x57a410` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x50c00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x57a414` | **INT_RIGHT** | `(unique, 0x50c00, 2)` | `(unique, 0x1000007d, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x57a414` | **SUBPIECE** | `(unique, 0x10000019, 2)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x57a414` | **CAST** | `(unique, 0x1000007d, 2)` | `(unique, 0x10000019, 2)` | Type cast without changing bit representation |
| 41 | `0x57a418` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 42 | `0x57a41c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x57a420` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 44 | `0x57a420` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 45 | `0x57a420` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x50c00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x57a424` | **INT_RIGHT** | `(unique, 0x50c00, 2)` | `(unique, 0x1000007f, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x57a424` | **SUBPIECE** | `(unique, 0x1000001b, 2)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x57a424` | **CAST** | `(unique, 0x1000007f, 2)` | `(unique, 0x1000001b, 2)` | Type cast without changing bit representation |
| 49 | `0x57a428` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 50 | `0x57a42c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x57a430` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 52 | `0x57a430` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 53 | `0x57a430` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x50c00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x57a434` | **INT_RIGHT** | `(unique, 0x50c00, 2)` | `(unique, 0x10000081, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x57a434` | **SUBPIECE** | `(unique, 0x1000001d, 2)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x57a434` | **CAST** | `(unique, 0x10000081, 2)` | `(unique, 0x1000001d, 2)` | Type cast without changing bit representation |
| 57 | `0x57a438` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 58 | `0x57a43c` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x57a440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 60 | `0x57a440` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 61 | `0x57a440` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x50c00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x57a444` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x7c800, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 63 | `0x57a450` | **COPY** | `(ram, 0xcab9e8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 64 | `0x57a460` | **INT_RIGHT** | `(unique, 0x50c00, 2)` | `(unique, 0x10000083, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x57a460` | **SUBPIECE** | `(unique, 0x1000001f, 2)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x57a460` | **CAST** | `(unique, 0x10000083, 2)` | `(unique, 0x1000001f, 2)` | Type cast without changing bit representation |
| 67 | `0x57a464` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 68 | `0x57a468` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 69 | `0x57a468` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 70 | `0x57a468` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 71 | `0x57a48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x57a48c` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 73 | `0x57a48c` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 74 | `0x57a48c` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 75 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x57a48c` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 77 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x57a48c` | **COPY** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4)` | Direct copy/assignment of a value |
| 79 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x57a48c` | **COPY** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4)` | Direct copy/assignment of a value |
| 81 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x57a48c` | **COPY** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4)` | Direct copy/assignment of a value |
| 83 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x57a48c` | **COPY** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4)` | Direct copy/assignment of a value |
| 85 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x57a48c` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 87 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x57a48c` | **COPY** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4)` | Direct copy/assignment of a value |
| 89 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x57a48c` | **COPY** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4)` | Direct copy/assignment of a value |
| 91 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x57a48c` | **COPY** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4)` | Direct copy/assignment of a value |
| 93 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x57a48c` | **COPY** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4)` | Direct copy/assignment of a value |
| 95 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x57a48c` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 97 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x57a48c` | **COPY** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2)` | Direct copy/assignment of a value |
| 99 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9c8, 2)` | `(ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x57a48c` | **COPY** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2)` | Direct copy/assignment of a value |
| 101 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9ca, 2)` | `(ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x57a48c` | **COPY** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2)` | Direct copy/assignment of a value |
| 103 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9cc, 2)` | `(ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x57a48c` | **COPY** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2)` | Direct copy/assignment of a value |
| 105 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9ce, 2)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x57a48c` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 107 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x57a48c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 109 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x57a48c` | **COPY** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4)` | Direct copy/assignment of a value |
| 111 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9e0, 4)` | `(ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x57a48c` | **COPY** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4)` | Direct copy/assignment of a value |
| 113 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9e4, 4)` | `(ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x57a48c` | **COPY** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2)` | Direct copy/assignment of a value |
| 115 | `0x57a48c` | **MULTIEQUAL** | `(ram, 0xcab9e8, 2)` | `(ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x57a48c` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 117 | `0x57a48c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLastSeenSlots | (register, 0x4010, 8) | ? | — | 61 | 544 | 483 |
| pCrimeSlots | (register, 0x4008, 8) | ? | — | 51 | 543 | 492 |
| this | (register, 0x4000, 8) | ? | — | 545 | 545 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLastSeenSlots | tScannerSlot * | 1 |
| pCrimeSlots | tScannerSlot * | 1 |
| this | CAEPoliceScannerAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57a31c | — |
| block_1 | BlockNode | B1 | 0x57a32c | — |
| block_2 | BlockNode | B2 | 0x57a350 | — |
| block_3 | BlockNode | B3 | 0x57a370 | — |
| block_4 | BlockNode | B4 | 0x57a410 | — |
| block_5 | BlockNode | B5 | 0x57a410 | — |
| block_6 | BlockNode | B6 | 0x57a420 | — |
| block_7 | BlockNode | B7 | 0x57a420 | — |
| block_8 | BlockNode | B8 | 0x57a430 | — |
| block_9 | BlockNode | B9 | 0x57a430 | — |
| block_10 | BlockNode | B10 | 0x57a440 | — |
| block_11 | BlockNode | B11 | 0x57a440 | — |
| block_12 | BlockNode | B12 | 0x57a468 | — |
| block_13 | BlockNode | B13 | 0x57a48c | — |
| stmt_0 | StmtNode | assignment | 0x57a328 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x57a328 | 1 |
| expr_3 | ExprNode | None (ram, 0x57a48c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x57a34c | 2 |
| expr_5 | ExprNode | None (ram, 0x57a48c, 1), (unique, 0x10000022, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57a34c | 3 |
| expr_7 | ExprNode | (unique, 0x10000015, 1) (ram, 0xcba913, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57a34c | 4 |
| expr_9 | ExprNode | (unique, 0x10000016, 1) (ram, 0xcab994, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57a34c | 5 |
| expr_11 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57a368 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (ram, 0xcab990, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x57a36c | 7 |
| expr_15 | ExprNode | None (ram, 0x57a48c, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | load | 0x57a374 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | load | 0x57a38c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | load | 0x57a398 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57a398 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x57a3a0 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57a3a0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | load | 0x57a3a8 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57a3a8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x57a3b0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57a3b0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x57a3b8 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57a3b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x57a3c0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x57a3c0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x57a3c8 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57a3c8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x57a3e0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57a3e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57a3f0 | 26 |
| expr_53 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8), (const, 0xcab9a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57a3f8 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0x7d0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57a3fc | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x1388, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57a400 | 29 |
| expr_59 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57a404 | 30 |
| expr_61 | ExprNode | (unique, 0x50c00, 2) (unique, 0x1000007b, 2), (const, 0xf, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57a404 | 31 |
| expr_63 | ExprNode | (unique, 0x10000017, 2) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57a404 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007b, 2) (unique, 0x10000017, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x57a408 | 33 |
| expr_67 | ExprNode | (register, 0x107, 1) (unique, 0x7c800, 2), (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x57a40c | 34 |
| expr_69 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x57a410 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57a410 | 36 |
| expr_73 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x57a410 | 37 |
| expr_75 | ExprNode | (unique, 0x3c500, 2) (unique, 0x50c00, 2), (unique, 0x3c500, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x57a414 | 38 |
| expr_77 | ExprNode | (unique, 0x50c00, 2) (unique, 0x1000007d, 2), (const, 0xf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x57a414 | 39 |
| expr_79 | ExprNode | (unique, 0x10000019, 2) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57a414 | 40 |
| expr_81 | ExprNode | (unique, 0x1000007d, 2) (unique, 0x10000019, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x57a418 | 41 |
| expr_83 | ExprNode | (register, 0x107, 1) (unique, 0x7c800, 2), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x57a41c | 42 |
| expr_85 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x57a420 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x57a420 | 44 |
| expr_89 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x57a420 | 45 |
| expr_91 | ExprNode | (unique, 0x3c500, 2) (unique, 0x50c00, 2), (unique, 0x3c500, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x57a424 | 46 |
| expr_93 | ExprNode | (unique, 0x50c00, 2) (unique, 0x1000007f, 2), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57a424 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001b, 2) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57a424 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007f, 2) (unique, 0x1000001b, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x57a428 | 49 |
| expr_99 | ExprNode | (register, 0x107, 1) (unique, 0x7c800, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x57a42c | 50 |
| expr_101 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x57a430 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x57a430 | 52 |
| expr_105 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x57a430 | 53 |
| expr_107 | ExprNode | (unique, 0x3c500, 2) (unique, 0x50c00, 2), (unique, 0x3c500, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x57a434 | 54 |
| expr_109 | ExprNode | (unique, 0x50c00, 2) (unique, 0x10000081, 2), (const, 0xf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x57a434 | 55 |
| expr_111 | ExprNode | (unique, 0x1000001d, 2) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57a434 | 56 |
| expr_113 | ExprNode | (unique, 0x10000081, 2) (unique, 0x1000001d, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x57a438 | 57 |
| expr_115 | ExprNode | (register, 0x107, 1) (unique, 0x7c800, 2), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x57a43c | 58 |
| expr_117 | ExprNode | (unique, 0x7c800, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x57a440 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x57a440 | 60 |
| expr_121 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x57a440 | 61 |
| expr_123 | ExprNode | (unique, 0x3c500, 2) (unique, 0x50c00, 2), (unique, 0x3c500, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x57a444 | 62 |
| expr_125 | ExprNode | (register, 0x107, 1) (unique, 0x7c800, 2), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x57a450 | 63 |
| expr_127 | ExprNode | (ram, 0xcab9e8, 2) (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x57a460 | 64 |
| expr_129 | ExprNode | (unique, 0x50c00, 2) (unique, 0x10000083, 2), (const, 0xf, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57a460 | 65 |
| expr_131 | ExprNode | (unique, 0x1000001f, 2) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57a460 | 66 |
| expr_133 | ExprNode | (unique, 0x10000083, 2) (unique, 0x1000001f, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x57a464 | 67 |
| expr_135 | ExprNode | (ram, 0xcab996, 2) (const, 0x2, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x57a468 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x57a468 | 69 |
| expr_139 | ExprNode | (unique, 0x3c500, 2) (const, 0x1, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x57a468 | 70 |
| expr_141 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x57a48c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57a48c | 72 |
| expr_145 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57a48c | 73 |
| expr_147 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x57a48c | 74 |
| expr_149 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x57a48c | 75 |
| expr_151 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)... | — | — |
| stmt_152 | StmtNode | assignment | 0x57a48c | 76 |
| expr_153 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57a48c | 77 |
| expr_155 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x57a48c | 78 |
| expr_157 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57a48c | 79 |
| expr_159 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4)... | — | — |
| stmt_160 | StmtNode | assignment | 0x57a48c | 80 |
| expr_161 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57a48c | 81 |
| expr_163 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4)... | — | — |
| stmt_164 | StmtNode | assignment | 0x57a48c | 82 |
| expr_165 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57a48c | 83 |
| expr_167 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4)... | — | — |
| stmt_168 | StmtNode | assignment | 0x57a48c | 84 |
| expr_169 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57a48c | 85 |
| expr_171 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4)... | — | — |
| stmt_172 | StmtNode | assignment | 0x57a48c | 86 |
| expr_173 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57a48c | 87 |
| expr_175 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x57a48c | 88 |
| expr_177 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x57a48c | 89 |
| expr_179 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4)... | — | — |
| stmt_180 | StmtNode | assignment | 0x57a48c | 90 |
| expr_181 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57a48c | 91 |
| expr_183 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4)... | — | — |
| stmt_184 | StmtNode | assignment | 0x57a48c | 92 |
| expr_185 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x57a48c | 93 |
| expr_187 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4)... | — | — |
| stmt_188 | StmtNode | assignment | 0x57a48c | 94 |
| expr_189 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x57a48c | 95 |
| expr_191 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4)... | — | — |
| stmt_192 | StmtNode | assignment | 0x57a48c | 96 |
| expr_193 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x57a48c | 97 |
| expr_195 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4)... | — | — |
| stmt_196 | StmtNode | assignment | 0x57a48c | 98 |
| expr_197 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x57a48c | 99 |
| expr_199 | ExprNode | (ram, 0xcab9c8, 2) (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2)... | — | — |
| stmt_200 | StmtNode | assignment | 0x57a48c | 100 |
| expr_201 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x57a48c | 101 |
| expr_203 | ExprNode | (ram, 0xcab9ca, 2) (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2)... | — | — |
| stmt_204 | StmtNode | assignment | 0x57a48c | 102 |
| expr_205 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x57a48c | 103 |
| expr_207 | ExprNode | (ram, 0xcab9cc, 2) (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2)... | — | — |
| stmt_208 | StmtNode | assignment | 0x57a48c | 104 |
| expr_209 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x57a48c | 105 |
| expr_211 | ExprNode | (ram, 0xcab9ce, 2) (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2)... | — | — |
| stmt_212 | StmtNode | assignment | 0x57a48c | 106 |
| expr_213 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x57a48c | 107 |
| expr_215 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2)... | — | — |
| stmt_216 | StmtNode | assignment | 0x57a48c | 108 |
| expr_217 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57a48c | 109 |
| expr_219 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)... | — | — |
| stmt_220 | StmtNode | assignment | 0x57a48c | 110 |
| expr_221 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x57a48c | 111 |
| expr_223 | ExprNode | (ram, 0xcab9e0, 4) (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4)... | — | — |
| stmt_224 | StmtNode | assignment | 0x57a48c | 112 |
| expr_225 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x57a48c | 113 |
| expr_227 | ExprNode | (ram, 0xcab9e4, 4) (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4)... | — | — |
| stmt_228 | StmtNode | assignment | 0x57a48c | 114 |
| expr_229 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x57a48c | 115 |
| expr_231 | ExprNode | (ram, 0xcab9e8, 2) (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)... | — | — |
| stmt_232 | StmtNode | assignment | 0x57a48c | 116 |
| expr_233 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x57a48c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57a328 | (unique, 0x31300, 1) = int_equal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 1 | 0x57a328 | if ((unique, 0x31300, 1)) goto (ram, 0x57a48c, 1) |  | (ram, 0x57a48c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x57a34c | if ((unique, 0x10000022, 1)) goto (ram, 0x57a48c, 1) |  | (ram, 0x57a48c, 1), (unique, 0x10000022, 1) | inferred |
| 3 | 0x57a34c | (unique, 0x10000015, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x10000015, 1) | (ram, 0xcba913, 1) | inferred |
| 4 | 0x57a34c | (unique, 0x10000016, 1) = int_equal((ram, 0xcab994, 1), (const, 0x0, 1)) | (unique, 0x10000016, 1) | (ram, 0xcab994, 1), (const, 0x0, 1) | inferred |
| 5 | 0x57a34c | (unique, 0x10000022, 1) = bool_and((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 6 | 0x57a368 | (register, 0x105, 1) = int_lessequal((ram, 0xcab990, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (ram, 0xcab990, 4), (ram, 0xcdc558, 4) | inferred |
| 7 | 0x57a36c | if ((register, 0x105, 1)) goto (ram, 0x57a48c, 1) |  | (ram, 0x57a48c, 1), (register, 0x105, 1) | inferred |
| 8 | 0x57a374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x57a38c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 10 | 0x57a398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x57a398 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x57a3a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x57a3a0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x57a3a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x57a3a8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 16 | 0x57a3b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x57a3b0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 18 | 0x57a3b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x57a3b8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 20 | 0x57a3c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x57a3c0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 22 | 0x57a3c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x57a3c8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 24 | 0x57a3e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x57a3e0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 26 | 0x57a3f0 | (ram, 0xcab9d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcab9a0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8), (const, 0xcab9a0, 8) | inferred |
| 27 | 0x57a3f8 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0x7d0, 4) | exact |
| 28 | 0x57a3fc | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x1388, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x1388, 4) | exact |
| 29 | 0x57a400 | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x57a404 | (unique, 0x50c00, 2) = int_right((unique, 0x1000007b, 2), (const, 0xf, 4)) | (unique, 0x50c00, 2) | (unique, 0x1000007b, 2), (const, 0xf, 4) | inferred |
| 31 | 0x57a404 | (unique, 0x10000017, 2) = subpiece((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x10000017, 2) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x57a404 | (unique, 0x1000007b, 2) = cast((unique, 0x10000017, 2)) | (unique, 0x1000007b, 2) | (unique, 0x10000017, 2) | inferred |
| 33 | 0x57a408 | (register, 0x107, 1) = int_sless((unique, 0x7c800, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (unique, 0x7c800, 2), (const, 0x0, 2) | inferred |
| 34 | 0x57a40c | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x57a410 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 36 | 0x57a410 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 37 | 0x57a410 | (unique, 0x3c500, 2) = phi((unique, 0x50c00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x50c00, 2), (unique, 0x3c500, 2) | inferred |
| 38 | 0x57a414 | (unique, 0x50c00, 2) = int_right((unique, 0x1000007d, 2), (const, 0xf, 4)) | (unique, 0x50c00, 2) | (unique, 0x1000007d, 2), (const, 0xf, 4) | inferred |
| 39 | 0x57a414 | (unique, 0x10000019, 2) = subpiece((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x10000019, 2) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 40 | 0x57a414 | (unique, 0x1000007d, 2) = cast((unique, 0x10000019, 2)) | (unique, 0x1000007d, 2) | (unique, 0x10000019, 2) | inferred |
| 41 | 0x57a418 | (register, 0x107, 1) = int_sless((unique, 0x7c800, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (unique, 0x7c800, 2), (const, 0x0, 2) | inferred |
| 42 | 0x57a41c | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x57a420 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 44 | 0x57a420 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 45 | 0x57a420 | (unique, 0x3c500, 2) = phi((unique, 0x50c00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x50c00, 2), (unique, 0x3c500, 2) | inferred |
| 46 | 0x57a424 | (unique, 0x50c00, 2) = int_right((unique, 0x1000007f, 2), (const, 0xf, 4)) | (unique, 0x50c00, 2) | (unique, 0x1000007f, 2), (const, 0xf, 4) | inferred |
| 47 | 0x57a424 | (unique, 0x1000001b, 2) = subpiece((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1000001b, 2) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 48 | 0x57a424 | (unique, 0x1000007f, 2) = cast((unique, 0x1000001b, 2)) | (unique, 0x1000007f, 2) | (unique, 0x1000001b, 2) | inferred |
| 49 | 0x57a428 | (register, 0x107, 1) = int_sless((unique, 0x7c800, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (unique, 0x7c800, 2), (const, 0x0, 2) | inferred |
| 50 | 0x57a42c | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 51 | 0x57a430 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 52 | 0x57a430 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 53 | 0x57a430 | (unique, 0x3c500, 2) = phi((unique, 0x50c00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x50c00, 2), (unique, 0x3c500, 2) | inferred |
| 54 | 0x57a434 | (unique, 0x50c00, 2) = int_right((unique, 0x10000081, 2), (const, 0xf, 4)) | (unique, 0x50c00, 2) | (unique, 0x10000081, 2), (const, 0xf, 4) | inferred |
| 55 | 0x57a434 | (unique, 0x1000001d, 2) = subpiece((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1000001d, 2) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 56 | 0x57a434 | (unique, 0x10000081, 2) = cast((unique, 0x1000001d, 2)) | (unique, 0x10000081, 2) | (unique, 0x1000001d, 2) | inferred |
| 57 | 0x57a438 | (register, 0x107, 1) = int_sless((unique, 0x7c800, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (unique, 0x7c800, 2), (const, 0x0, 2) | inferred |
| 58 | 0x57a43c | (unique, 0x7c800, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x57a440 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 60 | 0x57a440 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 61 | 0x57a440 | (unique, 0x3c500, 2) = phi((unique, 0x50c00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x50c00, 2), (unique, 0x3c500, 2) | inferred |
| 62 | 0x57a444 | (register, 0x107, 1) = int_sless((unique, 0x7c800, 2), (const, 0x0, 2)) | (register, 0x107, 1) | (unique, 0x7c800, 2), (const, 0x0, 2) | inferred |
| 63 | 0x57a450 | (ram, 0xcab9e8, 2) = copy((const, 0x0, 2)) | (ram, 0xcab9e8, 2) | (const, 0x0, 2) | inferred |
| 64 | 0x57a460 | (unique, 0x50c00, 2) = int_right((unique, 0x10000083, 2), (const, 0xf, 4)) | (unique, 0x50c00, 2) | (unique, 0x10000083, 2), (const, 0xf, 4) | inferred |
| 65 | 0x57a460 | (unique, 0x1000001f, 2) = subpiece((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x1000001f, 2) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 66 | 0x57a460 | (unique, 0x10000083, 2) = cast((unique, 0x1000001f, 2)) | (unique, 0x10000083, 2) | (unique, 0x1000001f, 2) | inferred |
| 67 | 0x57a464 | (ram, 0xcab996, 2) = copy((const, 0x2, 2)) | (ram, 0xcab996, 2) | (const, 0x2, 2) | inferred |
| 68 | 0x57a468 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 69 | 0x57a468 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 70 | 0x57a468 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x57a48c | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x57a48c | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 73 | 0x57a48c | (ram, 0xcab994, 1) = copy((ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1) | inferred |
| 74 | 0x57a48c | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 75 | 0x57a48c | (ram, 0xcab996, 2) = phi((ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0xcab996, 2), (ram, 0... | inferred |
| 76 | 0x57a48c | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 77 | 0x57a48c | (ram, 0xcab998, 8) = phi((ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (unique, 0x1000006b, 8), (unique, 0x1000006b, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (ram, 0xcab998, 8), (ram, 0xcab998, 8), (unique... | inferred |
| 78 | 0x57a48c | (ram, 0xcab9a0, 4) = copy((ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4) | inferred |
| 79 | 0x57a48c | (ram, 0xcab9a0, 4) = phi((ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (ram, 0xcab9a0, 4), (unique... | inferred |
| 80 | 0x57a48c | (ram, 0xcab9a4, 4) = copy((ram, 0xcab9a4, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4) | inferred |
| 81 | 0x57a48c | (ram, 0xcab9a4, 4) = phi((ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (ram, 0xcab9a4, 4), (unique... | inferred |
| 82 | 0x57a48c | (ram, 0xcab9a8, 4) = copy((ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4) | inferred |
| 83 | 0x57a48c | (ram, 0xcab9a8, 4) = phi((ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (ram, 0xcab9a8, 4), (unique... | inferred |
| 84 | 0x57a48c | (ram, 0xcab9ac, 4) = copy((ram, 0xcab9ac, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4) | inferred |
| 85 | 0x57a48c | (ram, 0xcab9ac, 4) = phi((ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (ram, 0xcab9ac, 4), (unique... | inferred |
| 86 | 0x57a48c | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 87 | 0x57a48c | (ram, 0xcab9b0, 4) = phi((ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (ram, 0xcab9b0, 4), (unique... | inferred |
| 88 | 0x57a48c | (ram, 0xcab9b4, 4) = copy((ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4) | inferred |
| 89 | 0x57a48c | (ram, 0xcab9b4, 4) = phi((ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (ram, 0xcab9b4, 4), (unique... | inferred |
| 90 | 0x57a48c | (ram, 0xcab9b8, 4) = copy((ram, 0xcab9b8, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4) | inferred |
| 91 | 0x57a48c | (ram, 0xcab9b8, 4) = phi((ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (ram, 0xcab9b8, 4), (unique... | inferred |
| 92 | 0x57a48c | (ram, 0xcab9bc, 4) = copy((ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4) | inferred |
| 93 | 0x57a48c | (ram, 0xcab9bc, 4) = phi((ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (ram, 0xcab9bc, 4), (unique... | inferred |
| 94 | 0x57a48c | (ram, 0xcab9c0, 4) = copy((ram, 0xcab9c0, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4) | inferred |
| 95 | 0x57a48c | (ram, 0xcab9c0, 4) = phi((ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (ram, 0xcab9c0, 4), (unique... | inferred |
| 96 | 0x57a48c | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 97 | 0x57a48c | (ram, 0xcab9c4, 4) = phi((ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (ram, 0xcab9c4, 4), (unique... | inferred |
| 98 | 0x57a48c | (ram, 0xcab9c8, 2) = copy((ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2) | inferred |
| 99 | 0x57a48c | (ram, 0xcab9c8, 2) = phi((ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (unique, 0x3c500, 2), (unique, 0x3c500, 2)) | (ram, 0xcab9c8, 2) | (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (ram, 0xcab9c8, 2), (unique... | inferred |
| 100 | 0x57a48c | (ram, 0xcab9ca, 2) = copy((ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2) | inferred |
| 101 | 0x57a48c | (ram, 0xcab9ca, 2) = phi((ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (unique, 0x3c500, 2), (unique, 0x3c500, 2)) | (ram, 0xcab9ca, 2) | (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (ram, 0xcab9ca, 2), (unique... | inferred |
| 102 | 0x57a48c | (ram, 0xcab9cc, 2) = copy((ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2) | inferred |
| 103 | 0x57a48c | (ram, 0xcab9cc, 2) = phi((ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (unique, 0x3c500, 2), (unique, 0x3c500, 2)) | (ram, 0xcab9cc, 2) | (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (ram, 0xcab9cc, 2), (unique... | inferred |
| 104 | 0x57a48c | (ram, 0xcab9ce, 2) = copy((ram, 0xcab9ce, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2) | inferred |
| 105 | 0x57a48c | (ram, 0xcab9ce, 2) = phi((ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (unique, 0x3c500, 2), (unique, 0x3c500, 2)) | (ram, 0xcab9ce, 2) | (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (ram, 0xcab9ce, 2), (unique... | inferred |
| 106 | 0x57a48c | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 107 | 0x57a48c | (ram, 0xcab9d0, 2) = phi((ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (unique, 0x50c00, 2), (unique, 0x3c500, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (ram, 0xcab9d0, 2), (unique... | inferred |
| 108 | 0x57a48c | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 109 | 0x57a48c | (ram, 0xcab9d8, 8) = phi((ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0xcab9d8, 8), (ram, 0... | inferred |
| 110 | 0x57a48c | (ram, 0xcab9e0, 4) = copy((ram, 0xcab9e0, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4) | inferred |
| 111 | 0x57a48c | (ram, 0xcab9e0, 4) = phi((ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (ram, 0xcab9e0, 4) | (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (ram, 0xcab9e0, 4), (unique... | inferred |
| 112 | 0x57a48c | (ram, 0xcab9e4, 4) = copy((ram, 0xcab9e4, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4) | inferred |
| 113 | 0x57a48c | (ram, 0xcab9e4, 4) = phi((ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (ram, 0xcab9e4, 4) | (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (ram, 0xcab9e4, 4), (unique... | inferred |
| 114 | 0x57a48c | (ram, 0xcab9e8, 2) = copy((ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2) | inferred |
| 115 | 0x57a48c | (ram, 0xcab9e8, 2) = phi((ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2)) | (ram, 0xcab9e8, 2) | (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0xcab9e8, 2), (ram, 0... | inferred |
| 116 | 0x57a48c | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 117 | 0x57a48c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x57a31c\n0x57a328"]
    BB1["Block 1\n0x57a32c\n0x57a34c"]
    BB2["Block 2\n0x57a350\n0x57a36c"]
    BB3["Block 3\n0x57a370\n0x57a410"]
    BB4["Block 4\n0x57a410\n0x57a410"]
    BB5["Block 5\n0x57a410\n0x57a420"]
    BB6["Block 6\n0x57a420\n0x57a420"]
    BB7["Block 7\n0x57a420\n0x57a430"]
    BB8["Block 8\n0x57a430\n0x57a430"]
    BB9["Block 9\n0x57a430\n0x57a440"]
    BB10["Block 10\n0x57a440\n0x57a440"]
    BB11["Block 11\n0x57a440\n0x57a468"]
    BB12["Block 12\n0x57a468\n0x57a468"]
    BB13["Block 13\n0x57a48c\n0x57a48c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57a31c | 0x57a328 | 0 | 2 |
| 1 | 0x57a32c | 0x57a34c | 1 | 2 |
| 2 | 0x57a350 | 0x57a36c | 1 | 2 |
| 3 | 0x57a370 | 0x57a410 | 1 | 2 |
| 4 | 0x57a410 | 0x57a410 | 1 | 1 |
| 5 | 0x57a410 | 0x57a420 | 2 | 2 |
| 6 | 0x57a420 | 0x57a420 | 1 | 1 |
| 7 | 0x57a420 | 0x57a430 | 2 | 2 |
| 8 | 0x57a430 | 0x57a430 | 1 | 1 |
| 9 | 0x57a430 | 0x57a440 | 2 | 2 |
| 10 | 0x57a440 | 0x57a440 | 1 | 1 |
| 11 | 0x57a440 | 0x57a468 | 2 | 2 |
| 12 | 0x57a468 | 0x57a468 | 1 | 1 |
| 13 | 0x57a48c | 0x57a48c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x57a31c\n0x57a32b"]
    BB1["Block 1\n0x57a32c\n0x57a34f"]
    BB2["Block 2\n0x57a350\n0x57a36f"]
    BB3["Block 3\n0x57a370\n0x57a48b"]
    BB4["Block 4\n0x57a48c\n0x57a48f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57a31c | 0x57a32b | 4 |
| 1 | 0x57a32c | 0x57a34f | 9 |
| 2 | 0x57a350 | 0x57a36f | 8 |
| 3 | 0x57a370 | 0x57a48b | 71 |
| 4 | 0x57a48c | 0x57a48f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLastSeenSlots | tScannerSlot * |
| parameter | pCrimeSlots | tScannerSlot * |
| parameter | this | CAEPoliceScannerAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8769d8` | — | — | INDIRECTION | No | Yes |
| `0x8c8400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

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
