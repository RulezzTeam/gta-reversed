# Function: `FUN_004c5b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5b60` |
| **Signature** | `undefined4 FUN_004c5b60(int param_1)` |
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

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5b60\n0x4c5b6e"]
    BB1["Block 1\n0x4c5b70\n0x4c5b77"]
    BB2["Block 2\n0x4c5b79\n0x4c5b84"]
    BB3["Block 3\n0x4c5b8a\n0x4c5b8d"]
    BB4["Block 4\n0x4c5b86\n0x4c5b89"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5b60 | 0x4c5b6e | 0 | 2 |
| 1 | 0x4c5b70 | 0x4c5b77 | 1 | 2 |
| 2 | 0x4c5b79 | 0x4c5b84 | 1 | 2 |
| 3 | 0x4c5b8a | 0x4c5b8d | 3 | 0 |
| 4 | 0x4c5b86 | 0x4c5b89 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5b60["FUN_004c5b60"]
    None_callee[""]
    FUN_004c5b60 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c5b72` | Yes | No |  |
