# Function: `PauseBeatTrack`

> **Qualified Name:** `CAudioEngine::PauseBeatTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba04` |
| **Signature** | `void PauseBeatTrack(CAudioEngine * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59ba04` .. `0x59ba0f` |

## Function Metadata

**Comment:**

AudioEngine.cpp:816
DWARF DIE: 93d6a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PauseBeatTrack(CAudioEngine * this, Bool8 On)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba04
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PauseBeatTrack(CAudioEngine * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PauseTrack @ 0x320900 | CAECutsceneTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:816
   DWARF DIE: 93d6a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PauseBeatTrack(CAudioEngine * this, Bool8 On) */

void __thiscall CAudioEngine::PauseBeatTrack(CAudioEngine *this,Bool8 On)

{
  CAECutsceneTrackManager::PauseTrack(&AECutsceneTrackManager,On);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba0c` | **CALL** | `` | `(ram, 0x320900, 8), (unique, 0x10000009, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x59ba0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59ba0c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |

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
| On | (register, 0x4008, 1) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| On | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba04 | — |
| stmt_0 | StmtNode | call | 0x59ba0c | 0 |
| expr_1 | ExprNode | None (ram, 0x320900, 8), (unique, 0x10000009, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x59ba0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ba0c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba0c | (ram, 0x320900, 8)((unique, 0x10000009, 8), (register, 0x4008, 1)) |  | (ram, 0x320900, 8), (unique, 0x10000009, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x59ba0c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59ba0c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba04\n0x59ba0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba04 | 0x59ba0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba04\n0x59ba0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba04 | 0x59ba0f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | On | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseBeatTrack["PauseBeatTrack"]
    PauseBeatTrack_caller["PauseBeatTrack"]
    PauseBeatTrack_caller --> PauseBeatTrack
    PauseTrack_callee["PauseTrack"]
    PauseBeatTrack -->|"call"| PauseTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseBeatTrack` | `CAudioEngine` | `0x322120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PauseTrack` | `CAECutsceneTrackManager` | `0x320900` | `0x59ba0c` | No | Yes | PauseTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942140` | — | — | DATA | No | Yes |
| `0x32212c` | CAudioEngine::PauseBeatTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776b0` | — | — | INDIRECTION | No | Yes |
| `0x8cb8b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAudioEngine::PauseBeatTrack | CAudioEngine | DATA | Yes | Yes |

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

