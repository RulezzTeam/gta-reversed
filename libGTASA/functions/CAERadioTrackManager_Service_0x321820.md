# Function: `Service`

> **Qualified Name:** `CAERadioTrackManager::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321820` |
| **Signature** | `void Service(CAERadioTrackManager * this, int TrackPlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321820` .. `0x32182f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321820
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void Service(CAERadioTrackManager * this, int TrackPlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x57b340 | CAERadioTrackManager
 * TYPE: int | int
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

void __thiscall CAERadioTrackManager::Service(CAERadioTrackManager *this,int TrackPlayTime)

{
  Service(this,TrackPlayTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32182c` | **CALL** | `` | `(ram, 0x57b340, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32182c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackPlayTime | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackPlayTime | int | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321820 | — |
| stmt_0 | StmtNode | call | 0x32182c | 0 |
| expr_1 | ExprNode | None (ram, 0x57b340, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32182c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32182c | (ram, 0x57b340, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x57b340, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32182c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321820\n0x32182c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321820 | 0x32182c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321820\n0x32182f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321820 | 0x32182f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackPlayTime | int |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57b340, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Reset_caller["Reset"]
    Reset_caller --> Service
    Service_caller["Service"]
    Service_caller --> Service
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> Service
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> Service
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Service` | `CAudioEngine` | `0x59a900` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` | `0x32182c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aa14` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ae9c` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b5e4` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b884` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAERadioTrackManager::Service | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

