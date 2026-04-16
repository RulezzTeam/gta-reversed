# Function: `ForceWeatherNow`

> **Qualified Name:** `CWeather::ForceWeatherNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325380` |
| **Signature** | `void ForceWeatherNow(Int16 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325380` .. `0x32538f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325380
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void ForceWeatherNow(Int16 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ForceWeatherNow @ 0x7f24e8 | CWeather
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CWeather::ForceWeatherNow(Int16 Type)

{
  ForceWeatherNow(Type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32538c` | **CALL** | `` | `(ram, 0x7f24e8, 8), (register, 0x4000, 2)` | Direct function call |
| 1 | `0x32538c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325380 | — |
| stmt_0 | StmtNode | call | 0x32538c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f24e8, 8), (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | return | 0x32538c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32538c | (ram, 0x7f24e8, 8)((register, 0x4000, 2)) |  | (ram, 0x7f24e8, 8), (register, 0x4000, 2) | inferred |
| 1 | 0x32538c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325380\n0x32538c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325380 | 0x32538c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325380\n0x32538f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325380 | 0x32538f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f24e8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceWeatherNow["ForceWeatherNow"]
    CloudyWeatherCheat_caller["CloudyWeatherCheat"]
    CloudyWeatherCheat_caller --> ForceWeatherNow
    BeachPartyCheat_caller["BeachPartyCheat"]
    BeachPartyCheat_caller --> ForceWeatherNow
    RainyWeatherCheat_caller["RainyWeatherCheat"]
    RainyWeatherCheat_caller --> ForceWeatherNow
    StormCheat_caller["StormCheat"]
    StormCheat_caller --> ForceWeatherNow
    SunnyWeatherCheat_caller["SunnyWeatherCheat"]
    SunnyWeatherCheat_caller --> ForceWeatherNow
    SandstormCheat_caller["SandstormCheat"]
    SandstormCheat_caller --> ForceWeatherNow
    ExtraSunnyWeatherCheat_caller["ExtraSunnyWeatherCheat"]
    ExtraSunnyWeatherCheat_caller --> ForceWeatherNow
    FoggyWeatherCheat_caller["FoggyWeatherCheat"]
    FoggyWeatherCheat_caller --> ForceWeatherNow
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> ForceWeatherNow
    FunhouseCheat_caller["FunhouseCheat"]
    FunhouseCheat_caller --> ForceWeatherNow
    ForceWeatherNow_callee["ForceWeatherNow"]
    ForceWeatherNow -->|"call"| ForceWeatherNow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloudyWeatherCheat` | `CCheat` | `0x4c1c50` |
| `BeachPartyCheat` | `CCheat` | `0x4c2584` |
| `RainyWeatherCheat` | `CCheat` | `0x4c1c58` |
| `StormCheat` | `CCheat` | `0x4c29b8` |
| `SunnyWeatherCheat` | `CCheat` | `0x4c1c40` |
| `SandstormCheat` | `CCheat` | `0x4c29ec` |
| `ExtraSunnyWeatherCheat` | `CCheat` | `0x4c1c48` |
| `FoggyWeatherCheat` | `CCheat` | `0x4c1c60` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `FunhouseCheat` | `CCheat` | `0x4c2b3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ForceWeatherNow` | `CWeather` | `0x7f24e8` | `0x32538c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c2688` | CCheat::BeachPartyCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c8c` | CCheat::FunhouseCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c29c4` | CCheat::StormCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c44` | CCheat::SunnyWeatherCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c4c` | CCheat::ExtraSunnyWeatherCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c54` | CCheat::CloudyWeatherCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c5c` | CCheat::RainyWeatherCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1c64` | CCheat::FoggyWeatherCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c29f0` | CCheat::SandstormCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e958` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWeather::ForceWeatherNow | CWeather | DATA | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

