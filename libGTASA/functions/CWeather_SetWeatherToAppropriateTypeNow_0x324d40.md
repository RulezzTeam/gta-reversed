# Function: `SetWeatherToAppropriateTypeNow`

> **Qualified Name:** `CWeather::SetWeatherToAppropriateTypeNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324d40` |
| **Signature** | `void SetWeatherToAppropriateTypeNow(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324d40` .. `0x324d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324d40
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void SetWeatherToAppropriateTypeNow(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWeatherToAppropriateTypeNow @ 0x7f2510 | CWeather
 */

void CWeather::SetWeatherToAppropriateTypeNow(void)

{
  SetWeatherToAppropriateTypeNow();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324d4c` | **CALL** | `` | `(ram, 0x7f2510, 8)` | Direct function call |
| 1 | `0x324d4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x324d40 | — |
| stmt_0 | StmtNode | call | 0x324d4c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f2510, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324d4c | (ram, 0x7f2510, 8)() |  | (ram, 0x7f2510, 8) | inferred |
| 1 | 0x324d4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d40\n0x324d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324d40 | 0x324d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324d40\n0x324d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324d40 | 0x324d4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWeatherToAppropriateTypeNow["SetWeatherToAppropriateTypeNow"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> SetWeatherToAppropriateTypeNow
    SetWeatherToAppropriateTypeNow_callee["SetWeatherToAppropriateTypeNow"]
    SetWeatherToAppropriateTypeNow -->|"call"| SetWeatherToAppropriateTypeNow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWeatherToAppropriateTypeNow` | `CWeather` | `0x7f2510` | `0x324d4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506b20` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWeather::SetWeatherToAppropriateTypeNow | CWeather | DATA | Yes | Yes |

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

