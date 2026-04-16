# Function: `ClearBlip`

> **Qualified Name:** `CRadar::ClearBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e3f0` |
| **Signature** | `void ClearBlip(int32 nIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e3f0` .. `0x31e3ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e3f0
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void ClearBlip(int32 nIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlip @ 0x627c60 | CRadar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CRadar::ClearBlip(int32 nIndex)

{
  ClearBlip(nIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e3fc` | **CALL** | `` | `(ram, 0x627c60, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31e3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e3f0 | — |
| stmt_0 | StmtNode | call | 0x31e3fc | 0 |
| expr_1 | ExprNode | None (ram, 0x627c60, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31e3fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e3fc | (ram, 0x627c60, 8)((register, 0x4000, 4)) |  | (ram, 0x627c60, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31e3fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3f0\n0x31e3fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e3f0 | 0x31e3fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e3f0\n0x31e3ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e3f0 | 0x31e3ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x627c60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearBlip["ClearBlip"]
    SettingsBeforeStartingGame_caller["SettingsBeforeStartingGame"]
    SettingsBeforeStartingGame_caller --> ClearBlip
    Update_caller["Update"]
    Update_caller --> ClearBlip
    PlaceRedMarker_caller["PlaceRedMarker"]
    PlaceRedMarker_caller --> ClearBlip
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> ClearBlip
    ClearBlip_callee["ClearBlip"]
    ClearBlip -->|"call"| ClearBlip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` |
| `Update` | `CGangWars` | `0x4d0fa0` |
| `PlaceRedMarker` | `—` | `0x4688a0` |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlip` | `CRadar` | `0x627c60` | `0x31e3fc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467a88` | SettingsBeforeStartingGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468934` | PlaceRedMarker | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1cb0` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50dbe8` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CRadar::ClearBlip | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

