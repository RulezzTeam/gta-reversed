# Function: `ReportMissionAudioEvent`

> **Qualified Name:** `CAudioEngine::ReportMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba9c` |
| **Signature** | `void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x59ba9c` .. `0x59baab` |

## Function Metadata

**Comment:**

AudioEngine.cpp:988
DWARF DIE: 93dc7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba9c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportMissionAudioEvent @ 0x323b70 | CAEScriptAudioEntity
 * TYPE: CPed * | CPed
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngine.cpp:988
   DWARF DIE: 93dc7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportMissionAudioEvent(CAudioEngine * this, UInt16 Event, CPed *
   pPed) */

void __thiscall CAudioEngine::ReportMissionAudioEvent(CAudioEngine *this,UInt16 Event,CPed *pPed)

{
  CAEScriptAudioEntity::ReportMissionAudioEvent
            (&this->m_ScriptAudioEntity,Event,&pPed->super_CPhysical,0.0,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59baa8` | **CALL** | `` | `(ram, 0x323b70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (uni...` | Direct function call |
| 2 | `0x59baa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x59baa8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 44 | 44 | 0 |
| this | (register, 0x4000, 8) | ? | — | 43 | 43 | 0 |
| Event | (register, 0x4008, 2) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CAudioEngine * | 1 |
| Event | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba9c | — |
| stmt_0 | StmtNode | assignment | 0x59ba9c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59baa8 | 1 |
| expr_3 | ExprNode | None (ram, 0x323b70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (unique... | — | — |
| stmt_4 | StmtNode | return | 0x59baa8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59baa8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59baa8 | (ram, 0x323b70, 8)((unique, 0x23700, 8), (register, 0x4008, 2), (unique, 0x10000011, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x323b70, 8), (unique, 0x23700, 8), (register, 0x4008, 2), (u... | inferred |
| 2 | 0x59baa8 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x59baa8 | (unique, 0x10000011, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba9c\n0x59baa8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba9c | 0x59baa8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba9c\n0x59baab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba9c | 0x59baab | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CAudioEngine * |
| parameter | Event | typedef UInt16 word |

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
| `ReportMissionAudioEvent` | `CAudioEngine` | `0x324580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x323b70` | `0x59baa8` | No | Yes | ReportMissionAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943370` | — | — | DATA | No | Yes |
| `0x32458c` | CAudioEngine::ReportMissionAudioEvent | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877730` | — | — | INDIRECTION | No | Yes |
| `0x8cba30` | — | — | DATA | No | Yes |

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

