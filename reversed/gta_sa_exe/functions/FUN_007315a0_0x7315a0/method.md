# Function: `FUN_007315a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7315a0` |
| **Signature** | `undefined FUN_007315a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7315a0\n0x7315d8"]
    BB1["Block 1\n0x7315da\n0x7315e1"]
    BB2["Block 2\n0x7315e6\n0x7315f6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7315a0 | 0x7315d8 | 0 | 2 |
| 1 | 0x7315da | 0x7315e1 | 1 | 1 |
| 2 | 0x7315e6 | 0x7315f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `pvVar1` | local | 1 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5322a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007315a0["FUN_007315a0"]
    operator_new_callee["operator_new"]
    FUN_007315a0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007315a0 -->|"call"| operator_new_callee
    FUN_005322a0_callee["FUN_005322a0"]
    FUN_007315a0 -->|"call"| FUN_005322a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7315bb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7315c2` | No | No |  |
| `FUN_005322a0` | `—` | `0x5322a0` | `0x7315e1` | No | No |  |
