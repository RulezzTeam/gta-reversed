# Function: `__NMSG_WRITE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1491af4` |
| **Signature** | `void __NMSG_WRITE(int param_1)` |
| **Return Type** | `void` |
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
    BB0["Block 0\n0x1491af4\n0x1491b18"]
    BB1["Block 1\n0x1491b1a\n0x1491b21"]
    BB2["Block 2\n0x1491b23\n0x1491b27"]
    BB3["Block 3\n0x1491b29\n0x1491b34"]
    BB4["Block 4\n0x1491b3a\n0x1491b42"]
    BB5["Block 5\n0x1491b48\n0x1491b4a"]
    BB6["Block 6\n0x1491b4c\n0x1491b53"]
    BB7["Block 7\n0x1491c27\n0x1491c49"]
    BB8["Block 8\n0x1491b59\n0x1491b5f"]
    BB9["Block 9\n0x1491b65\n0x1491b7d"]
    BB10["Block 10\n0x1491b7f\n0x1491b8e"]
    BB11["Block 11\n0x1491b8f\n0x1491b9f"]
    BB12["Block 12\n0x1491ba1\n0x1491bc0"]
    BB13["Block 13\n0x1491bc3\n0x1491c25"]
    BB14["Block 14\n0x1491c4f\n0x1491c6a"]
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
| 0 | 0x1491af4 | 0x1491b18 | 0 | 1 |
| 1 | 0x1491b1a | 0x1491b21 | 2 | 2 |
| 2 | 0x1491b23 | 0x1491b27 | 1 | 2 |
| 3 | 0x1491b29 | 0x1491b34 | 2 | 2 |
| 4 | 0x1491b3a | 0x1491b42 | 1 | 2 |
| 5 | 0x1491b48 | 0x1491b4a | 1 | 2 |
| 6 | 0x1491b4c | 0x1491b53 | 1 | 2 |
| 7 | 0x1491c27 | 0x1491c49 | 2 | 1 |
| 8 | 0x1491b59 | 0x1491b5f | 2 | 2 |
| 9 | 0x1491b65 | 0x1491b7d | 1 | 2 |
| 10 | 0x1491b7f | 0x1491b8e | 1 | 1 |
| 11 | 0x1491b8f | 0x1491b9f | 2 | 2 |
| 12 | 0x1491ba1 | 0x1491bc0 | 1 | 1 |
| 13 | 0x1491bc3 | 0x1491c25 | 2 | 1 |
| 14 | 0x1491c4f | 0x1491c6a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 3 |
| `iVar2` | local | 2 |
| `iVar6` | local | 1 |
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
| call_arg | callee: (ram, 0x10011040, 4) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148eeec, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| global_write | addr: (unique, 0x100003a1, 4) |
| global_write | addr: (unique, 0x100003a5, 4) |
| global_write | addr: (unique, 0x100003a9, 4) |
| global_write | addr: (unique, 0x100003ad, 4) |
| global_write | addr: (unique, 0x100003c1, 4) |
| global_write | addr: (unique, 0x100003c5, 4) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| global_write | addr: (unique, 0x100003c9, 4) |
| global_write | addr: (unique, 0x100003cd, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100003e1, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100003f9, 4) |
| global_write | addr: (unique, 0x100003fd, 4) |
| call_arg | callee: (ram, 0x148e91c, 8) |
| global_write | addr: (unique, 0x10000401, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000419, 4) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    __NMSG_WRITE["__NMSG_WRITE"]
    _abort_caller["_abort"]
    _abort_caller --> __NMSG_WRITE
    None_callee[""]
    __NMSG_WRITE --->|"indirect"| None_callee
    FUN_0148e90c_callee["FUN_0148e90c"]
    __NMSG_WRITE -->|"call"| FUN_0148e90c_callee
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
    FUN_0148e90c_callee["FUN_0148e90c"]
    __NMSG_WRITE -->|"call"| FUN_0148e90c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    __NMSG_WRITE -->|"call"| FUN_0148e91c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    __NMSG_WRITE -->|"call"| FUN_0148e91c_callee
    FUN_0148e91c_callee["FUN_0148e91c"]
    __NMSG_WRITE -->|"call"| FUN_0148e91c_callee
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
| `_abort` | `—` | `0x14928b9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011040, 4)` | `—` | `(ram, 0x10011040, 4)` | `0x1491b75` | Yes | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x1491b88` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1491b95` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1491ba4` | No | No |  |
| `_strncpy` | `—` | `0x148eeec` | `0x1491bbb` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1491bc4` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1491bd1` | No | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x1491bef` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x1491bf6` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x1491c01` | No | No |  |
| `FUN_0148e91c` | `—` | `0x148e91c` | `0x1491c0d` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x1492d09` | `0x1491c1d` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1491c37` | No | No |  |
| `(ram, 0x10011158, 4)` | `—` | `(ram, 0x10011158, 4)` | `0x1491c42` | Yes | No |  |
| `(ram, 0x100110f0, 4)` | `—` | `(ram, 0x100110f0, 4)` | `0x1491c49` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14928bb` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
