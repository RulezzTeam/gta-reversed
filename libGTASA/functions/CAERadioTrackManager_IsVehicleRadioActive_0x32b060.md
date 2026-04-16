# Function: `IsVehicleRadioActive`

> **Qualified Name:** `CAERadioTrackManager::IsVehicleRadioActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b060` |
| **Signature** | `Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b060` .. `0x32b06f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b060
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Bool8 IsVehicleRadioActive(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVehicleRadioActive @ 0x57cc40 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

Bool8 __thiscall CAERadioTrackManager::IsVehicleRadioActive(CAERadioTrackManager *this)

{
  Bool8 BVar1;
  
  BVar1 = IsVehicleRadioActive(this);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b06c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57cc40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b06c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b06c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x32b060 | — |
| stmt_0 | StmtNode | call | 0x32b06c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x57cc40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b06c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b06c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b06c | (register, 0x4000, 1) = (ram, 0x57cc40, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x57cc40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b06c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b06c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b060\n0x32b06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b060 | 0x32b06c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b060\n0x32b06f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b060 | 0x32b06f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57cc40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVehicleRadioActive["IsVehicleRadioActive"]
    Service_caller["Service"]
    Service_caller --> IsVehicleRadioActive
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> IsVehicleRadioActive
    IsVehicleRadioActive_caller["IsVehicleRadioActive"]
    IsVehicleRadioActive_caller --> IsVehicleRadioActive
    IsVehicleRadioActive_callee["IsVehicleRadioActive"]
    IsVehicleRadioActive -->|"call"| IsVehicleRadioActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x59a900` |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `IsVehicleRadioActive` | `CAudioEngine` | `0x59aae4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVehicleRadioActive` | `CAERadioTrackManager` | `0x57cc40` | `0x32b06c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59a9c8` | CAudioEngine::Service | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b75c` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59aaec` | CAudioEngine::IsVehicleRadioActive | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAERadioTrackManager::IsVehicleRadioActive | CAERadioTrackManager | DATA | Yes | Yes |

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

