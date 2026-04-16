# Function: `IsRadioRetuneInProgress`

> **Qualified Name:** `CAudioEngine::IsRadioRetuneInProgress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b500` |
| **Signature** | `Bool8 IsRadioRetuneInProgress(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59b500` .. `0x59b507` |

## Function Metadata

**Comment:**

AudioEngine.cpp:592
DWARF DIE: 93d250
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsRadioRetuneInProgress(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b500
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 IsRadioRetuneInProgress(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioTuneSoundActive @ 0x32fdf0 | CAEFrontendAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:592
   DWARF DIE: 93d250
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsRadioRetuneInProgress(CAudioEngine * this) */

Bool8 __thiscall CAudioEngine::IsRadioRetuneInProgress(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = CAEFrontendAudioEntity::IsRadioTuneSoundActive(&this->m_FrontendAudioEntity);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b504` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fdf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x59b504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x59b504` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| BVar1 | (register, 0x4000, 1) | ? | — | 7 | 16 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b500 | — |
| stmt_0 | StmtNode | assignment | 0x59b500 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b504 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x32fdf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | return | 0x59b504 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59b504 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b500 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x59b504 | (register, 0x4000, 1) = (ram, 0x32fdf0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x32fdf0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x59b504 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x59b504 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b500\n0x59b504"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b500 | 0x59b504 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b500\n0x59b507"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b500 | 0x59b507 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRadioRetuneInProgress["IsRadioRetuneInProgress"]
    IsRadioRetuneInProgress_caller["IsRadioRetuneInProgress"]
    IsRadioRetuneInProgress_caller --> IsRadioRetuneInProgress
    IsRadioTuneSoundActive_callee["IsRadioTuneSoundActive"]
    IsRadioRetuneInProgress -->|"call"| IsRadioTuneSoundActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRadioRetuneInProgress` | `CAudioEngine` | `0x321da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioTuneSoundActive` | `CAEFrontendAudioEntity` | `0x32fdf0` | `0x59b504` | No | Yes | IsRadioTuneSoundActive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f80` | — | — | DATA | No | Yes |
| `0x321dac` | CAudioEngine::IsRadioRetuneInProgress | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877628` | — | — | INDIRECTION | No | Yes |
| `0x8cb6e0` | — | — | DATA | No | Yes |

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

