# Function: `FUN_007c77a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c77a0` |
| **Signature** | `undefined4 FUN_007c77a0(int param_1)` |
| **Return Type** | `undefined4` |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c77a0\n0x7c77aa"]
    BB1["Block 1\n0x7c77ac\n0x7c77b8"]
    BB2["Block 2\n0x7c77bb\n0x7c77db"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c77a0 | 0x7c77aa | 0 | 2 |
| 1 | 0x7c77ac | 0x7c77b8 | 1 | 1 |
| 2 | 0x7c77bb | 0x7c77db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7c8b10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c77a0["FUN_007c77a0"]
    None_callee[""]
    FUN_007c77a0 --->|"indirect"| None_callee
    FUN_007c8b10_callee["FUN_007c8b10"]
    FUN_007c77a0 -->|"call"| FUN_007c8b10_callee
    None_callee[""]
    FUN_007c77a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c77b2` | Yes | No |  |
| `FUN_007c8b10` | `—` | `0x7c8b10` | `0x7c77bc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c77cf` | Yes | No |  |
