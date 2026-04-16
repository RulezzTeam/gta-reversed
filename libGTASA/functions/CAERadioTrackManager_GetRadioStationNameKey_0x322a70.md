# Function: `GetRadioStationNameKey`

> **Qualified Name:** `CAERadioTrackManager::GetRadioStationNameKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322a70` |
| **Signature** | `void GetRadioStationNameKey(CAERadioTrackManager * this, Int8 Station, char * KeyName)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322a70` .. `0x322a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322a70
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void GetRadioStationNameKey(CAERadioTrackManager * this, Int8 Station, char * KeyName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadioStationNameKey @ 0x57f234 | CAERadioTrackManager
 * TYPE: char * | char
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

void __thiscall
CAERadioTrackManager::GetRadioStationNameKey(CAERadioTrackManager *this,Int8 Station,char *KeyName)

{
  GetRadioStationNameKey(this,Station,KeyName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322a7c` | **CALL** | `` | `(ram, 0x57f234, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x322a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| KeyName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Station | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| KeyName | char * | 1 |
| Station | typedef Int8 char | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322a70 | — |
| stmt_0 | StmtNode | call | 0x322a7c | 0 |
| expr_1 | ExprNode | None (ram, 0x57f234, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322a7c | (ram, 0x57f234, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x57f234, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x322a7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a70\n0x322a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322a70 | 0x322a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322a70\n0x322a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322a70 | 0x322a7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | KeyName | char * |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x57f234, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetRadioStationNameKey["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller["GetRadioStationNameKey"]
    GetRadioStationNameKey_caller --> GetRadioStationNameKey
    GetRadioStationNameKey_callee["GetRadioStationNameKey"]
    GetRadioStationNameKey -->|"call"| GetRadioStationNameKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetRadioStationNameKey` | `CAudioEngine` | `0x59b514` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadioStationNameKey` | `CAERadioTrackManager` | `0x57f234` | `0x322a7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b51c` | CAudioEngine::GetRadioStationNameKey | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAERadioTrackManager::GetRadioStationNameKey | CAERadioTrackManager | DATA | Yes | Yes |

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

