# Function: `GetActiveTrackID`

> **Qualified Name:** `CAEAudioHardware::GetActiveTrackID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d3f0` |
| **Signature** | `int GetActiveTrackID(CAEAudioHardware * this)` |
| **Return Type** | `int` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x56d3f0` .. `0x56d3f7` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:1311
DWARF DIE: 8748ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetActiveTrackID(CAEAudioHardware * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d3f0
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: int GetActiveTrackID(CAEAudioHardware * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTrackID @ 0x3262b0 | CAEStreamThread
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: int | int
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:1311
   DWARF DIE: 8748ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetActiveTrackID(CAEAudioHardware * this) */

int __thiscall CAEAudioHardware::GetActiveTrackID(CAEAudioHardware *this)

{
  int iVar1;
  
  iVar1 = CAEStreamThread::GetActiveTrackID(&this->m_streamThread);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d3f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xba0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x56d3f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3262b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x56d3f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x56d3f4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 7 | 16 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d3f0 | — |
| stmt_0 | StmtNode | assignment | 0x56d3f0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xba0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x56d3f4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x3262b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x56d3f4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56d3f4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d3f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xba0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xba0, 8) | inferred |
| 1 | 0x56d3f4 | (register, 0x4000, 4) = (ram, 0x3262b0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x3262b0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x56d3f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x56d3f4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d3f0\n0x56d3f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d3f0 | 0x56d3f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56d3f0\n0x56d3f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d3f0 | 0x56d3f7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3262b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetActiveTrackID["GetActiveTrackID"]
    GetActiveTrackID_caller["GetActiveTrackID"]
    GetActiveTrackID_caller --> GetActiveTrackID
    GetActiveTrackID_callee["GetActiveTrackID"]
    GetActiveTrackID -->|"call"| GetActiveTrackID_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetActiveTrackID` | `CAEAudioHardware` | `0x322690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTrackID` | `CAEStreamThread` | `0x3262b0` | `0x56d3f4` | No | Yes | GetActiveTrackID |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9423f8` | — | — | DATA | No | Yes |
| `0x32269c` | CAEAudioHardware::GetActiveTrackID | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x8763f0` | — | — | INDIRECTION | No | Yes |
| `0x8c6c70` | — | — | DATA | No | Yes |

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

