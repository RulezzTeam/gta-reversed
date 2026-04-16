# Function: `StopSpecialMissionAmbienceTrack`

> **Qualified Name:** `CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321310` |
| **Signature** | `void StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321310` .. `0x32131f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321310
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: void StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSpecialMissionAmbienceTrack @ 0x56bc8c | CAEAmbienceTrackManager
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 */

void __thiscall
CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack(CAEAmbienceTrackManager *this)

{
  StopSpecialMissionAmbienceTrack(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32131c` | **CALL** | `` | `(ram, 0x56bc8c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32131c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAEAmbienceTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321310 | — |
| stmt_0 | StmtNode | call | 0x32131c | 0 |
| expr_1 | ExprNode | None (ram, 0x56bc8c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32131c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32131c | (ram, 0x56bc8c, 8)((register, 0x4000, 8)) |  | (ram, 0x56bc8c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32131c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321310\n0x32131c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321310 | 0x32131c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321310\n0x32131f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321310 | 0x32131f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bc8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSpecialMissionAmbienceTrack["StopSpecialMissionAmbienceTrack"]
    Reset_caller["Reset"]
    Reset_caller --> StopSpecialMissionAmbienceTrack
    StopSpecialMissionAmbienceTrack_callee["StopSpecialMissionAmbienceTrack"]
    StopSpecialMissionAmbienceTrack -->|"call"| StopSpecialMissionAmbienceTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSpecialMissionAmbienceTrack` | `CAEAmbienceTrackManager` | `0x56bc8c` | `0x32131c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aee8` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58174c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack | CAEAmbienceTrackManager | DATA | Yes | Yes |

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

