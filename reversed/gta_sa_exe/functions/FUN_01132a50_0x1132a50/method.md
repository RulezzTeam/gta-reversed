# Function: `FUN_01132a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132a50` |
| **Signature** | `undefined FUN_01132a50(void)` |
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
    BB0["Block 0\n0x1132a50\n0x1132a82"]
    BB1["Block 1\n0x1132a84\n0x1132a8a"]
    BB2["Block 2\n0x1132a97\n0x1132aa4"]
    BB3["Block 3\n0x1132aa6\n0x1132ab4"]
    BB4["Block 4\n0x1132ac4\n0x1132ae6"]
    BB5["Block 5\n0x1132af1\n0x1132aff"]
    BB6["Block 6\n0x1132b24\n0x1132b41"]
    BB7["Block 7\n0x1132b4c\n0x1132b55"]
    BB8["Block 8\n0x1132b74\n0x1132b83"]
    BB9["Block 9\n0x1132b43\n0x1132b72"]
    BB10["Block 10\n0x1132ae8\n0x1132b22"]
    BB11["Block 11\n0x1132ab6\n0x1132abf"]
    BB12["Block 12\n0x1132a8c\n0x1132a92"]
    BB13["Block 13\n0x1132b86\n0x1132b8a"]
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
| 0 | 0x1132a50 | 0x1132a82 | 0 | 2 |
| 1 | 0x1132a84 | 0x1132a8a | 1 | 2 |
| 2 | 0x1132a97 | 0x1132aa4 | 1 | 2 |
| 3 | 0x1132aa6 | 0x1132ab4 | 1 | 2 |
| 4 | 0x1132ac4 | 0x1132ae6 | 1 | 1 |
| 5 | 0x1132af1 | 0x1132aff | 2 | 2 |
| 6 | 0x1132b24 | 0x1132b41 | 1 | 1 |
| 7 | 0x1132b4c | 0x1132b55 | 2 | 2 |
| 8 | 0x1132b74 | 0x1132b83 | 1 | 1 |
| 9 | 0x1132b43 | 0x1132b72 | 1 | 1 |
| 10 | 0x1132ae8 | 0x1132b22 | 1 | 1 |
| 11 | 0x1132ab6 | 0x1132abf | 2 | 1 |
| 12 | 0x1132a8c | 0x1132a92 | 2 | 1 |
| 13 | 0x1132b86 | 0x1132b8a | 3 | 0 |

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
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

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
    FUN_01132a50["FUN_01132a50"]
    FUN_011331d0_caller["FUN_011331d0"]
    FUN_011331d0_caller --> FUN_01132a50
    _malloc_callee["_malloc"]
    FUN_01132a50 -->|"call"| _malloc_callee
    _qsort_callee["_qsort"]
    FUN_01132a50 -->|"call"| _qsort_callee
    _free_callee["_free"]
    FUN_01132a50 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011331d0` | `—` | `0x11331d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1132acb` | No | No |  |
| `_qsort` | `—` | `0x115d6a0` | `0x1132b33` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1132b78` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11332aa` | FUN_011331d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
