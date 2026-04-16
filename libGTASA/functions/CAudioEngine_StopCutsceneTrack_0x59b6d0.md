# Function: `StopCutsceneTrack`

> **Qualified Name:** `CAudioEngine::StopCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b6d0` |
| **Signature** | `void StopCutsceneTrack(CAudioEngine * this, Bool8 bWaitForFinish)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x59b6d0` .. `0x59b7d3` |

## Function Metadata

**Comment:**

AudioEngine.cpp:679
DWARF DIE: 93d465
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopCutsceneTrack(CAudioEngine * this, Bool8 bWaitForFinish)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b6d0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StopCutsceneTrack(CAudioEngine * this, Bool8 bWaitForFinish)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCutsceneTrack @ 0x3198d0 | CAECutsceneTrackManager
 * CALLEE: IsCutsceneTrackActive @ 0x3258a0 | CAECutsceneTrackManager
 * CALLEE: GetTrackPlayTime @ 0x32b9c0 | CAEAudioHardware
 * CALLEE: Service @ 0x31cad0 | CAECutsceneTrackManager
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: IsVehicleRadioActive @ 0x32b060 | CAERadioTrackManager
 * CALLEE: StartRadio @ 0x3278c0 | CAERadioTrackManager
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: StartRadio @ 0x31ca20 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: char | char
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:679
   DWARF DIE: 93d465
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopCutsceneTrack(CAudioEngine * this, Bool8 bWaitForFinish) */

void __thiscall CAudioEngine::StopCutsceneTrack(CAudioEngine *this,Bool8 bWaitForFinish)

