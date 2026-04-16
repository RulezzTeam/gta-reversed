# Function: `ReleaseWeather`

> **Qualified Name:** `CWeather::ReleaseWeather`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c9b0` |
| **Signature** | `void ReleaseWeather(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c9b0` .. `0x32c9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c9b0
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void ReleaseWeather(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseWeather @ 0x7f2650 | CWeather
 */

void CWeather::ReleaseWeather(void)

{
  ReleaseWeather();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c9bc` | **CALL** | `` | `(ram, 0x7f2650, 8)` | Direct function call |
| 1 | `0x32c9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c9b0 | — |
| stmt_0 | StmtNode | call | 0x32c9bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f2650, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c9bc | (ram, 0x7f2650, 8)() |  | (ram, 0x7f2650, 8) | inferred |
| 1 | 0x32c9bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c9b0\n0x32c9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c9b0 | 0x32c9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c9b0\n0x32c9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c9b0 | 0x32c9bf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseWeather["ReleaseWeather"]
    Process_caller["Process"]
    Process_caller --> ReleaseWeather
    ProcessCommands400To499_caller["ProcessCommands400To499"]
    ProcessCommands400To499_caller --> ReleaseWeather
    ResetCheats_caller["ResetCheats"]
    ResetCheats_caller --> ReleaseWeather
    ReleaseWeather_callee["ReleaseWeather"]
    ReleaseWeather -->|"call"| ReleaseWeather_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |
| `ProcessCommands400To499` | `CRunningScript` | `0x50e7b8` |
| `ResetCheats` | `CCheat` | `0x4c36c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseWeather` | `CWeather` | `0x7f2650` | `0x32c9bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c36e4` | CCheat::ResetCheats | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eff10` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e960` | CRunningScript::ProcessCommands400To499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWeather::ReleaseWeather | CWeather | DATA | Yes | Yes |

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

