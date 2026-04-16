# Function: `FUN_011561d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11561d0` |
| **Signature** | `undefined FUN_011561d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x11561d0\n0x1156237"]
    BB1["Block 1\n0x1156242\n0x1156254"]
    BB2["Block 2\n0x115629e\n0x11562bd"]
    BB3["Block 3\n0x11562c8\n0x11562da"]
    BB4["Block 4\n0x1156324\n0x115636d"]
    BB5["Block 5\n0x1156386\n0x1156395"]
    BB6["Block 6\n0x115636f\n0x1156384"]
    BB7["Block 7\n0x115639b\n0x11563d6"]
    BB8["Block 8\n0x11562dc\n0x11562fe"]
    BB9["Block 9\n0x1156300\n0x115631c"]
    BB10["Block 10\n0x11562bf\n0x1156322"]
    BB11["Block 11\n0x1156256\n0x1156278"]
    BB12["Block 12\n0x115627a\n0x1156296"]
    BB13["Block 13\n0x1156239\n0x115629c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB3
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11561d0 | 0x1156237 | 0 | 1 |
| 1 | 0x1156242 | 0x1156254 | 2 | 2 |
| 2 | 0x115629e | 0x11562bd | 1 | 1 |
| 3 | 0x11562c8 | 0x11562da | 2 | 2 |
| 4 | 0x1156324 | 0x115636d | 1 | 2 |
| 5 | 0x1156386 | 0x1156395 | 1 | 1 |
| 6 | 0x115636f | 0x1156384 | 1 | 1 |
| 7 | 0x115639b | 0x11563d6 | 2 | 0 |
| 8 | 0x11562dc | 0x11562fe | 1 | 2 |
| 9 | 0x1156300 | 0x115631c | 1 | 1 |
| 10 | 0x11562bf | 0x1156322 | 2 | 1 |
| 11 | 0x1156256 | 0x1156278 | 1 | 2 |
| 12 | 0x115627a | 0x1156296 | 1 | 1 |
| 13 | 0x1156239 | 0x115629c | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_410` | local | 8 |
| `iStack_8` | local | 6 |
| `iStack_c` | local | 20 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sVar2` | local | 3 |
| `sVar3` | local | 1 |
| `uStack_418` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x11563e0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x11563e0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x1156440, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_011561d0["FUN_011561d0"]
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011561d0 -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011561d0 -->|"call"| FUN_0115b470_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011561d0 -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011561d0 -->|"call"| FUN_0115b470_callee
    _strlen_callee["_strlen"]
    FUN_011561d0 -->|"call"| _strlen_callee
    FUN_011563e0_callee["FUN_011563e0"]
    FUN_011561d0 -->|"call"| FUN_011563e0_callee
    _strlen_callee["_strlen"]
    FUN_011561d0 -->|"call"| _strlen_callee
    FUN_011563e0_callee["FUN_011563e0"]
    FUN_011561d0 -->|"call"| FUN_011563e0_callee
    FUN_01156440_callee["FUN_01156440"]
    FUN_011561d0 -->|"call"| FUN_01156440_callee
    _strlen_callee["_strlen"]
    FUN_011561d0 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_011561d0 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_011561d0 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_011561d0 -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11561e5` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11561f8` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x115620b` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x115621e` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156249` | No | No |  |
| `FUN_011563e0` | `—` | `0x11563e0` | `0x1156261` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11562cf` | No | No |  |
| `FUN_011563e0` | `—` | `0x11563e0` | `0x11562e7` | No | No |  |
| `FUN_01156440` | `—` | `0x1156440` | `0x1156340` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156352` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156363` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1156376` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115638d` | No | No |  |
