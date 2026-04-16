# Function: `FUN_011d2da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2da0` |
| **Signature** | `undefined FUN_011d2da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2da0\n0x11d2e60"]
    BB1["Block 1\n0x11d2f00\n0x11d2f00"]
    BB2["Block 2\n0x11d2e66\n0x11d2e82"]
    BB3["Block 3\n0x11d2eed\n0x11d2eed"]
    BB4["Block 4\n0x11d2e84\n0x11d2e8a"]
    BB5["Block 5\n0x11d2ee4\n0x11d2ee4"]
    BB6["Block 6\n0x11d2e8c\n0x11d2ea4"]
    BB7["Block 7\n0x11d2ea6\n0x11d2ed9"]
    BB8["Block 8\n0x11d2edb\n0x11d2edb"]
    BB9["Block 9\n0x11d2ef4\n0x11d2efe"]
    BB10["Block 10\n0x11d2f07\n0x11d2f0d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2da0 | 0x11d2e60 | 0 | 2 |
| 1 | 0x11d2f00 | 0x11d2f00 | 1 | 1 |
| 2 | 0x11d2e66 | 0x11d2e82 | 1 | 2 |
| 3 | 0x11d2eed | 0x11d2eed | 1 | 1 |
| 4 | 0x11d2e84 | 0x11d2e8a | 1 | 2 |
| 5 | 0x11d2ee4 | 0x11d2ee4 | 1 | 1 |
| 6 | 0x11d2e8c | 0x11d2ea4 | 1 | 2 |
| 7 | 0x11d2ea6 | 0x11d2ed9 | 1 | 2 |
| 8 | 0x11d2edb | 0x11d2edb | 1 | 1 |
| 9 | 0x11d2ef4 | 0x11d2efe | 5 | 1 |
| 10 | 0x11d2f07 | 0x11d2f0d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `pvStack_8` | local | 10 |
| `uStack_c` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2da0["FUN_011d2da0"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d2da0
    _memset_callee["_memset"]
    FUN_011d2da0 -->|"call"| _memset_callee
    _strlen_callee["_strlen"]
    FUN_011d2da0 -->|"call"| _strlen_callee
    _memcpy_callee["_memcpy"]
    FUN_011d2da0 -->|"call"| _memcpy_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2da0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2da0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2da0 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2da0 -->|"call"| FUN_0115b470_callee
    None_callee[""]
    FUN_011d2da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2da0 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_011d2da0 -->|"call"| _malloc_callee
    _memset_callee["_memset"]
    FUN_011d2da0 -->|"call"| _memset_callee
    None_callee[""]
    FUN_011d2da0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2da0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x11d2dc0` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d2dcf` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11d2de5` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2df9` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2e0e` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2e22` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2e37` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x11d2e58` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11d2e7a` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11d2e95` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11d2eb2` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11d2ed1` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11d2ef8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d300d` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
