# Function: `ReportMissionAudioEvent`

> **Qualified Name:** `CAudioEngine::ReportMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59babc` |
| **Signature** | `void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59babc` .. `0x59bac3` |

## Function Metadata

**Comment:**

AudioEngine.cpp:998
DWARF DIE: 93dd05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59babc
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportMissionAudioEvent @ 0x323b70 | CAEScriptAudioEntity
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: float | float
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:998
   DWARF DIE: 93dd05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event,
   CPhysical * pPhysical, float fVolumeOffsetdB, float fFrequencyScaling) */

void __thiscall
CAudioEngine::ReportMissionAudioEvent
          (CAudioEngine *this,UInt16 Event,CPhysical *pPhysical,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  CAEScriptAudioEntity::ReportMissionAudioEvent
            (&this->m_ScriptAudioEntity,Event,pPhysical,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59babc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59bac0` | **CALL** | `` | `(ram, 0x323b70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (reg...` | Direct function call |
| 2 | `0x59bac0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Event | (register, 0x4008, 2) | ? | — | 7 | 7 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |
| pPhysical | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Event | typedef UInt16 word | 1 |
| fVolumeOffsetdB | float | 1 |
| pPhysical | CPhysical * | 1 |
| fFrequencyScaling | float | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59babc | — |
| stmt_0 | StmtNode | assignment | 0x59babc | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59bac0 | 1 |
| expr_3 | ExprNode | None (ram, 0x323b70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59bac0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59babc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59bac0 | (ram, 0x323b70, 8)((unique, 0x23700, 8), (register, 0x4008, 2), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x323b70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (r... | inferred |
| 2 | 0x59bac0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59babc\n0x59bac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59babc | 0x59bac0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59babc\n0x59bac3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59babc | 0x59bac3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Event | typedef UInt16 word |
| parameter | fVolumeOffsetdB | float |
| parameter | pPhysical | CPhysical * |
| parameter | fFrequencyScaling | float |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportMissionAudioEvent["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ReportMissionAudioEvent_callee["ReportMissionAudioEvent"]
    ReportMissionAudioEvent -->|"call"| ReportMissionAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x322510` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x323b70` | `0x59bac0` | No | Yes | ReportMissionAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942338` | — | — | DATA | No | Yes |
| `0x32251c` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877740` | — | — | INDIRECTION | No | Yes |
| `0x8cba60` | — | — | DATA | No | Yes |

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

