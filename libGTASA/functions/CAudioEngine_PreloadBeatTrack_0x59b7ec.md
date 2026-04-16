# Function: `PreloadBeatTrack`

> **Qualified Name:** `CAudioEngine::PreloadBeatTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b7ec` |
| **Signature** | `void PreloadBeatTrack(CAudioEngine * this, Int16 BeatTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x59b7ec` .. `0x59b963` |

## Function Metadata

**Comment:**

AudioEngine.cpp:735
DWARF DIE: 93d4e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreloadBeatTrack(CAudioEngine * this, Int16 BeatTrack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b7ec
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PreloadBeatTrack(CAudioEngine * this, Int16 BeatTrack)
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
 * CALLEE: PreloadBeatTrack @ 0x32b6c0 | CAECutsceneTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:735
   DWARF DIE: 93d4e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreloadBeatTrack(CAudioEngine * this, Int16 BeatTrack) */

void __thiscall CAudioEngine::PreloadBeatTrack(CAudioEngine *this,Int16 BeatTrack)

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
  CAECutsceneTrackManager::PreloadBeatTrack(&AECutsceneTrackManager,BeatTrack,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b80c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000101, 8)` | Direct function call |
| 1 | `0x59b80c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x59b814` | **CBRANCH** | `` | `(ram, 0x59b8ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b824` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a360, 8), (unique, 0x10000109, 8)` | Direct function call |
| 5 | `0x59b824` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59b828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 7 | `0x59b828` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59b82c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 9 | `0x59b83c` | **CALL** | `` | `(ram, 0x3221e0, 8), (unique, 0x10000111, 8), (register, 0x4000, 8), (...` | Direct function call |
| 10 | `0x59b83c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59b840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x59b850` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0...` | Direct function call |
| 13 | `0x59b858` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000119, 8)` | Direct function call |
| 14 | `0x59b858` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59b860` | **INT_NOTEQUAL** | `(unique, 0x10000162, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x59b860` | **CBRANCH** | `` | `(ram, 0x59b944, 1), (unique, 0x10000162, 1)` | Conditional branch based on boolean condition |
| 17 | `0x59b860` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x59b878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000131, 8)` | Direct function call |
| 19 | `0x59b878` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59b884` | **CALL** | `` | `(ram, 0x321820, 8), (unique, 0x10000121, 8), (register, 0x4008, 4)` | Direct function call |
| 21 | `0x59b884` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x59b884` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59b88c` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x10000139, 8)` | Direct function call |
| 24 | `0x59b88c` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x59b894` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 26 | `0x59b89c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000129, 8)` | Direct function call |
| 27 | `0x59b89c` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x59b8b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff50, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 29 | `0x59b8b4` | **INT_ZEXT** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x59b8b4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x59b8b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 32 | `0x59b8bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x59b8bc` | **CBRANCH** | `` | `(ram, 0x59b8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x59b8c4` | **CALL** | `` | `(ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 35 | `0x59b8c8` | **BRANCH** | `` | `(ram, 0x59b944, 1)` | Unconditional jump to target address |
| 36 | `0x59b8d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 37 | `0x59b8d4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59b8dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x59b8dc` | **CBRANCH** | `` | `(ram, 0x59b8ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x59b8e8` | **CALL** | `` | `(ram, 0x3198d0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 41 | `0x59b8e8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59b8f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 43 | `0x59b8f4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x59b8fc` | **INT_NOTEQUAL** | `(unique, 0x10000161, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x59b8fc` | **CBRANCH** | `` | `(ram, 0x59b944, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 46 | `0x59b8fc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x59b914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000141, 8)` | Direct function call |
| 48 | `0x59b914` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x59b920` | **CALL** | `` | `(ram, 0x31cad0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 4)` | Direct function call |
| 50 | `0x59b920` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x59b920` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x59b928` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x10000149, 8)` | Direct function call |
| 53 | `0x59b928` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59b930` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 55 | `0x59b938` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000f1, 8)` | Direct function call |
| 56 | `0x59b938` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59b960` | **CALL** | `` | `(ram, 0x32b6c0, 8), (unique, 0x100000f9, 8), (register, 0x4008, 2), (...` | Direct function call |
| 58 | `0x59b960` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x59b960` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 939 | 940 | 1 |
| IVar2 | (register, 0x4000, 1) | ? | — | 38 | 41 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 28 | 31 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 144 | 147 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 161 | 944 | 783 |
| BVar1 | (register, 0x4000, 1) | ? | — | 158 | 944 | 786 |
| BVar1 | (register, 0x4000, 1) | ? | — | 184 | 944 | 760 |
| BVar1 | (register, 0x4000, 1) | ? | — | 75 | 943 | 868 |
| BVar1 | (register, 0x4000, 1) | ? | — | 72 | 943 | 871 |
| BVar1 | (register, 0x4000, 1) | ? | — | 98 | 943 | 845 |
| pSettings | (register, 0x4000, 8) | ? | — | 43 | 48 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 131 | 388 | 257 |
| lVar4 | (register, 0x4000, 8) | ? | — | 171 | 422 | 251 |
| lVar4 | (register, 0x4000, 8) | ? | — | 85 | 424 | 339 |
| BeatTrack | (register, 0x4008, 2) | ? | — | 125 | 125 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| BeatTrack | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | 0x59b8fc | INT_NOTEQUAL@0x59b8fc |
| BVar1 | (register, 0x4000, 1) | 0x59b860 | INT_NOTEQUAL@0x59b860 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 30

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b7ec | — |
| block_1 | BlockNode | B1 | 0x59b8ac | — |
| block_2 | BlockNode | B2 | 0x59b8cc | — |
| block_3 | BlockNode | B3 | 0x59b8e0 | — |
| block_4 | BlockNode | B4 | 0x59b8ec | — |
| block_5 | BlockNode | B5 | 0x59b8fc | — |
| block_6 | BlockNode | B6 | 0x59b910 | — |
| block_7 | BlockNode | B7 | 0x59b8c0 | — |
| block_8 | BlockNode | B8 | 0x59b818 | — |
| block_9 | BlockNode | B9 | 0x59b860 | — |
| block_10 | BlockNode | B10 | 0x59b874 | — |
| block_11 | BlockNode | B11 | 0x59b944 | — |
| stmt_0 | StmtNode | call | 0x59b80c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000101, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b80c | 1 |
| expr_3 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b814 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b814 | 3 |
| expr_7 | ExprNode | None (ram, 0x59b8ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x59b824 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x31a360, 8), (unique, 0x10000109, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59b824 | 5 |
| expr_11 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x59b828 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59b828 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | call | 0x59b82c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59b83c | 9 |
| expr_19 | ExprNode | None (ram, 0x3221e0, 8), (unique, 0x10000111, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x59b83c | 10 |
| expr_21 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x59b840 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x59b850 | 12 |
| expr_25 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0,... | — | — |
| stmt_26 | StmtNode | call | 0x59b858 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000119, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59b858 | 14 |
| expr_29 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59b860 | 15 |
| expr_31 | ExprNode | (unique, 0x10000162, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x59b860 | 16 |
| expr_33 | ExprNode | None (ram, 0x59b944, 1), (unique, 0x10000162, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59b860 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | call | 0x59b878 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000131, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59b878 | 19 |
| expr_39 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_40 | StmtNode | call | 0x59b884 | 20 |
| expr_41 | ExprNode | None (ram, 0x321820, 8), (unique, 0x10000121, 8), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59b884 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x59b884 | 22 |
| expr_45 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x59b88c | 23 |
| expr_47 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59b88c | 24 |
| expr_49 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_50 | StmtNode | call | 0x59b894 | 25 |
| expr_51 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x59b89c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000129, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59b89c | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x59b8b4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff50, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59b8b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x59b8b4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59b8b4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000163, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59b8bc | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x59b8bc | 33 |
| expr_67 | ExprNode | None (ram, 0x59b8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x59b8c4 | 34 |
| expr_69 | ExprNode | None (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x59b8c8 | 35 |
| expr_71 | ExprNode | None (ram, 0x59b944, 1) | — | — |
| stmt_72 | StmtNode | call | 0x59b8d4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59b8d4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59b8dc | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x59b8dc | 39 |
| expr_79 | ExprNode | None (ram, 0x59b8ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x59b8e8 | 40 |
| expr_81 | ExprNode | None (ram, 0x3198d0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x59b8e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_84 | StmtNode | call | 0x59b8f4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59b8f4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x59b8fc | 44 |
| expr_89 | ExprNode | (unique, 0x10000161, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x59b8fc | 45 |
| expr_91 | ExprNode | None (ram, 0x59b944, 1), (unique, 0x10000161, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x59b8fc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | call | 0x59b914 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000141, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x59b914 | 48 |
| expr_97 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_98 | StmtNode | call | 0x59b920 | 49 |
| expr_99 | ExprNode | None (ram, 0x31cad0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59b920 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59b920 | 51 |
| expr_103 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_104 | StmtNode | call | 0x59b928 | 52 |
| expr_105 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x10000149, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59b928 | 53 |
| expr_107 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_108 | StmtNode | call | 0x59b930 | 54 |
| expr_109 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_110 | StmtNode | call | 0x59b938 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59b938 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_114 | StmtNode | call | 0x59b960 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b6c0, 8), (unique, 0x100000f9, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_116 | StmtNode | return | 0x59b960 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59b960 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b80c | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000101, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000101, 8) | inferred |
| 1 | 0x59b80c | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 2 | 0x59b814 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b814 | if ((unique, 0x31500, 1)) goto (ram, 0x59b8ac, 1) |  | (ram, 0x59b8ac, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b824 | (register, 0x4000, 1) = (ram, 0x31a360, 8)((unique, 0x10000109, 8)) | (register, 0x4000, 1) | (ram, 0x31a360, 8), (unique, 0x10000109, 8) | inferred |
| 5 | 0x59b824 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 6 | 0x59b828 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 7 | 0x59b828 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 8 | 0x59b82c | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 9 | 0x59b83c | (ram, 0x3221e0, 8)((unique, 0x10000111, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x3221e0, 8), (unique, 0x10000111, 8), (register, 0x4000, 8),... | inferred |
| 10 | 0x59b83c | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 11 | 0x59b840 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 12 | 0x59b850 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const,... | inferred |
| 13 | 0x59b858 | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000119, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000119, 8) | inferred |
| 14 | 0x59b858 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 15 | 0x59b860 | (unique, 0x10000162, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000162, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x59b860 | if ((unique, 0x10000162, 1)) goto (ram, 0x59b944, 1) |  | (ram, 0x59b944, 1), (unique, 0x10000162, 1) | inferred |
| 17 | 0x59b860 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x59b878 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000131, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000131, 8) | inferred |
| 19 | 0x59b878 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 20 | 0x59b884 | (ram, 0x321820, 8)((unique, 0x10000121, 8), (register, 0x4008, 4)) |  | (ram, 0x321820, 8), (unique, 0x10000121, 8), (register, 0x4008, 4) | inferred |
| 21 | 0x59b884 | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x59b884 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 23 | 0x59b88c | (ram, 0x319fb0, 8)((unique, 0x10000139, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x10000139, 8) | inferred |
| 24 | 0x59b88c | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 25 | 0x59b894 | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 26 | 0x59b89c | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000129, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000129, 8) | inferred |
| 27 | 0x59b89c | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 28 | 0x59b8b4 | (register, 0x4000, 1) = (ram, 0x32ff50, 8)((unique, 0x100000c9, 8)) | (register, 0x4000, 1) | (ram, 0x32ff50, 8), (unique, 0x100000c9, 8) | inferred |
| 29 | 0x59b8b4 | (unique, 0x10000163, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000163, 8) | (register, 0x4000, 1) | inferred |
| 30 | 0x59b8b4 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 31 | 0x59b8b4 | (register, 0x4000, 8) = cast((unique, 0x10000163, 8)) | (register, 0x4000, 8) | (unique, 0x10000163, 8) | inferred |
| 32 | 0x59b8bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 33 | 0x59b8bc | if ((unique, 0x31500, 1)) goto (ram, 0x59b8cc, 1) |  | (ram, 0x59b8cc, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x59b8c4 | (ram, 0x59b03c, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 35 | 0x59b8c8 | branch((ram, 0x59b944, 1)) |  | (ram, 0x59b944, 1) | inferred |
| 36 | 0x59b8d4 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000d1, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000d1, 8) | inferred |
| 37 | 0x59b8d4 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 38 | 0x59b8dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 39 | 0x59b8dc | if ((unique, 0x31500, 1)) goto (ram, 0x59b8ec, 1) |  | (ram, 0x59b8ec, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x59b8e8 | (ram, 0x3198d0, 8)((unique, 0x100000d9, 8)) |  | (ram, 0x3198d0, 8), (unique, 0x100000d9, 8) | inferred |
| 41 | 0x59b8e8 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 42 | 0x59b8f4 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000e1, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000e1, 8) | inferred |
| 43 | 0x59b8f4 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 44 | 0x59b8fc | (unique, 0x10000161, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000161, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 45 | 0x59b8fc | if ((unique, 0x10000161, 1)) goto (ram, 0x59b944, 1) |  | (ram, 0x59b944, 1), (unique, 0x10000161, 1) | inferred |
| 46 | 0x59b8fc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 47 | 0x59b914 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000141, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000141, 8) | inferred |
| 48 | 0x59b914 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 49 | 0x59b920 | (ram, 0x31cad0, 8)((unique, 0x100000e9, 8), (register, 0x4008, 4)) |  | (ram, 0x31cad0, 8), (unique, 0x100000e9, 8), (register, 0x4008, 4) | inferred |
| 50 | 0x59b920 | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 51 | 0x59b920 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 52 | 0x59b928 | (ram, 0x319fb0, 8)((unique, 0x10000149, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x10000149, 8) | inferred |
| 53 | 0x59b928 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 54 | 0x59b930 | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 55 | 0x59b938 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000f1, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000f1, 8) | inferred |
| 56 | 0x59b938 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 57 | 0x59b960 | (ram, 0x32b6c0, 8)((unique, 0x100000f9, 8), (register, 0x4008, 2), (const, 0x0, 1)) |  | (ram, 0x32b6c0, 8), (unique, 0x100000f9, 8), (register, 0x4008, 2),... | inferred |
| 58 | 0x59b960 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x59b960 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |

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
    BB0["Block 0\n0x59b7ec\n0x59b814"]
    BB1["Block 1\n0x59b8ac\n0x59b8bc"]
    BB2["Block 2\n0x59b8cc\n0x59b8dc"]
    BB3["Block 3\n0x59b8e0\n0x59b8e8"]
    BB4["Block 4\n0x59b8ec\n0x59b8fc"]
    BB5["Block 5\n0x59b8fc\n0x59b8fc"]
    BB6["Block 6\n0x59b910\n0x59b940"]
    BB7["Block 7\n0x59b8c0\n0x59b8c8"]
    BB8["Block 8\n0x59b818\n0x59b860"]
    BB9["Block 9\n0x59b860\n0x59b860"]
    BB10["Block 10\n0x59b874\n0x59b8a4"]
    BB11["Block 11\n0x59b944\n0x59b960"]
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
| 0 | 0x59b7ec | 0x59b814 | 0 | 2 |
| 1 | 0x59b8ac | 0x59b8bc | 1 | 2 |
| 2 | 0x59b8cc | 0x59b8dc | 1 | 2 |
| 3 | 0x59b8e0 | 0x59b8e8 | 1 | 1 |
| 4 | 0x59b8ec | 0x59b8fc | 2 | 1 |
| 5 | 0x59b8fc | 0x59b8fc | 2 | 2 |
| 6 | 0x59b910 | 0x59b940 | 1 | 1 |
| 7 | 0x59b8c0 | 0x59b8c8 | 1 | 1 |
| 8 | 0x59b818 | 0x59b860 | 1 | 1 |
| 9 | 0x59b860 | 0x59b860 | 2 | 2 |
| 10 | 0x59b874 | 0x59b8a4 | 1 | 1 |
| 11 | 0x59b944 | 0x59b960 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x59b7ec\n0x59b817"]
    BB1["Block 1\n0x59b818\n0x59b863"]
    BB2["Block 2\n0x59b864\n0x59b873"]
    BB3["Block 3\n0x59b874\n0x59b8a7"]
    BB4["Block 4\n0x59b8a8\n0x59b8ab"]
    BB5["Block 5\n0x59b8ac\n0x59b8bf"]
    BB6["Block 6\n0x59b8c0\n0x59b8cb"]
    BB7["Block 7\n0x59b8cc\n0x59b8df"]
    BB8["Block 8\n0x59b8e0\n0x59b8eb"]
    BB9["Block 9\n0x59b8ec\n0x59b8ff"]
    BB10["Block 10\n0x59b900\n0x59b90f"]
    BB11["Block 11\n0x59b910\n0x59b943"]
    BB12["Block 12\n0x59b944\n0x59b963"]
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
| 0 | 0x59b7ec | 0x59b817 | 11 |
| 1 | 0x59b818 | 0x59b863 | 19 |
| 2 | 0x59b864 | 0x59b873 | 4 |
| 3 | 0x59b874 | 0x59b8a7 | 13 |
| 4 | 0x59b8a8 | 0x59b8ab | 1 |
| 5 | 0x59b8ac | 0x59b8bf | 5 |
| 6 | 0x59b8c0 | 0x59b8cb | 3 |
| 7 | 0x59b8cc | 0x59b8df | 5 |
| 8 | 0x59b8e0 | 0x59b8eb | 3 |
| 9 | 0x59b8ec | 0x59b8ff | 5 |
| 10 | 0x59b900 | 0x59b90f | 4 |
| 11 | 0x59b910 | 0x59b943 | 13 |
| 12 | 0x59b944 | 0x59b963 | 8 |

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
| parameter | this | CAudioEngine * |
| parameter | BeatTrack | typedef Int16 sword |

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
| call_arg | callee: (ram, 0x32b6c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadBeatTrack["PreloadBeatTrack"]
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> PreloadBeatTrack
    IsRadioOn_callee["IsRadioOn"]
    PreloadBeatTrack -->|"call"| IsRadioOn_callee
    GetCurrentRadioStationID_callee["GetCurrentRadioStationID"]
    PreloadBeatTrack -->|"call"| GetCurrentRadioStationID_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    PreloadBeatTrack -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StopRadio_callee["StopRadio"]
    PreloadBeatTrack -->|"call"| StopRadio_callee
    AddAudioEvent_callee["AddAudioEvent"]
    PreloadBeatTrack -->|"call"| AddAudioEvent_callee
    IsRadioOn_callee["IsRadioOn"]
    PreloadBeatTrack -->|"call"| IsRadioOn_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    PreloadBeatTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    PreloadBeatTrack -->|"call"| Service_callee
    Service_callee["Service"]
    PreloadBeatTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    PreloadBeatTrack -->|"call"| OS_ThreadSleep_callee
    IsRadioOn_callee["IsRadioOn"]
    PreloadBeatTrack -->|"call"| IsRadioOn_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    PreloadBeatTrack -->|"call"| IsAmbienceTrackActive_callee
    StopAmbienceTrack_callee["StopAmbienceTrack"]
    PreloadBeatTrack -->|"call"| StopAmbienceTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    PreloadBeatTrack -->|"call"| IsCutsceneTrackActive_callee
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    PreloadBeatTrack -->|"call"| StopCutsceneTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    PreloadBeatTrack -->|"call"| IsCutsceneTrackActive_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    PreloadBeatTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    PreloadBeatTrack -->|"call"| Service_callee
    Service_callee["Service"]
    PreloadBeatTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    PreloadBeatTrack -->|"call"| OS_ThreadSleep_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    PreloadBeatTrack -->|"call"| IsCutsceneTrackActive_callee
    PreloadBeatTrack_callee["PreloadBeatTrack"]
    PreloadBeatTrack -->|"call"| PreloadBeatTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadBeatTrack` | `CAudioEngine` | `0x32d8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b80c` | No | Yes | IsRadioOn |
| `GetCurrentRadioStationID` | `CAERadioTrackManager` | `0x31a360` | `0x59b824` | No | Yes | GetCurrentRadioStationID |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x59b82c` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StopRadio` | `CAERadioTrackManager` | `0x3221e0` | `0x59b83c` | No | Yes | StopRadio |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59b850` | No | Yes | AddAudioEvent |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b858` | No | Yes | IsRadioOn |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59b878` | No | Yes | GetTrackPlayTime |
| `Service` | `CAERadioTrackManager` | `0x321820` | `0x59b884` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b88c` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b894` | No | Yes | OS_ThreadSleep |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b89c` | No | Yes | IsRadioOn |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` | `0x59b8b4` | No | Yes | IsAmbienceTrackActive |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` | `0x59b8c4` | No | No |  |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b8d4` | No | Yes | IsCutsceneTrackActive |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x3198d0` | `0x59b8e8` | No | Yes | StopCutsceneTrack |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b8f4` | No | Yes | IsCutsceneTrackActive |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59b914` | No | Yes | GetTrackPlayTime |
| `Service` | `CAECutsceneTrackManager` | `0x31cad0` | `0x59b920` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b928` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b930` | No | Yes | OS_ThreadSleep |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b938` | No | Yes | IsCutsceneTrackActive |
| `PreloadBeatTrack` | `CAECutsceneTrackManager` | `0x32b6c0` | `0x59b960` | No | Yes | PreloadBeatTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d08` | — | — | DATA | No | Yes |
| `0x32d8bc` | CAudioEngine::PreloadBeatTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877688` | — | — | INDIRECTION | No | Yes |
| `0x8cb818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::PreloadBeatTrack | CAudioEngine | WRITE | Yes | Yes |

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

