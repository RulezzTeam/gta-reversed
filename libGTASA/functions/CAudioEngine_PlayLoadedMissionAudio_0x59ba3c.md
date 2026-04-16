# Function: `PlayLoadedMissionAudio`

> **Qualified Name:** `CAudioEngine::PlayLoadedMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba3c` |
| **Signature** | `void PlayLoadedMissionAudio(CAudioEngine * this, UInt8 Slot)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba3c` .. `0x59ba43` |

## Function Metadata

**Comment:**

AudioEngine.cpp:932
DWARF DIE: 93d9d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayLoadedMissionAudio(CAudioEngine * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba3c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PlayLoadedMissionAudio(CAudioEngine * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayLoadedMissionAudio @ 0x31a910 | CAEScriptAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:932
   DWARF DIE: 93d9d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayLoadedMissionAudio(CAudioEngine * this, UInt8 Slot) */

void __thiscall CAudioEngine::PlayLoadedMissionAudio(CAudioEngine *this,UInt8 Slot)

{
  CAEScriptAudioEntity::PlayLoadedMissionAudio(&this->m_ScriptAudioEntity,Slot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba40` | **CALL** | `` | `(ram, 0x31a910, 8), (unique, 0x23700, 8), (register, 0x4008, 1)` | Direct function call |
| 2 | `0x59ba40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba3c | — |
| stmt_0 | StmtNode | assignment | 0x59ba3c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba40 | 1 |
| expr_3 | ExprNode | None (ram, 0x31a910, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | return | 0x59ba40 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba40 | (ram, 0x31a910, 8)((unique, 0x23700, 8), (register, 0x4008, 1)) |  | (ram, 0x31a910, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | inferred |
| 2 | 0x59ba40 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba3c\n0x59ba40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba3c | 0x59ba40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba3c\n0x59ba43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba3c | 0x59ba43 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a910, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayLoadedMissionAudio["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio_caller --> PlayLoadedMissionAudio
    PlayLoadedMissionAudio_callee["PlayLoadedMissionAudio"]
    PlayLoadedMissionAudio -->|"call"| PlayLoadedMissionAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayLoadedMissionAudio` | `CAudioEngine` | `0x32d5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayLoadedMissionAudio` | `CAEScriptAudioEntity` | `0x31a910` | `0x59ba40` | No | Yes | PlayLoadedMissionAudio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b80` | — | — | DATA | No | Yes |
| `0x32d5ac` | CAudioEngine::PlayLoadedMissionAudio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776d8` | — | — | INDIRECTION | No | Yes |
| `0x8cb928` | — | — | DATA | No | Yes |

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

