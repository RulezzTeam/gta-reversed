# Function: `SetBassSetting`

> **Qualified Name:** `CAERadioTrackManager::SetBassSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3190a0` |
| **Signature** | `void SetBassSetting(CAERadioTrackManager * this, Int8 Setting, float BassFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3190a0` .. `0x3190af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3190a0
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void SetBassSetting(CAERadioTrackManager * this, Int8 Setting, float BassFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassSetting @ 0x57f164 | CAERadioTrackManager
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 */

void __thiscall
CAERadioTrackManager::SetBassSetting(CAERadioTrackManager *this,Int8 Setting,float BassFactor)

{
  SetBassSetting(this,Setting,BassFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3190ac` | **CALL** | `` | `(ram, 0x57f164, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x3190ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BassFactor | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Setting | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |
| BassFactor | float | 1 |
| Setting | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3190a0 | — |
| stmt_0 | StmtNode | call | 0x3190ac | 0 |
| expr_1 | ExprNode | None (ram, 0x57f164, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3190ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3190ac | (ram, 0x57f164, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x57f164, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x3190ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190a0\n0x3190ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3190a0 | 0x3190ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190a0\n0x3190af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3190a0 | 0x3190af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |
| parameter | BassFactor | float |
| parameter | Setting | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f164, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassSetting["SetBassSetting"]
    SetRadioBassSetting_caller["SetRadioBassSetting"]
    SetRadioBassSetting_caller --> SetBassSetting
    SetBassSetting_callee["SetBassSetting"]
    SetBassSetting -->|"call"| SetBassSetting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRadioBassSetting` | `CAudioEngine` | `0x59b4d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassSetting` | `CAERadioTrackManager` | `0x57f164` | `0x3190ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b4e4` | CAudioEngine::SetRadioBassSetting | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CAERadioTrackManager::SetBassSetting | CAERadioTrackManager | DATA | Yes | Yes |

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

