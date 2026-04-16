# Function: `FUN_0082d520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d520` |
| **Signature** | `undefined FUN_0082d520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x82d520\n0x82d53c"]
    BB1["Block 1\n0x82d53e\n0x82d545"]
    BB2["Block 2\n0x82d547\n0x82d54b"]
    BB3["Block 3\n0x82d54d\n0x82d558"]
    BB4["Block 4\n0x82d55e\n0x82d566"]
    BB5["Block 5\n0x82d56c\n0x82d56e"]
    BB6["Block 6\n0x82d570\n0x82d577"]
    BB7["Block 7\n0x82d65c\n0x82d67b"]
    BB8["Block 8\n0x82d57d\n0x82d583"]
    BB9["Block 9\n0x82d589\n0x82d5a1"]
    BB10["Block 10\n0x82d5a3\n0x82d5b5"]
    BB11["Block 11\n0x82d5b6\n0x82d5cd"]
    BB12["Block 12\n0x82d5cf\n0x82d5f5"]
    BB13["Block 13\n0x82d5f8\n0x82d65a"]
    BB14["Block 14\n0x82d681\n0x82d696"]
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
| 0 | 0x82d520 | 0x82d53c | 0 | 1 |
| 1 | 0x82d53e | 0x82d545 | 2 | 2 |
| 2 | 0x82d547 | 0x82d54b | 1 | 2 |
| 3 | 0x82d54d | 0x82d558 | 2 | 2 |
| 4 | 0x82d55e | 0x82d566 | 1 | 2 |
| 5 | 0x82d56c | 0x82d56e | 1 | 2 |
| 6 | 0x82d570 | 0x82d577 | 1 | 2 |
| 7 | 0x82d65c | 0x82d67b | 2 | 1 |
| 8 | 0x82d57d | 0x82d583 | 2 | 2 |
| 9 | 0x82d589 | 0x82d5a1 | 1 | 2 |
| 10 | 0x82d5a3 | 0x82d5b5 | 1 | 1 |
| 11 | 0x82d5b6 | 0x82d5cd | 2 | 2 |
| 12 | 0x82d5cf | 0x82d5f5 | 1 | 1 |
| 13 | 0x82d5f8 | 0x82d65a | 2 | 1 |
| 14 | 0x82d681 | 0x82d696 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar3` | local | 1 |
| `_Dest` | local | 3 |
| `hFile` | local | 1 |
| `iVar1` | local | 1 |
| `iVar8` | local | 1 |
| `lpBuffer` | local | 2 |
| `lpNumberOfBytesWritten` | local | 3 |
| `lpOverlapped` | local | 3 |
| `param_1` | param | 18 |
| `sVar4` | local | 5 |
| `sVar5` | local | 1 |
| `uStackY_134` | local | 4 |
| `uStack_8` | local | 34 |
| `uStack_c` | local | 31 |
| `uVar2` | local | 4 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef DWORD ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858194, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x10000479, 4) |
| global_write | addr: (unique, 0x1000047d, 4) |
| global_write | addr: (unique, 0x10000445, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (unique, 0x10000449, 4) |
| global_write | addr: (unique, 0x1000044d, 4) |
| global_write | addr: (unique, 0x10000451, 4) |
| global_write | addr: (unique, 0x10000481, 4) |
| global_write | addr: (unique, 0x10000485, 4) |
| global_write | addr: (unique, 0x10000455, 4) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| global_write | addr: (unique, 0x10000459, 4) |
| global_write | addr: (unique, 0x1000045d, 4) |
| global_write | addr: (unique, 0x10000461, 4) |
| global_write | addr: (unique, 0x10000489, 4) |
| global_write | addr: (unique, 0x10000491, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100004a9, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0082d520["FUN_0082d520"]
    __FF_MSGBANNER_caller["__FF_MSGBANNER"]
    __FF_MSGBANNER_caller --> FUN_0082d520
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> FUN_0082d520
    fast_error_exit_caller["fast_error_exit"]
    fast_error_exit_caller --> FUN_0082d520
    _abort_caller["_abort"]
    _abort_caller --> FUN_0082d520
    None_callee[""]
    FUN_0082d520 -->|"call"| None_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082d520 -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    FUN_0082d520 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0082d520 -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    FUN_0082d520 -->|"call"| _strncpy_callee
    _strlen_callee["_strlen"]
    FUN_0082d520 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0082d520 -->|"call"| _strlen_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082d520 -->|"call"| FUN_00826590_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_0082d520 -->|"call"| FUN_008265a0_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_0082d520 -->|"call"| FUN_008265a0_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_0082d520 -->|"call"| FUN_008265a0_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    FUN_0082d520 -->|"call"| ___crtMessageBoxA_callee
    _strlen_callee["_strlen"]
    FUN_0082d520 -->|"call"| _strlen_callee
    None_callee[""]
    FUN_0082d520 -->|"call"| None_callee
    None_callee[""]
    FUN_0082d520 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__FF_MSGBANNER` | `—` | `0x82d6c1` |
| `__amsg_exit` | `—` | `0x8244d1` |
| `fast_error_exit` | `—` | `0x8244f6` |
| `_abort` | `—` | `0x832ee7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858194` | `—` | `0x858194` | `0x82d599` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82d5af` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d5c3` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d5d6` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x82d5f0` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d5f9` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d606` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82d624` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x82d62b` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x82d636` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x82d642` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x835177` | `0x82d652` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82d669` | No | No |  |
| `0x8581b8` | `—` | `0x8581b8` | `0x82d674` | No | No |  |
| `0x8581cc` | `—` | `0x8581cc` | `0x82d67b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8244e3` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d6dd` | __FF_MSGBANNER | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82d6f3` | __FF_MSGBANNER | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824508` | fast_error_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832ee9` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
