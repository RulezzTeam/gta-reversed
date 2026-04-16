# Function: `FUN_011685a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11685a0` |
| **Signature** | `undefined FUN_011685a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x11685a0\n0x11685aa"]
    BB1["Block 1\n0x11685b3\n0x11685d3"]
    BB2["Block 2\n0x11685d9\n0x11685ff"]
    BB3["Block 3\n0x1168605\n0x116861e"]
    BB4["Block 4\n0x1168601\n0x1168603"]
    BB5["Block 5\n0x11685d5\n0x11685d7"]
    BB6["Block 6\n0x11685ac\n0x11685b1"]
    BB7["Block 7\n0x1168623\n0x1168624"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11685a0 | 0x11685aa | 0 | 2 |
| 1 | 0x11685b3 | 0x11685d3 | 1 | 2 |
| 2 | 0x11685d9 | 0x11685ff | 1 | 2 |
| 3 | 0x1168605 | 0x116861e | 1 | 1 |
| 4 | 0x1168601 | 0x1168603 | 1 | 1 |
| 5 | 0x11685d5 | 0x11685d7 | 1 | 1 |
| 6 | 0x11685ac | 0x11685b1 | 1 | 1 |
| 7 | 0x1168623 | 0x1168624 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1168290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011685a0["FUN_011685a0"]
    FUN_01168580_caller["FUN_01168580"]
    FUN_01168580_caller --> FUN_011685a0
    _memcpy_callee["_memcpy"]
    FUN_011685a0 -->|"call"| _memcpy_callee
    _malloc_callee["_malloc"]
    FUN_011685a0 -->|"call"| _malloc_callee
    _memcpy_callee["_memcpy"]
    FUN_011685a0 -->|"call"| _memcpy_callee
    FUN_01168290_callee["FUN_01168290"]
    FUN_011685a0 -->|"call"| FUN_01168290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168580` | `—` | `0x1168580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x11685be` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11685eb` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1168616` | No | No |  |
| `FUN_01168290` | `—` | `0x1168290` | `0x116861e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116858c` | FUN_01168580 | — | UNCONDITIONAL_CALL | Yes | Yes |
