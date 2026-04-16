# Function: `FUN_00418100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418100` |
| **Signature** | `undefined FUN_00418100(undefined4 param_1, int param_2, undefined4 param_3, int param_4)` |
| **Return Type** | `undefined` |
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
| 0 | param_1 | undefined4 | stack[4] |
| 1 | param_2 | int | stack[8] |
| 2 | param_3 | undefined4 | stack[12] |
| 3 | param_4 | int | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x418100\n0x418141"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418100 | 0x418141 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x417fd0, 8) |
| call_arg | callee: (ram, 0x417fd0, 8) |
| call_arg | callee: (ram, 0x417fd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00418100["FUN_00418100"]
    FUN_00417fd0_callee["FUN_00417fd0"]
    FUN_00418100 -->|"call"| FUN_00417fd0_callee
    FUN_00417fd0_callee["FUN_00417fd0"]
    FUN_00418100 -->|"call"| FUN_00417fd0_callee
    FUN_00417fd0_callee["FUN_00417fd0"]
    FUN_00418100 -->|"call"| FUN_00417fd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00417fd0` | `—` | `0x417fd0` | `0x418117` | No | No |  |
| `FUN_00417fd0` | `—` | `0x417fd0` | `0x418126` | No | No |  |
| `FUN_00417fd0` | `—` | `0x417fd0` | `0x418135` | No | No |  |
