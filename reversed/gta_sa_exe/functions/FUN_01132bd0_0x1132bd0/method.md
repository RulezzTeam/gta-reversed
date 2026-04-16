# Function: `FUN_01132bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132bd0` |
| **Signature** | `undefined FUN_01132bd0(void)` |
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
    BB0["Block 0\n0x1132bd0\n0x1132c02"]
    BB1["Block 1\n0x1132c04\n0x1132c0a"]
    BB2["Block 2\n0x1132c17\n0x1132c24"]
    BB3["Block 3\n0x1132c26\n0x1132c34"]
    BB4["Block 4\n0x1132c44\n0x1132c66"]
    BB5["Block 5\n0x1132c71\n0x1132c7f"]
    BB6["Block 6\n0x1132ca4\n0x1132cc1"]
    BB7["Block 7\n0x1132ccc\n0x1132cd5"]
    BB8["Block 8\n0x1132cf4\n0x1132d03"]
    BB9["Block 9\n0x1132cc3\n0x1132cf2"]
    BB10["Block 10\n0x1132c68\n0x1132ca2"]
    BB11["Block 11\n0x1132c36\n0x1132c3f"]
    BB12["Block 12\n0x1132c0c\n0x1132c12"]
    BB13["Block 13\n0x1132d06\n0x1132d0a"]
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
| 0 | 0x1132bd0 | 0x1132c02 | 0 | 2 |
| 1 | 0x1132c04 | 0x1132c0a | 1 | 2 |
| 2 | 0x1132c17 | 0x1132c24 | 1 | 2 |
| 3 | 0x1132c26 | 0x1132c34 | 1 | 2 |
| 4 | 0x1132c44 | 0x1132c66 | 1 | 1 |
| 5 | 0x1132c71 | 0x1132c7f | 2 | 2 |
| 6 | 0x1132ca4 | 0x1132cc1 | 1 | 1 |
| 7 | 0x1132ccc | 0x1132cd5 | 2 | 2 |
| 8 | 0x1132cf4 | 0x1132d03 | 1 | 1 |
| 9 | 0x1132cc3 | 0x1132cf2 | 1 | 1 |
| 10 | 0x1132c68 | 0x1132ca2 | 1 | 1 |
| 11 | 0x1132c36 | 0x1132c3f | 2 | 1 |
| 12 | 0x1132c0c | 0x1132c12 | 2 | 1 |
| 13 | 0x1132d06 | 0x1132d0a | 3 | 0 |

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
    FUN_01132bd0["FUN_01132bd0"]
    _malloc_callee["_malloc"]
    FUN_01132bd0 -->|"call"| _malloc_callee
    _qsort_callee["_qsort"]
    FUN_01132bd0 -->|"call"| _qsort_callee
    _free_callee["_free"]
    FUN_01132bd0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1132c4b` | No | No |  |
| `_qsort` | `—` | `0x115d6a0` | `0x1132cb3` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1132cf8` | No | No |  |
