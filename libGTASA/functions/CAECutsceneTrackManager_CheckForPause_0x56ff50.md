# Function: `CheckForPause`

> **Qualified Name:** `CAECutsceneTrackManager::CheckForPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ff50` |
| **Signature** | `void CheckForPause(CAECutsceneTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x56ff50` .. `0x56ff9f` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:290
DWARF DIE: 88667e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CheckForPause(CAECutsceneTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56ff50
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void CheckForPause(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetChannelFrequencyScalingFactor @ 0x32e110 | CAEAudioHardware
 * TYPE: float | float
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECutsceneTrackManager.cpp:290
   DWARF DIE: 88667e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CheckForPause(CAECutsceneTrackManager * this) */

void __thiscall CAECutsceneTrackManager::CheckForPause(CAECutsceneTrackManager *this)

{
  float fScalingFactor;
  
                    /* Unresolved local var: float fFrequencyScalingFactor@[???] */
  fScalingFactor = 0.0;
  if ((!CTimer::m_CodePause && !CTimer::m_UserPause) &&
     (fScalingFactor = 1.0, this->m_bManuallyPauseTrack != '\0')) {
    fScalingFactor = 0.0;
  }
  CAEAudioHardware::SetChannelFrequencyScalingFactor
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ff60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x56ff74` | **CBRANCH** | `` | `(ram, 0x56ff8c, 1), (unique, 0x10000010, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56ff74` | **BOOL_NEGATE** | `(unique, 0x1000000e, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 3 | `0x56ff74` | **BOOL_NEGATE** | `(unique, 0x1000000f, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 4 | `0x56ff74` | **BOOL_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x1000000e, 1), (unique, 0x1000000f, 1)` | Boolean AND |
| 5 | `0x56ff78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x56ff78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56ff84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x56ff88` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x56ff88` | **CBRANCH** | `` | `(ram, 0x56ff8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56ff88` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x56ff8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x56ff8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x56ff8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56ff9c` | **CALL** | `` | `(ram, 0x32e110, 8), (unique, 0x10000014, 8), (register, 0x4008, 2), (...` | Direct function call |
| 15 | `0x56ff9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x56ff9c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x56ff9c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x56ff9c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 19 | `0x56ff9c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x56ff9c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 21 | `0x56ff9c` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 68 | 110 | 42 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 7 | 110 | 103 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 49 | 110 | 61 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 55 | 110 | 55 |
| this | (register, 0x4000, 8) | ? | — | 145 | 146 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | 0x56ff8c | CALL@0x56ff9c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56ff50 | — |
| block_1 | BlockNode | B1 | 0x56ff78 | — |
| block_2 | BlockNode | B2 | 0x56ff88 | — |
| block_3 | BlockNode | B3 | 0x56ff8c | — |
| stmt_0 | StmtNode | assignment | 0x56ff60 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x56ff74 | 1 |
| expr_3 | ExprNode | None (ram, 0x56ff8c, 1), (unique, 0x10000010, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56ff74 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000e, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ff74 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000f, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56ff74 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 1) (unique, 0x1000000e, 1), (unique, 0x1000000f, 1) | — | — |
| stmt_10 | StmtNode | load | 0x56ff78 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56ff78 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56ff84 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ff88 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x56ff88 | 9 |
| expr_19 | ExprNode | None (ram, 0x56ff8c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56ff88 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x56ff8c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56ff8c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_26 | StmtNode | assignment | 0x56ff8c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | call | 0x56ff9c | 14 |
| expr_29 | ExprNode | None (ram, 0x32e110, 8), (unique, 0x10000014, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_30 | StmtNode | return | 0x56ff9c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56ff9c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x56ff9c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x56ff9c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x56ff9c | 19 |
| expr_39 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56ff9c | 20 |
| expr_41 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x56ff9c | 21 |
| expr_43 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ff60 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x56ff74 | if ((unique, 0x10000010, 1)) goto (ram, 0x56ff8c, 1) |  | (ram, 0x56ff8c, 1), (unique, 0x10000010, 1) | inferred |
| 2 | 0x56ff74 | (unique, 0x1000000e, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x1000000e, 1) | (ram, 0xcdc595, 1) | inferred |
| 3 | 0x56ff74 | (unique, 0x1000000f, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x1000000f, 1) | (ram, 0xcdc594, 1) | inferred |
| 4 | 0x56ff74 | (unique, 0x10000010, 1) = bool_and((unique, 0x1000000e, 1), (unique, 0x1000000f, 1)) | (unique, 0x10000010, 1) | (unique, 0x1000000e, 1), (unique, 0x1000000f, 1) | inferred |
| 5 | 0x56ff78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x56ff78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 7 | 0x56ff84 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x56ff88 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 9 | 0x56ff88 | if ((register, 0x108, 1)) goto (ram, 0x56ff8c, 1) |  | (ram, 0x56ff8c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x56ff88 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x56ff8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x56ff8c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x56ff8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x56ff9c | (ram, 0x32e110, 8)((unique, 0x10000014, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4)) |  | (ram, 0x32e110, 8), (unique, 0x10000014, 8), (register, 0x4008, 2),... | inferred |
| 15 | 0x56ff9c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x56ff9c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x56ff9c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x44, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x44, 4) | inferred |
| 18 | 0x56ff9c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 19 | 0x56ff9c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x44, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x44, 4) | inferred |
| 20 | 0x56ff9c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 21 | 0x56ff9c | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56ff50\n0x56ff74"]
    BB1["Block 1\n0x56ff78\n0x56ff88"]
    BB2["Block 2\n0x56ff88\n0x56ff88"]
    BB3["Block 3\n0x56ff8c\n0x56ff9c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ff50 | 0x56ff74 | 0 | 2 |
| 1 | 0x56ff78 | 0x56ff88 | 1 | 2 |
| 2 | 0x56ff88 | 0x56ff88 | 1 | 1 |
| 3 | 0x56ff8c | 0x56ff9c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56ff50\n0x56ff77"]
    BB1["Block 1\n0x56ff78\n0x56ff8b"]
    BB2["Block 2\n0x56ff8c\n0x56ff9f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56ff50 | 0x56ff77 | 10 |
| 1 | 0x56ff78 | 0x56ff8b | 5 |
| 2 | 0x56ff8c | 0x56ff9f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e110, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheckForPause["CheckForPause"]
    SetChannelFrequencyScalingFactor_callee["SetChannelFrequencyScalingFactor"]
    CheckForPause -->|"call"| SetChannelFrequencyScalingFactor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetChannelFrequencyScalingFactor` | `CAEAudioHardware` | `0x32e110` | `0x56ff9c` | No | Yes | SetChannelFrequencyScalingFactor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876598` | — | — | INDIRECTION | No | Yes |
| `0x8c7308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CAECutsceneTrackManager::CheckForPause | CAECutsceneTrackManager | DATA | Yes | Yes |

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

