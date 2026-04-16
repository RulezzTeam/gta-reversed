# Function: `CheckForPause`

> **Qualified Name:** `CAERadioTrackManager::CheckForPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d1a0` |
| **Signature** | `void CheckForPause(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x57d1a0` .. `0x57d27f` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3377
DWARF DIE: 8e0c2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheckForPause(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d1a0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void CheckForPause(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: IsAmbienceRadioActive @ 0x31af40 | CAudioEngine
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x32e110 | CAEAudioHardware
 * CALLEE: StopRadio @ 0x57eb78 | CAERadioTrackManager
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AERadioTrackManager.cpp:3377
   DWARF DIE: 8e0c2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheckForPause(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::CheckForPause(CAERadioTrackManager *this)

{
  Bool8 BVar1;
  tVehicleAudioSettings *ptVar2;
  float fScalingFactor;
  
                    /* Unresolved local var: float fFrequencyScalingFactor@[???] */
  if (CTimer::m_CodePause || CTimer::m_UserPause) {
    fScalingFactor = 0.0;
    if (this->m_bPlayRadioDuringPause != '\0') {
      fScalingFactor = 1.0;
    }
    BVar1 = '\x01';
  }
  else {
                    /* Begin: inline Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)
                       Unresolved local var: tVehicleAudioSettings * pSettings@[???] */
    ptVar2 = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
    if ((((ptVar2 == (tVehicleAudioSettings *)0x0) || (3 < (byte)ptVar2->RadioType)) ||
        (ptVar2->RadioType == 1)) &&
       (BVar1 = CAudioEngine::IsAmbienceRadioActive(&AudioEngine), BVar1 == '\0')) {
      StopRadio(this,(tVehicleAudioSettings *)0x0,'\0');
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x23,0.0,1.0);
      this->m_bPausedLastFrame = '\0';
      return;
    }
    BVar1 = '\0';
    fScalingFactor = 1.0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int StreamIndex@[???] */
  this->m_bPausedLastFrame = BVar1;
  CAEAudioHardware::SetChannelFrequencyScalingFactor
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d1d0` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 1 | `0x57d1d0` | **CBRANCH** | `` | `(ram, 0x57d1f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57d1d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x57d1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57d1e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x57d1e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x57d1e4` | **CBRANCH** | `` | `(ram, 0x57d1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x57d1e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x57d1e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x57d1e8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x57d1ec` | **BRANCH** | `` | `(ram, 0x57d228, 1)` | Unconditional jump to target address |
| 11 | `0x57d1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 12 | `0x57d1f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57d1f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57d1f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x57d1f4` | **CBRANCH** | `` | `(ram, 0x57d20c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x57d1f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x57d1f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57d200` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 1), (unique, 0x1000007e, 1)` | Unsigned integer less-than (<) |
| 19 | `0x57d200` | **CBRANCH** | `` | `(ram, 0x57d20c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57d200` | **CAST** | `(unique, 0x1000007e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x57d204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 22 | `0x57d208` | **CBRANCH** | `` | `(ram, 0x57d220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x57d214` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af40, 8), (unique, 0x10000046, 8)` | Direct function call |
| 24 | `0x57d214` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x57d214` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x57d214` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57d21c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x57d21c` | **CBRANCH** | `` | `(ram, 0x57d248, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x57d220` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x57d220` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x57d220` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x57d224` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 33 | `0x57d228` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x57d228` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x57d228` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x57d228` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x57d22c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x57d22c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57d234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 40 | `0x57d234` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x57d234` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57d234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57d244` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x1000003e, 8), (register, 0x4008, 2), (...` | Direct function call |
| 44 | `0x57d244` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x57d244` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x57d244` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x57d244` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 48 | `0x57d244` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x57d244` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 50 | `0x57d244` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57d254` | **CALL** | `` | `(ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 52 | `0x57d254` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x57d254` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x57d26c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000004e, 8), (const, 0x23, 4), (const...` | Direct function call |
| 55 | `0x57d26c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x57d26c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57d26c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57d270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x57d270` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57d270` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x57d270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x57d27c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x57d27c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 64 | `0x57d27c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ptVar2 | (register, 0x4000, 8) | ? | — | 96 | 496 | 400 |
| BVar1 | (register, 0x4000, 1) | ? | — | 131 | 134 | 3 |
| BVar1 | (register, 0x4040, 1) | ? | — | 81 | 469 | 388 |
| BVar1 | (register, 0x4040, 1) | ? | — | 467 | 469 | 2 |
| BVar1 | (register, 0x4040, 1) | ? | — | 468 | 469 | 1 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 93 | 362 | 269 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 362 | 363 | 1 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 138 | 362 | 224 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 60 | 363 | 303 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 66 | 363 | 297 |
| this | (register, 0x4000, 8) | ? | — | 148 | 499 | 351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4040, 1) | 0x57d228 | STORE@0x57d234 |
| fScalingFactor | (register, 0x5000, 4) | 0x57d228 | CALL@0x57d244 |
| fScalingFactor | (register, 0x5000, 4) | 0x57d1e8 | MULTIEQUAL@0x57d228 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d1a0 | — |
| block_1 | BlockNode | B1 | 0x57d1f0 | — |
| block_2 | BlockNode | B2 | 0x57d1f8 | — |
| block_3 | BlockNode | B3 | 0x57d204 | — |
| block_4 | BlockNode | B4 | 0x57d20c | — |
| block_5 | BlockNode | B5 | 0x57d248 | — |
| block_6 | BlockNode | B6 | 0x57d220 | — |
| block_7 | BlockNode | B7 | 0x57d1d4 | — |
| block_8 | BlockNode | B8 | 0x57d1e4 | — |
| block_9 | BlockNode | B9 | 0x57d1e8 | — |
| block_10 | BlockNode | B10 | 0x57d228 | — |
| stmt_0 | StmtNode | assignment | 0x57d1d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x57d1d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x57d1f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x57d1d4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57d1d4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57d1e0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57d1e4 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x57d1e4 | 6 |
| expr_13 | ExprNode | None (ram, 0x57d1e8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57d1e4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d1e8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57d1e8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x57d1ec | 10 |
| expr_21 | ExprNode | None (ram, 0x57d228, 1) | — | — |
| stmt_22 | StmtNode | call | 0x57d1f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57d1f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x60, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57d1f0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x60, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57d1f4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x57d1f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x57d20c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x57d1f8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57d1f8 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d200 | 18 |
| expr_37 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x57d200 | 19 |
| expr_39 | ExprNode | None (ram, 0x57d20c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57d200 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57d204 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x57d208 | 22 |
| expr_45 | ExprNode | None (ram, 0x57d220, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x57d214 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x31af40, 8), (unique, 0x10000046, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d214 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x83, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x57d214 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x83, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x57d214 | 26 |
| expr_53 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57d21c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x57d21c | 28 |
| expr_57 | ExprNode | None (ram, 0x57d248, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57d220 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x57d220 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x57d220 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x57d224 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57d228 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57d228 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x57d228 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x57d228 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_74 | StmtNode | load | 0x57d22c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57d22c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_78 | StmtNode | store | 0x57d234 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x57d234 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57d234 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57d234 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_86 | StmtNode | call | 0x57d244 | 43 |
| expr_87 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x1000003e, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_88 | StmtNode | return | 0x57d244 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x57d244 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57d244 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57d244 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x57d244 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x57d244 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x57d244 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_102 | StmtNode | call | 0x57d254 | 51 |
| expr_103 | ExprNode | None (ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x57d254 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x94, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x57d254 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x94, 4) | — | — |
| stmt_108 | StmtNode | call | 0x57d26c | 54 |
| expr_109 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000004e, 8), (const, 0x23, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x57d26c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x57d26c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57d26c | 57 |
| expr_115 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x57d270 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x57d270 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57d270 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa9, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x57d270 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_124 | StmtNode | return | 0x57d27c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57d27c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x57d27c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d1d0 | (unique, 0x31500, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 1 | 0x57d1d0 | if ((unique, 0x31500, 1)) goto (ram, 0x57d1f0, 1) |  | (ram, 0x57d1f0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x57d1d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x57d1d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 4 | 0x57d1e0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x57d1e4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x57d1e4 | if ((register, 0x108, 1)) goto (ram, 0x57d1e8, 1) |  | (ram, 0x57d1e8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x57d1e4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x57d1e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x57d1e8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x57d1ec | branch((ram, 0x57d228, 1)) |  | (ram, 0x57d228, 1) | inferred |
| 11 | 0x57d1f0 | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 12 | 0x57d1f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x60, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x60, 4) | inferred |
| 13 | 0x57d1f0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x60, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x60, 4) | inferred |
| 14 | 0x57d1f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x57d1f4 | if ((unique, 0x31600, 1)) goto (ram, 0x57d20c, 1) |  | (ram, 0x57d20c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x57d1f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x57d1f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 18 | 0x57d200 | (unique, 0x1d00, 1) = int_less((const, 0x3, 1), (unique, 0x1000007e, 1)) | (unique, 0x1d00, 1) | (const, 0x3, 1), (unique, 0x1000007e, 1) | inferred |
| 19 | 0x57d200 | if ((unique, 0x1d00, 1)) goto (ram, 0x57d20c, 1) |  | (ram, 0x57d20c, 1), (unique, 0x1d00, 1) | inferred |
| 20 | 0x57d200 | (unique, 0x1000007e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000007e, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x57d204 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x57d208 | if ((register, 0x108, 1)) goto (ram, 0x57d220, 1) |  | (ram, 0x57d220, 1), (register, 0x108, 1) | inferred |
| 23 | 0x57d214 | (register, 0x4000, 1) = (ram, 0x31af40, 8)((unique, 0x10000046, 8)) | (register, 0x4000, 1) | (ram, 0x31af40, 8), (unique, 0x10000046, 8) | inferred |
| 24 | 0x57d214 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x83, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x83, 4) | inferred |
| 25 | 0x57d214 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x83, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x83, 4) | inferred |
| 26 | 0x57d214 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 27 | 0x57d21c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 28 | 0x57d21c | if ((unique, 0x31500, 1)) goto (ram, 0x57d248, 1) |  | (ram, 0x57d248, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x57d220 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x57d220 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 31 | 0x57d220 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 32 | 0x57d224 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 33 | 0x57d228 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x57d228 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 35 | 0x57d228 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 36 | 0x57d228 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 37 | 0x57d22c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x57d22c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 39 | 0x57d234 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 40 | 0x57d234 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x51, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x51, 4) | inferred |
| 41 | 0x57d234 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x51, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x51, 4) | inferred |
| 42 | 0x57d234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 43 | 0x57d244 | (ram, 0x32e110, 8)((unique, 0x1000003e, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4)) |  | (ram, 0x32e110, 8), (unique, 0x1000003e, 8), (register, 0x4008, 2),... | inferred |
| 44 | 0x57d244 | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x57d244 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x57d244 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5d, 4) | inferred |
| 47 | 0x57d244 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 48 | 0x57d244 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5d, 4) | inferred |
| 49 | 0x57d244 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 50 | 0x57d244 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 51 | 0x57d254 | (ram, 0x57eb78, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x57eb78, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 52 | 0x57d254 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x94, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x94, 4) | inferred |
| 53 | 0x57d254 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x94, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x94, 4) | inferred |
| 54 | 0x57d26c | (ram, 0x31f390, 8)((unique, 0x1000004e, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000004e, 8), (const, 0x23, 4), (con... | inferred |
| 55 | 0x57d26c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa5, 4) | inferred |
| 56 | 0x57d26c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa5, 4) | inferred |
| 57 | 0x57d26c | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 58 | 0x57d270 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x57d270 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa9, 4) | inferred |
| 60 | 0x57d270 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa9, 4) | inferred |
| 61 | 0x57d270 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 62 | 0x57d27c | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x57d27c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 64 | 0x57d27c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x57d1a0\n0x57d1d0"]
    BB1["Block 1\n0x57d1f0\n0x57d1f4"]
    BB2["Block 2\n0x57d1f8\n0x57d200"]
    BB3["Block 3\n0x57d204\n0x57d208"]
    BB4["Block 4\n0x57d20c\n0x57d21c"]
    BB5["Block 5\n0x57d248\n0x57d27c"]
    BB6["Block 6\n0x57d220\n0x57d224"]
    BB7["Block 7\n0x57d1d4\n0x57d1e4"]
    BB8["Block 8\n0x57d1e4\n0x57d1e4"]
    BB9["Block 9\n0x57d1e8\n0x57d1ec"]
    BB10["Block 10\n0x57d228\n0x57d244"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d1a0 | 0x57d1d0 | 0 | 2 |
| 1 | 0x57d1f0 | 0x57d1f4 | 1 | 2 |
| 2 | 0x57d1f8 | 0x57d200 | 1 | 2 |
| 3 | 0x57d204 | 0x57d208 | 1 | 2 |
| 4 | 0x57d20c | 0x57d21c | 3 | 2 |
| 5 | 0x57d248 | 0x57d27c | 1 | 0 |
| 6 | 0x57d220 | 0x57d224 | 2 | 1 |
| 7 | 0x57d1d4 | 0x57d1e4 | 1 | 2 |
| 8 | 0x57d1e4 | 0x57d1e4 | 1 | 1 |
| 9 | 0x57d1e8 | 0x57d1ec | 2 | 1 |
| 10 | 0x57d228 | 0x57d244 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x57d1a0\n0x57d1d3"]
    BB1["Block 1\n0x57d1d4\n0x57d1ef"]
    BB2["Block 2\n0x57d1f0\n0x57d1f7"]
    BB3["Block 3\n0x57d1f8\n0x57d203"]
    BB4["Block 4\n0x57d204\n0x57d20b"]
    BB5["Block 5\n0x57d20c\n0x57d21f"]
    BB6["Block 6\n0x57d220\n0x57d227"]
    BB7["Block 7\n0x57d228\n0x57d247"]
    BB8["Block 8\n0x57d248\n0x57d27f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d1a0 | 0x57d1d3 | 13 |
| 1 | 0x57d1d4 | 0x57d1ef | 7 |
| 2 | 0x57d1f0 | 0x57d1f7 | 2 |
| 3 | 0x57d1f8 | 0x57d203 | 3 |
| 4 | 0x57d204 | 0x57d20b | 2 |
| 5 | 0x57d20c | 0x57d21f | 5 |
| 6 | 0x57d220 | 0x57d227 | 2 |
| 7 | 0x57d228 | 0x57d247 | 8 |
| 8 | 0x57d248 | 0x57d27f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bde0, 8) |
| call_arg | callee: (ram, 0x31af40, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e110, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x57eb78, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForPause["CheckForPause"]
    Service_caller["Service"]
    Service_caller --> CheckForPause
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    CheckForPause -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    IsAmbienceRadioActive_callee["IsAmbienceRadioActive"]
    CheckForPause -->|"call"| IsAmbienceRadioActive_callee
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    CheckForPause -->|"call"| SetChannelFrequencyScalingFactor_callee
    StopRadio_callee["StopRadio"]
    CheckForPause -->|"call"| StopRadio_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    CheckForPause -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x57d1f0` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `IsAmbienceRadioActive` | `CAudioEngine` | `0x31af40` | `0x57d214` | No | Yes | IsAmbienceRadioActive |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x57d244` | No | Yes | SetChannelFrequencyScalingFactor |
| `StopRadio` | `CAERadioTrackManager` | `0x57eb78` | `0x57d254` | No | No |  |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x57d26c` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a90` | — | — | INDIRECTION | No | Yes |
| `0x8c86b8` | — | — | DATA | No | Yes |
| `0x57b728` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | WRITE | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

