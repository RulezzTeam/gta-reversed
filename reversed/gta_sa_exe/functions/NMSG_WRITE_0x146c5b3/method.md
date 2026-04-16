# Function: `__NMSG_WRITE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c5b3` |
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

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x146c5b3\n0x146c5d7"]
    BB1["Block 1\n0x146c5d9\n0x146c5e0"]
    BB2["Block 2\n0x146c5e2\n0x146c5e6"]
    BB3["Block 3\n0x146c5e8\n0x146c5f3"]
    BB4["Block 4\n0x146c5f9\n0x146c61e"]
    BB5["Block 5\n0x146c624\n0x146c63c"]
    BB6["Block 6\n0x146c63e\n0x146c64d"]
    BB7["Block 7\n0x146c64e\n0x146c65e"]
    BB8["Block 8\n0x146c660\n0x146c67f"]
    BB9["Block 9\n0x146c682\n0x146c6e4"]
    BB10["Block 10\n0x146c70e\n0x146c729"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c5b3 | 0x146c5d7 | 0 | 1 |
| 1 | 0x146c5d9 | 0x146c5e0 | 2 | 2 |
| 2 | 0x146c5e2 | 0x146c5e6 | 1 | 2 |
| 3 | 0x146c5e8 | 0x146c5f3 | 2 | 2 |
| 4 | 0x146c5f9 | 0x146c61e | 1 | 2 |
| 5 | 0x146c624 | 0x146c63c | 1 | 2 |
| 6 | 0x146c63e | 0x146c64d | 1 | 1 |
| 7 | 0x146c64e | 0x146c65e | 2 | 2 |
| 8 | 0x146c660 | 0x146c67f | 1 | 1 |
| 9 | 0x146c682 | 0x146c6e4 | 2 | 1 |
| 10 | 0x146c70e | 0x146c729 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 3 |
| `iVar2` | local | 2 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `pcStack_124` | local | 31 |
| `sVar3` | local | 3 |
| `sVar4` | local | 1 |
| `uStackY_13c` | local | 26 |
| `uStack_120` | local | 31 |
| `uStack_128` | local | 31 |
| `uStack_8` | local | 31 |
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
| call_arg | callee: (const, 0xc0950fc0, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x146980c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x10000398, 4) |
| global_write | addr: (unique, 0x1000039c, 4) |
| global_write | addr: (unique, 0x100003a0, 4) |
| global_write | addr: (unique, 0x100003a4, 4) |
| global_write | addr: (unique, 0x100003c8, 4) |
| global_write | addr: (unique, 0x100003cc, 4) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (unique, 0x100003d0, 4) |
| global_write | addr: (unique, 0x100003d4, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x100003e8, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000400, 4) |
| global_write | addr: (unique, 0x10000404, 4) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| global_write | addr: (unique, 0x10000408, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000420, 4) |
| global_write | addr: (register, 0x10, 4) |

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
    FUN_01467d9c_callee["FUN_01467d9c"]
    __NMSG_WRITE -->|"call"| FUN_01467d9c_callee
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
    FUN_01467d9c_callee["FUN_01467d9c"]
    __NMSG_WRITE -->|"call"| FUN_01467d9c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    __NMSG_WRITE -->|"call"| FUN_01467dac_callee
    FUN_01467dac_callee["FUN_01467dac"]
    __NMSG_WRITE -->|"call"| FUN_01467dac_callee
    FUN_01467dac_callee["FUN_01467dac"]
    __NMSG_WRITE -->|"call"| FUN_01467dac_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    __NMSG_WRITE -->|"call"| ___crtMessageBoxA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x1469519` |
| `__FF_MSGBANNER` | `—` | `0x146c72a` |
| `_abort` | `—` | `0x146f04f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc0950fc0, 4)` | `—` | `(const, 0xc0950fc0, 4)` | `0x146c634` | Yes | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146c647` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x146c654` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x146c663` | No | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x146c67a` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x146c683` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x146c690` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146c6ae` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146c6b5` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146c6c0` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146c6cc` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x146f7c2` | `0x146c6dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146952b` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c746` | __FF_MSGBANNER | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c75c` | __FF_MSGBANNER | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f051` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
