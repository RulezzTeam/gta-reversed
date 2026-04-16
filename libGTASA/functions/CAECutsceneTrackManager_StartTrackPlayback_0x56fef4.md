# Function: `StartTrackPlayback`

> **Qualified Name:** `CAECutsceneTrackManager::StartTrackPlayback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56fef4` |
| **Signature** | `void StartTrackPlayback(CAECutsceneTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x56fef4` .. `0x56ff4f` |

## Function Metadata

**Comment:**

AECutsceneTrackManager.cpp:268
DWARF DIE: 88665d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartTrackPlayback(CAECutsceneTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56fef4
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void StartTrackPlayback(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableBassEq @ 0x325350 | CAEAudioHardware
 * CALLEE: SetChannelFlags @ 0x32dd30 | CAEAudioHardware
 * CALLEE: SetChannelVolume @ 0x31b920 | CAEAudioHardware
 * CALLEE: StartTrackPlayback @ 0x324c20 | CAEAudioHardware
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AECutsceneTrackManager.cpp:268
   DWARF DIE: 88665d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartTrackPlayback(CAECutsceneTrackManager * this) */

void __thiscall CAECutsceneTrackManager::StartTrackPlayback(CAECutsceneTrackManager *this)

{
  CAEAudioHardware::DisableBassEq(&AEAudioHardware);
  CAEAudioHardware::SetChannelFlags(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,0x27);
  CAEAudioHardware::SetChannelVolume
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,-3.0,'\0');
  CAEAudioHardware::StartTrackPlayback(&AEAudioHardware);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56ff10` | **CALL** | `` | `(ram, 0x325350, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x56ff10` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56ff14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x56ff14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56ff24` | **CALL** | `` | `(ram, 0x32dd30, 8), (unique, 0x1000002c, 8), (register, 0x4008, 2), (...` | Direct function call |
| 5 | `0x56ff24` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x56ff24` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56ff28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x56ff28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56ff3c` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x10000034, 8), (register, 0x4008, 2), (...` | Direct function call |
| 10 | `0x56ff3c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x56ff3c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56ff4c` | **CALL** | `` | `(ram, 0x324c20, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 13 | `0x56ff4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x56ff4c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 157 | 158 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56fef4 | — |
| stmt_0 | StmtNode | call | 0x56ff10 | 0 |
| expr_1 | ExprNode | None (ram, 0x325350, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56ff10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56ff14 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56ff14 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x56ff24 | 4 |
| expr_9 | ExprNode | None (ram, 0x32dd30, 8), (unique, 0x1000002c, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_10 | StmtNode | assignment | 0x56ff24 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56ff24 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_14 | StmtNode | load | 0x56ff28 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56ff28 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | call | 0x56ff3c | 9 |
| expr_19 | ExprNode | None (ram, 0x31b920, 8), (unique, 0x10000034, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x56ff3c | 10 |
| expr_21 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x56ff3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_24 | StmtNode | call | 0x56ff4c | 12 |
| expr_25 | ExprNode | None (ram, 0x324c20, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_26 | StmtNode | return | 0x56ff4c | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56ff4c | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56ff10 | (ram, 0x325350, 8)((unique, 0x10000024, 8)) |  | (ram, 0x325350, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x56ff10 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x56ff14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x56ff14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x56ff24 | (ram, 0x32dd30, 8)((unique, 0x1000002c, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x27, 2)) |  | (ram, 0x32dd30, 8), (unique, 0x1000002c, 8), (register, 0x4008, 2),... | inferred |
| 5 | 0x56ff24 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x56ff24 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 7 | 0x56ff28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x56ff28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x56ff3c | (ram, 0x31b920, 8)((unique, 0x10000034, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0xc0400000, 4), (const, 0x0, 1)) |  | (ram, 0x31b920, 8), (unique, 0x10000034, 8), (register, 0x4008, 2),... | inferred |
| 10 | 0x56ff3c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x56ff3c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 12 | 0x56ff4c | (ram, 0x324c20, 8)((unique, 0x1000003c, 8)) |  | (ram, 0x324c20, 8), (unique, 0x1000003c, 8) | inferred |
| 13 | 0x56ff4c | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x56ff4c | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56fef4\n0x56ff4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56fef4 | 0x56ff4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56fef4\n0x56ff4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56fef4 | 0x56ff4f | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325350, 8) |
| call_arg | callee: (ram, 0x32dd30, 8) |
| call_arg | callee: (ram, 0x31b920, 8) |
| call_arg | callee: (ram, 0x324c20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTrackPlayback["StartTrackPlayback"]
    DisableBassEq_callee["DisableBassEq"]
    StartTrackPlayback -->|"call"| DisableBassEq_callee
    SetChannelFlags_callee["SetChannelFlags"]
    StartTrackPlayback -->|"call"| SetChannelFlags_callee
    SetChannelVolume_callee["SetChannelVolume"]
    StartTrackPlayback -->|"call"| SetChannelVolume_callee
    StartTrackPlayback_callee["StartTrackPlayback"]
    StartTrackPlayback -->|"call"| StartTrackPlayback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableBassEq` | `CAEAudioHardware` | `0x325350` | `0x56ff10` | No | Yes | DisableBassEq |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` | `0x56ff24` | No | Yes | SetChannelFlags |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x56ff3c` | No | Yes | SetChannelVolume |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` | `0x56ff4c` | No | Yes | StartTrackPlayback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876590` | — | — | INDIRECTION | No | Yes |
| `0x8c72e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAECutsceneTrackManager::StartTrackPlayback | CAECutsceneTrackManager | WRITE | Yes | Yes |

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

