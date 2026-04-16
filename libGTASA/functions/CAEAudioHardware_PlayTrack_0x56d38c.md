# Function: `PlayTrack`

> **Qualified Name:** `CAEAudioHardware::PlayTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d38c` |
| **Signature** | `void PlayTrack(CAEAudioHardware * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x56d38c` .. `0x56d3a3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1277
DWARF DIE: 8747b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayTrack(CAEAudioHardware * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d38c
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PlayTrack(CAEAudioHardware * this, uint TrackID, int NextTrackID, uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayTrack @ 0x321c20 | CAEStreamThread
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1277
   DWARF DIE: 8747b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayTrack(CAEAudioHardware * this, uint TrackID, int NextTrackID,
   uint StartOffsetMs, char TrackFlags, bool bUserTrack, bool bUserNextTrack) */

void __thiscall
CAEAudioHardware::PlayTrack
          (CAEAudioHardware *this,uint TrackID,int NextTrackID,uint StartOffsetMs,char TrackFlags,
          bool bUserTrack,bool bUserNextTrack)

{
  this->m_cTrackFlags = TrackFlags;
  CAEStreamThread::PlayTrack
            (&this->m_streamThread,TrackID,NextTrackID,StartOffsetMs,TrackFlags,bUserTrack,
             bUserNextTrack);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d38c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56d398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 2 | `0x56d398` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd94, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x56d3a0` | **CALL** | `` | `(ram, 0x321c20, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 4 | `0x56d3a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 67 | 68 | 1 |
| TrackID | (register, 0x4008, 4) | ? | — | 15 | 15 | 0 |
| StartOffsetMs | (register, 0x4018, 4) | ? | — | 15 | 15 | 0 |
| NextTrackID | (register, 0x4010, 4) | ? | — | 15 | 15 | 0 |
| bUserTrack | (register, 0x4028, 1) | ? | — | 15 | 15 | 0 |
| TrackFlags | (register, 0x4020, 1) | ? | — | 13 | 15 | 2 |
| bUserNextTrack | (register, 0x4030, 1) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| TrackID | uint | 1 |
| StartOffsetMs | uint | 1 |
| NextTrackID | int | 1 |
| bUserTrack | bool | 1 |
| TrackFlags | char | 1 |
| bUserNextTrack | bool | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 9

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d38c | — |
| stmt_0 | StmtNode | assignment | 0x56d38c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x56d398 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d398 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xd94, 8) | — | — |
| stmt_6 | StmtNode | call | 0x56d3a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x321c20, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_8 | StmtNode | return | 0x56d3a0 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d38c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 1 | 0x56d398 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 2 | 0x56d398 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd94, 8) | inferred |
| 3 | 0x56d3a0 | (ram, 0x321c20, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) |  | (ram, 0x321c20, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 4 | 0x56d3a0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d38c\n0x56d3a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d38c | 0x56d3a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d38c\n0x56d3a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d38c | 0x56d3a3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | TrackID | uint |
| parameter | StartOffsetMs | uint |
| parameter | NextTrackID | int |
| parameter | bUserTrack | bool |
| parameter | TrackFlags | char |
| parameter | bUserNextTrack | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321c20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTrack["PlayTrack"]
    PlayTrack_caller["PlayTrack"]
    PlayTrack_caller --> PlayTrack
    PlayTrack_callee["PlayTrack"]
    PlayTrack -->|"call"| PlayTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayTrack` | `CAEAudioHardware` | `0x325de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayTrack` | `CAEStreamThread` | `0x321c20` | `0x56d3a0` | No | Yes | PlayTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943fa0` | — | — | DATA | No | Yes |
| `0x325dec` | CAEAudioHardware::PlayTrack | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763c8` | — | — | INDIRECTION | No | Yes |
| `0x8c6bf0` | — | — | DATA | No | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

