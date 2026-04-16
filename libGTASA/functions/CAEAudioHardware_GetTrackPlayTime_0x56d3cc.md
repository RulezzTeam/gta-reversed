# Function: `GetTrackPlayTime`

> **Qualified Name:** `CAEAudioHardware::GetTrackPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d3cc` |
| **Signature** | `long GetTrackPlayTime(CAEAudioHardware * this)` |
| **Return Type** | `long` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x56d3cc` .. `0x56d3d3` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1301
DWARF DIE: 874881
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: long GetTrackPlayTime(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d3cc
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: long GetTrackPlayTime(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTrackPlayTime @ 0x328250 | CAEStreamThread
 * TYPE: long | long
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1301
   DWARF DIE: 874881
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: long GetTrackPlayTime(CAEAudioHardware * this) */

long __thiscall CAEAudioHardware::GetTrackPlayTime(CAEAudioHardware *this)

{
  long lVar1;
  
  lVar1 = CAEStreamThread::GetTrackPlayTime(&this->m_streamThread);
  return lVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56d3d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328250, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x56d3d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 7 | 8 | 1 |
| this | (register, 0x4000, 8) | ? | — | 15 | 15 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar1 | long | (register, 0x4000, 8) |
| this | CAEAudioHardware * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d3cc | — |
| stmt_0 | StmtNode | assignment | 0x56d3cc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56d3d0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x328250, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x56d3d0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d3cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 1 | 0x56d3d0 | (register, 0x4000, 8) = (ram, 0x328250, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x328250, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x56d3d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d3cc\n0x56d3d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d3cc | 0x56d3d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d3cc\n0x56d3d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d3cc | 0x56d3d3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328250, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTrackPlayTime["GetTrackPlayTime"]
    GetTrackPlayTime_caller["GetTrackPlayTime"]
    GetTrackPlayTime_caller --> GetTrackPlayTime
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    GetTrackPlayTime -->|"call"| GetTrackPlayTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTrackPlayTime` | `CAEStreamThread` | `0x328250` | `0x56d3d0` | No | Yes | GetTrackPlayTime |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d90` | — | — | DATA | No | Yes |
| `0x32b9cc` | CAEAudioHardware::GetTrackPlayTime | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763e0` | — | — | INDIRECTION | No | Yes |
| `0x8c6c38` | — | — | DATA | No | Yes |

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

