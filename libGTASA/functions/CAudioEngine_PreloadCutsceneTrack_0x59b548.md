# Function: `PreloadCutsceneTrack`

> **Qualified Name:** `CAudioEngine::PreloadCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b548` |
| **Signature** | `void PreloadCutsceneTrack(CAudioEngine * this, Int16 TrackID, Bool8 bWaitForPreload)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x59b548` .. `0x59b6c3` |

## Function Metadata

**Comment:**

AudioEngine.cpp:636
DWARF DIE: 93d394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreloadCutsceneTrack(CAudioEngine * this, Int16 TrackID, Bool8 bWaitForPreload)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b548
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PreloadCutsceneTrack(CAudioEngine * this, Int16 TrackID, Bool8 bWaitForPreload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioOn @ 0x3254a0 | CAERadioTrackManager
 * CALLEE: GetCurrentRadioStationID @ 0x31a360 | CAERadioTrackManager
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: StopRadio @ 0x3221e0 | CAERadioTrackManager
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: GetTrackPlayTime @ 0x32b9c0 | CAEAudioHardware
 * CALLEE: Service @ 0x321820 | CAERadioTrackManager
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: IsAmbienceTrackActive @ 0x32ff50 | CAEAmbienceTrackManager
 * CALLEE: StopAmbienceTrack @ 0x59b03c | CAudioEngine
 * CALLEE: IsCutsceneTrackActive @ 0x3258a0 | CAECutsceneTrackManager
 * CALLEE: StopCutsceneTrack @ 0x3198d0 | CAECutsceneTrackManager
 * CALLEE: Service @ 0x31cad0 | CAECutsceneTrackManager
 * CALLEE: PreloadCutsceneTrack @ 0x31cc60 | CAECutsceneTrackManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: byte | byte
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: long | long
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:636
   DWARF DIE: 93d394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreloadCutsceneTrack(CAudioEngine * this, Int16 TrackID, Bool8
   bWaitForPreload) */

void __thiscall
CAudioEngine::PreloadCutsceneTrack(CAudioEngine *this,Int16 TrackID,Bool8 bWaitForPreload)

{
  Bool8 BVar1;
  Int8 IVar2;
  byte bVar3;
  tVehicleAudioSettings *pSettings;
  long lVar4;
  
                    /* Begin: inline Bool8 IsRadioOn(CAudioEngine * this) */
  BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
  if (BVar1 == '\0') {
                    /* Begin: inline Bool8 IsAmbienceTrackActive(CAudioEngine * this) */
    bVar3 = CAEAmbienceTrackManager::IsAmbienceTrackActive(&AEAmbienceTrackManager);
    if (bVar3 == 0) {
      BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
      if (BVar1 != '\0') {
        CAECutsceneTrackManager::StopCutsceneTrack(&AECutsceneTrackManager);
      }
      BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
      while (BVar1 != '\0') {
        lVar4 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
        CAECutsceneTrackManager::Service(&AECutsceneTrackManager,(int)lVar4);
        CAEAudioHardware::Service(&AEAudioHardware);
        OS_ThreadSleep(2000);
        BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
      }
    }
    else {
      StopAmbienceTrack((CAudioEngine *)(ulong)bVar3,'\x01');
    }
  }
  else {
    IVar2 = CAERadioTrackManager::GetCurrentRadioStationID(&AERadioTrackManager);
    this->m_nActiveRadioStationBeforeCutscene = IVar2;
    pSettings = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
    CAERadioTrackManager::StopRadio(&AERadioTrackManager,pSettings,'\x01');
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
    CAEFrontendAudioEntity::AddAudioEvent(&this->m_FrontendAudioEntity,0x23,0.0,1.0);
                    /* Begin: inline Bool8 IsRadioOn(CAudioEngine * this) */
    BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
    while (BVar1 != '\0') {
      lVar4 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
      CAERadioTrackManager::Service(&AERadioTrackManager,(int)lVar4);
      CAEAudioHardware::Service(&AEAudioHardware);
      OS_ThreadSleep(2000);
      BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
    }
  }
  CAECutsceneTrackManager::PreloadCutsceneTrack(&AECutsceneTrackManager,TrackID,bWaitForPreload);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b56c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000101, 8)` | Direct function call |
| 1 | `0x59b56c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b574` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x59b574` | **CBRANCH** | `` | `(ram, 0x59b60c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a360, 8), (unique, 0x10000109, 8)` | Direct function call |
| 5 | `0x59b584` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59b588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 7 | `0x59b588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59b58c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 9 | `0x59b59c` | **CALL** | `` | `(ram, 0x3221e0, 8), (unique, 0x10000111, 8), (register, 0x4000, 8), (...` | Direct function call |
| 10 | `0x59b59c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59b5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59b5b0` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0...` | Direct function call |
| 13 | `0x59b5b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000119, 8)` | Direct function call |
| 14 | `0x59b5b8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59b5c0` | **INT_NOTEQUAL** | `(unique, 0x10000162, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x59b5c0` | **CBRANCH** | `` | `(ram, 0x59b6a4, 1), (unique, 0x10000162, 1)` | Conditional branch based on boolean condition |
| 17 | `0x59b5c0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x59b5d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000131, 8)` | Direct function call |
| 19 | `0x59b5d8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59b5e4` | **CALL** | `` | `(ram, 0x321820, 8), (unique, 0x10000121, 8), (register, 0x4008, 4)` | Direct function call |
| 21 | `0x59b5e4` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x59b5e4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59b5ec` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x10000139, 8)` | Direct function call |
| 24 | `0x59b5ec` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59b5f4` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 26 | `0x59b5fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000129, 8)` | Direct function call |
| 27 | `0x59b5fc` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59b614` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff50, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 29 | `0x59b614` | **INT_ZEXT** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x59b614` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59b614` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 32 | `0x59b61c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x59b61c` | **CBRANCH** | `` | `(ram, 0x59b62c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x59b624` | **CALL** | `` | `(ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 35 | `0x59b628` | **BRANCH** | `` | `(ram, 0x59b6a4, 1)` | Unconditional jump to target address |
| 36 | `0x59b634` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 37 | `0x59b634` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59b63c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x59b63c` | **CBRANCH** | `` | `(ram, 0x59b64c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x59b648` | **CALL** | `` | `(ram, 0x3198d0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 41 | `0x59b648` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59b654` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 43 | `0x59b654` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59b65c` | **INT_NOTEQUAL** | `(unique, 0x10000161, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x59b65c` | **CBRANCH** | `` | `(ram, 0x59b6a4, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 46 | `0x59b65c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x59b674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000141, 8)` | Direct function call |
| 48 | `0x59b674` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59b680` | **CALL** | `` | `(ram, 0x31cad0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 4)` | Direct function call |
| 50 | `0x59b680` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x59b680` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59b688` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x10000149, 8)` | Direct function call |
| 53 | `0x59b688` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59b690` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 55 | `0x59b698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000f1, 8)` | Direct function call |
| 56 | `0x59b698` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59b6c0` | **CALL** | `` | `(ram, 0x31cc60, 8), (unique, 0x100000f9, 8), (register, 0x4008, 2), (...` | Direct function call |
| 58 | `0x59b6c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x59b6c0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackID | (register, 0x4008, 2) | ? | — | 132 | 132 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 138 | 396 | 258 |
| IVar2 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |
| lVar4 | (register, 0x4000, 8) | ? | — | 178 | 430 | 252 |
| lVar4 | (register, 0x4000, 8) | ? | — | 89 | 432 | 343 |
| bWaitForPreload | (register, 0x4010, 1) | ? | — | 132 | 132 | 0 |
| pSettings | (register, 0x4000, 8) | ? | — | 47 | 52 | 5 |
| this | (register, 0x4000, 8) | ? | — | 980 | 981 | 1 |
| BVar1 | (register, 0x4000, 1) | ? | — | 32 | 35 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 151 | 154 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 168 | 985 | 817 |
| BVar1 | (register, 0x4000, 1) | ? | — | 165 | 985 | 820 |
| BVar1 | (register, 0x4000, 1) | ? | — | 191 | 985 | 794 |
| BVar1 | (register, 0x4000, 1) | ? | — | 79 | 984 | 905 |
| BVar1 | (register, 0x4000, 1) | ? | — | 76 | 984 | 908 |
| BVar1 | (register, 0x4000, 1) | ? | — | 102 | 984 | 882 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackID | typedef Int16 sword | 1 |
| bWaitForPreload | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | 0x59b65c | INT_NOTEQUAL@0x59b65c |
| BVar1 | (register, 0x4000, 1) | 0x59b5c0 | INT_NOTEQUAL@0x59b5c0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 31

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b548 | — |
| block_1 | BlockNode | B1 | 0x59b60c | — |
| block_2 | BlockNode | B2 | 0x59b62c | — |
| block_3 | BlockNode | B3 | 0x59b640 | — |
| block_4 | BlockNode | B4 | 0x59b64c | — |
| block_5 | BlockNode | B5 | 0x59b65c | — |
| block_6 | BlockNode | B6 | 0x59b670 | — |
| block_7 | BlockNode | B7 | 0x59b620 | — |
| block_8 | BlockNode | B8 | 0x59b578 | — |
| block_9 | BlockNode | B9 | 0x59b5c0 | — |
| block_10 | BlockNode | B10 | 0x59b5d4 | — |
| block_11 | BlockNode | B11 | 0x59b6a4 | — |
| stmt_0 | StmtNode | call | 0x59b56c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000101, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b56c | 1 |
| expr_3 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b574 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b574 | 3 |
| expr_7 | ExprNode | None (ram, 0x59b60c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x59b584 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31a360, 8), (unique, 0x10000109, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59b584 | 5 |
| expr_11 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x59b588 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59b588 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | call | 0x59b58c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59b59c | 9 |
| expr_19 | ExprNode | None (ram, 0x3221e0, 8), (unique, 0x10000111, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x59b59c | 10 |
| expr_21 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59b5a0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x59b5b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0,... | — | — |
| stmt_26 | StmtNode | call | 0x59b5b8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000119, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59b5b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59b5c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000162, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x59b5c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x59b6a4, 1), (unique, 0x10000162, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59b5c0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x59b5d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000131, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59b5d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_40 | StmtNode | call | 0x59b5e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x321820, 8), (unique, 0x10000121, 8), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59b5e4 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x59b5e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x59b5ec | 23 |
| expr_47 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59b5ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_50 | StmtNode | call | 0x59b5f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x59b5fc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000129, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59b5fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x59b614 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff50, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59b614 | 29 |
| expr_59 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x59b614 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59b614 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000163, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59b61c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x59b61c | 33 |
| expr_67 | ExprNode | None (ram, 0x59b62c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x59b624 | 34 |
| expr_69 | ExprNode | None (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x59b628 | 35 |
| expr_71 | ExprNode | None (ram, 0x59b6a4, 1) | — | — |
| stmt_72 | StmtNode | call | 0x59b634 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59b634 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59b63c | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x59b63c | 39 |
| expr_79 | ExprNode | None (ram, 0x59b64c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x59b648 | 40 |
| expr_81 | ExprNode | None (ram, 0x3198d0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59b648 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_84 | StmtNode | call | 0x59b654 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59b654 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59b65c | 44 |
| expr_89 | ExprNode | (unique, 0x10000161, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x59b65c | 45 |
| expr_91 | ExprNode | None (ram, 0x59b6a4, 1), (unique, 0x10000161, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x59b65c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | call | 0x59b674 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000141, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59b674 | 48 |
| expr_97 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_98 | StmtNode | call | 0x59b680 | 49 |
| expr_99 | ExprNode | None (ram, 0x31cad0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59b680 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59b680 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_104 | StmtNode | call | 0x59b688 | 52 |
| expr_105 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x10000149, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59b688 | 53 |
| expr_107 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_108 | StmtNode | call | 0x59b690 | 54 |
| expr_109 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x59b698 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59b698 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_114 | StmtNode | call | 0x59b6c0 | 57 |
| expr_115 | ExprNode | None (ram, 0x31cc60, 8), (unique, 0x100000f9, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_116 | StmtNode | return | 0x59b6c0 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59b6c0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b56c | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000101, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000101, 8) | inferred |
| 1 | 0x59b56c | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 2 | 0x59b574 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b574 | if ((unique, 0x31500, 1)) goto (ram, 0x59b60c, 1) |  | (ram, 0x59b60c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b584 | (register, 0x4000, 1) = (ram, 0x31a360, 8)((unique, 0x10000109, 8)) | (register, 0x4000, 1) | (ram, 0x31a360, 8), (unique, 0x10000109, 8) | inferred |
| 5 | 0x59b584 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 6 | 0x59b588 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 7 | 0x59b588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 8 | 0x59b58c | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 9 | 0x59b59c | (ram, 0x3221e0, 8)((unique, 0x10000111, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x3221e0, 8), (unique, 0x10000111, 8), (register, 0x4000, 8),... | inferred |
| 10 | 0x59b59c | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 11 | 0x59b5a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 12 | 0x59b5b0 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const,... | inferred |
| 13 | 0x59b5b8 | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000119, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000119, 8) | inferred |
| 14 | 0x59b5b8 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 15 | 0x59b5c0 | (unique, 0x10000162, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000162, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x59b5c0 | if ((unique, 0x10000162, 1)) goto (ram, 0x59b6a4, 1) |  | (ram, 0x59b6a4, 1), (unique, 0x10000162, 1) | inferred |
| 17 | 0x59b5c0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x59b5d8 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000131, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000131, 8) | inferred |
| 19 | 0x59b5d8 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 20 | 0x59b5e4 | (ram, 0x321820, 8)((unique, 0x10000121, 8), (register, 0x4008, 4)) |  | (ram, 0x321820, 8), (unique, 0x10000121, 8), (register, 0x4008, 4) | inferred |
| 21 | 0x59b5e4 | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x59b5e4 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 23 | 0x59b5ec | (ram, 0x319fb0, 8)((unique, 0x10000139, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x10000139, 8) | inferred |
| 24 | 0x59b5ec | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 25 | 0x59b5f4 | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 26 | 0x59b5fc | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000129, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000129, 8) | inferred |
| 27 | 0x59b5fc | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 28 | 0x59b614 | (register, 0x4000, 1) = (ram, 0x32ff50, 8)((unique, 0x100000c9, 8)) | (register, 0x4000, 1) | (ram, 0x32ff50, 8), (unique, 0x100000c9, 8) | inferred |
| 29 | 0x59b614 | (unique, 0x10000163, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000163, 8) | (register, 0x4000, 1) | inferred |
| 30 | 0x59b614 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 31 | 0x59b614 | (register, 0x4000, 8) = cast((unique, 0x10000163, 8)) | (register, 0x4000, 8) | (unique, 0x10000163, 8) | inferred |
| 32 | 0x59b61c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x59b61c | if ((unique, 0x31500, 1)) goto (ram, 0x59b62c, 1) |  | (ram, 0x59b62c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x59b624 | (ram, 0x59b03c, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 35 | 0x59b628 | branch((ram, 0x59b6a4, 1)) |  | (ram, 0x59b6a4, 1) | inferred |
| 36 | 0x59b634 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000d1, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000d1, 8) | inferred |
| 37 | 0x59b634 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 38 | 0x59b63c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 39 | 0x59b63c | if ((unique, 0x31500, 1)) goto (ram, 0x59b64c, 1) |  | (ram, 0x59b64c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x59b648 | (ram, 0x3198d0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x3198d0, 8), (unique, 0x100000d9, 8) | inferred |
| 41 | 0x59b648 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 42 | 0x59b654 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000e1, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000e1, 8) | inferred |
| 43 | 0x59b654 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 44 | 0x59b65c | (unique, 0x10000161, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000161, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x59b65c | if ((unique, 0x10000161, 1)) goto (ram, 0x59b6a4, 1) |  | (ram, 0x59b6a4, 1), (unique, 0x10000161, 1) | inferred |
| 46 | 0x59b65c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x59b674 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000141, 8) | inferred |
| 48 | 0x59b674 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 49 | 0x59b680 | (ram, 0x31cad0, 8)((unique, 0x100000e9, 8), (register, 0x4008, 4)) |  | (ram, 0x31cad0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 4) | inferred |
| 50 | 0x59b680 | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x59b680 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 52 | 0x59b688 | (ram, 0x319fb0, 8)((unique, 0x10000149, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x10000149, 8) | inferred |
| 53 | 0x59b688 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 54 | 0x59b690 | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 55 | 0x59b698 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000f1, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000f1, 8) | inferred |
| 56 | 0x59b698 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 57 | 0x59b6c0 | (ram, 0x31cc60, 8)((unique, 0x100000f9, 8), (register, 0x4008, 2), (register, 0x4010, 1)) |  | (ram, 0x31cc60, 8), (unique, 0x100000f9, 8), (register, 0x4008, 2),... | inferred |
| 58 | 0x59b6c0 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x59b6c0 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x59b548\n0x59b574"]
    BB1["Block 1\n0x59b60c\n0x59b61c"]
    BB2["Block 2\n0x59b62c\n0x59b63c"]
    BB3["Block 3\n0x59b640\n0x59b648"]
    BB4["Block 4\n0x59b64c\n0x59b65c"]
    BB5["Block 5\n0x59b65c\n0x59b65c"]
    BB6["Block 6\n0x59b670\n0x59b6a0"]
    BB7["Block 7\n0x59b620\n0x59b628"]
    BB8["Block 8\n0x59b578\n0x59b5c0"]
    BB9["Block 9\n0x59b5c0\n0x59b5c0"]
    BB10["Block 10\n0x59b5d4\n0x59b604"]
    BB11["Block 11\n0x59b6a4\n0x59b6c0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b548 | 0x59b574 | 0 | 2 |
| 1 | 0x59b60c | 0x59b61c | 1 | 2 |
| 2 | 0x59b62c | 0x59b63c | 1 | 2 |
| 3 | 0x59b640 | 0x59b648 | 1 | 1 |
| 4 | 0x59b64c | 0x59b65c | 2 | 1 |
| 5 | 0x59b65c | 0x59b65c | 2 | 2 |
| 6 | 0x59b670 | 0x59b6a0 | 1 | 1 |
| 7 | 0x59b620 | 0x59b628 | 1 | 1 |
| 8 | 0x59b578 | 0x59b5c0 | 1 | 1 |
| 9 | 0x59b5c0 | 0x59b5c0 | 2 | 2 |
| 10 | 0x59b5d4 | 0x59b604 | 1 | 1 |
| 11 | 0x59b6a4 | 0x59b6c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x59b548\n0x59b577"]
    BB1["Block 1\n0x59b578\n0x59b5c3"]
    BB2["Block 2\n0x59b5c4\n0x59b5d3"]
    BB3["Block 3\n0x59b5d4\n0x59b607"]
    BB4["Block 4\n0x59b608\n0x59b60b"]
    BB5["Block 5\n0x59b60c\n0x59b61f"]
    BB6["Block 6\n0x59b620\n0x59b62b"]
    BB7["Block 7\n0x59b62c\n0x59b63f"]
    BB8["Block 8\n0x59b640\n0x59b64b"]
    BB9["Block 9\n0x59b64c\n0x59b65f"]
    BB10["Block 10\n0x59b660\n0x59b66f"]
    BB11["Block 11\n0x59b670\n0x59b6a3"]
    BB12["Block 12\n0x59b6a4\n0x59b6c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b548 | 0x59b577 | 12 |
| 1 | 0x59b578 | 0x59b5c3 | 19 |
| 2 | 0x59b5c4 | 0x59b5d3 | 4 |
| 3 | 0x59b5d4 | 0x59b607 | 13 |
| 4 | 0x59b608 | 0x59b60b | 1 |
| 5 | 0x59b60c | 0x59b61f | 5 |
| 6 | 0x59b620 | 0x59b62b | 3 |
| 7 | 0x59b62c | 0x59b63f | 5 |
| 8 | 0x59b640 | 0x59b64b | 3 |
| 9 | 0x59b64c | 0x59b65f | 5 |
| 10 | 0x59b660 | 0x59b66f | 4 |
| 11 | 0x59b670 | 0x59b6a3 | 13 |
| 12 | 0x59b6a4 | 0x59b6c3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackID | typedef Int16 sword |
| parameter | bWaitForPreload | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x31a360, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31bde0, 8) |
| call_arg | callee: (ram, 0x3221e0, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x321820, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x32ff50, 8) |
| call_arg | callee: (ram, 0x59b03c, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| call_arg | callee: (ram, 0x3198d0, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x31cad0, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| call_arg | callee: (ram, 0x31cc60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadCutsceneTrack["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> PreloadCutsceneTrack
    IsRadioOn_callee["IsRadioOn"]
    PreloadCutsceneTrack -->|"call"| IsRadioOn_callee
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    PreloadCutsceneTrack -->|"call"| GetCurrentRadioStationID_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    PreloadCutsceneTrack -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StopRadio_callee["StopRadio"]
    PreloadCutsceneTrack -->|"call"| StopRadio_callee
    AddAudioEvent_callee["AddAudioEvent"]
    PreloadCutsceneTrack -->|"call"| AddAudioEvent_callee
    IsRadioOn_callee["IsRadioOn"]
    PreloadCutsceneTrack -->|"call"| IsRadioOn_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    PreloadCutsceneTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    PreloadCutsceneTrack -->|"call"| OS_ThreadSleep_callee
    IsRadioOn_callee["IsRadioOn"]
    PreloadCutsceneTrack -->|"call"| IsRadioOn_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    PreloadCutsceneTrack -->|"call"| IsAmbienceTrackActive_callee
    StopAmbienceTrack_callee["StopAmbienceTrack"]
    PreloadCutsceneTrack -->|"call"| StopAmbienceTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    PreloadCutsceneTrack -->|"call"| IsCutsceneTrackActive_callee
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    PreloadCutsceneTrack -->|"call"| StopCutsceneTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    PreloadCutsceneTrack -->|"call"| IsCutsceneTrackActive_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    PreloadCutsceneTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    PreloadCutsceneTrack -->|"call"| OS_ThreadSleep_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    PreloadCutsceneTrack -->|"call"| IsCutsceneTrackActive_callee
    PreloadCutsceneTrack_callee["PreloadCutsceneTrack"]
    PreloadCutsceneTrack -->|"call"| PreloadCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x324850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b56c` | No | Yes | IsRadioOn |
| `GetCurrentRadioStationID` | `CAERadioTrackManager` | `0x31a360` | `0x59b584` | No | Yes | GetCurrentRadioStationID |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x59b58c` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StopRadio` | `CAERadioTrackManager` | `0x3221e0` | `0x59b59c` | No | Yes | StopRadio |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59b5b0` | No | Yes | AddAudioEvent |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b5b8` | No | Yes | IsRadioOn |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59b5d8` | No | Yes | GetTrackPlayTime |
| `Service` | `CAERadioTrackManager` | `0x321820` | `0x59b5e4` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b5ec` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b5f4` | No | Yes | OS_ThreadSleep |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b5fc` | No | Yes | IsRadioOn |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` | `0x59b614` | No | Yes | IsAmbienceTrackActive |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` | `0x59b624` | No | No |  |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b634` | No | Yes | IsCutsceneTrackActive |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x3198d0` | `0x59b648` | No | Yes | StopCutsceneTrack |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b654` | No | Yes | IsCutsceneTrackActive |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59b674` | No | Yes | GetTrackPlayTime |
| `Service` | `CAECutsceneTrackManager` | `0x31cad0` | `0x59b680` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b688` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b690` | No | Yes | OS_ThreadSleep |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b698` | No | Yes | IsCutsceneTrackActive |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x31cc60` | `0x59b6c0` | No | Yes | PreloadCutsceneTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9434d8` | — | — | DATA | No | Yes |
| `0x32485c` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877660` | — | — | INDIRECTION | No | Yes |
| `0x8cb788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | WRITE | Yes | Yes |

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

