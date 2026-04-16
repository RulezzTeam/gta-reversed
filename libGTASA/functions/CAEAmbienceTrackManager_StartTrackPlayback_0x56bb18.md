# Function: `StartTrackPlayback`

> **Qualified Name:** `CAEAmbienceTrackManager::StartTrackPlayback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bb18` |
| **Signature** | `void StartTrackPlayback(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x56bb18` .. `0x56bb73` |

## Function Metadata

**Comment:**

AEAmbienceTrackManager.cpp:691
DWARF DIE: 865e60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartTrackPlayback(CAEAmbienceTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bb18
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void StartTrackPlayback(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisableBassEq @ 0x325350 | CAEAudioHardware
 * CALLEE: SetChannelVolume @ 0x31b920 | CAEAudioHardware
 * CALLEE: SetChannelFlags @ 0x32dd30 | CAEAudioHardware
 * CALLEE: StartTrackPlayback @ 0x324c20 | CAEAudioHardware
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAmbienceTrackManager.cpp:691
   DWARF DIE: 865e60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartTrackPlayback(CAEAmbienceTrackManager * this) */

void __thiscall CAEAmbienceTrackManager::StartTrackPlayback(CAEAmbienceTrackManager *this)

{
  CAEAudioHardware::DisableBassEq(&AEAudioHardware);
  CAEAudioHardware::SetChannelVolume
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,this->m_fAmbienceVolume,'\0');
  CAEAudioHardware::SetChannelFlags(&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,0x21);
  CAEAudioHardware::StartTrackPlayback(&AEAudioHardware);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bb34` | **CALL** | `` | `(ram, 0x325350, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x56bb34` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bb38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x56bb38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56bb3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x56bb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x56bb4c` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x1000002c, 8), (register, 0x4008, 2), (...` | Direct function call |
| 7 | `0x56bb4c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x56bb4c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56bb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x56bb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x56bb60` | **CALL** | `` | `(ram, 0x32dd30, 8), (unique, 0x10000034, 8), (register, 0x4008, 2), (...` | Direct function call |
| 12 | `0x56bb60` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x56bb60` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x56bb70` | **CALL** | `` | `(ram, 0x324c20, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 15 | `0x56bb70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x56bb70` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 158 | 160 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bb18 | — |
| stmt_0 | StmtNode | call | 0x56bb34 | 0 |
| expr_1 | ExprNode | None (ram, 0x325350, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bb34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56bb38 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56bb38 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x56bb3c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56bb3c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | call | 0x56bb4c | 6 |
| expr_13 | ExprNode | None (ram, 0x31b920, 8), (unique, 0x1000002c, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x56bb4c | 7 |
| expr_15 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56bb4c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_18 | StmtNode | load | 0x56bb50 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56bb50 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x56bb60 | 11 |
| expr_23 | ExprNode | None (ram, 0x32dd30, 8), (unique, 0x10000034, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_24 | StmtNode | assignment | 0x56bb60 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x56bb60 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_28 | StmtNode | call | 0x56bb70 | 14 |
| expr_29 | ExprNode | None (ram, 0x324c20, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_30 | StmtNode | return | 0x56bb70 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56bb70 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bb34 | (ram, 0x325350, 8)((unique, 0x10000024, 8)) |  | (ram, 0x325350, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x56bb34 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 2 | 0x56bb38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x56bb38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x56bb3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x56bb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x56bb4c | (ram, 0x31b920, 8)((unique, 0x1000002c, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x31b920, 8), (unique, 0x1000002c, 8), (register, 0x4008, 2),... | inferred |
| 7 | 0x56bb4c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x56bb4c | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 9 | 0x56bb50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x56bb50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x56bb60 | (ram, 0x32dd30, 8)((unique, 0x10000034, 8), (register, 0x4008, 2), (const, 0x0, 2), (const, 0x21, 2)) |  | (ram, 0x32dd30, 8), (unique, 0x10000034, 8), (register, 0x4008, 2),... | inferred |
| 12 | 0x56bb60 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x56bb60 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 14 | 0x56bb70 | (ram, 0x324c20, 8)((unique, 0x1000003c, 8)) |  | (ram, 0x324c20, 8), (unique, 0x1000003c, 8) | inferred |
| 15 | 0x56bb70 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x56bb70 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bb18\n0x56bb70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bb18 | 0x56bb70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bb18\n0x56bb73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bb18 | 0x56bb73 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325350, 8) |
| call_arg | callee: (ram, 0x31b920, 8) |
| call_arg | callee: (ram, 0x32dd30, 8) |
| call_arg | callee: (ram, 0x324c20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartTrackPlayback["StartTrackPlayback"]
    DisableBassEq_callee["DisableBassEq"]
    StartTrackPlayback -->|"call"| DisableBassEq_callee
    SetChannelVolume_callee["SetChannelVolume"]
    StartTrackPlayback -->|"call"| SetChannelVolume_callee
    SetChannelFlags_callee["SetChannelFlags"]
    StartTrackPlayback -->|"call"| SetChannelFlags_callee
    StartTrackPlayback_callee["StartTrackPlayback"]
    StartTrackPlayback -->|"call"| StartTrackPlayback_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisableBassEq` | `CAEAudioHardware` | `0x325350` | `0x56bb34` | No | Yes | DisableBassEq |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x56bb4c` | No | Yes | SetChannelVolume |
| `SetChannelFlags` | `CAEAudioHardware` | `0x32dd30` | `0x56bb60` | No | Yes | SetChannelFlags |
| `StartTrackPlayback` | `CAEAudioHardware` | `0x324c20` | `0x56bb70` | No | Yes | StartTrackPlayback |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8761f0` | — | — | INDIRECTION | No | Yes |
| `0x8c6540` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEAmbienceTrackManager::StartTrackPlayback | CAEAmbienceTrackManager | WRITE | Yes | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

