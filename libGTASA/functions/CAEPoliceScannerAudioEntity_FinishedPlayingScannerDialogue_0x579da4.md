# Function: `FinishedPlayingScannerDialogue`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579da4` |
| **Signature** | `void FinishedPlayingScannerDialogue(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x579da4` .. `0x579e67` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1571
DWARF DIE: 8d3abf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579da4
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: void FinishedPlayingScannerDialogue(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEPoliceScannerAudioEntity.cpp:1571
   DWARF DIE: 8d3abf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue(void)

{
                    /* Unresolved local var: Int16 i@[???] */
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
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  s_ScannerSlotSecond[2].BankID = -1;
  s_ScannerSlotSecond[2].SoundID = -1;
  s_ScannerSlotSecond[3].BankID = -1;
  s_ScannerSlotSecond[3].SoundID = -1;
  s_NextNewScannerDialogueTime = CTimer::m_snTimeInMilliseconds + 10000;
  s_nScannerPlaybackState = 0;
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
| 0 | `0x579dc0` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000009, 8), (const, 0x30, 4), (const...` | Direct function call |
| 1 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x579dc0` | **INDIRECT** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x579dc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x579dc0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x579dd4` | **PIECE** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)` | Concatenate two values into a larger one |
| 18 | `0x579dd4` | **COPY** | `(ram, 0xcab9b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 19 | `0x579dd4` | **COPY** | `(ram, 0xcab9b2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 20 | `0x579dd8` | **PIECE** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)` | Concatenate two values into a larger one |
| 21 | `0x579dd8` | **PIECE** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)` | Concatenate two values into a larger one |
| 22 | `0x579dd8` | **PIECE** | `(ram, 0xcab9a0, 4)` | `(ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)` | Concatenate two values into a larger one |
| 23 | `0x579dd8` | **COPY** | `(ram, 0xcab9a0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 24 | `0x579dd8` | **COPY** | `(ram, 0xcab9a2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 25 | `0x579dd8` | **PIECE** | `(ram, 0xcab9a4, 4)` | `(ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)` | Concatenate two values into a larger one |
| 26 | `0x579dd8` | **COPY** | `(ram, 0xcab9a4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 27 | `0x579dd8` | **COPY** | `(ram, 0xcab9a6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 28 | `0x579dd8` | **PIECE** | `(ram, 0xcab9a8, 4)` | `(ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)` | Concatenate two values into a larger one |
| 29 | `0x579dd8` | **COPY** | `(ram, 0xcab9a8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 30 | `0x579dd8` | **COPY** | `(ram, 0xcab9aa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 31 | `0x579dd8` | **PIECE** | `(ram, 0xcab9ac, 4)` | `(ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)` | Concatenate two values into a larger one |
| 32 | `0x579dd8` | **COPY** | `(ram, 0xcab9ac, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 33 | `0x579dd8` | **COPY** | `(ram, 0xcab9ae, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 34 | `0x579de4` | **PIECE** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)` | Concatenate two values into a larger one |
| 35 | `0x579de4` | **COPY** | `(ram, 0xcab9c4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 36 | `0x579de4` | **COPY** | `(ram, 0xcab9c6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 37 | `0x579df0` | **PIECE** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)` | Concatenate two values into a larger one |
| 38 | `0x579df0` | **PIECE** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)` | Concatenate two values into a larger one |
| 39 | `0x579df0` | **PIECE** | `(ram, 0xcab9b4, 4)` | `(ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)` | Concatenate two values into a larger one |
| 40 | `0x579df0` | **COPY** | `(ram, 0xcab9b4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 41 | `0x579df0` | **COPY** | `(ram, 0xcab9b6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 42 | `0x579df0` | **PIECE** | `(ram, 0xcab9b8, 4)` | `(ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)` | Concatenate two values into a larger one |
| 43 | `0x579df0` | **COPY** | `(ram, 0xcab9b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 44 | `0x579df0` | **COPY** | `(ram, 0xcab9ba, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 45 | `0x579df0` | **PIECE** | `(ram, 0xcab9bc, 4)` | `(ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)` | Concatenate two values into a larger one |
| 46 | `0x579df0` | **COPY** | `(ram, 0xcab9bc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 47 | `0x579df0` | **COPY** | `(ram, 0xcab9be, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 48 | `0x579df0` | **PIECE** | `(ram, 0xcab9c0, 4)` | `(ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)` | Concatenate two values into a larger one |
| 49 | `0x579df0` | **COPY** | `(ram, 0xcab9c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 50 | `0x579df0` | **COPY** | `(ram, 0xcab9c2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 51 | `0x579e04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x2710, 4)` | Integer addition |
| 52 | `0x579e10` | **COPY** | `(ram, 0xcab990, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 53 | `0x579e24` | **COPY** | `(ram, 0xcab996, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 54 | `0x579e30` | **COPY** | `(ram, 0xcab998, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x579e3c` | **COPY** | `(ram, 0xcab9d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x579e48` | **COPY** | `(ram, 0xcab9f8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x579e50` | **COPY** | `(ram, 0xcab9fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x579e58` | **PIECE** | `(ram, 0xcab9cc, 4)` | `(ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)` | Concatenate two values into a larger one |
| 59 | `0x579e58` | **PIECE** | `(ram, 0xcab9ca, 6)` | `(ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)` | Concatenate two values into a larger one |
| 60 | `0x579e58` | **PIECE** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)` | Concatenate two values into a larger one |
| 61 | `0x579e58` | **COPY** | `(ram, 0xcab9c8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 62 | `0x579e58` | **COPY** | `(ram, 0xcab9ca, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 63 | `0x579e58` | **COPY** | `(ram, 0xcab9cc, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 64 | `0x579e58` | **COPY** | `(ram, 0xcab9ce, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 65 | `0x579e5c` | **COPY** | `(ram, 0xcab9d0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 66 | `0x579e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x579e64` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 68 | `0x579e64` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 69 | `0x579e64` | **COPY** | `(ram, 0xcab998, 8)` | `(ram, 0xcab998, 8)` | Direct copy/assignment of a value |
| 70 | `0x579e64` | **COPY** | `(ram, 0xcab9a0, 8)` | `(ram, 0xcab9a0, 8)` | Direct copy/assignment of a value |
| 71 | `0x579e64` | **COPY** | `(ram, 0xcab9a8, 8)` | `(ram, 0xcab9a8, 8)` | Direct copy/assignment of a value |
| 72 | `0x579e64` | **COPY** | `(ram, 0xcab9b0, 4)` | `(ram, 0xcab9b0, 4)` | Direct copy/assignment of a value |
| 73 | `0x579e64` | **COPY** | `(ram, 0xcab9b4, 8)` | `(ram, 0xcab9b4, 8)` | Direct copy/assignment of a value |
| 74 | `0x579e64` | **COPY** | `(ram, 0xcab9bc, 8)` | `(ram, 0xcab9bc, 8)` | Direct copy/assignment of a value |
| 75 | `0x579e64` | **COPY** | `(ram, 0xcab9c4, 4)` | `(ram, 0xcab9c4, 4)` | Direct copy/assignment of a value |
| 76 | `0x579e64` | **COPY** | `(ram, 0xcab9c8, 8)` | `(ram, 0xcab9c8, 8)` | Direct copy/assignment of a value |
| 77 | `0x579e64` | **COPY** | `(ram, 0xcab9d0, 2)` | `(ram, 0xcab9d0, 2)` | Direct copy/assignment of a value |
| 78 | `0x579e64` | **COPY** | `(ram, 0xcab9d8, 8)` | `(ram, 0xcab9d8, 8)` | Direct copy/assignment of a value |
| 79 | `0x579e64` | **COPY** | `(ram, 0xcab9f8, 1)` | `(ram, 0xcab9f8, 1)` | Direct copy/assignment of a value |
| 80 | `0x579e64` | **COPY** | `(ram, 0xcab9fc, 4)` | `(ram, 0xcab9fc, 4)` | Direct copy/assignment of a value |
| 81 | `0x579e64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579da4 | — |
| stmt_0 | StmtNode | call | 0x579dc0 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000009, 8), (const, 0x30, 4), (const, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x579dc0 | 1 |
| expr_3 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x579dc0 | 2 |
| expr_5 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x579dc0 | 3 |
| expr_7 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x579dc0 | 4 |
| expr_9 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x579dc0 | 5 |
| expr_11 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x579dc0 | 6 |
| expr_13 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x579dc0 | 7 |
| expr_15 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x579dc0 | 8 |
| expr_17 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x579dc0 | 9 |
| expr_19 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x579dc0 | 10 |
| expr_21 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x579dc0 | 11 |
| expr_23 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x579dc0 | 12 |
| expr_25 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x579dc0 | 13 |
| expr_27 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x579dc0 | 14 |
| expr_29 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4), (const, 0x19, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x579dc0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x579dc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x579dd4 | 17 |
| expr_35 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x579dd4 | 18 |
| expr_37 | ExprNode | (ram, 0xcab9b0, 2) (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x579dd4 | 19 |
| expr_39 | ExprNode | (ram, 0xcab9b2, 2) (const, 0xffff, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x579dd8 | 20 |
| expr_41 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x579dd8 | 21 |
| expr_43 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x579dd8 | 22 |
| expr_45 | ExprNode | (ram, 0xcab9a0, 4) (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x579dd8 | 23 |
| expr_47 | ExprNode | (ram, 0xcab9a0, 2) (const, 0xffff, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x579dd8 | 24 |
| expr_49 | ExprNode | (ram, 0xcab9a2, 2) (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x579dd8 | 25 |
| expr_51 | ExprNode | (ram, 0xcab9a4, 4) (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x579dd8 | 26 |
| expr_53 | ExprNode | (ram, 0xcab9a4, 2) (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x579dd8 | 27 |
| expr_55 | ExprNode | (ram, 0xcab9a6, 2) (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x579dd8 | 28 |
| expr_57 | ExprNode | (ram, 0xcab9a8, 4) (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x579dd8 | 29 |
| expr_59 | ExprNode | (ram, 0xcab9a8, 2) (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x579dd8 | 30 |
| expr_61 | ExprNode | (ram, 0xcab9aa, 2) (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x579dd8 | 31 |
| expr_63 | ExprNode | (ram, 0xcab9ac, 4) (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x579dd8 | 32 |
| expr_65 | ExprNode | (ram, 0xcab9ac, 2) (const, 0xffff, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x579dd8 | 33 |
| expr_67 | ExprNode | (ram, 0xcab9ae, 2) (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x579de4 | 34 |
| expr_69 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x579de4 | 35 |
| expr_71 | ExprNode | (ram, 0xcab9c4, 2) (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x579de4 | 36 |
| expr_73 | ExprNode | (ram, 0xcab9c6, 2) (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x579df0 | 37 |
| expr_75 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x579df0 | 38 |
| expr_77 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x579df0 | 39 |
| expr_79 | ExprNode | (ram, 0xcab9b4, 4) (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x579df0 | 40 |
| expr_81 | ExprNode | (ram, 0xcab9b4, 2) (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x579df0 | 41 |
| expr_83 | ExprNode | (ram, 0xcab9b6, 2) (const, 0xffff, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x579df0 | 42 |
| expr_85 | ExprNode | (ram, 0xcab9b8, 4) (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x579df0 | 43 |
| expr_87 | ExprNode | (ram, 0xcab9b8, 2) (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x579df0 | 44 |
| expr_89 | ExprNode | (ram, 0xcab9ba, 2) (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x579df0 | 45 |
| expr_91 | ExprNode | (ram, 0xcab9bc, 4) (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x579df0 | 46 |
| expr_93 | ExprNode | (ram, 0xcab9bc, 2) (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x579df0 | 47 |
| expr_95 | ExprNode | (ram, 0xcab9be, 2) (const, 0xffff, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x579df0 | 48 |
| expr_97 | ExprNode | (ram, 0xcab9c0, 4) (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x579df0 | 49 |
| expr_99 | ExprNode | (ram, 0xcab9c0, 2) (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x579df0 | 50 |
| expr_101 | ExprNode | (ram, 0xcab9c2, 2) (const, 0xffff, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x579e04 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x2710, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x579e10 | 52 |
| expr_105 | ExprNode | (ram, 0xcab990, 4) (unique, 0x23d00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x579e24 | 53 |
| expr_107 | ExprNode | (ram, 0xcab996, 2) (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x579e30 | 54 |
| expr_109 | ExprNode | (ram, 0xcab998, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x579e3c | 55 |
| expr_111 | ExprNode | (ram, 0xcab9d8, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x579e48 | 56 |
| expr_113 | ExprNode | (ram, 0xcab9f8, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x579e50 | 57 |
| expr_115 | ExprNode | (ram, 0xcab9fc, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x579e58 | 58 |
| expr_117 | ExprNode | (ram, 0xcab9cc, 4) (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x579e58 | 59 |
| expr_119 | ExprNode | (ram, 0xcab9ca, 6) (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x579e58 | 60 |
| expr_121 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x579e58 | 61 |
| expr_123 | ExprNode | (ram, 0xcab9c8, 2) (const, 0x1, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x579e58 | 62 |
| expr_125 | ExprNode | (ram, 0xcab9ca, 2) (const, 0x1, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x579e58 | 63 |
| expr_127 | ExprNode | (ram, 0xcab9cc, 2) (const, 0x1, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x579e58 | 64 |
| expr_129 | ExprNode | (ram, 0xcab9ce, 2) (const, 0x1, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x579e5c | 65 |
| expr_131 | ExprNode | (ram, 0xcab9d0, 2) (const, 0x1, 2) | — | — |
| stmt_132 | StmtNode | return | 0x579e64 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x579e64 | 67 |
| expr_135 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x579e64 | 68 |
| expr_137 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x579e64 | 69 |
| expr_139 | ExprNode | (ram, 0xcab998, 8) (ram, 0xcab998, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x579e64 | 70 |
| expr_141 | ExprNode | (ram, 0xcab9a0, 8) (ram, 0xcab9a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x579e64 | 71 |
| expr_143 | ExprNode | (ram, 0xcab9a8, 8) (ram, 0xcab9a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x579e64 | 72 |
| expr_145 | ExprNode | (ram, 0xcab9b0, 4) (ram, 0xcab9b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x579e64 | 73 |
| expr_147 | ExprNode | (ram, 0xcab9b4, 8) (ram, 0xcab9b4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x579e64 | 74 |
| expr_149 | ExprNode | (ram, 0xcab9bc, 8) (ram, 0xcab9bc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x579e64 | 75 |
| expr_151 | ExprNode | (ram, 0xcab9c4, 4) (ram, 0xcab9c4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x579e64 | 76 |
| expr_153 | ExprNode | (ram, 0xcab9c8, 8) (ram, 0xcab9c8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x579e64 | 77 |
| expr_155 | ExprNode | (ram, 0xcab9d0, 2) (ram, 0xcab9d0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x579e64 | 78 |
| expr_157 | ExprNode | (ram, 0xcab9d8, 8) (ram, 0xcab9d8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x579e64 | 79 |
| expr_159 | ExprNode | (ram, 0xcab9f8, 1) (ram, 0xcab9f8, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x579e64 | 80 |
| expr_161 | ExprNode | (ram, 0xcab9fc, 4) (ram, 0xcab9fc, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x579e64 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579dc0 | (ram, 0x31f390, 8)((unique, 0x10000009, 8), (const, 0x30, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000009, 8), (const, 0x30, 4), (con... | inferred |
| 1 | 0x579dc0 | (ram, 0xcab990, 4) = indirect((ram, 0xcab990, 4), (const, 0x19, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4), (const, 0x19, 4) | inferred |
| 2 | 0x579dc0 | (ram, 0xcab996, 2) = indirect((ram, 0xcab996, 2), (const, 0x19, 4)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2), (const, 0x19, 4) | inferred |
| 3 | 0x579dc0 | (ram, 0xcab998, 8) = indirect((ram, 0xcab998, 8), (const, 0x19, 4)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8), (const, 0x19, 4) | inferred |
| 4 | 0x579dc0 | (ram, 0xcab9a0, 8) = indirect((ram, 0xcab9a0, 8), (const, 0x19, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8), (const, 0x19, 4) | inferred |
| 5 | 0x579dc0 | (ram, 0xcab9a8, 8) = indirect((ram, 0xcab9a8, 8), (const, 0x19, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8), (const, 0x19, 4) | inferred |
| 6 | 0x579dc0 | (ram, 0xcab9b0, 4) = indirect((ram, 0xcab9b0, 4), (const, 0x19, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4), (const, 0x19, 4) | inferred |
| 7 | 0x579dc0 | (ram, 0xcab9b4, 8) = indirect((ram, 0xcab9b4, 8), (const, 0x19, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8), (const, 0x19, 4) | inferred |
| 8 | 0x579dc0 | (ram, 0xcab9bc, 8) = indirect((ram, 0xcab9bc, 8), (const, 0x19, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8), (const, 0x19, 4) | inferred |
| 9 | 0x579dc0 | (ram, 0xcab9c4, 4) = indirect((ram, 0xcab9c4, 4), (const, 0x19, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4), (const, 0x19, 4) | inferred |
| 10 | 0x579dc0 | (ram, 0xcab9c8, 8) = indirect((ram, 0xcab9c8, 8), (const, 0x19, 4)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8), (const, 0x19, 4) | inferred |
| 11 | 0x579dc0 | (ram, 0xcab9d0, 2) = indirect((ram, 0xcab9d0, 2), (const, 0x19, 4)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2), (const, 0x19, 4) | inferred |
| 12 | 0x579dc0 | (ram, 0xcab9d8, 8) = indirect((ram, 0xcab9d8, 8), (const, 0x19, 4)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8), (const, 0x19, 4) | inferred |
| 13 | 0x579dc0 | (ram, 0xcab9f8, 1) = indirect((ram, 0xcab9f8, 1), (const, 0x19, 4)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1), (const, 0x19, 4) | inferred |
| 14 | 0x579dc0 | (ram, 0xcab9fc, 4) = indirect((ram, 0xcab9fc, 4), (const, 0x19, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4), (const, 0x19, 4) | inferred |
| 15 | 0x579dc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19, 4) | inferred |
| 16 | 0x579dc0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 17 | 0x579dd4 | (ram, 0xcab9b0, 4) = piece((ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b2, 2), (ram, 0xcab9b0, 2) | inferred |
| 18 | 0x579dd4 | (ram, 0xcab9b0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b0, 2) | (const, 0xffff, 2) | inferred |
| 19 | 0x579dd4 | (ram, 0xcab9b2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b2, 2) | (const, 0xffff, 2) | inferred |
| 20 | 0x579dd8 | (ram, 0xcab9a0, 8) = piece((ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a4, 4), (ram, 0xcab9a0, 4) | inferred |
| 21 | 0x579dd8 | (ram, 0xcab9a8, 8) = piece((ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9ac, 4), (ram, 0xcab9a8, 4) | inferred |
| 22 | 0x579dd8 | (ram, 0xcab9a0, 4) = piece((ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2)) | (ram, 0xcab9a0, 4) | (ram, 0xcab9a2, 2), (ram, 0xcab9a0, 2) | inferred |
| 23 | 0x579dd8 | (ram, 0xcab9a0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a0, 2) | (const, 0xffff, 2) | inferred |
| 24 | 0x579dd8 | (ram, 0xcab9a2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a2, 2) | (const, 0xffff, 2) | inferred |
| 25 | 0x579dd8 | (ram, 0xcab9a4, 4) = piece((ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2)) | (ram, 0xcab9a4, 4) | (ram, 0xcab9a6, 2), (ram, 0xcab9a4, 2) | inferred |
| 26 | 0x579dd8 | (ram, 0xcab9a4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a4, 2) | (const, 0xffff, 2) | inferred |
| 27 | 0x579dd8 | (ram, 0xcab9a6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a6, 2) | (const, 0xffff, 2) | inferred |
| 28 | 0x579dd8 | (ram, 0xcab9a8, 4) = piece((ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2)) | (ram, 0xcab9a8, 4) | (ram, 0xcab9aa, 2), (ram, 0xcab9a8, 2) | inferred |
| 29 | 0x579dd8 | (ram, 0xcab9a8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9a8, 2) | (const, 0xffff, 2) | inferred |
| 30 | 0x579dd8 | (ram, 0xcab9aa, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9aa, 2) | (const, 0xffff, 2) | inferred |
| 31 | 0x579dd8 | (ram, 0xcab9ac, 4) = piece((ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2)) | (ram, 0xcab9ac, 4) | (ram, 0xcab9ae, 2), (ram, 0xcab9ac, 2) | inferred |
| 32 | 0x579dd8 | (ram, 0xcab9ac, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ac, 2) | (const, 0xffff, 2) | inferred |
| 33 | 0x579dd8 | (ram, 0xcab9ae, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ae, 2) | (const, 0xffff, 2) | inferred |
| 34 | 0x579de4 | (ram, 0xcab9c4, 4) = piece((ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c6, 2), (ram, 0xcab9c4, 2) | inferred |
| 35 | 0x579de4 | (ram, 0xcab9c4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c4, 2) | (const, 0xffff, 2) | inferred |
| 36 | 0x579de4 | (ram, 0xcab9c6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c6, 2) | (const, 0xffff, 2) | inferred |
| 37 | 0x579df0 | (ram, 0xcab9b4, 8) = piece((ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b8, 4), (ram, 0xcab9b4, 4) | inferred |
| 38 | 0x579df0 | (ram, 0xcab9bc, 8) = piece((ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9c0, 4), (ram, 0xcab9bc, 4) | inferred |
| 39 | 0x579df0 | (ram, 0xcab9b4, 4) = piece((ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2)) | (ram, 0xcab9b4, 4) | (ram, 0xcab9b6, 2), (ram, 0xcab9b4, 2) | inferred |
| 40 | 0x579df0 | (ram, 0xcab9b4, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b4, 2) | (const, 0xffff, 2) | inferred |
| 41 | 0x579df0 | (ram, 0xcab9b6, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b6, 2) | (const, 0xffff, 2) | inferred |
| 42 | 0x579df0 | (ram, 0xcab9b8, 4) = piece((ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2)) | (ram, 0xcab9b8, 4) | (ram, 0xcab9ba, 2), (ram, 0xcab9b8, 2) | inferred |
| 43 | 0x579df0 | (ram, 0xcab9b8, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9b8, 2) | (const, 0xffff, 2) | inferred |
| 44 | 0x579df0 | (ram, 0xcab9ba, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9ba, 2) | (const, 0xffff, 2) | inferred |
| 45 | 0x579df0 | (ram, 0xcab9bc, 4) = piece((ram, 0xcab9be, 2), (ram, 0xcab9bc, 2)) | (ram, 0xcab9bc, 4) | (ram, 0xcab9be, 2), (ram, 0xcab9bc, 2) | inferred |
| 46 | 0x579df0 | (ram, 0xcab9bc, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9bc, 2) | (const, 0xffff, 2) | inferred |
| 47 | 0x579df0 | (ram, 0xcab9be, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9be, 2) | (const, 0xffff, 2) | inferred |
| 48 | 0x579df0 | (ram, 0xcab9c0, 4) = piece((ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2)) | (ram, 0xcab9c0, 4) | (ram, 0xcab9c2, 2), (ram, 0xcab9c0, 2) | inferred |
| 49 | 0x579df0 | (ram, 0xcab9c0, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c0, 2) | (const, 0xffff, 2) | inferred |
| 50 | 0x579df0 | (ram, 0xcab9c2, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab9c2, 2) | (const, 0xffff, 2) | inferred |
| 51 | 0x579e04 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x2710, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x2710, 4) | exact |
| 52 | 0x579e10 | (ram, 0xcab990, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xcab990, 4) | (unique, 0x23d00, 4) | inferred |
| 53 | 0x579e24 | (ram, 0xcab996, 2) = copy((const, 0x0, 2)) | (ram, 0xcab996, 2) | (const, 0x0, 2) | inferred |
| 54 | 0x579e30 | (ram, 0xcab998, 8) = copy((const, 0x0, 8)) | (ram, 0xcab998, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x579e3c | (ram, 0xcab9d8, 8) = copy((const, 0x0, 8)) | (ram, 0xcab9d8, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x579e48 | (ram, 0xcab9f8, 1) = copy((const, 0x0, 1)) | (ram, 0xcab9f8, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x579e50 | (ram, 0xcab9fc, 4) = copy((const, 0x0, 4)) | (ram, 0xcab9fc, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x579e58 | (ram, 0xcab9cc, 4) = piece((ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2)) | (ram, 0xcab9cc, 4) | (ram, 0xcab9ce, 2), (ram, 0xcab9cc, 2) | inferred |
| 59 | 0x579e58 | (ram, 0xcab9ca, 6) = piece((ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2)) | (ram, 0xcab9ca, 6) | (ram, 0xcab9cc, 4), (ram, 0xcab9ca, 2) | inferred |
| 60 | 0x579e58 | (ram, 0xcab9c8, 8) = piece((ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9ca, 6), (ram, 0xcab9c8, 2) | inferred |
| 61 | 0x579e58 | (ram, 0xcab9c8, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9c8, 2) | (const, 0x1, 2) | inferred |
| 62 | 0x579e58 | (ram, 0xcab9ca, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ca, 2) | (const, 0x1, 2) | inferred |
| 63 | 0x579e58 | (ram, 0xcab9cc, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9cc, 2) | (const, 0x1, 2) | inferred |
| 64 | 0x579e58 | (ram, 0xcab9ce, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9ce, 2) | (const, 0x1, 2) | inferred |
| 65 | 0x579e5c | (ram, 0xcab9d0, 2) = copy((const, 0x1, 2)) | (ram, 0xcab9d0, 2) | (const, 0x1, 2) | inferred |
| 66 | 0x579e64 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x579e64 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 68 | 0x579e64 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 69 | 0x579e64 | (ram, 0xcab998, 8) = copy((ram, 0xcab998, 8)) | (ram, 0xcab998, 8) | (ram, 0xcab998, 8) | inferred |
| 70 | 0x579e64 | (ram, 0xcab9a0, 8) = copy((ram, 0xcab9a0, 8)) | (ram, 0xcab9a0, 8) | (ram, 0xcab9a0, 8) | inferred |
| 71 | 0x579e64 | (ram, 0xcab9a8, 8) = copy((ram, 0xcab9a8, 8)) | (ram, 0xcab9a8, 8) | (ram, 0xcab9a8, 8) | inferred |
| 72 | 0x579e64 | (ram, 0xcab9b0, 4) = copy((ram, 0xcab9b0, 4)) | (ram, 0xcab9b0, 4) | (ram, 0xcab9b0, 4) | inferred |
| 73 | 0x579e64 | (ram, 0xcab9b4, 8) = copy((ram, 0xcab9b4, 8)) | (ram, 0xcab9b4, 8) | (ram, 0xcab9b4, 8) | inferred |
| 74 | 0x579e64 | (ram, 0xcab9bc, 8) = copy((ram, 0xcab9bc, 8)) | (ram, 0xcab9bc, 8) | (ram, 0xcab9bc, 8) | inferred |
| 75 | 0x579e64 | (ram, 0xcab9c4, 4) = copy((ram, 0xcab9c4, 4)) | (ram, 0xcab9c4, 4) | (ram, 0xcab9c4, 4) | inferred |
| 76 | 0x579e64 | (ram, 0xcab9c8, 8) = copy((ram, 0xcab9c8, 8)) | (ram, 0xcab9c8, 8) | (ram, 0xcab9c8, 8) | inferred |
| 77 | 0x579e64 | (ram, 0xcab9d0, 2) = copy((ram, 0xcab9d0, 2)) | (ram, 0xcab9d0, 2) | (ram, 0xcab9d0, 2) | inferred |
| 78 | 0x579e64 | (ram, 0xcab9d8, 8) = copy((ram, 0xcab9d8, 8)) | (ram, 0xcab9d8, 8) | (ram, 0xcab9d8, 8) | inferred |
| 79 | 0x579e64 | (ram, 0xcab9f8, 1) = copy((ram, 0xcab9f8, 1)) | (ram, 0xcab9f8, 1) | (ram, 0xcab9f8, 1) | inferred |
| 80 | 0x579e64 | (ram, 0xcab9fc, 4) = copy((ram, 0xcab9fc, 4)) | (ram, 0xcab9fc, 4) | (ram, 0xcab9fc, 4) | inferred |
| 81 | 0x579e64 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x579da4\n0x579e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579da4 | 0x579e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x579da4\n0x579e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579da4 | 0x579e67 | 49 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishedPlayingScannerDialogue["FinishedPlayingScannerDialogue"]
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    FinishedPlayingScannerDialogue -->|"call"| ReportFrontendAudioEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x579dc0` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8769c8` | — | — | INDIRECTION | No | Yes |
| `0x8c83b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | WRITE | Yes | Yes |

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
