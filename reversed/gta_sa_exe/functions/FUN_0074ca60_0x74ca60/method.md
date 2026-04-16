# Function: `FUN_0074ca60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74ca60` |
| **Signature** | `int FUN_0074ca60(int param_1, undefined4 param_2, undefined4 param_3)` |
| **Return Type** | `int` |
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
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | undefined4 | stack[8] |
| 2 | param_3 | undefined4 | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x74ca60\n0x74ca6a"]
    BB1["Block 1\n0x74ca6c\n0x74ca81"]
    BB2["Block 2\n0x74ca87\n0x74ca8a"]
    BB3["Block 3\n0x74ca83\n0x74ca86"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74ca60 | 0x74ca6a | 0 | 2 |
| 1 | 0x74ca6c | 0x74ca81 | 1 | 2 |
| 2 | 0x74ca87 | 0x74ca8a | 2 | 0 |
| 3 | 0x74ca83 | 0x74ca86 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x758d30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074ca60["FUN_0074ca60"]
    FUN_00758d30_callee["FUN_00758d30"]
    FUN_0074ca60 -->|"call"| FUN_00758d30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00758d30` | `—` | `0x758d30` | `0x74ca77` | No | No |  |
