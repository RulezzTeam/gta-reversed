# Function: `FUN_007d3e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3e20` |
| **Signature** | `undefined FUN_007d3e20(int param_1, int * param_2)` |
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
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | int * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3e20\n0x7d3e29"]
    BB1["Block 1\n0x7d3e44\n0x7d3e61"]
    BB2["Block 2\n0x7d3e2b\n0x7d3e43"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3e20 | 0x7d3e29 | 0 | 2 |
| 1 | 0x7d3e44 | 0x7d3e61 | 1 | 0 |
| 2 | 0x7d3e2b | 0x7d3e43 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e7530, 8) |
| call_arg | callee: (ram, 0x7d6e70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d6e70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3e20["FUN_007d3e20"]
    FUN_007e7530_callee["FUN_007e7530"]
    FUN_007d3e20 -->|"call"| FUN_007e7530_callee
    FUN_007d6e70_callee["FUN_007d6e70"]
    FUN_007d3e20 -->|"call"| FUN_007d6e70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007d3e20 -->|"call"| FUN_007d3510_callee
    FUN_007d6e70_callee["FUN_007d6e70"]
    FUN_007d3e20 -->|"call"| FUN_007d6e70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e7530` | `—` | `0x7e7530` | `0x7d3e2c` | No | No |  |
| `FUN_007d6e70` | `—` | `0x7d6e70` | `0x7d3e3a` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7d3e4a` | No | No |  |
| `FUN_007d6e70` | `—` | `0x7d6e70` | `0x7d3e58` | No | No |  |
