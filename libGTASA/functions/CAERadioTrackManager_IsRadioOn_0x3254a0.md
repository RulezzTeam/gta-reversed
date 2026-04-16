# Function: `IsRadioOn`

> **Qualified Name:** `CAERadioTrackManager::IsRadioOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3254a0` |
| **Signature** | `Bool8 IsRadioOn(CAERadioTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3254a0` .. `0x3254af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3254a0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 IsRadioOn(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioOn @ 0x57dec8 | CAERadioTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

Bool8 __thiscall CAERadioTrackManager::IsRadioOn(CAERadioTrackManager *this)

{
  Bool8 BVar1;
  
  BVar1 = IsRadioOn(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3254ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57dec8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3254ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3254ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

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
| block_0 | BlockNode | B0 | 0x3254a0 | — |
| stmt_0 | StmtNode | call | 0x3254ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x57dec8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3254ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3254ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3254ac | (register, 0x4000, 1) = (ram, 0x57dec8, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x57dec8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3254ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3254ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3254a0\n0x3254ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3254a0 | 0x3254ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3254a0\n0x3254af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3254a0 | 0x3254af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57dec8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsRadioOn["IsRadioOn"]
    Reset_caller["Reset"]
    Reset_caller --> IsRadioOn
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> IsRadioOn
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> IsRadioOn
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> IsRadioOn
    IsRadioOn_caller["IsRadioOn"]
    IsRadioOn_caller --> IsRadioOn
    IsRadioOn_callee["IsRadioOn"]
    IsRadioOn -->|"call"| IsRadioOn_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `Shutdown` | `CAudioEngine` | `0x59b180` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `IsRadioOn` | `CAudioEngine` | `0x59b024` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioOn` | `CAERadioTrackManager` | `0x57dec8` | `0x3254ac` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ae48` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ae70` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59aeb4` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b19c` | CAudioEngine::Shutdown | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b56c` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b5b8` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b5fc` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b80c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b858` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b89c` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b02c` | CAudioEngine::IsRadioOn | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAERadioTrackManager::IsRadioOn | CAERadioTrackManager | DATA | Yes | Yes |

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

