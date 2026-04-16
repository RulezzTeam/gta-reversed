# Function: `GetRadioStationName`

> **Qualified Name:** `CAERadioTrackManager::GetRadioStationName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327aa0` |
| **Signature** | `GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8 Station)` |
| **Return Type** | `GxtChar *` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327aa0` .. `0x327aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327aa0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: GxtChar * GetRadioStationName(CAERadioTrackManager * this, Int8 Station)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationName @ 0x57f1a4 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef Int8 char | typedef Int8 char
 */

GxtChar * __thiscall
CAERadioTrackManager::GetRadioStationName(CAERadioTrackManager *this,Int8 Station)

{
  GxtChar *pGVar1;
  
  pGVar1 = GetRadioStationName(this,Station);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327aac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x57f1a4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x327aac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Station | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| Station | typedef Int8 char | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAERadioTrackManager * | (register, 0x4000, 8) |
| pGVar1 | GxtChar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327aa0 | — |
| stmt_0 | StmtNode | call | 0x327aac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x57f1a4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327aac | (register, 0x4000, 8) = (ram, 0x57f1a4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 8) | (ram, 0x57f1a4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x327aac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327aa0\n0x327aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327aa0 | 0x327aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327aa0\n0x327aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327aa0 | 0x327aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | Station | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f1a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationName["GetRadioStationName"]
    GetRadioStationName_caller["GetRadioStationName"]
    GetRadioStationName_caller --> GetRadioStationName
    GetRadioStationName_callee["GetRadioStationName"]
    GetRadioStationName -->|"call"| GetRadioStationName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationName` | `CAudioEngine` | `0x59b508` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationName` | `CAERadioTrackManager` | `0x57f1a4` | `0x327aac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b510` | CAudioEngine::GetRadioStationName | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAERadioTrackManager::GetRadioStationName | CAERadioTrackManager | DATA | Yes | Yes |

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

