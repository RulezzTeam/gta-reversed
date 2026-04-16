# Function: `__setenvp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14914e9` |
| **Signature** | `int __setenvp(void)` |
| **Return Type** | `int` |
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
 __setenvp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x14914e9\n0x14914f4"]
    BB1["Block 1\n0x14914f6\n0x14914f6"]
    BB2["Block 2\n0x14914fb\n0x1491505"]
    BB3["Block 3\n0x1491519\n0x149151d"]
    BB4["Block 4\n0x1491509\n0x149150b"]
    BB5["Block 5\n0x149150d\n0x149150d"]
    BB6["Block 6\n0x149150e\n0x1491515"]
    BB7["Block 7\n0x149151f\n0x1491537"]
    BB8["Block 8\n0x1491571\n0x1491573"]
    BB9["Block 9\n0x1491547\n0x1491554"]
    BB10["Block 10\n0x1491556\n0x1491561"]
    BB11["Block 11\n0x1491596\n0x14915ae"]
    BB12["Block 12\n0x1491563\n0x149156c"]
    BB13["Block 13\n0x149156f\n0x149156f"]
    BB14["Block 14\n0x1491575\n0x1491599"]
    BB15["Block 15\n0x1491539\n0x1491599"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14914e9 | 0x14914f4 | 0 | 2 |
| 1 | 0x14914f6 | 0x14914f6 | 1 | 1 |
| 2 | 0x14914fb | 0x1491505 | 2 | 2 |
| 3 | 0x1491519 | 0x149151d | 2 | 2 |
| 4 | 0x1491509 | 0x149150b | 1 | 2 |
| 5 | 0x149150d | 0x149150d | 1 | 1 |
| 6 | 0x149150e | 0x1491515 | 2 | 1 |
| 7 | 0x149151f | 0x1491537 | 1 | 2 |
| 8 | 0x1491571 | 0x1491573 | 2 | 2 |
| 9 | 0x1491547 | 0x1491554 | 1 | 2 |
| 10 | 0x1491556 | 0x1491561 | 1 | 2 |
| 11 | 0x1491596 | 0x14915ae | 1 | 0 |
| 12 | 0x1491563 | 0x149156c | 1 | 1 |
| 13 | 0x149156f | 0x149156f | 2 | 1 |
| 14 | 0x1491575 | 0x1491599 | 1 | 0 |
| 15 | 0x1491539 | 0x1491599 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 4 |
| `pcVar4` | local | 6 |
| `puVar1` | local | 4 |
| `pvVar3` | local | 1 |
| `sVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1492ceb, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| call_arg | callee: (ram, 0x148f01c, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| call_arg | callee: (ram, 0x148eb48, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x148eb48, 8) |

## Call Graph

```mermaid
flowchart LR
    __setenvp["__setenvp"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __setenvp
    ___initmbctable_callee["___initmbctable"]
    __setenvp -->|"call"| ___initmbctable_callee
    _strlen_callee["_strlen"]
    __setenvp -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    __setenvp -->|"call"| _malloc_callee
    _strlen_callee["_strlen"]
    __setenvp -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    __setenvp -->|"call"| _malloc_callee
    FUN_0148e90c_callee["FUN_0148e90c"]
    __setenvp -->|"call"| FUN_0148e90c_callee
    _free_callee["_free"]
    __setenvp -->|"call"| _free_callee
    _free_callee["_free"]
    __setenvp -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___initmbctable` | `—` | `0x1492ceb` | `0x14914f6` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x149150f` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x1491527` | No | No |  |
| `_strlen` | `—` | `0x148f01c` | `0x1491548` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x1491557` | No | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x1491565` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x149157b` | No | No |  |
| `_free` | `—` | `0x148eb48` | `0x14915a0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f49a` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
