# Function: `FUN_00830068`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830068` |
| **Signature** | `undefined FUN_00830068(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x830068\n0x83006f"]
    BB1["Block 1\n0x830075\n0x830081"]
    BB2["Block 2\n0x830083\n0x830089"]
    BB3["Block 3\n0x830092\n0x83009e"]
    BB4["Block 4\n0x8300a0\n0x8300a6"]
    BB5["Block 5\n0x8300af\n0x8300bb"]
    BB6["Block 6\n0x8300bd\n0x8300c3"]
    BB7["Block 7\n0x8300cc\n0x8300d8"]
    BB8["Block 8\n0x8300da\n0x8300e0"]
    BB9["Block 9\n0x8300e9\n0x8300f5"]
    BB10["Block 10\n0x8300f7\n0x8300fd"]
    BB11["Block 11\n0x830106\n0x830112"]
    BB12["Block 12\n0x830114\n0x83011a"]
    BB13["Block 13\n0x830123\n0x83012e"]
    BB14["Block 14\n0x830130\n0x830136"]
    BB15["Block 15\n0x83013f\n0x830140"]
    BB16["Block 16\n0x830138\n0x830139"]
    BB17["Block 17\n0x83011c\n0x83011d"]
    BB18["Block 18\n0x8300ff\n0x830100"]
    BB19["Block 19\n0x8300e2\n0x8300e3"]
    BB20["Block 20\n0x8300c5\n0x8300c6"]
    BB21["Block 21\n0x8300a8\n0x8300a9"]
    BB22["Block 22\n0x83008b\n0x83008c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830068 | 0x83006f | 0 | 2 |
| 1 | 0x830075 | 0x830081 | 1 | 2 |
| 2 | 0x830083 | 0x830089 | 1 | 2 |
| 3 | 0x830092 | 0x83009e | 2 | 2 |
| 4 | 0x8300a0 | 0x8300a6 | 1 | 2 |
| 5 | 0x8300af | 0x8300bb | 2 | 2 |
| 6 | 0x8300bd | 0x8300c3 | 1 | 2 |
| 7 | 0x8300cc | 0x8300d8 | 2 | 2 |
| 8 | 0x8300da | 0x8300e0 | 1 | 2 |
| 9 | 0x8300e9 | 0x8300f5 | 2 | 2 |
| 10 | 0x8300f7 | 0x8300fd | 1 | 2 |
| 11 | 0x830106 | 0x830112 | 2 | 2 |
| 12 | 0x830114 | 0x83011a | 1 | 2 |
| 13 | 0x830123 | 0x83012e | 2 | 2 |
| 14 | 0x830130 | 0x830136 | 1 | 2 |
| 15 | 0x83013f | 0x830140 | 3 | 0 |
| 16 | 0x830138 | 0x830139 | 1 | 0 |
| 17 | 0x83011c | 0x83011d | 1 | 0 |
| 18 | 0x8300ff | 0x830100 | 1 | 0 |
| 19 | 0x8300e2 | 0x8300e3 | 1 | 0 |
| 20 | 0x8300c5 | 0x8300c6 | 1 | 0 |
| 21 | 0x8300a8 | 0x8300a9 | 1 | 0 |
| 22 | 0x83008b | 0x83008c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00830068["FUN_00830068"]
    FUN_00830141_caller["FUN_00830141"]
    FUN_00830141_caller --> FUN_00830068
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00830068 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00830141` | `—` | `0x830141` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x83008c` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8300a9` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8300c6` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x8300e3` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x830100` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x83011d` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x830139` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8302e3` | FUN_00830141 | — | UNCONDITIONAL_CALL | Yes | Yes |
