# Function: `PlayPreloadedBeatTrack`

> **Qualified Name:** `CAudioEngine::PlayPreloadedBeatTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b964` |
| **Signature** | `void PlayPreloadedBeatTrack(CAudioEngine * this, Bool8 bIsMissionComplete)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x59b964` .. `0x59b993` |

## Function Metadata

**Comment:**

AudioEngine.cpp:778
DWARF DIE: 93d5a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayPreloadedBeatTrack(CAudioEngine * this, Bool8 bIsMissionComplete)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b964
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PlayPreloadedBeatTrack(CAudioEngine * this, Bool8 bIsMissionComplete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayPreloadedCutsceneTrack @ 0x3228c0 | CAECutsceneTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:778
   DWARF DIE: 93d5a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayPreloadedBeatTrack(CAudioEngine * this, Bool8
   bIsMissionComplete) */

void __thiscall CAudioEngine::PlayPreloadedBeatTrack(CAudioEngine *this,Bool8 bIsMissionComplete)

{
                    /* Begin: inline void PlayPreloadedCutsceneTrack(CAudioEngine * this) */
  CAECutsceneTrackManager::PlayPreloadedCutsceneTrack(&AECutsceneTrackManager);
  this->m_bPlayingMissionCompleteTrack = bIsMissionComplete;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b980` | **CALL** | `` | `(ram, 0x3228c0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x59b980` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4008, 1)` | Store value to memory address |
| 3 | `0x59b984` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59b990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIsMissionComplete | (register, 0x4008, 1) | ? | — | 28 | 28 | 0 |
| this | (register, 0x4000, 8) | ? | — | 68 | 68 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIsMissionComplete | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b964 | — |
| stmt_0 | StmtNode | call | 0x59b980 | 0 |
| expr_1 | ExprNode | None (ram, 0x3228c0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b980 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_4 | StmtNode | store | 0x59b984 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59b984 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x59b990 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b980 | (ram, 0x3228c0, 8)((unique, 0x10000009, 8)) |  | (ram, 0x3228c0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x59b980 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 2 | 0x59b984 | *((unique, 0x10000011, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (register, 0x4008, 1) | exact |
| 3 | 0x59b984 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x59b990 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b964\n0x59b990"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b964 | 0x59b990 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b964\n0x59b993"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b964 | 0x59b993 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIsMissionComplete | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3228c0, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayPreloadedBeatTrack["PlayPreloadedBeatTrack"]
    PlayPreloadedBeatTrack_caller["PlayPreloadedBeatTrack"]
    PlayPreloadedBeatTrack_caller --> PlayPreloadedBeatTrack
    PlayPreloadedCutsceneTrack_callee["PlayPreloadedCutsceneTrack"]
    PlayPreloadedBeatTrack -->|"call"| PlayPreloadedCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayPreloadedBeatTrack` | `CAudioEngine` | `0x31c4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayPreloadedCutsceneTrack` | `CAECutsceneTrackManager` | `0x3228c0` | `0x59b980` | No | Yes | PlayPreloadedCutsceneTrack |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f308` | — | — | DATA | No | Yes |
| `0x31c4bc` | CAudioEngine::PlayPreloadedBeatTrack | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877690` | — | — | INDIRECTION | No | Yes |
| `0x8cb838` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAudioEngine::PlayPreloadedBeatTrack | CAudioEngine | WRITE | Yes | Yes |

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

