# Function: `FUN_005d5d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5d50` |
| **Signature** | `int * FUN_005d5d50(int * param_1, int param_2)` |
| **Return Type** | `int *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int * | stack[4] |
| 1 | param_2 | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5d50\n0x5d5d59"]
    BB1["Block 1\n0x5d5d5b\n0x5d5d74"]
    BB2["Block 2\n0x5d5d76\n0x5d5d88"]
    BB3["Block 3\n0x5d5d8b\n0x5d5d8e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5d50 | 0x5d5d59 | 0 | 2 |
| 1 | 0x5d5d5b | 0x5d5d74 | 1 | 2 |
| 2 | 0x5d5d76 | 0x5d5d88 | 1 | 1 |
| 3 | 0x5d5d8b | 0x5d5d8e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5d50["FUN_005d5d50"]
    None_callee[""]
    FUN_005d5d50 --->|"indirect"| None_callee
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_005d5d50 -->|"call"| FUN_0074dbc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d5d69` | Yes | No |  |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x5d5d83` | No | No |  |
