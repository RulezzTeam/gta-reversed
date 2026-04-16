# Function: `DisplayRadioStationName`

> **Qualified Name:** `CAERadioTrackManager::DisplayRadioStationName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321870` |
| **Signature** | `void DisplayRadioStationName(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321870` .. `0x32187f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321870
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void DisplayRadioStationName(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayRadioStationName @ 0x57f29c | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

void __thiscall CAERadioTrackManager::DisplayRadioStationName(CAERadioTrackManager *this)

{
  DisplayRadioStationName(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32187c` | **CALL** | `` | `(ram, 0x57f29c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32187c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321870 | — |
| stmt_0 | StmtNode | call | 0x32187c | 0 |
| expr_1 | ExprNode | None (ram, 0x57f29c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32187c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32187c | (ram, 0x57f29c, 8)((register, 0x4000, 8)) |  | (ram, 0x57f29c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32187c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321870\n0x32187c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321870 | 0x32187c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321870\n0x32187f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321870 | 0x32187f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f29c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayRadioStationName["DisplayRadioStationName"]
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> DisplayRadioStationName
    DisplayRadioStationName_callee["DisplayRadioStationName"]
    DisplayRadioStationName -->|"call"| DisplayRadioStationName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DisplayRadioStationName` | `CAudioEngine` | `0x59b52c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` | `0x32187c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b534` | CAudioEngine::DisplayRadioStationName | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | DATA | Yes | Yes |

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

