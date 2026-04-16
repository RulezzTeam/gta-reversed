# Function: `PreloadCutsceneTrack`

> **Qualified Name:** `CAECutsceneTrackManager::PreloadCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc60` |
| **Signature** | `void PreloadCutsceneTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)` |
| **Return Type** | `void` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc60` .. `0x31cc6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc60
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: void PreloadCutsceneTrack(CAECutsceneTrackManager * this, Int16 TrackID, Bool8 bWaitForPreload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadCutsceneTrack @ 0x56ffa0 | CAECutsceneTrackManager
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

void __thiscall
CAECutsceneTrackManager::PreloadCutsceneTrack
          (CAECutsceneTrackManager *this,Int16 TrackID,Bool8 bWaitForPreload)

{
  PreloadCutsceneTrack(this,TrackID,bWaitForPreload);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc6c` | **CALL** | `` | `(ram, 0x56ffa0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31cc6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| bWaitForPreload | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackID | typedef Int16 sword | 1 |
| bWaitForPreload | typedef Bool8 uchar | 1 |
| this | CAECutsceneTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc60 | — |
| stmt_0 | StmtNode | call | 0x31cc6c | 0 |
| expr_1 | ExprNode | None (ram, 0x56ffa0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31cc6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc6c | (ram, 0x56ffa0, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1)) |  | (ram, 0x56ffa0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31cc6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc60\n0x31cc6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc60 | 0x31cc6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc60\n0x31cc6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc60 | 0x31cc6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackID | typedef Int16 sword |
| parameter | bWaitForPreload | typedef Bool8 uchar |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56ffa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadCutsceneTrack["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> PreloadCutsceneTrack
    PreloadCutsceneTrack_callee["PreloadCutsceneTrack"]
    PreloadCutsceneTrack -->|"call"| PreloadCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` | `0x31cc6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b6c0` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | DATA | Yes | Yes |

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

