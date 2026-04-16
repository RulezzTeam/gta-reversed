# Function: `FUN_008094c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8094c0` |
| **Signature** | `int FUN_008094c0(int * param_1)` |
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
| 0 | param_1 | int * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x8094c0\n0x8094cd"]
    BB1["Block 1\n0x8094d3\n0x8094d7"]
    BB2["Block 2\n0x8094d9\n0x8094ee"]
    BB3["Block 3\n0x8094cf\n0x8094d1"]
    BB4["Block 4\n0x8094f0\n0x809504"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8094c0 | 0x8094cd | 0 | 2 |
| 1 | 0x8094d3 | 0x8094d7 | 1 | 2 |
| 2 | 0x8094d9 | 0x8094ee | 1 | 1 |
| 3 | 0x8094cf | 0x8094d1 | 1 | 1 |
| 4 | 0x8094f0 | 0x809504 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008094c0["FUN_008094c0"]
    None_callee[""]
    FUN_008094c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008094c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8094df` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8094f7` | Yes | No |  |
