# Function: `FUN_0052f020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f020` |
| **Signature** | `undefined FUN_0052f020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x52f020\n0x52f02e"]
    BB1["Block 1\n0x52f0c9\n0x52f0da"]
    BB2["Block 2\n0x52f0dc\n0x52f0de"]
    BB3["Block 3\n0x52f0b1\n0x52f0c2"]
    BB4["Block 4\n0x52f0c4\n0x52f0c6"]
    BB5["Block 5\n0x52f099\n0x52f0aa"]
    BB6["Block 6\n0x52f0ac\n0x52f0ae"]
    BB7["Block 7\n0x52f081\n0x52f092"]
    BB8["Block 8\n0x52f094\n0x52f096"]
    BB9["Block 9\n0x52f069\n0x52f07a"]
    BB10["Block 10\n0x52f07c\n0x52f07e"]
    BB11["Block 11\n0x52f051\n0x52f062"]
    BB12["Block 12\n0x52f064\n0x52f066"]
    BB13["Block 13\n0x52f035\n0x52f046"]
    BB14["Block 14\n0x52f04c\n0x52f04e"]
    BB15["Block 15\n0x52f0e1\n0x52f0e3"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB15
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f020 | 0x52f02e | 0 | 8 |
| 1 | 0x52f0c9 | 0x52f0da | 1 | 2 |
| 2 | 0x52f0dc | 0x52f0de | 1 | 0 |
| 3 | 0x52f0b1 | 0x52f0c2 | 1 | 2 |
| 4 | 0x52f0c4 | 0x52f0c6 | 1 | 0 |
| 5 | 0x52f099 | 0x52f0aa | 1 | 2 |
| 6 | 0x52f0ac | 0x52f0ae | 1 | 0 |
| 7 | 0x52f081 | 0x52f092 | 1 | 2 |
| 8 | 0x52f094 | 0x52f096 | 1 | 0 |
| 9 | 0x52f069 | 0x52f07a | 1 | 2 |
| 10 | 0x52f07c | 0x52f07e | 1 | 0 |
| 11 | 0x52f051 | 0x52f062 | 1 | 2 |
| 12 | 0x52f064 | 0x52f066 | 1 | 0 |
| 13 | 0x52f035 | 0x52f046 | 1 | 2 |
| 14 | 0x52f04c | 0x52f04e | 1 | 0 |
| 15 | 0x52f0e1 | 0x52f0e3 | 8 | 0 |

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
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f020["FUN_0052f020"]
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052f020
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052f020 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005314a0` | `—` | `0x5314a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f037` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f053` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f06b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f083` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f09b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f0b3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52f0cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5315f2` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
