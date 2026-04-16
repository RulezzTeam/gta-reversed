# Function: `IsAmbienceTrackActive`

> **Qualified Name:** `CAEAmbienceTrackManager::IsAmbienceTrackActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ff50` |
| **Signature** | `Bool8 IsAmbienceTrackActive(CAEAmbienceTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEAmbienceTrackManager` |
| **Class** | `CAEAmbienceTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ff50` .. `0x32ff5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ff50
 * Qualified namespace: CAEAmbienceTrackManager
 * Class / struct (namespace): CAEAmbienceTrackManager
 * Signature: Bool8 IsAmbienceTrackActive(CAEAmbienceTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAmbienceTrackActive @ 0x56bc38 | CAEAmbienceTrackManager
 * TYPE: CAEAmbienceTrackManager * | CAEAmbienceTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 __thiscall CAEAmbienceTrackManager::IsAmbienceTrackActive(CAEAmbienceTrackManager *this)

{
  Bool8 BVar1;
  
  BVar1 = IsAmbienceTrackActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ff5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x56bc38, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ff5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ff5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAmbienceTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ff50 | — |
| stmt_0 | StmtNode | call | 0x32ff5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x56bc38, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ff5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ff5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ff5c | (register, 0x4000, 1) = (ram, 0x56bc38, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x56bc38, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ff5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ff5c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff50\n0x32ff5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ff50 | 0x32ff5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ff50\n0x32ff5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ff50 | 0x32ff5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAmbienceTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bc38, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAmbienceTrackActive["IsAmbienceTrackActive"]
    Reset_caller["Reset"]
    Reset_caller --> IsAmbienceTrackActive
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> IsAmbienceTrackActive
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> IsAmbienceTrackActive
    StopAmbienceTrack_caller["StopAmbienceTrack"]
    StopAmbienceTrack_caller --> IsAmbienceTrackActive
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> IsAmbienceTrackActive
    IsAmbienceTrackActive_caller["IsAmbienceTrackActive"]
    IsAmbienceTrackActive_caller --> IsAmbienceTrackActive
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    IsAmbienceTrackActive -->|"call"| IsAmbienceTrackActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `IsAmbienceTrackActive` | `CAudioEngine` | `0x59b030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x56bc38` | `0x32ff5c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59aecc` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b064` | CAudioEngine::StopAmbienceTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b0a8` | CAudioEngine::StopAmbienceTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b1c8` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b614` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b8b4` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b038` | CAudioEngine::IsAmbienceTrackActive | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CAEAmbienceTrackManager::IsAmbienceTrackActive | CAEAmbienceTrackManager | DATA | Yes | Yes |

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

