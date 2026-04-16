# Function: `DisplayScriptStatUpdateMessage`

> **Qualified Name:** `CStats::DisplayScriptStatUpdateMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b080` |
| **Signature** | `void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32 StatIndex, float fValue)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b080` .. `0x32b08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b080
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void DisplayScriptStatUpdateMessage(bool8 IncOrDec, UInt32 StatIndex, float fValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayScriptStatUpdateMessage @ 0x5fdfd8 | CStats
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: float | float
 */

void CStats::DisplayScriptStatUpdateMessage(bool8 IncOrDec,UInt32 StatIndex,float fValue)

{
  DisplayScriptStatUpdateMessage(IncOrDec,StatIndex,fValue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b08c` | **CALL** | `` | `(ram, 0x5fdfd8, 8), (register, 0x4000, 1), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StatIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| IncOrDec | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fValue | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StatIndex | typedef UInt32 dword | 1 |
| IncOrDec | typedef bool8 uchar | 1 |
| fValue | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b080 | — |
| stmt_0 | StmtNode | call | 0x32b08c | 0 |
| expr_1 | ExprNode | None (ram, 0x5fdfd8, 8), (register, 0x4000, 1), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b08c | (ram, 0x5fdfd8, 8)((register, 0x4000, 1), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x5fdfd8, 8), (register, 0x4000, 1), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b08c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b080\n0x32b08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b080 | 0x32b08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b080\n0x32b08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b080 | 0x32b08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StatIndex | typedef UInt32 dword |
| parameter | IncOrDec | typedef bool8 uchar |
| parameter | fValue | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fdfd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayScriptStatUpdateMessage["DisplayScriptStatUpdateMessage"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> DisplayScriptStatUpdateMessage
    WorkOutEnergyFromHunger_caller["WorkOutEnergyFromHunger"]
    WorkOutEnergyFromHunger_caller --> DisplayScriptStatUpdateMessage
    RegisterKillByPlayer_caller["RegisterKillByPlayer"]
    RegisterKillByPlayer_caller --> DisplayScriptStatUpdateMessage
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> DisplayScriptStatUpdateMessage
    RegisterKillNotByPlayer_caller["RegisterKillNotByPlayer"]
    RegisterKillNotByPlayer_caller --> DisplayScriptStatUpdateMessage
    DisplayScriptStatUpdateMessage_callee["DisplayScriptStatUpdateMessage"]
    DisplayScriptStatUpdateMessage -->|"call"| DisplayScriptStatUpdateMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `WorkOutEnergyFromHunger` | `CPlayerInfo` | `0x5ef5ac` |
| `RegisterKillByPlayer` | `CDarkel` | `0x4c908c` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |
| `RegisterKillNotByPlayer` | `CDarkel` | `0x4c94e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x5fdfd8` | `0x32b08c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9220` | CDarkel::RegisterKillByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9564` | CDarkel::RegisterKillNotByPlayer | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef748` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef838` | CPlayerInfo::WorkOutEnergyFromHunger | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8134` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5225b8` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStats::DisplayScriptStatUpdateMessage | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

