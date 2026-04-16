# Function: `FUN_0074d6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d6d0` |
| **Signature** | `undefined FUN_0074d6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74d6d0\n0x74d6e4"]
    BB1["Block 1\n0x74d6e6\n0x74d6ef"]
    BB2["Block 2\n0x74d6f6\n0x74d709"]
    BB3["Block 3\n0x74d70b\n0x74d71a"]
    BB4["Block 4\n0x74d721\n0x74d744"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d6d0 | 0x74d6e4 | 0 | 2 |
| 1 | 0x74d6e6 | 0x74d6ef | 1 | 1 |
| 2 | 0x74d6f6 | 0x74d709 | 2 | 2 |
| 3 | 0x74d70b | 0x74d71a | 1 | 1 |
| 4 | 0x74d721 | 0x74d744 | 2 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x758bc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x74e150, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074d6d0["FUN_0074d6d0"]
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074d6d0
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074d6d0 -->|"call"| FUN_00758bc0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074d6d0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_0074d6d0 --->|"indirect"| None_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_0074d6d0 -->|"call"| FUN_0074e150_callee
    None_callee[""]
    FUN_0074d6d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d190` | `—` | `0x74d190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74d6e7` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74d6fc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d711` | Yes | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74d725` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74d735` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74d5d5` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
