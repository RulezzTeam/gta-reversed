# Function: `ReportFrontendAudioEvent`

> **Qualified Name:** `CAudioEngine::ReportFrontendAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59aadc` |
| **Signature** | `void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59aadc` .. `0x59aae3` |

## Function Metadata

**Comment:**

AudioEngine.cpp:482
DWARF DIE: 93bd9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59aadc
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:482
   DWARF DIE: 93bd9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
   AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */

void __thiscall
CAudioEngine::ReportFrontendAudioEvent
          (CAudioEngine *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,float fFrequencyScaling)

{
  CAEFrontendAudioEntity::AddAudioEvent
            (&this->m_FrontendAudioEntity,AudioEvent,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59aadc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59aae0` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 2 | `0x59aae0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 23 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 7 | 7 | 0 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 7 | 7 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| fFrequencyScaling | float | 1 |
| fVolumeOffsetdB | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59aadc | — |
| stmt_0 | StmtNode | assignment | 0x59aadc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59aae0 | 1 |
| expr_3 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59aae0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59aadc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x59aae0 | (ram, 0x327490, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 2 | 0x59aae0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59aadc\n0x59aae0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59aadc | 0x59aae0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59aadc\n0x59aae3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59aadc | 0x59aae3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fFrequencyScaling | float |
| parameter | fVolumeOffsetdB | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportFrontendAudioEvent["ReportFrontendAudioEvent"]
    ReportFrontendAudioEvent_caller["ReportFrontendAudioEvent"]
    ReportFrontendAudioEvent_caller --> ReportFrontendAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    ReportFrontendAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59aae0` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940a78` | — | — | DATA | No | Yes |
| `0x31f39c` | CAudioEngine::ReportFrontendAudioEvent | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8774e0` | — | — | INDIRECTION | No | Yes |
| `0x8cb2a0` | — | — | DATA | No | Yes |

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

