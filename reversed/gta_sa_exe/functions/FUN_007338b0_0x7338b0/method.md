# Function: `FUN_007338b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7338b0` |
| **Signature** | `undefined FUN_007338b0(void * this, int param_1)` |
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
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7338b0\n0x7338e2"]
    BB1["Block 1\n0x7338e2\n0x7338e2"]
    BB2["Block 2\n0x7338e6\n0x733901"]
    BB3["Block 3\n0x733903\n0x733906"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7338b0 | 0x7338e2 | 0 | 1 |
| 1 | 0x7338e2 | 0x7338e2 | 2 | 2 |
| 2 | 0x7338e6 | 0x733901 | 1 | 1 |
| 3 | 0x733903 | 0x733906 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |
| `pvVar1` | local | 1 |
| `this` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007338b0["FUN_007338b0"]
    operator_new_callee["operator_new"]
    FUN_007338b0 -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x7338c0` | No | Yes | operator_new |
