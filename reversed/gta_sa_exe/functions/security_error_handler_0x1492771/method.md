# Function: `___security_error_handler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492771` |
| **Signature** | `undefined ___security_error_handler(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x1492771\n0x1492791"]
    BB1["Block 1\n0x14927b2\n0x14927b6"]
    BB2["Block 2\n0x14927ce\n0x14927dd"]
    BB3["Block 3\n0x14927b8\n0x14927cc"]
    BB4["Block 4\n0x14927e2\n0x14927fa"]
    BB5["Block 5\n0x14927fc\n0x149280e"]
    BB6["Block 6\n0x149280f\n0x1492824"]
    BB7["Block 7\n0x1492826\n0x1492848"]
    BB8["Block 8\n0x149284b\n0x14928ae"]
    BB9["Block 9\n0x1492793\n0x14927a4"]
    BB10["Block 10\n0x14928b1\n0x14928b3"]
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
| 0 | 0x1492771 | 0x1492791 | 0 | 2 |
| 1 | 0x14927b2 | 0x14927b6 | 1 | 2 |
| 2 | 0x14927ce | 0x14927dd | 1 | 1 |
| 3 | 0x14927b8 | 0x14927cc | 1 | 1 |
| 4 | 0x14927e2 | 0x14927fa | 2 | 2 |
| 5 | 0x14927fc | 0x149280e | 1 | 1 |
| 6 | 0x149280f | 0x1492824 | 2 | 2 |
| 7 | 0x1492826 | 0x1492848 | 1 | 1 |
| 8 | 0x149284b | 0x14928ae | 2 | 1 |
| 9 | 0x1492793 | 0x14927a4 | 1 | 1 |
| 10 | 0x14928b1 | 0x14928b3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `sVar2` | local | 2 |
| `uStack_12c` | local | 3 |
| `uStack_20` | local | 19 |
| `uStack_24` | local | 20 |
| `uStack_8` | local | 21 |
| `uStack_c` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10014b5c, 4) |
| call_arg | callee: (ram, 0x10011040, 4) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148eeec, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| call_arg | callee: (ram, 0x1492d09, 8) |
| call_arg | callee: (ram, 0x148fb67, 8) |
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
    FUN_0148e90c_callee["FUN_0148e90c"]
    ___security_error_handler -->|"call"| FUN_0148e90c_callee
    _strlen_callee["_strlen"]
    ___security_error_handler -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    ___security_error_handler -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    ___security_error_handler -->|"call"| _strncpy_callee
    _strlen_callee["_strlen"]
    ___security_error_handler -->|"call"| _strlen_callee
    FUN_0148e90c_callee["FUN_0148e90c"]
    ___security_error_handler -->|"call"| FUN_0148e90c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    ___security_error_handler -->|"call"| FUN_0148e91c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    ___security_error_handler -->|"call"| FUN_0148e91c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    ___security_error_handler -->|"call"| FUN_0148e91c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    ___security_error_handler -->|"call"| FUN_0148e91c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    ___security_error_handler -->|"call"| FUN_0148e91c_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    ___security_error_handler -->|"call"| ___crtMessageBoxA_callee
    __exit_callee["__exit"]
    ___security_error_handler -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `report_failure` | `—` | `0x148f815` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10014b5c, 4)` | `—` | `(ram, 0x10014b5c, 4)` | `0x149279c` | Yes | No |  |
| `(ram, 0x10011040, 4)` | `—` | `(ram, 0x10011040, 4)` | `0x14927f2` | Yes | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x1492808` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1492818` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1492829` | No | No |  |
| `_strncpy` | `—` | `0x148eeec` | `0x1492843` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x149284c` | No | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x1492868` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x1492874` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x149287f` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x1492886` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x149288d` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x1492899` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x1492d09` | `0x14928a9` | No | No |  |
| `__exit` | `—` | `0x148fb67` | `0x14928b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f829` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
