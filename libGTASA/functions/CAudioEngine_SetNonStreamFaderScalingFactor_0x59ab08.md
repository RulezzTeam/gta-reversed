# Function: `SetNonStreamFaderScalingFactor`

> **Qualified Name:** `CAudioEngine::SetNonStreamFaderScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ab08` |
| **Signature** | `void SetNonStreamFaderScalingFactor(CAudioEngine * this, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59ab08` .. `0x59ab13` |

## Function Metadata

**Comment:**

AudioEngine.cpp:467
DWARF DIE: 93be40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetNonStreamFaderScalingFactor(CAudioEngine * this, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ab08
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetNonStreamFaderScalingFactor(CAudioEngine * this, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetNonStreamFaderScalingFactor @ 0x31a640 | CAEAudioHardware
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:467
   DWARF DIE: 93be40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetNonStreamFaderScalingFactor(CAudioEngine * this, float
   fScalingFactor) */

void __thiscall
CAudioEngine::SetNonStreamFaderScalingFactor(CAudioEngine *this,float fScalingFactor)

{
  CAEAudioHardware::SetNonStreamFaderScalingFactor(&AEAudioHardware,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ab10` | **CALL** | `` | `(ram, 0x31a640, 8), (unique, 0x10000009, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x59ab10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59ab10` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| fScalingFactor | float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ab08 | — |
| stmt_0 | StmtNode | call | 0x59ab10 | 0 |
| expr_1 | ExprNode | None (ram, 0x31a640, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x59ab10 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ab10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ab10 | (ram, 0x31a640, 8)((unique, 0x10000009, 8), (register, 0x5000, 4)) |  | (ram, 0x31a640, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x59ab10 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59ab10 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ab08\n0x59ab10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ab08 | 0x59ab10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ab08\n0x59ab13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ab08 | 0x59ab13 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | fScalingFactor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a640, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNonStreamFaderScalingFactor["SetNonStreamFaderScalingFactor"]
    SetNonStreamFaderScalingFactor_callee["SetNonStreamFaderScalingFactor"]
    SetNonStreamFaderScalingFactor -->|"call"| SetNonStreamFaderScalingFactor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetNonStreamFaderScalingFactor` | `CAEAudioHardware` | `0x31a640` | `0x59ab10` | No | Yes | SetNonStreamFaderScalingFactor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877500` | — | — | INDIRECTION | No | Yes |
| `0x8cb300` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAudioEngine::SetNonStreamFaderScalingFactor | CAudioEngine | DATA | Yes | Yes |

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

