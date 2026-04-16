# Function: `FUN_00cc10d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc10d0` |
| **Signature** | `undefined FUN_00cc10d0(void)` |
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
    BB0["Block 0\n0xcc10d0\n0xcc10e5"]
    BB1["Block 1\n0xcc10e7\n0xcc10f0"]
    BB2["Block 2\n0xcc10f3\n0xcc10f9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc10d0 | 0xcc10e5 | 0 | 2 |
| 1 | 0xcc10e7 | 0xcc10f0 | 1 | 1 |
| 2 | 0xcc10f3 | 0xcc10f9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc10b0, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc10d0["FUN_00cc10d0"]
    FUN_00cc10b0_callee["FUN_00cc10b0"]
    FUN_00cc10d0 -->|"call"| FUN_00cc10b0_callee
    _free_callee["_free"]
    FUN_00cc10d0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc10b0` | `—` | `0xcc10b0` | `0xcc10da` | No | No |  |
| `_free` | `—` | `0x115be08` | `0xcc10eb` | No | Yes | _free |
