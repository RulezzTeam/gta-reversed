# Function: `FUN_01132d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132d10` |
| **Signature** | `undefined FUN_01132d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1132d10\n0x1132d42"]
    BB1["Block 1\n0x1132d44\n0x1132d4a"]
    BB2["Block 2\n0x1132d57\n0x1132d64"]
    BB3["Block 3\n0x1132d66\n0x1132d74"]
    BB4["Block 4\n0x1132d84\n0x1132da6"]
    BB5["Block 5\n0x1132db1\n0x1132dbf"]
    BB6["Block 6\n0x1132de4\n0x1132e01"]
    BB7["Block 7\n0x1132e0c\n0x1132e15"]
    BB8["Block 8\n0x1132e34\n0x1132e43"]
    BB9["Block 9\n0x1132e03\n0x1132e32"]
    BB10["Block 10\n0x1132da8\n0x1132de2"]
    BB11["Block 11\n0x1132d76\n0x1132d7f"]
    BB12["Block 12\n0x1132d4c\n0x1132d52"]
    BB13["Block 13\n0x1132e46\n0x1132e4a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"fallthrough"| BB5
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1132d10 | 0x1132d42 | 0 | 2 |
| 1 | 0x1132d44 | 0x1132d4a | 1 | 2 |
| 2 | 0x1132d57 | 0x1132d64 | 1 | 2 |
| 3 | 0x1132d66 | 0x1132d74 | 1 | 2 |
| 4 | 0x1132d84 | 0x1132da6 | 1 | 1 |
| 5 | 0x1132db1 | 0x1132dbf | 2 | 2 |
| 6 | 0x1132de4 | 0x1132e01 | 1 | 1 |
| 7 | 0x1132e0c | 0x1132e15 | 2 | 2 |
| 8 | 0x1132e34 | 0x1132e43 | 1 | 1 |
| 9 | 0x1132e03 | 0x1132e32 | 1 | 1 |
| 10 | 0x1132da8 | 0x1132de2 | 1 | 1 |
| 11 | 0x1132d76 | 0x1132d7f | 2 | 1 |
| 12 | 0x1132d4c | 0x1132d52 | 2 | 1 |
| 13 | 0x1132e46 | 0x1132e4a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Base` | local | 1 |
| `dStack_24` | local | 3 |
| `dStack_c` | local | 3 |
| `fVar1` | local | 4 |
| `iStack_14` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x115d6a0, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_01132d10["FUN_01132d10"]
    _malloc_callee["_malloc"]
    FUN_01132d10 -->|"call"| _malloc_callee
    _qsort_callee["_qsort"]
    FUN_01132d10 -->|"call"| _qsort_callee
    _free_callee["_free"]
    FUN_01132d10 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1132d8b` | No | No |  |
| `_qsort` | `—` | `0x115d6a0` | `0x1132df3` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1132e38` | No | No |  |
