# Function: `PlayPreloadedCutsceneTrack`

> **Qualified Name:** `CAudioEngine::PlayPreloadedCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b6c4` |
| **Signature** | `void PlayPreloadedCutsceneTrack(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b6c4` .. `0x59b6cf` |

## Function Metadata

**Comment:**

AudioEngine.cpp:674
DWARF DIE: 93d446
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayPreloadedCutsceneTrack(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b6c4
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PlayPreloadedCutsceneTrack(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayPreloadedCutsceneTrack @ 0x3228c0 | CAECutsceneTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:674
   DWARF DIE: 93d446
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayPreloadedCutsceneTrack(CAudioEngine * this) */

void __thiscall CAudioEngine::PlayPreloadedCutsceneTrack(CAudioEngine *this)

{
  CAECutsceneTrackManager::PlayPreloadedCutsceneTrack(&AECutsceneTrackManager);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b6cc` | **CALL** | `` | `(ram, 0x3228c0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b6cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59b6cc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b6c4 | — |
| stmt_0 | StmtNode | call | 0x59b6cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3228c0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x59b6cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b6cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b6cc | (ram, 0x3228c0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x3228c0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b6cc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59b6cc | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b6c4\n0x59b6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b6c4 | 0x59b6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b6c4\n0x59b6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b6c4 | 0x59b6cf | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3228c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayPreloadedCutsceneTrack["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack_caller["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack_caller --> PlayPreloadedCutsceneTrack
    PlayPreloadedCutsceneTrack_callee["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack -->|"call"| PlayPreloadedCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayPreloadedCutsceneTrack` | `CAudioEngine` | `0x330070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayPreloadedCutsceneTrack` | `CAECutsceneTrackManager` | `0x3228c0` | `0x59b6cc` | No | Yes | PlayPreloadedCutsceneTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490e8` | — | — | DATA | No | Yes |
| `0x33007c` | CAudioEngine::PlayPreloadedCutsceneTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877668` | — | — | INDIRECTION | No | Yes |
| `0x8cb7b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAudioEngine::PlayPreloadedCutsceneTrack | CAudioEngine | DATA | Yes | Yes |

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

