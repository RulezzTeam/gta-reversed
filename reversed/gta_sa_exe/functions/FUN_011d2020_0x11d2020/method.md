# Function: `FUN_011d2020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2020` |
| **Signature** | `undefined FUN_011d2020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2020\n0x11d202a"]
    BB1["Block 1\n0x11d2033\n0x11d2037"]
    BB2["Block 2\n0x11d2040\n0x11d2049"]
    BB3["Block 3\n0x11d2056\n0x11d2081"]
    BB4["Block 4\n0x11d2083\n0x11d2092"]
    BB5["Block 5\n0x11d2098\n0x11d209e"]
    BB6["Block 6\n0x11d20a4\n0x11d20a8"]
    BB7["Block 7\n0x11d20ae\n0x11d20c4"]
    BB8["Block 8\n0x11d20ca\n0x11d20ca"]
    BB9["Block 9\n0x11d20c6\n0x11d20c8"]
    BB10["Block 10\n0x11d20aa\n0x11d20ac"]
    BB11["Block 11\n0x11d20a0\n0x11d20a2"]
    BB12["Block 12\n0x11d2094\n0x11d2096"]
    BB13["Block 13\n0x11d204b\n0x11d2054"]
    BB14["Block 14\n0x11d2039\n0x11d203b"]
    BB15["Block 15\n0x11d202c\n0x11d202e"]
    BB16["Block 16\n0x11d20cc\n0x11d20cf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB2
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2020 | 0x11d202a | 0 | 2 |
| 1 | 0x11d2033 | 0x11d2037 | 1 | 2 |
| 2 | 0x11d2040 | 0x11d2049 | 2 | 2 |
| 3 | 0x11d2056 | 0x11d2081 | 1 | 2 |
| 4 | 0x11d2083 | 0x11d2092 | 1 | 2 |
| 5 | 0x11d2098 | 0x11d209e | 2 | 2 |
| 6 | 0x11d20a4 | 0x11d20a8 | 1 | 2 |
| 7 | 0x11d20ae | 0x11d20c4 | 1 | 2 |
| 8 | 0x11d20ca | 0x11d20ca | 1 | 1 |
| 9 | 0x11d20c6 | 0x11d20c8 | 1 | 1 |
| 10 | 0x11d20aa | 0x11d20ac | 1 | 1 |
| 11 | 0x11d20a0 | 0x11d20a2 | 1 | 1 |
| 12 | 0x11d2094 | 0x11d2096 | 1 | 1 |
| 13 | 0x11d204b | 0x11d2054 | 1 | 1 |
| 14 | 0x11d2039 | 0x11d203b | 1 | 1 |
| 15 | 0x11d202c | 0x11d202e | 1 | 1 |
| 16 | 0x11d20cc | 0x11d20cf | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `sStack_c` | local | 3 |
| `sVar2` | local | 1 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x12aa594, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2020["FUN_011d2020"]
    FUN_011d20d0_caller["FUN_011d20d0"]
    FUN_011d20d0_caller --> FUN_011d2020
    _strlen_callee["_strlen"]
    FUN_011d2020 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_011d2020 -->|"call"| _strlen_callee
    __memicmp_callee["__memicmp"]
    FUN_011d2020 -->|"call"| __memicmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d20d0` | `—` | `0x11d20d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x11d205a` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d2069` | No | No |  |
| `__memicmp` | `—` | `0x12aa594` | `0x11d20ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d2113` | FUN_011d20d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
