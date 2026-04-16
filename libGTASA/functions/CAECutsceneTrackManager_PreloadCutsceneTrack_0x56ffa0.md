# Function: `PreloadCutsceneTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PreloadCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ffa0` |
| **Signature** | `void PreloadCutsceneTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x56ffa0` .. `0x57003f` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:163
DWARF DIE: 8866a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreloadCutsceneTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ffa0
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PreloadCutsceneTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPostLoadingTimer @ 0x32f690 | (global)
 * CALLEE: StopTrack @ 0x32c5a0 | CAEAudioHardware
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * CALLEE: GetTrackPlayTime @ 0x32b9c0 | CAEAudioHardware
 * CALLEE: Service @ 0x56fd30 | CAECutsceneTrackManager
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECutsceneTrackManager.cpp:163
   DWARF DIE: 8866a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreloadCutsceneTrack(CAECutsceneTrackManager * this, Int16
   TrackID, Bool8 bWaitForPreload) */

void __thiscall
CAECutsceneTrackManager::PreloadCutsceneTrack
          (CAECutsceneTrackManager *this,Int16 TrackID,Bool8 bWaitForPreload)

{
  int iVar1;
  long lVar2;
  
  (this->m_RequestedSettings).PlayTime = 0;
  this->m_nCutsceneStatus = 0;
  (this->m_RequestedSettings).TrackID = (int)TrackID;
  SetPostLoadingTimer(30000);
  CAEAudioHardware::StopTrack(&AEAudioHardware);
  CAEAudioHardware::Service(&AEAudioHardware);
  if (bWaitForPreload != '\0') {
    iVar1 = this->m_nCutsceneStatus;
    while (iVar1 != 2) {
      lVar2 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
      Service(this,(int)lVar2);
      CAEAudioHardware::Service(&AEAudioHardware);
      OS_ThreadSleep(1000);
      iVar1 = this->m_nCutsceneStatus;
    }
  }
  SetPostLoadingTimer(30000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ffb4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56ffc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x56ffc0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56ffc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ffc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x56ffc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 6 | `0x56ffc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56ffc4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56ffc4` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56ffc8` | **CALL** | `` | `(ram, 0x32f690, 8), (const, 0x7530, 4)` | Direct function call |
| 10 | `0x56ffd8` | **CALL** | `` | `(ram, 0x32c5a0, 8), (unique, 0x10000052, 8)` | Direct function call |
| 11 | `0x56ffd8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56ffe0` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 13 | `0x56ffe0` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56ffe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x56ffe4` | **CBRANCH** | `` | `(ram, 0x57002c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x56ffe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x56ffe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56ffec` | **INT_NOTEQUAL** | `(unique, 0x100000aa, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 19 | `0x56fff0` | **CBRANCH** | `` | `(ram, 0x57002c, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 20 | `0x56fff0` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x570000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000062, 8)` | Direct function call |
| 22 | `0x570000` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57000c` | **CALL** | `` | `(ram, 0x56fd30, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 24 | `0x57000c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x570014` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 26 | `0x570014` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x57001c` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x3e8, 4)` | Direct function call |
| 28 | `0x570020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x570020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57003c` | **CALL** | `` | `(ram, 0x32f690, 8), (const, 0x7530, 4)` | Direct function call |
| 31 | `0x57003c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackID | (register, 0x4008, 2) | ? | — | 24 | 24 | 0 |
| lVar2 | (register, 0x4000, 8) | ? | — | 71 | 239 | 168 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 60 | 355 | 295 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 53 | 355 | 302 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 83 | 355 | 272 |
| bWaitForPreload | (register, 0x4010, 1) | ? | — | 50 | 50 | 0 |
| this | (register, 0x4000, 8) | ? | — | 75 | 353 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackID | typedef Int16 sword | 1 |
| bWaitForPreload | typedef Bool8 uchar | 1 |
| this | CAECutsceneTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | 0x56fff0 | INT_NOTEQUAL@0x56ffec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ffa0 | — |
| block_1 | BlockNode | B1 | 0x56ffe8 | — |
| block_2 | BlockNode | B2 | 0x56fff0 | — |
| block_3 | BlockNode | B3 | 0x56fffc | — |
| block_4 | BlockNode | B4 | 0x57002c | — |
| stmt_0 | StmtNode | assignment | 0x56ffb4 | 0 |
| expr_1 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | store | 0x56ffc0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ffc0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ffc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x56ffc4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x56ffc4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56ffc4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ffc4 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ffc4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000092, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56ffc8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32f690, 8), (const, 0x7530, 4) | — | — |
| stmt_20 | StmtNode | call | 0x56ffd8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32c5a0, 8), (unique, 0x10000052, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ffd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_24 | StmtNode | call | 0x56ffe0 | 12 |
| expr_25 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56ffe0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ffe4 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x56ffe4 | 15 |
| expr_31 | ExprNode | None (ram, 0x57002c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x56ffe8 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ffe8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56ffec | 18 |
| expr_37 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x56fff0 | 19 |
| expr_39 | ExprNode | None (ram, 0x57002c, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x56fff0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | call | 0x570000 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000062, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x570000 | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_46 | StmtNode | call | 0x57000c | 23 |
| expr_47 | ExprNode | None (ram, 0x56fd30, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x57000c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | call | 0x570014 | 25 |
| expr_51 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x570014 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_54 | StmtNode | call | 0x57001c | 27 |
| expr_55 | ExprNode | None (ram, 0x322b90, 8), (const, 0x3e8, 4) | — | — |
| stmt_56 | StmtNode | load | 0x570020 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x570020 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x57003c | 30 |
| expr_61 | ExprNode | None (ram, 0x32f690, 8), (const, 0x7530, 4) | — | — |
| stmt_62 | StmtNode | return | 0x57003c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ffb4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 1 | 0x56ffc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 2 | 0x56ffc0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x56ffc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 4 | 0x56ffc4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 5 | 0x56ffc4 | *((unique, 0x10000092, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (unique, 0x7cb00, 4) | exact |
| 6 | 0x56ffc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x56ffc4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 8 | 0x56ffc4 | (unique, 0x10000092, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56ffc8 | (ram, 0x32f690, 8)((const, 0x7530, 4)) |  | (ram, 0x32f690, 8), (const, 0x7530, 4) | inferred |
| 10 | 0x56ffd8 | (ram, 0x32c5a0, 8)((unique, 0x10000052, 8)) |  | (ram, 0x32c5a0, 8), (unique, 0x10000052, 8) | inferred |
| 11 | 0x56ffd8 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 12 | 0x56ffe0 | (ram, 0x319fb0, 8)((unique, 0x1000005a, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x1000005a, 8) | inferred |
| 13 | 0x56ffe0 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x56ffe4 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 15 | 0x56ffe4 | if ((unique, 0x31500, 1)) goto (ram, 0x57002c, 1) |  | (ram, 0x57002c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x56ffe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x56ffe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x56ffec | (unique, 0x100000aa, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x100000aa, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 19 | 0x56fff0 | if ((unique, 0x100000aa, 1)) goto (ram, 0x57002c, 1) |  | (ram, 0x57002c, 1), (unique, 0x100000aa, 1) | inferred |
| 20 | 0x56fff0 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x570000 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000062, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000062, 8) | inferred |
| 22 | 0x570000 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 23 | 0x57000c | (ram, 0x56fd30, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x56fd30, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 24 | 0x57000c | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x570014 | (ram, 0x319fb0, 8)((unique, 0x1000006a, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x1000006a, 8) | inferred |
| 26 | 0x570014 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 27 | 0x57001c | (ram, 0x322b90, 8)((const, 0x3e8, 4)) |  | (ram, 0x322b90, 8), (const, 0x3e8, 4) | inferred |
| 28 | 0x570020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x570020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x57003c | (ram, 0x32f690, 8)((const, 0x7530, 4)) |  | (ram, 0x32f690, 8), (const, 0x7530, 4) | inferred |
| 31 | 0x57003c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x56ffa0\n0x56ffe4"]
    BB1["Block 1\n0x56ffe8\n0x56fff0"]
    BB2["Block 2\n0x56fff0\n0x56fff0"]
    BB3["Block 3\n0x56fffc\n0x570028"]
    BB4["Block 4\n0x57002c\n0x57003c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ffa0 | 0x56ffe4 | 0 | 2 |
| 1 | 0x56ffe8 | 0x56fff0 | 1 | 1 |
| 2 | 0x56fff0 | 0x56fff0 | 2 | 2 |
| 3 | 0x56fffc | 0x570028 | 1 | 1 |
| 4 | 0x57002c | 0x57003c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x56ffa0\n0x56ffe7"]
    BB1["Block 1\n0x56ffe8\n0x56fff3"]
    BB2["Block 2\n0x56fff4\n0x56fffb"]
    BB3["Block 3\n0x56fffc\n0x57002b"]
    BB4["Block 4\n0x57002c\n0x57003f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ffa0 | 0x56ffe7 | 18 |
| 1 | 0x56ffe8 | 0x56fff3 | 3 |
| 2 | 0x56fff4 | 0x56fffb | 2 |
| 3 | 0x56fffc | 0x57002b | 12 |
| 4 | 0x57002c | 0x57003f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackID | typedef Int16 sword |
| parameter | bWaitForPreload | typedef Bool8 uchar |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| call_arg | callee: (ram, 0x32f690, 8) |
| call_arg | callee: (ram, 0x32c5a0, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x56fd30, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x32f690, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadCutsceneTrack["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> PreloadCutsceneTrack
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> PreloadCutsceneTrack
    SetPostLoadingTimer_callee["SetPostLoadingTimer"]
    PreloadCutsceneTrack -->|"call"| SetPostLoadingTimer_callee
    StopTrack_callee["StopTrack"]
    PreloadCutsceneTrack -->|"call"| StopTrack_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    PreloadCutsceneTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    Service_callee["Service"]
    PreloadCutsceneTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    PreloadCutsceneTrack -->|"call"| OS_ThreadSleep_callee
    SetPostLoadingTimer_callee["SetPostLoadingTimer"]
    PreloadCutsceneTrack -->|"call"| SetPostLoadingTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x31cc60` |
| `PreloadBeatTrack` | `CAECutsceneTrackManager` | `0x5700a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPostLoadingTimer` | `—` | `0x32f690` | `0x56ffc8` | No | Yes | SetPostLoadingTimer |
| `StopTrack` | `CAEAudioHardware` | `0x32c5a0` | `0x56ffd8` | No | Yes | StopTrack |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x56ffe0` | No | Yes | Service |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x570000` | No | Yes | GetTrackPlayTime |
| `Service` | `CAECutsceneTrackManager` | `0x56fd30` | `0x57000c` | No | No |  |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x570014` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x57001c` | No | Yes | OS_ThreadSleep |
| `SetPostLoadingTimer` | `—` | `0x32f690` | `0x57003c` | No | Yes | SetPostLoadingTimer |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f6e0` | — | — | DATA | No | Yes |
| `0x31cc6c` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | COMPUTED_CALL | Yes | Yes |
| `0x8765a0` | — | — | INDIRECTION | No | Yes |
| `0x8c7320` | — | — | DATA | No | Yes |
| `0x5700b4` | CAECutsceneTrackManager::PreloadBeatTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | WRITE | Yes | Yes |

## Class Context: `CAECutsceneTrackManager`

```mermaid
classDiagram
    class CAECutsceneTrackManager {
        Bool8 m_bStartCutscenePlayback
        Bool8 m_bManuallyPauseTrack
        int m_nHardwareClientHandle
        int m_nCutsceneStatus
        tCutsceneSettings m_RequestedSettings
        StopCutsceneTrack()
        Service()
        PreloadCutsceneTrack()
        PauseTrack()
        PlayPreloadedCutsceneTrack()
    }
    note "No inheritance relations found"
```

