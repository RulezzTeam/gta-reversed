# Function: `SetRadioAutoRetuneOnOff`

> **Qualified Name:** `CAERadioTrackManager::SetRadioAutoRetuneOnOff`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a720` |
| **Signature** | `void SetRadioAutoRetuneOnOff(CAERadioTrackManager * this, Bool8 On)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a720` .. `0x31a72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a720
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void SetRadioAutoRetuneOnOff(CAERadioTrackManager * this, Bool8 On)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRadioAutoRetuneOnOff @ 0x57f118 | CAERadioTrackManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

void __thiscall CAERadioTrackManager::SetRadioAutoRetuneOnOff(CAERadioTrackManager *this,Bool8 On)

{
  SetRadioAutoRetuneOnOff(this,On);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a72c` | **CALL** | `` | `(ram, 0x57f118, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31a72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| On | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| On | typedef Bool8 uchar | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a720 | — |
| stmt_0 | StmtNode | call | 0x31a72c | 0 |
| expr_1 | ExprNode | None (ram, 0x57f118, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31a72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a72c | (ram, 0x57f118, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x57f118, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x31a72c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a720\n0x31a72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a720 | 0x31a72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a720\n0x31a72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a720 | 0x31a72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | On | typedef Bool8 uchar |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f118, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRadioAutoRetuneOnOff["SetRadioAutoRetuneOnOff"]
    SetRadioAutoRetuneOnOff_caller["SetRadioAutoRetuneOnOff"]
    SetRadioAutoRetuneOnOff_caller --> SetRadioAutoRetuneOnOff
    SetRadioAutoRetuneOnOff_callee["SetRadioAutoRetuneOnOff"]
    SetRadioAutoRetuneOnOff -->|"call"| SetRadioAutoRetuneOnOff_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRadioAutoRetuneOnOff` | `CAudioEngine` | `0x59b4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRadioAutoRetuneOnOff` | `CAERadioTrackManager` | `0x57f118` | `0x31a72c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b4c8` | CAudioEngine::SetRadioAutoRetuneOnOff | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAERadioTrackManager::SetRadioAutoRetuneOnOff | CAERadioTrackManager | DATA | Yes | Yes |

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

