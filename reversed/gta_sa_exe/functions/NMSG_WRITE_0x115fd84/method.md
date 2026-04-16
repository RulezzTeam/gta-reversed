# Function: `__NMSG_WRITE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fd84` |
| **Signature** | `void __NMSG_WRITE(int param_1)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __NMSG_WRITE

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x115fd84\n0x115fda8"]
    BB1["Block 1\n0x115fdaa\n0x115fdb1"]
    BB2["Block 2\n0x115fdb3\n0x115fdb7"]
    BB3["Block 3\n0x115fdb9\n0x115fdc4"]
    BB4["Block 4\n0x115fdca\n0x115fdd2"]
    BB5["Block 5\n0x115fdd8\n0x115fdda"]
    BB6["Block 6\n0x115fddc\n0x115fde3"]
    BB7["Block 7\n0x115feb7\n0x115fed9"]
    BB8["Block 8\n0x115fde9\n0x115fdef"]
    BB9["Block 9\n0x115fdf5\n0x115fe0d"]
    BB10["Block 10\n0x115fe0f\n0x115fe1e"]
    BB11["Block 11\n0x115fe1f\n0x115fe2f"]
    BB12["Block 12\n0x115fe31\n0x115fe50"]
    BB13["Block 13\n0x115fe53\n0x115feb5"]
    BB14["Block 14\n0x115fedf\n0x115fefa"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115fd84 | 0x115fda8 | 0 | 1 |
| 1 | 0x115fdaa | 0x115fdb1 | 2 | 2 |
| 2 | 0x115fdb3 | 0x115fdb7 | 1 | 2 |
| 3 | 0x115fdb9 | 0x115fdc4 | 2 | 2 |
| 4 | 0x115fdca | 0x115fdd2 | 1 | 2 |
| 5 | 0x115fdd8 | 0x115fdda | 1 | 2 |
| 6 | 0x115fddc | 0x115fde3 | 1 | 2 |
| 7 | 0x115feb7 | 0x115fed9 | 2 | 1 |
| 8 | 0x115fde9 | 0x115fdef | 2 | 2 |
| 9 | 0x115fdf5 | 0x115fe0d | 1 | 2 |
| 10 | 0x115fe0f | 0x115fe1e | 1 | 1 |
| 11 | 0x115fe1f | 0x115fe2f | 2 | 2 |
| 12 | 0x115fe31 | 0x115fe50 | 1 | 1 |
| 13 | 0x115fe53 | 0x115feb5 | 2 | 1 |
| 14 | 0x115fedf | 0x115fefa | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 3 |
| `iVar2` | local | 2 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `sVar3` | local | 3 |
| `sVar4` | local | 1 |
| `uStackY_13c` | local | 26 |
| `uStack_8` | local | 34 |
| `uStack_c` | local | 31 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155774e, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (unique, 0x100003c5, 4) |
| global_write | addr: (unique, 0x100003c9, 4) |
| global_write | addr: (unique, 0x100003cd, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (unique, 0x100003d1, 4) |
| global_write | addr: (unique, 0x100003d5, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x115b470, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100003e9, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x115b470, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000401, 4) |
| global_write | addr: (unique, 0x10000405, 4) |
| call_arg | callee: (ram, 0x115b470, 8) |
| global_write | addr: (unique, 0x10000409, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000421, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x11632bb, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x1557772, 4) |

## Call Graph

```mermaid
flowchart LR
    __NMSG_WRITE["__NMSG_WRITE"]
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> __NMSG_WRITE
    __FF_MSGBANNER_caller["__FF_MSGBANNER"]
    __FF_MSGBANNER_caller --> __NMSG_WRITE
    _abort_caller["_abort"]
    _abort_caller --> __NMSG_WRITE
    None_callee[""]
    __NMSG_WRITE --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    __NMSG_WRITE -->|"call"| FUN_0115b460_callee
    _strlen_callee["_strlen"]
    __NMSG_WRITE -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __NMSG_WRITE -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    __NMSG_WRITE -->|"call"| _strncpy_callee
    _strlen_callee["_strlen"]
    __NMSG_WRITE -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __NMSG_WRITE -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    __NMSG_WRITE -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __NMSG_WRITE -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __NMSG_WRITE -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __NMSG_WRITE -->|"call"| FUN_0115b470_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    __NMSG_WRITE -->|"call"| ___crtMessageBoxA_callee
    _strlen_callee["_strlen"]
    __NMSG_WRITE -->|"call"| _strlen_callee
    None_callee[""]
    __NMSG_WRITE --->|"indirect"| None_callee
    None_callee[""]
    __NMSG_WRITE --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x115c217` |
| `__FF_MSGBANNER` | `—` | `0x115fefb` |
| `_abort` | `—` | `0x11632a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155774e, 4)` | `—` | `(ram, 0x155774e, 4)` | `0x115fe05` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x115fe18` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115fe25` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115fe34` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x115fe4b` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115fe54` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115fe61` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x115fe7f` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x115fe86` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x115fe91` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x115fe9d` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x11632bb` | `0x115fead` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x115fec7` | No | No |  |
| `(ram, 0x1557772, 4)` | `—` | `(ram, 0x1557772, 4)` | `0x115fed2` | Yes | No |  |
| `(ram, 0x1557786, 4)` | `—` | `(ram, 0x1557786, 4)` | `0x115fed9` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11632a5` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c229` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ff17` | __FF_MSGBANNER | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ff2d` | __FF_MSGBANNER | — | UNCONDITIONAL_CALL | Yes | Yes |
