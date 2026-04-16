# Function: `__NMSG_WRITE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b2de9` |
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
    BB0["Block 0\n0x14b2de9\n0x14b2e0d"]
    BB1["Block 1\n0x14b2e0f\n0x14b2e16"]
    BB2["Block 2\n0x14b2e18\n0x14b2e1c"]
    BB3["Block 3\n0x14b2e1e\n0x14b2e29"]
    BB4["Block 4\n0x14b2e2f\n0x14b2e54"]
    BB5["Block 5\n0x14b2e5a\n0x14b2e72"]
    BB6["Block 6\n0x14b2e74\n0x14b2e83"]
    BB7["Block 7\n0x14b2e84\n0x14b2e94"]
    BB8["Block 8\n0x14b2e96\n0x14b2eb5"]
    BB9["Block 9\n0x14b2eb8\n0x14b2f1a"]
    BB10["Block 10\n0x14b2f44\n0x14b2f5f"]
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
| 0 | 0x14b2de9 | 0x14b2e0d | 0 | 1 |
| 1 | 0x14b2e0f | 0x14b2e16 | 2 | 2 |
| 2 | 0x14b2e18 | 0x14b2e1c | 1 | 2 |
| 3 | 0x14b2e1e | 0x14b2e29 | 2 | 2 |
| 4 | 0x14b2e2f | 0x14b2e54 | 1 | 2 |
| 5 | 0x14b2e5a | 0x14b2e72 | 1 | 2 |
| 6 | 0x14b2e74 | 0x14b2e83 | 1 | 1 |
| 7 | 0x14b2e84 | 0x14b2e94 | 2 | 2 |
| 8 | 0x14b2e96 | 0x14b2eb5 | 1 | 1 |
| 9 | 0x14b2eb8 | 0x14b2f1a | 2 | 1 |
| 10 | 0x14b2f44 | 0x14b2f5f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 3 |
| `iVar2` | local | 2 |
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
| call_arg | callee: (const, 0x5138244c, 4) |
| call_arg | callee: (ram, 0x14b132c, 8) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| call_arg | callee: (ram, 0x14b4e5c, 8) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| call_arg | callee: (ram, 0x14b06fc, 8) |
| global_write | addr: (unique, 0x100003b8, 4) |
| global_write | addr: (unique, 0x100003bc, 4) |
| global_write | addr: (unique, 0x100003c0, 4) |
| global_write | addr: (unique, 0x100003c4, 4) |
| global_write | addr: (unique, 0x100003e0, 4) |
| global_write | addr: (unique, 0x100003e4, 4) |
| call_arg | callee: (ram, 0x14b132c, 8) |
| global_write | addr: (unique, 0x100003e8, 4) |
| global_write | addr: (unique, 0x100003ec, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000400, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000418, 4) |
| global_write | addr: (unique, 0x1000041c, 4) |
| call_arg | callee: (ram, 0x14b133c, 8) |
| global_write | addr: (unique, 0x10000420, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (unique, 0x10000438, 4) |
| global_write | addr: (register, 0x10, 4) |

## Call Graph

```mermaid
flowchart LR
    __NMSG_WRITE["__NMSG_WRITE"]
    _abort_caller["_abort"]
    _abort_caller --> __NMSG_WRITE
    None_callee[""]
    __NMSG_WRITE --->|"indirect"| None_callee
    FUN_014b132c_callee["FUN_014b132c"]
    __NMSG_WRITE -->|"call"| FUN_014b132c_callee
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
    FUN_014b132c_callee["FUN_014b132c"]
    __NMSG_WRITE -->|"call"| FUN_014b132c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    __NMSG_WRITE -->|"call"| FUN_014b133c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    __NMSG_WRITE -->|"call"| FUN_014b133c_callee
    FUN_014b133c_callee["FUN_014b133c"]
    __NMSG_WRITE -->|"call"| FUN_014b133c_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    __NMSG_WRITE -->|"call"| ___crtMessageBoxA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_abort` | `—` | `0x14b55e1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x5138244c, 4)` | `—` | `(const, 0x5138244c, 4)` | `0x14b2e6a` | Yes | No |  |
| `FUN_014b132c` | `—` | `0x14b132c` | `0x14b2e7d` | No | No |  |
| `_strlen` | `—` | `0x14b06fc` | `0x14b2e8a` | No | No |  |
| `_strlen` | `—` | `0x14b06fc` | `0x14b2e99` | No | No |  |
| `_strncpy` | `—` | `0x14b4e5c` | `0x14b2eb0` | No | No |  |
| `_strlen` | `—` | `0x14b06fc` | `0x14b2eb9` | No | No |  |
| `_strlen` | `—` | `0x14b06fc` | `0x14b2ec6` | No | No |  |
| `FUN_014b132c` | `—` | `0x14b132c` | `0x14b2ee4` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14b2eeb` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14b2ef6` | No | No |  |
| `FUN_014b133c` | `—` | `0x14b133c` | `0x14b2f02` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x14b4d5e` | `0x14b2f12` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b55e3` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
