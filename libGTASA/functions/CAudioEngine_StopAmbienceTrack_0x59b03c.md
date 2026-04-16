# Function: `StopAmbienceTrack`

> **Qualified Name:** `CAudioEngine::StopAmbienceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b03c` |
| **Signature** | `void StopAmbienceTrack(CAudioEngine * this, Bool8 bWaitForFinish)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x59b03c` .. `0x59b0bf` |

## Function Metadata

**Comment:**

AudioEngine.cpp:830
DWARF DIE: 93ca1f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopAmbienceTrack(CAudioEngine * this, Bool8 bWaitForFinish)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b03c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StopAmbienceTrack(CAudioEngine * this, Bool8 bWaitForFinish)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopAmbienceTrack @ 0x328920 | CAEAmbienceTrackManager
 * CALLEE: IsAmbienceTrackActive @ 0x32ff50 | CAEAmbienceTrackManager
 * CALLEE: GetTrackPlayTime @ 0x32b9c0 | CAEAudioHardware
 * CALLEE: Service @ 0x31bfc0 | CAEAmbienceTrackManager
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
/* AudioEngine.cpp:830
   DWARF DIE: 93ca1f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopAmbienceTrack(CAudioEngine * this, Bool8 bWaitForFinish) */

void __thiscall CAudioEngine::StopAmbienceTrack(CAudioEngine *this,Bool8 bWaitForFinish)

