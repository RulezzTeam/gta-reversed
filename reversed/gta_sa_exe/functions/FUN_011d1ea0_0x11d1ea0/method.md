# Function: `FUN_011d1ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d1ea0` |
| **Signature** | `undefined FUN_011d1ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x11d1ea0\n0x11d1ebb"]
    BB1["Block 1\n0x11d1ebd\n0x11d1ece"]
    BB2["Block 2\n0x11d1ed1\n0x11d1eeb"]
    BB3["Block 3\n0x11d1ef6\n0x11d1efa"]
    BB4["Block 4\n0x11d1f46\n0x11d1f4c"]
    BB5["Block 5\n0x11d1efc\n0x11d1f03"]
    BB6["Block 6\n0x11d1f17\n0x11d1f1d"]
    BB7["Block 7\n0x11d1f1f\n0x11d1f25"]
    BB8["Block 8\n0x11d1eed\n0x11d1f44"]
    BB9["Block 9\n0x11d1f05\n0x11d1f42"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB3
    BB9 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d1ea0 | 0x11d1ebb | 0 | 2 |
| 1 | 0x11d1ebd | 0x11d1ece | 1 | 1 |
| 2 | 0x11d1ed1 | 0x11d1eeb | 2 | 1 |
| 3 | 0x11d1ef6 | 0x11d1efa | 2 | 2 |
| 4 | 0x11d1f46 | 0x11d1f4c | 1 | 0 |
| 5 | 0x11d1efc | 0x11d1f03 | 1 | 1 |
| 6 | 0x11d1f17 | 0x11d1f1d | 2 | 2 |
| 7 | 0x11d1f1f | 0x11d1f25 | 1 | 2 |
| 8 | 0x11d1eed | 0x11d1f44 | 2 | 1 |
| 9 | 0x11d1f05 | 0x11d1f42 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 1 |
| `uStack_1c` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x12aa950, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d1ea0["FUN_011d1ea0"]
    _malloc_callee["_malloc"]
    FUN_011d1ea0 -->|"call"| _malloc_callee
    __assert_callee["__assert"]
    FUN_011d1ea0 -->|"call"| __assert_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x11d1eac` | No | No |  |
| `__assert` | `—` | `0x12aa950` | `0x11d1ec9` | No | No |  |
