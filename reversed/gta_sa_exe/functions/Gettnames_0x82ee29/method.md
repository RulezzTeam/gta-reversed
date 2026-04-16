# Function: `__Gettnames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ee29` |
| **Signature** | `void * __Gettnames(void)` |
| **Return Type** | `void *` |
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
 __Gettnames

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x82ee29\n0x82ee3a"]
    BB1["Block 1\n0x82ee3d\n0x82ee69"]
    BB2["Block 2\n0x82ee6b\n0x82ee71"]
    BB3["Block 3\n0x82ee78\n0x82ee9f"]
    BB4["Block 4\n0x82eea1\n0x82eefe"]
    BB5["Block 5\n0x82ef04\n0x82ef2b"]
    BB6["Block 6\n0x82ef2e\n0x82ef73"]
    BB7["Block 7\n0x82ef75\n0x82ef88"]
    BB8["Block 8\n0x82ef8d\n0x82efce"]
    BB9["Block 9\n0x82efd0\n0x82f052"]
    BB10["Block 10\n0x82f055\n0x82f05b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ee29 | 0x82ee3a | 0 | 1 |
| 1 | 0x82ee3d | 0x82ee69 | 2 | 2 |
| 2 | 0x82ee6b | 0x82ee71 | 1 | 1 |
| 3 | 0x82ee78 | 0x82ee9f | 2 | 2 |
| 4 | 0x82eea1 | 0x82eefe | 1 | 2 |
| 5 | 0x82ef04 | 0x82ef2b | 1 | 1 |
| 6 | 0x82ef2e | 0x82ef73 | 2 | 2 |
| 7 | 0x82ef75 | 0x82ef88 | 1 | 1 |
| 8 | 0x82ef8d | 0x82efce | 2 | 2 |
| 9 | 0x82efd0 | 0x82f052 | 1 | 1 |
| 10 | 0x82f055 | 0x82f05b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `iStack_14` | local | 3 |
| `iVar9` | local | 16 |
| `pcVar7` | local | 8 |
| `piStack_8` | local | 9 |
| `puStack_10` | local | 3 |
| `puStack_c` | local | 6 |
| `puVar1` | local | 1 |
| `puVar8` | local | 3 |
| `sVar2` | local | 11 |
| `sVar3` | local | 3 |
| `sVar4` | local | 1 |
| `sVar5` | local | 1 |
| `sVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    __Gettnames["__Gettnames"]
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    __Gettnames -->|"call"| _malloc_callee
    _memcpy_callee["_memcpy"]
    __Gettnames -->|"call"| _memcpy_callee
    FUN_00826590_callee["FUN_00826590"]
    __Gettnames -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    FUN_00826590_callee["FUN_00826590"]
    __Gettnames -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
    FUN_00826590_callee["FUN_00826590"]
    __Gettnames -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    __Gettnames -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x826330` | `0x82ee47` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ee52` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ee7e` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ee88` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82eea7` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82eeb4` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82eec5` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82eed4` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82eee3` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82eef2` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x82ef16` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82ef3b` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ef41` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82ef56` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ef5c` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82ef96` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82ef9c` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82efb1` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82efb7` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82efdd` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82efe3` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82eff9` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82efff` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82f015` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82f01b` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82f031` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82f037` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x82f04d` | No | No |  |
