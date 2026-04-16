# Function: `___loctotime_t`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c3f8` |
| **Signature** | `undefined ___loctotime_t(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___loctotime_t

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x146c3f8\n0x146c40b"]
    BB1["Block 1\n0x146c411\n0x146c417"]
    BB2["Block 2\n0x146c500\n0x146c500"]
    BB3["Block 3\n0x146c41d\n0x146c436"]
    BB4["Block 4\n0x146c438\n0x146c442"]
    BB5["Block 5\n0x146c444\n0x146c454"]
    BB6["Block 6\n0x146c456\n0x146c459"]
    BB7["Block 7\n0x146c45b\n0x146c45b"]
    BB8["Block 8\n0x146c45c\n0x146c4d5"]
    BB9["Block 9\n0x146c4d7\n0x146c4db"]
    BB10["Block 10\n0x146c4dd\n0x146c4f2"]
    BB11["Block 11\n0x146c4f4\n0x146c4f4"]
    BB12["Block 12\n0x146c503\n0x146c505"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c3f8 | 0x146c40b | 0 | 2 |
| 1 | 0x146c411 | 0x146c417 | 1 | 2 |
| 2 | 0x146c500 | 0x146c500 | 2 | 1 |
| 3 | 0x146c41d | 0x146c436 | 1 | 2 |
| 4 | 0x146c438 | 0x146c442 | 1 | 2 |
| 5 | 0x146c444 | 0x146c454 | 2 | 2 |
| 6 | 0x146c456 | 0x146c459 | 2 | 2 |
| 7 | 0x146c45b | 0x146c45b | 1 | 1 |
| 8 | 0x146c45c | 0x146c4d5 | 3 | 2 |
| 9 | 0x146c4d7 | 0x146c4db | 1 | 2 |
| 10 | 0x146c4dd | 0x146c4f2 | 1 | 2 |
| 11 | 0x146c4f4 | 0x146c4f4 | 2 | 1 |
| 12 | 0x146c503 | 0x146c505 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `tStack_28` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146f5ff, 8) |
| call_arg | callee: (ram, 0x146f472, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___loctotime_t["___loctotime_t"]
    ___timet_from_ft_caller["___timet_from_ft"]
    ___timet_from_ft_caller --> ___loctotime_t
    ___tzset_callee["___tzset"]
    ___loctotime_t -->|"call"| ___tzset_callee
    __isindst_callee["__isindst"]
    ___loctotime_t -->|"call"| __isindst_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___timet_from_ft` | `—` | `0x1468df8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___tzset` | `—` | `0x146f5ff` | `0x146c45c` | No | No |  |
| `__isindst` | `—` | `0x146f472` | `0x146c4ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1468e4d` | ___timet_from_ft | — | UNCONDITIONAL_CALL | Yes | Yes |
