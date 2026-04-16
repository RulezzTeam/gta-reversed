# Function: `FUN_0074da20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74da20` |
| **Signature** | `undefined FUN_0074da20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x74da20\n0x74da2d"]
    BB1["Block 1\n0x74da72\n0x74da7d"]
    BB2["Block 2\n0x74da2f\n0x74da41"]
    BB3["Block 3\n0x74da43\n0x74da49"]
    BB4["Block 4\n0x74da4c\n0x74da71"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74da20 | 0x74da2d | 0 | 2 |
| 1 | 0x74da72 | 0x74da7d | 1 | 0 |
| 2 | 0x74da2f | 0x74da41 | 1 | 2 |
| 3 | 0x74da43 | 0x74da49 | 1 | 1 |
| 4 | 0x74da4c | 0x74da71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000004f, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074da20["FUN_0074da20"]
    FUN_0074e150_caller["FUN_0074e150"]
    FUN_0074e150_caller --> FUN_0074da20
    FUN_0074e600_caller["FUN_0074e600"]
    FUN_0074e600_caller --> FUN_0074da20
    FUN_00734de0_caller["FUN_00734de0"]
    FUN_00734de0_caller --> FUN_0074da20
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074da20
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074da20 -->|"call"| FUN_00808740_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_0074da20 -->|"call"| FUN_007f3820_callee
    None_callee[""]
    FUN_0074da20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074e150` | `—` | `0x74e150` |
| `FUN_0074e600` | `—` | `0x74e600` |
| `FUN_00734de0` | `—` | `0x734de0` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x74da35` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x74da44` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74da62` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74e16c` | FUN_0074e150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e6dc` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e76b` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e81e` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e869` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e8c5` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e8fd` | FUN_0074e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feedd` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6feefe` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fef21` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff1a4` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff20e` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff24b` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734e1c` | FUN_00734de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
