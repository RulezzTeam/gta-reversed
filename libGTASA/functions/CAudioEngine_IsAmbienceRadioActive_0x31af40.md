# Function: `IsAmbienceRadioActive`

> **Qualified Name:** `CAudioEngine::IsAmbienceRadioActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31af40` |
| **Signature** | `Bool8 IsAmbienceRadioActive(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31af40` .. `0x31af4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31af40
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 IsAmbienceRadioActive(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAmbienceRadioActive @ 0x59ba20 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall CAudioEngine::IsAmbienceRadioActive(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = IsAmbienceRadioActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31af4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x59ba20, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31af4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31af4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| this | CAudioEngine * | 1 |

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
| block_0 | BlockNode | B0 | 0x31af40 | — |
| stmt_0 | StmtNode | call | 0x31af4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x59ba20, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31af4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31af4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31af4c | (register, 0x4000, 1) = (ram, 0x59ba20, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x59ba20, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31af4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31af4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af40\n0x31af4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31af40 | 0x31af4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31af40\n0x31af4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31af40 | 0x31af4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59ba20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAmbienceRadioActive["IsAmbienceRadioActive"]
    UpdateRadioVolumes_caller["UpdateRadioVolumes"]
    UpdateRadioVolumes_caller --> IsAmbienceRadioActive
    CheckForPause_caller["CheckForPause"]
    CheckForPause_caller --> IsAmbienceRadioActive
    IsAmbienceRadioActive_callee["IsAmbienceRadioActive"]
    IsAmbienceRadioActive -->|"call"| IsAmbienceRadioActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` |
| `CheckForPause` | `CAERadioTrackManager` | `0x57d1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAmbienceRadioActive` | `CAudioEngine` | `0x59ba20` | `0x31af4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d394` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d214` | CAERadioTrackManager::CheckForPause | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAudioEngine::IsAmbienceRadioActive | CAudioEngine | DATA | Yes | Yes |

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

