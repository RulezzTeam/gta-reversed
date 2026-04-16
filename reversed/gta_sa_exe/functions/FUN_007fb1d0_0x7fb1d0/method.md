# Function: `FUN_007fb1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb1d0` |
| **Signature** | `undefined4 * FUN_007fb1d0(undefined4 * param_1, undefined4 * param_2, short * param_3)` |
| **Return Type** | `undefined4 *` |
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
| 0 | param_1 | undefined4 * | stack[4] |
| 1 | param_2 | undefined4 * | stack[8] |
| 2 | param_3 | short * | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb1d0\n0x7fb1db"]
    BB1["Block 1\n0x7fb1dd\n0x7fb219"]
    BB2["Block 2\n0x7fb224\n0x7fb228"]
    BB3["Block 3\n0x7fb21b\n0x7fb223"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb1d0 | 0x7fb1db | 0 | 2 |
| 1 | 0x7fb1dd | 0x7fb219 | 1 | 2 |
| 2 | 0x7fb224 | 0x7fb228 | 2 | 0 |
| 3 | 0x7fb21b | 0x7fb223 | 1 | 0 |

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
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb1d0["FUN_007fb1d0"]
    None_callee[""]
    FUN_007fb1d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb211` | Yes | No |  |