{
  char cVar1;
  Bool8 BVar2;
  long lVar3;
  tVehicleAudioSettings *pSettings;
  
  CAECutsceneTrackManager::StopCutsceneTrack(&AECutsceneTrackManager);
  if (bWaitForFinish == '\0') {
    if (this->m_bPlayingMissionCompleteTrack == '\0') {
      return;
    }
    this->m_bStoppingMissionCompleteTrack = '\x01';
  }
  else {
    BVar2 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
    while (BVar2 != '\0') {
      lVar3 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
      CAECutsceneTrackManager::Service(&AECutsceneTrackManager,(int)lVar3);
      CAEAudioHardware::Service(&AEAudioHardware);
      OS_ThreadSleep(2000);
      BVar2 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
    }
    cVar1 = this->m_nActiveRadioStationBeforeCutscene;
    BVar2 = CAERadioTrackManager::IsVehicleRadioActive(&AERadioTrackManager);
    if (cVar1 < '\0') {
      if (BVar2 != '\0') {
        pSettings = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
        CAERadioTrackManager::StartRadio(&AERadioTrackManager,pSettings);
      }
    }
    else {
      if (BVar2 != '\0') {
        CAERadioTrackManager::StartRadio
                  (&AERadioTrackManager,this->m_nActiveRadioStationBeforeCutscene,'\0',0.0,'\0');
      }
      this->m_nActiveRadioStationBeforeCutscene = -1;
    }
  }
  this->m_bPlayingMissionCompleteTrack = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b6f0` | **CALL** | `` | `(ram, 0x3198d0, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 1 | `0x59b6f0` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b6f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x59b6f4` | **CBRANCH** | `` | `(ram, 0x59b794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b700` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x10000072, 8)` | Direct function call |
| 5 | `0x59b700` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59b708` | **INT_NOTEQUAL** | `(unique, 0x100000e2, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x59b708` | **CBRANCH** | `` | `(ram, 0x59b750, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 8 | `0x59b708` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x59b720` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x100000a2, 8)` | Direct function call |
| 10 | `0x59b720` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59b72c` | **CALL** | `` | `(ram, 0x31cad0, 8), (unique, 0x1000007a, 8), (register, 0x4008, 4)` | Direct function call |
| 12 | `0x59b72c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x59b72c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59b734` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 15 | `0x59b734` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59b73c` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 17 | `0x59b744` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 18 | `0x59b744` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59b754` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x59b754` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59b75c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b060, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 22 | `0x59b75c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59b764` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 24 | `0x59b764` | **CBRANCH** | `` | `(ram, 0x59b7a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x59b768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x59b768` | **CBRANCH** | `` | `(ram, 0x59b788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x59b770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x59b770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59b784` | **CALL** | `` | `(ram, 0x3278c0, 8), (unique, 0x10000092, 8), (unique, 0x4a100, 1), (c...` | Direct function call |
| 30 | `0x59b784` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59b78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 32 | `0x59b78c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59b790` | **BRANCH** | `` | `(ram, 0x59b7c0, 1)` | Unconditional jump to target address |
| 34 | `0x59b794` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 35 | `0x59b794` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59b798` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x59b798` | **CBRANCH** | `` | `(ram, 0x59b7c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x59b7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 39 | `0x59b7a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x59b7a4` | **BRANCH** | `` | `(ram, 0x59b7c0, 1)` | Unconditional jump to target address |
| 41 | `0x59b7a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x59b7a8` | **CBRANCH** | `` | `(ram, 0x59b7c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x59b7ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 44 | `0x59b7bc` | **CALL** | `` | `(ram, 0x31ca20, 8), (unique, 0x1000009a, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x59b7bc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59b7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x59b7c0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x59b7d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x59b7d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 603 | 608 | 5 |
| BVar2 | (register, 0x4000, 1) | ? | — | 39 | 610 | 571 |
| BVar2 | (register, 0x4000, 1) | ? | — | 36 | 610 | 574 |
| BVar2 | (register, 0x4000, 1) | ? | — | 62 | 610 | 548 |
| BVar2 | (register, 0x4000, 1) | ? | — | 74 | 130 | 56 |
| bWaitForFinish | (register, 0x4008, 1) | ? | — | 30 | 30 | 0 |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 69 | 79 | 10 |
| pSettings | (register, 0x4000, 8) | ? | — | 133 | 139 | 6 |
| lVar3 | (register, 0x4000, 8) | ? | — | 49 | 332 | 283 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| bWaitForFinish | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | 0x59b708 | INT_NOTEQUAL@0x59b708 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 115 | Edges: 114

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b6d0 | — |
| block_1 | BlockNode | B1 | 0x59b794 | — |
| block_2 | BlockNode | B2 | 0x59b7c4 | — |
| block_3 | BlockNode | B3 | 0x59b79c | — |
| block_4 | BlockNode | B4 | 0x59b6f8 | — |
| block_5 | BlockNode | B5 | 0x59b708 | — |
| block_6 | BlockNode | B6 | 0x59b71c | — |
| block_7 | BlockNode | B7 | 0x59b750 | — |
| block_8 | BlockNode | B8 | 0x59b7a8 | — |
| block_9 | BlockNode | B9 | 0x59b7ac | — |
| block_10 | BlockNode | B10 | 0x59b768 | — |
| block_11 | BlockNode | B11 | 0x59b76c | — |
| block_12 | BlockNode | B12 | 0x59b788 | — |
| block_13 | BlockNode | B13 | 0x59b7c0 | — |
| stmt_0 | StmtNode | call | 0x59b6f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3198d0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b6f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b6f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b6f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x59b794, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x59b700 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x10000072, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59b700 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59b708 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e2, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x59b708 | 7 |
| expr_15 | ExprNode | None (ram, 0x59b750, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59b708 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x59b720 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59b720 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_22 | StmtNode | call | 0x59b72c | 11 |
| expr_23 | ExprNode | None (ram, 0x31cad0, 8), (unique, 0x1000007a, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59b72c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59b72c | 13 |
| expr_27 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_28 | StmtNode | call | 0x59b734 | 14 |
| expr_29 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59b734 | 15 |
| expr_31 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_32 | StmtNode | call | 0x59b73c | 16 |
| expr_33 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x59b744 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59b744 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_38 | StmtNode | load | 0x59b754 | 19 |
| expr_39 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59b754 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | call | 0x59b75c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x32b060, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59b75c | 22 |
| expr_45 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59b764 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x59b764 | 24 |
| expr_49 | ExprNode | None (ram, 0x59b7a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59b768 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x59b768 | 26 |
| expr_53 | ExprNode | None (ram, 0x59b788, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | load | 0x59b770 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x59b770 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | call | 0x59b784 | 29 |
| expr_59 | ExprNode | None (ram, 0x3278c0, 8), (unique, 0x10000092, 8), (unique, 0x4a100, 1), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x59b784 | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x59b78c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x59b78c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x59b790 | 33 |
| expr_67 | ExprNode | None (ram, 0x59b7c0, 1) | — | — |
| stmt_68 | StmtNode | load | 0x59b794 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59b794 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x59b798 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x59b798 | 37 |
| expr_75 | ExprNode | None (ram, 0x59b7c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x59b7a0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x59b7a0 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x59b7a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x59b7c0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x59b7a8 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x59b7a8 | 42 |
| expr_85 | ExprNode | None (ram, 0x59b7c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x59b7ac | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x59b7bc | 44 |
| expr_89 | ExprNode | None (ram, 0x31ca20, 8), (unique, 0x1000009a, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59b7bc | 45 |
| expr_91 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x59b7c0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x59b7c0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x59b7d0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | return | 0x59b7d0 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b6f0 | (ram, 0x3198d0, 8)((unique, 0x1000006a, 8)) |  | (ram, 0x3198d0, 8), (unique, 0x1000006a, 8) | inferred |
| 1 | 0x59b6f0 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 2 | 0x59b6f4 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b6f4 | if ((unique, 0x31500, 1)) goto (ram, 0x59b794, 1) |  | (ram, 0x59b794, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b700 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x10000072, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x10000072, 8) | inferred |
| 5 | 0x59b700 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 6 | 0x59b708 | (unique, 0x100000e2, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x100000e2, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x59b708 | if ((unique, 0x100000e2, 1)) goto (ram, 0x59b750, 1) |  | (ram, 0x59b750, 1), (unique, 0x100000e2, 1) | inferred |
| 8 | 0x59b708 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x59b720 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x100000a2, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x100000a2, 8) | inferred |
| 10 | 0x59b720 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 11 | 0x59b72c | (ram, 0x31cad0, 8)((unique, 0x1000007a, 8), (register, 0x4008, 4)) |  | (ram, 0x31cad0, 8), (unique, 0x1000007a, 8), (register, 0x4008, 4) | inferred |
| 12 | 0x59b72c | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x59b72c | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 14 | 0x59b734 | (ram, 0x319fb0, 8)((unique, 0x100000aa, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x100000aa, 8) | inferred |
| 15 | 0x59b734 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 16 | 0x59b73c | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 17 | 0x59b744 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x10000082, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x10000082, 8) | inferred |
| 18 | 0x59b744 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 19 | 0x59b754 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x59b754 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 21 | 0x59b75c | (register, 0x4000, 1) = (ram, 0x32b060, 8)((unique, 0x1000008a, 8)) | (register, 0x4000, 1) | (ram, 0x32b060, 8), (unique, 0x1000008a, 8) | inferred |
| 22 | 0x59b75c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 23 | 0x59b764 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 24 | 0x59b764 | if ((unique, 0x30c00, 1)) goto (ram, 0x59b7a8, 1) |  | (ram, 0x59b7a8, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x59b768 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 26 | 0x59b768 | if ((unique, 0x31500, 1)) goto (ram, 0x59b788, 1) |  | (ram, 0x59b788, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x59b770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x59b770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 29 | 0x59b784 | (ram, 0x3278c0, 8)((unique, 0x10000092, 8), (unique, 0x4a100, 1), (const, 0x0, 1), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x3278c0, 8), (unique, 0x10000092, 8), (unique, 0x4a100, 1), ... | inferred |
| 30 | 0x59b784 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 31 | 0x59b78c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 32 | 0x59b78c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 33 | 0x59b790 | branch((ram, 0x59b7c0, 1)) |  | (ram, 0x59b7c0, 1) | inferred |
| 34 | 0x59b794 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 35 | 0x59b794 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x59b798 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x59b798 | if ((unique, 0x31500, 1)) goto (ram, 0x59b7c4, 1) |  | (ram, 0x59b7c4, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x59b7a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 39 | 0x59b7a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 40 | 0x59b7a4 | branch((ram, 0x59b7c0, 1)) |  | (ram, 0x59b7c0, 1) | inferred |
| 41 | 0x59b7a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 42 | 0x59b7a8 | if ((unique, 0x31500, 1)) goto (ram, 0x59b7c0, 1) |  | (ram, 0x59b7c0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x59b7ac | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 44 | 0x59b7bc | (ram, 0x31ca20, 8)((unique, 0x1000009a, 8), (register, 0x4000, 8)) |  | (ram, 0x31ca20, 8), (unique, 0x1000009a, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x59b7bc | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 46 | 0x59b7c0 | *((unique, 0x100000da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000da, 8), (const, 0x0, 1) | exact |
| 47 | 0x59b7c0 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x59b7d0 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x59b7d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x59b6d0\n0x59b6f4"]
    BB1["Block 1\n0x59b794\n0x59b798"]
    BB2["Block 2\n0x59b7c4\n0x59b7d0"]
    BB3["Block 3\n0x59b79c\n0x59b7a4"]
    BB4["Block 4\n0x59b6f8\n0x59b708"]
    BB5["Block 5\n0x59b708\n0x59b708"]
    BB6["Block 6\n0x59b71c\n0x59b74c"]
    BB7["Block 7\n0x59b750\n0x59b764"]
    BB8["Block 8\n0x59b7a8\n0x59b7a8"]
    BB9["Block 9\n0x59b7ac\n0x59b7bc"]
    BB10["Block 10\n0x59b768\n0x59b768"]
    BB11["Block 11\n0x59b76c\n0x59b784"]
    BB12["Block 12\n0x59b788\n0x59b790"]
    BB13["Block 13\n0x59b7c0\n0x59b7d0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b6d0 | 0x59b6f4 | 0 | 2 |
| 1 | 0x59b794 | 0x59b798 | 1 | 2 |
| 2 | 0x59b7c4 | 0x59b7d0 | 1 | 0 |
| 3 | 0x59b79c | 0x59b7a4 | 1 | 1 |
| 4 | 0x59b6f8 | 0x59b708 | 1 | 1 |
| 5 | 0x59b708 | 0x59b708 | 2 | 2 |
| 6 | 0x59b71c | 0x59b74c | 1 | 1 |
| 7 | 0x59b750 | 0x59b764 | 1 | 2 |
| 8 | 0x59b7a8 | 0x59b7a8 | 1 | 2 |
| 9 | 0x59b7ac | 0x59b7bc | 1 | 1 |
| 10 | 0x59b768 | 0x59b768 | 1 | 2 |
| 11 | 0x59b76c | 0x59b784 | 1 | 1 |
| 12 | 0x59b788 | 0x59b790 | 2 | 1 |
| 13 | 0x59b7c0 | 0x59b7d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x59b6d0\n0x59b6f7"]
    BB1["Block 1\n0x59b6f8\n0x59b70b"]
    BB2["Block 2\n0x59b70c\n0x59b71b"]
    BB3["Block 3\n0x59b71c\n0x59b74f"]
    BB4["Block 4\n0x59b750\n0x59b767"]
    BB5["Block 5\n0x59b768\n0x59b76b"]
    BB6["Block 6\n0x59b76c\n0x59b787"]
    BB7["Block 7\n0x59b788\n0x59b793"]
    BB8["Block 8\n0x59b794\n0x59b79b"]
    BB9["Block 9\n0x59b79c\n0x59b7a7"]
    BB10["Block 10\n0x59b7a8\n0x59b7ab"]
    BB11["Block 11\n0x59b7ac\n0x59b7bf"]
    BB12["Block 12\n0x59b7c0\n0x59b7c3"]
    BB13["Block 13\n0x59b7c4\n0x59b7d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b6d0 | 0x59b6f7 | 10 |
| 1 | 0x59b6f8 | 0x59b70b | 5 |
| 2 | 0x59b70c | 0x59b71b | 4 |
| 3 | 0x59b71c | 0x59b74f | 13 |
| 4 | 0x59b750 | 0x59b767 | 6 |
| 5 | 0x59b768 | 0x59b76b | 1 |
| 6 | 0x59b76c | 0x59b787 | 7 |
| 7 | 0x59b788 | 0x59b793 | 3 |
| 8 | 0x59b794 | 0x59b79b | 2 |
| 9 | 0x59b79c | 0x59b7a7 | 3 |
| 10 | 0x59b7a8 | 0x59b7ab | 1 |
| 11 | 0x59b7ac | 0x59b7bf | 5 |
| 12 | 0x59b7c0 | 0x59b7c3 | 1 |
| 13 | 0x59b7c4 | 0x59b7d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | bWaitForFinish | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3198d0, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x31cad0, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| call_arg | callee: (ram, 0x32b060, 8) |
| call_arg | callee: (ram, 0x3278c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bde0, 8) |
| call_arg | callee: (ram, 0x31ca20, 8) |
| global_write | addr: (unique, 0x100000da, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopCutsceneTrack["StopCutsceneTrack"]
    StopBeatTrack_caller["StopBeatTrack"]
    StopBeatTrack_caller --> StopCutsceneTrack
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> StopCutsceneTrack
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    StopCutsceneTrack -->|"call"| StopCutsceneTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    StopCutsceneTrack -->|"call"| IsCutsceneTrackActive_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    StopCutsceneTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    StopCutsceneTrack -->|"call"| Service_callee
    Service_callee["Service"]
    StopCutsceneTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    StopCutsceneTrack -->|"call"| OS_ThreadSleep_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    StopCutsceneTrack -->|"call"| IsCutsceneTrackActive_callee
    IsVehicleRadioActive_callee["IsVehicleRadioActive"]
    StopCutsceneTrack -->|"call"| IsVehicleRadioActive_callee
    StartRadio_callee["StartRadio"]
    StopCutsceneTrack -->|"call"| StartRadio_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    StopCutsceneTrack -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StartRadio_callee["StartRadio"]
    StopCutsceneTrack -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopBeatTrack` | `CAudioEngine` | `0x59b994` |
| `StopCutsceneTrack` | `CAudioEngine` | `0x31e5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x3198d0` | `0x59b6f0` | No | Yes | StopCutsceneTrack |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b700` | No | Yes | IsCutsceneTrackActive |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59b720` | No | Yes | GetTrackPlayTime |
| `Service` | `CAECutsceneTrackManager` | `0x31cad0` | `0x59b72c` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b734` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b73c` | No | Yes | OS_ThreadSleep |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b744` | No | Yes | IsCutsceneTrackActive |
| `IsVehicleRadioActive` | `CAERadioTrackManager` | `0x32b060` | `0x59b75c` | No | Yes | IsVehicleRadioActive |
| `StartRadio` | `CAERadioTrackManager` | `0x3278c0` | `0x59b784` | No | Yes | StartRadio |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x59b7ac` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StartRadio` | `CAERadioTrackManager` | `0x31ca20` | `0x59b7bc` | No | Yes | StartRadio |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940398` | — | — | DATA | No | Yes |
| `0x31e5dc` | CAudioEngine::StopCutsceneTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877670` | — | — | INDIRECTION | No | Yes |
| `0x8cb7c8` | — | — | DATA | No | Yes |
| `0x59b998` | CAudioEngine::StopBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::StopCutsceneTrack | CAudioEngine | WRITE | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

