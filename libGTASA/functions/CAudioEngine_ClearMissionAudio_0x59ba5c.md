# Function: `ClearMissionAudio`

> **Qualified Name:** `CAudioEngine::ClearMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba5c` |
| **Signature** | `void ClearMissionAudio(CAudioEngine * this, UInt8 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba5c` .. `0x59ba63` |

## Function Metadata

**Comment:**

AudioEngine.cpp:953
DWARF DIE: 93daaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearMissionAudio(CAudioEngine * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba5c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ClearMissionAudio(CAudioEngine * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearMissionAudio @ 0x326ff0 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:953
   DWARF DIE: 93daaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearMissionAudio(CAudioEngine * this, UInt8 Slot) */

void __thiscall CAudioEngine::ClearMissionAudio(CAudioEngine *this,UInt8 Slot)

{
  CAEScriptAudioEntity::ClearMissionAudio(&this->m_ScriptAudioEntity,Slot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba60` | **CALL** | `` | `(ram, 0x326ff0, 8), (unique, 0x23700, 8), (register, 0x4008, 1)` | Direct function call |
| 2 | `0x59ba60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba5c | — |
| stmt_0 | StmtNode | assignment | 0x59ba5c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba60 | 1 |
| expr_3 | ExprNode | None (ram, 0x326ff0, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | return | 0x59ba60 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba5c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba60 | (ram, 0x326ff0, 8)((unique, 0x23700, 8), (register, 0x4008, 1)) |  | (ram, 0x326ff0, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | inferred |
| 2 | 0x59ba60 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba5c\n0x59ba60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba5c | 0x59ba60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba5c\n0x59ba63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba5c | 0x59ba63 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMissionAudio["ClearMissionAudio"]
    ClearMissionAudio_caller["ClearMissionAudio"]
    ClearMissionAudio_caller --> ClearMissionAudio
    ClearMissionAudio_callee["ClearMissionAudio"]
    ClearMissionAudio -->|"call"| ClearMissionAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearMissionAudio` | `CAudioEngine` | `0x3269e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearMissionAudio` | `CAEScriptAudioEntity` | `0x326ff0` | `0x59ba60` | No | Yes | ClearMissionAudio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445a0` | — | — | DATA | No | Yes |
| `0x3269ec` | CAudioEngine::ClearMissionAudio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776f8` | — | — | INDIRECTION | No | Yes |
| `0x8cb988` | — | — | DATA | No | Yes |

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