{
  Bool8 BVar1;
  long lVar2;
  
  CAEAmbienceTrackManager::StopAmbienceTrack(&AEAmbienceTrackManager);
  if (bWaitForFinish != '\0') {
                    /* Begin: inline Bool8 IsAmbienceTrackActive(CAudioEngine * this) */
    BVar1 = CAEAmbienceTrackManager::IsAmbienceTrackActive(&AEAmbienceTrackManager);
    while (BVar1 != '\0') {
      lVar2 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
      CAEAmbienceTrackManager::Service(&AEAmbienceTrackManager,(int)lVar2);
      CAEAudioHardware::Service(&AEAudioHardware);
      OS_ThreadSleep(2000);
      BVar1 = CAEAmbienceTrackManager::IsAmbienceTrackActive(&AEAmbienceTrackManager);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b054` | **CALL** | `` | `(ram, 0x328920, 8), (unique, 0x10000041, 8)` | Direct function call |
| 1 | `0x59b054` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x59b058` | **CBRANCH** | `` | `(ram, 0x59b0b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x59b064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff50, 8), (unique, 0x10000049, 8)` | Direct function call |
| 5 | `0x59b064` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x59b06c` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x59b06c` | **CBRANCH** | `` | `(ram, 0x59b0b4, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 8 | `0x59b06c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x59b084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000061, 8)` | Direct function call |
| 10 | `0x59b084` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x59b090` | **CALL** | `` | `(ram, 0x31bfc0, 8), (unique, 0x10000051, 8), (register, 0x4008, 4)` | Direct function call |
| 12 | `0x59b090` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x59b090` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59b098` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x10000069, 8)` | Direct function call |
| 15 | `0x59b098` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59b0a0` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 17 | `0x59b0a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff50, 8), (unique, 0x10000059, 8)` | Direct function call |
| 18 | `0x59b0a8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x59b0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| BVar1 | (register, 0x4000, 1) | ? | — | 35 | 236 | 201 |
| BVar1 | (register, 0x4000, 1) | ? | — | 32 | 236 | 204 |
| BVar1 | (register, 0x4000, 1) | ? | — | 58 | 236 | 178 |
| lVar2 | (register, 0x4000, 8) | ? | — | 45 | 165 | 120 |
| bWaitForFinish | (register, 0x4008, 1) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| bWaitForFinish | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | 0x59b06c | INT_NOTEQUAL@0x59b06c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b03c | — |
| block_1 | BlockNode | B1 | 0x59b05c | — |
| block_2 | BlockNode | B2 | 0x59b06c | — |
| block_3 | BlockNode | B3 | 0x59b080 | — |
| block_4 | BlockNode | B4 | 0x59b0b4 | — |
| stmt_0 | StmtNode | call | 0x59b054 | 0 |
| expr_1 | ExprNode | None (ram, 0x328920, 8), (unique, 0x10000041, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b054 | 1 |
| expr_3 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b058 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x59b058 | 3 |
| expr_7 | ExprNode | None (ram, 0x59b0b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x59b064 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff50, 8), (unique, 0x10000049, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59b064 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x59b06c | 6 |
| expr_13 | ExprNode | (unique, 0x10000071, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x59b06c | 7 |
| expr_15 | ExprNode | None (ram, 0x59b0b4, 1), (unique, 0x10000071, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59b06c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | call | 0x59b084 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000061, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59b084 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_22 | StmtNode | call | 0x59b090 | 11 |
| expr_23 | ExprNode | None (ram, 0x31bfc0, 8), (unique, 0x10000051, 8), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59b090 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59b090 | 13 |
| expr_27 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_28 | StmtNode | call | 0x59b098 | 14 |
| expr_29 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x10000069, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59b098 | 15 |
| expr_31 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_32 | StmtNode | call | 0x59b0a0 | 16 |
| expr_33 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x59b0a8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff50, 8), (unique, 0x10000059, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59b0a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x59b0bc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b054 | (ram, 0x328920, 8)((unique, 0x10000041, 8)) |  | (ram, 0x328920, 8), (unique, 0x10000041, 8) | inferred |
| 1 | 0x59b054 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 2 | 0x59b058 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 3 | 0x59b058 | if ((unique, 0x31500, 1)) goto (ram, 0x59b0b4, 1) |  | (ram, 0x59b0b4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x59b064 | (register, 0x4000, 1) = (ram, 0x32ff50, 8)((unique, 0x10000049, 8)) | (register, 0x4000, 1) | (ram, 0x32ff50, 8), (unique, 0x10000049, 8) | inferred |
| 5 | 0x59b064 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 6 | 0x59b06c | (unique, 0x10000071, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x10000071, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 7 | 0x59b06c | if ((unique, 0x10000071, 1)) goto (ram, 0x59b0b4, 1) |  | (ram, 0x59b0b4, 1), (unique, 0x10000071, 1) | inferred |
| 8 | 0x59b06c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 9 | 0x59b084 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000061, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000061, 8) | inferred |
| 10 | 0x59b084 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 11 | 0x59b090 | (ram, 0x31bfc0, 8)((unique, 0x10000051, 8), (register, 0x4008, 4)) |  | (ram, 0x31bfc0, 8), (unique, 0x10000051, 8), (register, 0x4008, 4) | inferred |
| 12 | 0x59b090 | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x59b090 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 14 | 0x59b098 | (ram, 0x319fb0, 8)((unique, 0x10000069, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x10000069, 8) | inferred |
| 15 | 0x59b098 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 16 | 0x59b0a0 | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 17 | 0x59b0a8 | (register, 0x4000, 1) = (ram, 0x32ff50, 8)((unique, 0x10000059, 8)) | (register, 0x4000, 1) | (ram, 0x32ff50, 8), (unique, 0x10000059, 8) | inferred |
| 18 | 0x59b0a8 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 19 | 0x59b0bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59b03c\n0x59b058"]
    BB1["Block 1\n0x59b05c\n0x59b06c"]
    BB2["Block 2\n0x59b06c\n0x59b06c"]
    BB3["Block 3\n0x59b080\n0x59b0b0"]
    BB4["Block 4\n0x59b0b4\n0x59b0bc"]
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
| 0 | 0x59b03c | 0x59b058 | 0 | 2 |
| 1 | 0x59b05c | 0x59b06c | 1 | 1 |
| 2 | 0x59b06c | 0x59b06c | 2 | 2 |
| 3 | 0x59b080 | 0x59b0b0 | 1 | 1 |
| 4 | 0x59b0b4 | 0x59b0bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x59b03c\n0x59b05b"]
    BB1["Block 1\n0x59b05c\n0x59b06f"]
    BB2["Block 2\n0x59b070\n0x59b07f"]
    BB3["Block 3\n0x59b080\n0x59b0b3"]
    BB4["Block 4\n0x59b0b4\n0x59b0bf"]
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
| 0 | 0x59b03c | 0x59b05b | 8 |
| 1 | 0x59b05c | 0x59b06f | 5 |
| 2 | 0x59b070 | 0x59b07f | 4 |
| 3 | 0x59b080 | 0x59b0b3 | 13 |
| 4 | 0x59b0b4 | 0x59b0bf | 3 |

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
| parameter | this | CAudioEngine * |
| parameter | bWaitForFinish | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328920, 8) |
| call_arg | callee: (ram, 0x32ff50, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x31bfc0, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x32ff50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopAmbienceTrack["StopAmbienceTrack"]
    Reset_caller["Reset"]
    Reset_caller --> StopAmbienceTrack
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> StopAmbienceTrack
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> StopAmbienceTrack
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> StopAmbienceTrack
    StopAmbienceTrack_caller["StopAmbienceTrack"]
    StopAmbienceTrack_caller --> StopAmbienceTrack
    StopAmbienceTrack_callee["StopAmbienceTrack"]
    StopAmbienceTrack -->|"call"| StopAmbienceTrack_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    StopAmbienceTrack -->|"call"| IsAmbienceTrackActive_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    StopAmbienceTrack -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    StopAmbienceTrack -->|"call"| Service_callee
    Service_callee["Service"]
    StopAmbienceTrack -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    StopAmbienceTrack -->|"call"| OS_ThreadSleep_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    StopAmbienceTrack -->|"call"| IsAmbienceTrackActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `StopAmbienceTrack` | `CAudioEngine` | `0x31e680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopAmbienceTrack` | `CAEAmbienceTrackManager` | `0x328920` | `0x59b054` | No | Yes | StopAmbienceTrack |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` | `0x59b064` | No | Yes | IsAmbienceTrackActive |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59b084` | No | Yes | GetTrackPlayTime |
| `Service` | `CAEAmbienceTrackManager` | `0x31bfc0` | `0x59b090` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b098` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b0a0` | No | Yes | OS_ThreadSleep |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` | `0x59b0a8` | No | Yes | IsAmbienceTrackActive |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403f0` | — | — | DATA | No | Yes |
| `0x31e68c` | CAudioEngine::StopAmbienceTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877548` | — | — | INDIRECTION | No | Yes |
| `0x8cb408` | — | — | DATA | No | Yes |
| `0x59aedc` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b1d8` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b624` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b8c4` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAudioEngine::StopAmbienceTrack | CAudioEngine | WRITE | Yes | Yes |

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

