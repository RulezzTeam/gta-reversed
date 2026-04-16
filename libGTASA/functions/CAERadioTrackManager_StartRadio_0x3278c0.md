# Function: `StartRadio`

> **Qualified Name:** `CAERadioTrackManager::StartRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3278c0` |
| **Signature** | `void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8 BassSetting, float BassFactor, Bool8 bSkipTrack)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3278c0` .. `0x3278cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3278c0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void StartRadio(CAERadioTrackManager * this, Int8 Station, Int8 BassSetting, float BassFactor, Bool8 bSkipTrack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StartRadio @ 0x57dc90 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

void __thiscall
CAERadioTrackManager::StartRadio
          (CAERadioTrackManager *this,Int8 Station,Int8 BassSetting,float BassFactor,
          Bool8 bSkipTrack)

{
  StartRadio(this,Station,BassSetting,BassFactor,bSkipTrack);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3278cc` | **CALL** | `` | `(ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3278cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Station | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| BassFactor | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| BassSetting | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bSkipTrack | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |
| BassFactor | float | 1 |
| BassSetting | typedef Int8 char | 1 |
| bSkipTrack | typedef Bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3278c0 | — |
| stmt_0 | StmtNode | call | 0x3278cc | 0 |
| expr_1 | ExprNode | None (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3278cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3278cc | (ram, 0x57dc90, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x5000, 4), (register, 0x4018, 1)) |  | (ram, 0x57dc90, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3278cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278c0\n0x3278cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3278c0 | 0x3278cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3278c0\n0x3278cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3278c0 | 0x3278cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |
| parameter | BassFactor | float |
| parameter | BassSetting | typedef Int8 char |
| parameter | bSkipTrack | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57dc90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRadio["StartRadio"]
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> StartRadio
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> StartRadio
    StartRadio_callee["StartRadio"]
    StartRadio -->|"call"| StartRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `StartRadio` | `CAudioEngine` | `0x59b3b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StartRadio` | `CAERadioTrackManager` | `0x57dc90` | `0x3278cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b784` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b408` | CAudioEngine::StartRadio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAERadioTrackManager::StartRadio | CAERadioTrackManager | DATA | Yes | Yes |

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

