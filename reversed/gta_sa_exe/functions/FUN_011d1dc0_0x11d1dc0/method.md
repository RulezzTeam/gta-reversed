# Function: `FUN_011d1dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d1dc0` |
| **Signature** | `undefined FUN_011d1dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x11d1dc0\n0x11d1ddc"]
    BB1["Block 1\n0x11d1dde\n0x11d1def"]
    BB2["Block 2\n0x11d1df2\n0x11d1df9"]
    BB3["Block 3\n0x11d1e04\n0x11d1e0a"]
    BB4["Block 4\n0x11d1e1c\n0x11d1e23"]
    BB5["Block 5\n0x11d1e2e\n0x11d1e36"]
    BB6["Block 6\n0x11d1e8b\n0x11d1e92"]
    BB7["Block 7\n0x11d1e38\n0x11d1e58"]
    BB8["Block 8\n0x11d1e5a\n0x11d1e85"]
    BB9["Block 9\n0x11d1e25\n0x11d1e89"]
    BB10["Block 10\n0x11d1dfb\n0x11d1e1a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d1dc0 | 0x11d1ddc | 0 | 2 |
| 1 | 0x11d1dde | 0x11d1def | 1 | 1 |
| 2 | 0x11d1df2 | 0x11d1df9 | 2 | 1 |
| 3 | 0x11d1e04 | 0x11d1e0a | 2 | 2 |
| 4 | 0x11d1e1c | 0x11d1e23 | 1 | 1 |
| 5 | 0x11d1e2e | 0x11d1e36 | 2 | 2 |
| 6 | 0x11d1e8b | 0x11d1e92 | 1 | 0 |
| 7 | 0x11d1e38 | 0x11d1e58 | 1 | 2 |
| 8 | 0x11d1e5a | 0x11d1e85 | 1 | 1 |
| 9 | 0x11d1e25 | 0x11d1e89 | 2 | 1 |
| 10 | 0x11d1dfb | 0x11d1e1a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pvVar2` | local | 1 |
| `uStack_c` | local | 6 |
| `uVar1` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x12aa950, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d1dc0["FUN_011d1dc0"]
    _malloc_callee["_malloc"]
    FUN_011d1dc0 -->|"call"| _malloc_callee
    __assert_callee["__assert"]
    FUN_011d1dc0 -->|"call"| __assert_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_011d1dc0 -->|"call"| FUN_0115d18c_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_011d1dc0 -->|"call"| FUN_0115d18c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x11d1dcd` | No | No |  |
| `__assert` | `—` | `0x12aa950` | `0x11d1dea` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x11d1e38` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x11d1e45` | No | No |  |
