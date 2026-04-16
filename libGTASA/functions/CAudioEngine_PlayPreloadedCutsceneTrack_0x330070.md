# Function: `PlayPreloadedCutsceneTrack`

> **Qualified Name:** `CAudioEngine::PlayPreloadedCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330070` |
| **Signature** | `void PlayPreloadedCutsceneTrack(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330070` .. `0x33007f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330070
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PlayPreloadedCutsceneTrack(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayPreloadedCutsceneTrack @ 0x59b6c4 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::PlayPreloadedCutsceneTrack(CAudioEngine *this)

{
  PlayPreloadedCutsceneTrack(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33007c` | **CALL** | `` | `(ram, 0x59b6c4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33007c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330070 | — |
| stmt_0 | StmtNode | call | 0x33007c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b6c4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33007c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33007c | (ram, 0x59b6c4, 8)((register, 0x4000, 8)) |  | (ram, 0x59b6c4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33007c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330070\n0x33007c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330070 | 0x33007c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330070\n0x33007f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330070 | 0x33007f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b6c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayPreloadedCutsceneTrack["PlayPreloadedCutsceneTrack"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> PlayPreloadedCutsceneTrack
    PlayPreloadedCutsceneTrack_callee["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack -->|"call"| PlayPreloadedCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x650520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayPreloadedCutsceneTrack` | `CAudioEngine` | `0x59b6c4` | `0x33007c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6505fc` | CCutsceneMgr::Update_overlay | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAudioEngine::PlayPreloadedCutsceneTrack | CAudioEngine | DATA | Yes | Yes |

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

