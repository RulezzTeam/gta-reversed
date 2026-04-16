# Function: `PreloadMissionAudio`

> **Qualified Name:** `CAudioEngine::PreloadMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba2c` |
| **Signature** | `void PreloadMissionAudio(CAudioEngine * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba2c` .. `0x59ba33` |

## Function Metadata

**Comment:**

AudioEngine.cpp:921
DWARF DIE: 93d95d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PreloadMissionAudio(CAudioEngine * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba2c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PreloadMissionAudio(CAudioEngine * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadMissionAudio @ 0x329080 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:921
   DWARF DIE: 93d95d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PreloadMissionAudio(CAudioEngine * this, UInt8 Slot, tAudioEvent
   ScriptSlotAudioEvent) */

void __thiscall
CAudioEngine::PreloadMissionAudio(CAudioEngine *this,UInt8 Slot,tAudioEvent ScriptSlotAudioEvent)

{
  CAEScriptAudioEntity::PreloadMissionAudio(&this->m_ScriptAudioEntity,Slot,ScriptSlotAudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba30` | **CALL** | `` | `(ram, 0x329080, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 2 | `0x59ba30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| ScriptSlotAudioEvent | (register, 0x4010, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAudioEngine * | 1 |
| ScriptSlotAudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba2c | — |
| stmt_0 | StmtNode | assignment | 0x59ba2c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba30 | 1 |
| expr_3 | ExprNode | None (ram, 0x329080, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59ba30 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba30 | (ram, 0x329080, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 4)) |  | (ram, 0x329080, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 2 | 0x59ba30 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba2c\n0x59ba30"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba2c | 0x59ba30 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba2c\n0x59ba33"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba2c | 0x59ba33 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAudioEngine * |
| parameter | ScriptSlotAudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329080, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadMissionAudio["PreloadMissionAudio"]
    PreloadMissionAudio_caller["PreloadMissionAudio"]
    PreloadMissionAudio_caller --> PreloadMissionAudio
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    PreloadMissionAudio -->|"call"| PreloadMissionAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadMissionAudio` | `CAudioEngine` | `0x32da30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadMissionAudio` | `CAEScriptAudioEntity` | `0x329080` | `0x59ba30` | No | Yes | PreloadMissionAudio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947dc8` | — | — | DATA | No | Yes |
| `0x32da3c` | CAudioEngine::PreloadMissionAudio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776c8` | — | — | INDIRECTION | No | Yes |
| `0x8cb8f8` | — | — | DATA | No | Yes |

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

