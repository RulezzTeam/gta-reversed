# Function: `___security_error_handler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116310b` |
| **Signature** | `undefined ___security_error_handler(void)` |
| **Return Type** | `undefined` |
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
 ___security_error_handler

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x116310b\n0x116312b"]
    BB1["Block 1\n0x116314c\n0x1163150"]
    BB2["Block 2\n0x1163168\n0x1163177"]
    BB3["Block 3\n0x1163152\n0x1163166"]
    BB4["Block 4\n0x116317c\n0x1163194"]
    BB5["Block 5\n0x1163196\n0x11631a8"]
    BB6["Block 6\n0x11631a9\n0x11631be"]
    BB7["Block 7\n0x11631c0\n0x11631e2"]
    BB8["Block 8\n0x11631e5\n0x1163248"]
    BB9["Block 9\n0x116312d\n0x116313e"]
    BB10["Block 10\n0x116324b\n0x116324d"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116310b | 0x116312b | 0 | 2 |
| 1 | 0x116314c | 0x1163150 | 1 | 2 |
| 2 | 0x1163168 | 0x1163177 | 1 | 1 |
| 3 | 0x1163152 | 0x1163166 | 1 | 1 |
| 4 | 0x116317c | 0x1163194 | 2 | 2 |
| 5 | 0x1163196 | 0x11631a8 | 1 | 1 |
| 6 | 0x11631a9 | 0x11631be | 2 | 2 |
| 7 | 0x11631c0 | 0x11631e2 | 1 | 1 |
| 8 | 0x11631e5 | 0x1163248 | 2 | 1 |
| 9 | 0x116312d | 0x116313e | 1 | 1 |
| 10 | 0x116324b | 0x116324d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_12c` | local | 3 |
| `puStack_8` | local | 21 |
| `sVar2` | local | 2 |
| `uStack_20` | local | 19 |
| `uStack_24` | local | 20 |
| `uStack_c` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1422a14, 4) |
| call_arg | callee: (ram, 0x155774e, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x11632bb, 8) |
| call_arg | callee: (ram, 0x115afcc, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___security_error_handler["___security_error_handler"]
    report_failure_caller["report_failure"]
    report_failure_caller --> ___security_error_handler
    None_callee[""]
    ___security_error_handler --->|"indirect"| None_callee
    None_callee[""]
    ___security_error_handler --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    ___security_error_handler -->|"call"| FUN_0115b460_callee
    _strlen_callee["_strlen"]
    ___security_error_handler -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    ___security_error_handler -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    ___security_error_handler -->|"call"| _strncpy_callee
    _strlen_callee["_strlen"]
    ___security_error_handler -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    ___security_error_handler -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    ___security_error_handler -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    ___security_error_handler -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    ___security_error_handler -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    ___security_error_handler -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    ___security_error_handler -->|"call"| FUN_0115b470_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    ___security_error_handler -->|"call"| ___crtMessageBoxA_callee
    __exit_callee["__exit"]
    ___security_error_handler -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `report_failure` | `—` | `0x115f22e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1422a14, 4)` | `—` | `(ram, 0x1422a14, 4)` | `0x1163136` | Yes | No |  |
| `(ram, 0x155774e, 4)` | `—` | `(ram, 0x155774e, 4)` | `0x116318c` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11631a2` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11631b2` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11631c3` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x11631dd` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11631e6` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1163202` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x116320e` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1163219` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1163220` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1163227` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x1163233` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x11632bb` | `0x1163243` | No | No |  |
| `__exit` | `—` | `0x115afcc` | `0x116324d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f242` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
