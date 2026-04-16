# Function: `PauseTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PauseTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320900` |
| **Signature** | `void PauseTrack(CAECutsceneTrackManager * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320900` .. `0x32090f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320900
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PauseTrack(CAECutsceneTrackManager * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PauseTrack @ 0x5700b8 | CAECutsceneTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

void __thiscall CAECutsceneTrackManager::PauseTrack(CAECutsceneTrackManager *this,Bool8 On)

{
  PauseTrack(this,On);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32090c` | **CALL** | `` | `(ram, 0x5700b8, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32090c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| On | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| On | typedef Bool8 uchar | 1 |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320900 | — |
| stmt_0 | StmtNode | call | 0x32090c | 0 |
| expr_1 | ExprNode | None (ram, 0x5700b8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32090c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32090c | (ram, 0x5700b8, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x5700b8, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32090c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320900\n0x32090c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320900 | 0x32090c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320900\n0x32090f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320900 | 0x32090f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | On | typedef Bool8 uchar |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5700b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PauseTrack["PauseTrack"]
    PauseBeatTrack_caller["PauseBeatTrack"]
    PauseBeatTrack_caller --> PauseTrack
    PauseTrack_callee["PauseTrack"]
    PauseTrack -->|"call"| PauseTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PauseBeatTrack` | `CAudioEngine` | `0x59ba04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PauseTrack` | `CAECutsceneTrackManager` | `0x5700b8` | `0x32090c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba0c` | CAudioEngine::PauseBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAECutsceneTrackManager::PauseTrack | CAECutsceneTrackManager | DATA | Yes | Yes |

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

