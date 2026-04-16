# Function: `PlaySpecialMissionAmbienceTrack`

> **Qualified Name:** `CAEAmbienceTrackManager::PlaySpecialMissionAmbienceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325b60` |
| **Signature** | `void PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this, int TrackID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325b60` .. `0x325b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325b60
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this, int TrackID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaySpecialMissionAmbienceTrack @ 0x56bc84 | CAEAmbienceTrackManager
 * TYPE: int | int
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

void __thiscall
CAEAmbienceTrackManager::PlaySpecialMissionAmbienceTrack(CAEAmbienceTrackManager *this,int TrackID)

{
  PlaySpecialMissionAmbienceTrack(this,TrackID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325b6c` | **CALL** | `` | `(ram, 0x56bc84, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x325b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackID | int | 1 |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325b60 | — |
| stmt_0 | StmtNode | call | 0x325b6c | 0 |
| expr_1 | ExprNode | None (ram, 0x56bc84, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x325b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325b6c | (ram, 0x56bc84, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x56bc84, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x325b6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b60\n0x325b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325b60 | 0x325b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325b60\n0x325b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325b60 | 0x325b6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackID | int |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bc84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaySpecialMissionAmbienceTrack["PlaySpecialMissionAmbienceTrack"]
    PlaySpecialMissionAmbienceTrack_callee["PlaySpecialMissionAmbienceTrack"]
    PlaySpecialMissionAmbienceTrack -->|"call"| PlaySpecialMissionAmbienceTrack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaySpecialMissionAmbienceTrack` | `CAEAmbienceTrackManager` | `0x56bc84` | `0x325b6c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x581d48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581da4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581e2c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x581fdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582548` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58295c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582970` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582984` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582998` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEAmbienceTrackManager::PlaySpecialMissionAmbienceTrack | CAEAmbienceTrackManager | DATA | Yes | Yes |

## Class Context: `CAEAmbienceTrackManager`

```mermaid
classDiagram
    class CAEAmbienceTrackManager {
        Bool8 m_bOverrideRadio
        Bool8 m_bLastAmbienceOverrodeRadio
        Bool8 m_bStartAmbienceAtBeginning
        Int8 m_nAmbienceRadioStation
        int m_nHardwareClientHandle
        Service()
        Reset()
        StopSpecialMissionAmbienceTrack()
        IsAmbienceRadioActive()
        PlaySpecialMissionAmbienceTrack()
    }
    note "No inheritance relations found"
```

