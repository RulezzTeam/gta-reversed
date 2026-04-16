# Function: `IsCutsceneTrackActive`

> **Qualified Name:** `CAudioEngine::IsCutsceneTrackActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b620` |
| **Signature** | `Bool8 IsCutsceneTrackActive(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b620` .. `0x31b62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b620
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 IsCutsceneTrackActive(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCutsceneTrackActive @ 0x59b7d4 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall CAudioEngine::IsCutsceneTrackActive(CAudioEngine *this)

{
  Bool8 BVar1;
  
  BVar1 = IsCutsceneTrackActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b62c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x59b7d4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b62c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b62c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x31b620 | — |
| stmt_0 | StmtNode | call | 0x31b62c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x59b7d4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b62c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b62c | (register, 0x4000, 1) = (ram, 0x59b7d4, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x59b7d4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b62c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b62c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b620\n0x31b62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b620 | 0x31b62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b620\n0x31b62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b620 | 0x31b62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b7d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCutsceneTrackActive["IsCutsceneTrackActive"]
    ProcessMenuOptions_caller["ProcessMenuOptions"]
    ProcessMenuOptions_caller --> IsCutsceneTrackActive
    ScrollRadioStations_caller["ScrollRadioStations"]
    ScrollRadioStations_caller --> IsCutsceneTrackActive
    Service_caller["Service"]
    Service_caller --> IsCutsceneTrackActive
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    IsCutsceneTrackActive -->|"call"| IsCutsceneTrackActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessMenuOptions` | `CMenuManager` | `0x617504` |
| `ScrollRadioStations` | `CMenuManager` | `0x617b38` |
| `Service` | `CAEAmbienceTrackManager` | `0x56b02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCutsceneTrackActive` | `CAudioEngine` | `0x59b7d4` | `0x31b62c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b050` | CAEAmbienceTrackManager::Service | CAEAmbienceTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617b5c` | CMenuManager::ScrollRadioStations | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617914` | CMenuManager::ProcessMenuOptions | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAudioEngine::IsCutsceneTrackActive | CAudioEngine | DATA | Yes | Yes |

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

