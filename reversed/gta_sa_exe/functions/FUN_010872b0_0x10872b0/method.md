# Function: `FUN_010872b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10872b0` |
| **Signature** | `undefined FUN_010872b0(void)` |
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
    BB0["Block 0\n0x10872b0\n0x10872c2"]
    BB1["Block 1\n0x10872c4\n0x10872c4"]
    BB2["Block 2\n0x10872cb\n0x10872d2"]
    BB3["Block 3\n0x10872d9\n0x10872dd"]
    BB4["Block 4\n0x10872e3\n0x10872f2"]
    BB5["Block 5\n0x108737b\n0x1087393"]
    BB6["Block 6\n0x10872f8\n0x1087331"]
    BB7["Block 7\n0x108733c\n0x108734b"]
    BB8["Block 8\n0x1087396\n0x10873dd"]
    BB9["Block 9\n0x10873e3\n0x10873e6"]
    BB10["Block 10\n0x1087333\n0x1087377"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10872b0 | 0x10872c2 | 0 | 2 |
| 1 | 0x10872c4 | 0x10872c4 | 1 | 1 |
| 2 | 0x10872cb | 0x10872d2 | 2 | 2 |
| 3 | 0x10872d9 | 0x10872dd | 1 | 2 |
| 4 | 0x10872e3 | 0x10872f2 | 1 | 2 |
| 5 | 0x108737b | 0x1087393 | 2 | 1 |
| 6 | 0x10872f8 | 0x1087331 | 1 | 1 |
| 7 | 0x108733c | 0x108734b | 2 | 2 |
| 8 | 0x1087396 | 0x10873dd | 2 | 1 |
| 9 | 0x10873e3 | 0x10873e6 | 2 | 0 |
| 10 | 0x1087333 | 0x1087377 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar2` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | char * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15575f6, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115d1af, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x114bf60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010872b0["FUN_010872b0"]
    None_callee[""]
    FUN_010872b0 --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_010872b0 -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_010872b0 -->|"call"| FUN_0115b460_callee
    __strlwr_callee["__strlwr"]
    FUN_010872b0 -->|"call"| __strlwr_callee
    _strlen_callee["_strlen"]
    FUN_010872b0 -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_010872b0 -->|"call"| FUN_0115b460_callee
    FUN_0114bf60_callee["FUN_0114bf60"]
    FUN_010872b0 -->|"call"| FUN_0114bf60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15575f6, 4)` | `—` | `(ram, 0x15575f6, 4)` | `0x10872ba` | Yes | No |  |
| `_strlen` | `—` | `0x115b620` | `0x10872e7` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x108730a` | No | No |  |
| `__strlwr` | `—` | `0x115d1af` | `0x1087322` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1087340` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x108738e` | No | No |  |
| `FUN_0114bf60` | `—` | `0x114bf60` | `0x10873b5` | No | No |  |
