# Function: `FUN_006e7680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e7680` |
| **Signature** | `undefined FUN_006e7680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6e7680\n0x6e768a"]
    BB1["Block 1\n0x6e768c\n0x6e76a9"]
    BB2["Block 2\n0x6e76ab\n0x6e76c1"]
    BB3["Block 3\n0x6e76c6\n0x6e76d3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e7680 | 0x6e768a | 0 | 2 |
| 1 | 0x6e768c | 0x6e76a9 | 1 | 2 |
| 2 | 0x6e76ab | 0x6e76c1 | 1 | 1 |
| 3 | 0x6e76c6 | 0x6e76d3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541330, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e7680["FUN_006e7680"]
    FUN_006e8780_caller["FUN_006e8780"]
    FUN_006e8780_caller --> FUN_006e7680
    FUN_006e8ed0_caller["FUN_006e8ed0"]
    FUN_006e8ed0_caller --> FUN_006e7680
    FUN_006e91d0_caller["FUN_006e91d0"]
    FUN_006e91d0_caller --> FUN_006e7680
    FUN_006e9940_caller["FUN_006e9940"]
    FUN_006e9940_caller --> FUN_006e7680
    thunk_FUN_00541336_callee["thunk_FUN_00541336"]
    FUN_006e7680 -->|"call"| thunk_FUN_00541336_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_006e7680 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_006e7680 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_006e7680 -->|"call"| FUN_007ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e8780` | `—` | `0x6e8780` |
| `FUN_006e8ed0` | `—` | `0x6e8ed0` |
| `FUN_006e91d0` | `—` | `0x6e91d0` |
| `FUN_006e9940` | `—` | `0x6e9940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00541336` | `—` | `0x541330` | `0x6e768c` | No | Yes | FUN_00541336 |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x6e769f` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x6e76b9` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x6e76c1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e91e4` | FUN_006e91d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e9963` | FUN_006e9940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8790` | FUN_006e8780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e8ef1` | FUN_006e8ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc4b950` | — | FUN_006e7680 | — | READ | Yes | Yes |
