# Function: `StopCutsceneTrack`

> **Qualified Name:** `CAECutsceneTrackManager::StopCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3198d0` |
| **Signature** | `void StopCutsceneTrack(CAECutsceneTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3198d0` .. `0x3198df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3198d0
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void StopCutsceneTrack(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopCutsceneTrack @ 0x57004c | CAECutsceneTrackManager
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

void __thiscall CAECutsceneTrackManager::StopCutsceneTrack(CAECutsceneTrackManager *this)

{
  StopCutsceneTrack(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3198dc` | **CALL** | `` | `(ram, 0x57004c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3198dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3198d0 | — |
| stmt_0 | StmtNode | call | 0x3198dc | 0 |
| expr_1 | ExprNode | None (ram, 0x57004c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3198dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3198dc | (ram, 0x57004c, 8)((register, 0x4000, 8)) |  | (ram, 0x57004c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3198dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198d0\n0x3198dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3198d0 | 0x3198dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3198d0\n0x3198df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3198d0 | 0x3198df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57004c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopCutsceneTrack["StopCutsceneTrack"]
    Reset_caller["Reset"]
    Reset_caller --> StopCutsceneTrack
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> StopCutsceneTrack
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> StopCutsceneTrack
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> StopCutsceneTrack
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> StopCutsceneTrack
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    StopCutsceneTrack -->|"call"| StopCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x57004c` | `0x3198dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59afc8` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b1fc` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b648` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b6f0` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b8e8` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAECutsceneTrackManager::StopCutsceneTrack | CAECutsceneTrackManager | DATA | Yes | Yes |

## Class Context: `CAECutsceneTrackManager`

```mermaid
classDiagram
    class CAECutsceneTrackManager {
        Bool8 m_bStartCutscenePlayback
        Bool8 m_bManuallyPauseTrack
        int m_nHardwareClientHandle
        int m_nCutsceneStatus
        tCutsceneSettings m_RequestedSettings
        StopCutsceneTrack()
        Service()
        PreloadCutsceneTrack()
        PauseTrack()
        PlayPreloadedCutsceneTrack()
    }
    note "No inheritance relations found"
```

