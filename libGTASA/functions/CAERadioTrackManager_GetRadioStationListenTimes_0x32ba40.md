# Function: `GetRadioStationListenTimes`

> **Qualified Name:** `CAERadioTrackManager::GetRadioStationListenTimes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba40` |
| **Signature** | `Int32 * GetRadioStationListenTimes(CAERadioTrackManager * this)` |
| **Return Type** | `Int32 *` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba40` .. `0x32ba4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba40
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int32 * GetRadioStationListenTimes(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationListenTimes @ 0x57f294 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: Int32 * | Int32
 */

Int32 * __thiscall CAERadioTrackManager::GetRadioStationListenTimes(CAERadioTrackManager *this)

{
  Int32 *pIVar1;
  
  pIVar1 = GetRadioStationListenTimes(this);
  return pIVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x57f294, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ba4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pIVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CAERadioTrackManager * | (register, 0x4000, 8) |
| pIVar1 | Int32 * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba40 | — |
| stmt_0 | StmtNode | call | 0x32ba4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x57f294, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ba4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba4c | (register, 0x4000, 8) = (ram, 0x57f294, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x57f294, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ba4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba40\n0x32ba4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba40 | 0x32ba4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba40\n0x32ba4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba40 | 0x32ba4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f294, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationListenTimes["GetRadioStationListenTimes"]
    GetRadioStationListenTimes_caller["GetRadioStationListenTimes"]
    GetRadioStationListenTimes_caller --> GetRadioStationListenTimes
    GetRadioStationListenTimes_callee["GetRadioStationListenTimes"]
    GetRadioStationListenTimes -->|"call"| GetRadioStationListenTimes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationListenTimes` | `CAudioEngine` | `0x59b520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationListenTimes` | `CAERadioTrackManager` | `0x57f294` | `0x32ba4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b528` | CAudioEngine::GetRadioStationListenTimes | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAERadioTrackManager::GetRadioStationListenTimes | CAERadioTrackManager | DATA | Yes | Yes |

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

