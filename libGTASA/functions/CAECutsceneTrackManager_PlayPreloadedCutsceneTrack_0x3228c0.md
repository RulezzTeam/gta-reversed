# Function: `PlayPreloadedCutsceneTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PlayPreloadedCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3228c0` |
| **Signature** | `void PlayPreloadedCutsceneTrack(CAECutsceneTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3228c0` .. `0x3228cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3228c0
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PlayPreloadedCutsceneTrack(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayPreloadedCutsceneTrack @ 0x570040 | CAECutsceneTrackManager
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

void __thiscall CAECutsceneTrackManager::PlayPreloadedCutsceneTrack(CAECutsceneTrackManager *this)

{
  PlayPreloadedCutsceneTrack(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3228cc` | **CALL** | `` | `(ram, 0x570040, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3228cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3228c0 | — |
| stmt_0 | StmtNode | call | 0x3228cc | 0 |
| expr_1 | ExprNode | None (ram, 0x570040, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3228cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3228cc | (ram, 0x570040, 8)((register, 0x4000, 8)) |  | (ram, 0x570040, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3228cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228c0\n0x3228cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3228c0 | 0x3228cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3228c0\n0x3228cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3228c0 | 0x3228cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x570040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayPreloadedCutsceneTrack["PlayPreloadedCutsceneTrack"]
    PlayPreloadedBeatTrack_caller["PlayPreloadedBeatTrack"]
    PlayPreloadedBeatTrack_caller --> PlayPreloadedCutsceneTrack
    PlayPreloadedCutsceneTrack_caller["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack_caller --> PlayPreloadedCutsceneTrack
    PlayPreloadedCutsceneTrack_callee["PlayPreloadedCutsceneTrack"]
    PlayPreloadedCutsceneTrack -->|"call"| PlayPreloadedCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayPreloadedBeatTrack` | `CAudioEngine` | `0x59b964` |
| `PlayPreloadedCutsceneTrack` | `CAudioEngine` | `0x59b6c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayPreloadedCutsceneTrack` | `CAECutsceneTrackManager` | `0x570040` | `0x3228cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b980` | CAudioEngine::PlayPreloadedBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b6cc` | CAudioEngine::PlayPreloadedCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAECutsceneTrackManager::PlayPreloadedCutsceneTrack | CAECutsceneTrackManager | DATA | Yes | Yes |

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

