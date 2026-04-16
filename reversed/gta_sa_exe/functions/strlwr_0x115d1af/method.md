# Function: `__strlwr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115d1af` |
| **Signature** | `char * __strlwr(char * _String)` |
| **Return Type** | `char *` |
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
 __strlwr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _String | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x115d1af\n0x115d1c7"]
    BB1["Block 1\n0x115d1c9\n0x115d1d0"]
    BB2["Block 2\n0x115d1d0\n0x115d1d0"]
    BB3["Block 3\n0x115d1d6\n0x115d1db"]
    BB4["Block 4\n0x115d1dd\n0x115d1e0"]
    BB5["Block 5\n0x115d1e2\n0x115d1e5"]
    BB6["Block 6\n0x115d1e7\n0x115d1ea"]
    BB7["Block 7\n0x115d2a1\n0x115d2a9"]
    BB8["Block 8\n0x115d1f1\n0x115d213"]
    BB9["Block 9\n0x115d2a1\n0x115d2a9"]
    BB10["Block 10\n0x115d219\n0x115d247"]
    BB11["Block 11\n0x115d249\n0x115d25d"]
    BB12["Block 12\n0x115d25f\n0x115d285"]
    BB13["Block 13\n0x115d287\n0x115d291"]
    BB14["Block 14\n0x115d292\n0x115d295"]
    BB15["Block 15\n0x115d297\n0x115d29d"]
    BB16["Block 16\n0x115d2a1\n0x115d2a9"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB2
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115d1af | 0x115d1c7 | 0 | 2 |
| 1 | 0x115d1c9 | 0x115d1d0 | 1 | 1 |
| 2 | 0x115d1d0 | 0x115d1d0 | 2 | 2 |
| 3 | 0x115d1d6 | 0x115d1db | 1 | 2 |
| 4 | 0x115d1dd | 0x115d1e0 | 1 | 2 |
| 5 | 0x115d1e2 | 0x115d1e5 | 1 | 1 |
| 6 | 0x115d1e7 | 0x115d1ea | 3 | 1 |
| 7 | 0x115d2a1 | 0x115d2a9 | 1 | 0 |
| 8 | 0x115d1f1 | 0x115d213 | 1 | 2 |
| 9 | 0x115d2a1 | 0x115d2a9 | 1 | 0 |
| 10 | 0x115d219 | 0x115d247 | 1 | 2 |
| 11 | 0x115d249 | 0x115d25d | 1 | 2 |
| 12 | 0x115d25f | 0x115d285 | 2 | 2 |
| 13 | 0x115d287 | 0x115d291 | 1 | 1 |
| 14 | 0x115d292 | 0x115d295 | 3 | 2 |
| 15 | 0x115d297 | 0x115d29d | 1 | 1 |
| 16 | 0x115d2a1 | 0x115d2a9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_String` | param | 1 |
| `bVar3` | local | 4 |
| `cVar1` | local | 4 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `pcVar7` | local | 3 |
| `puVar5` | local | 1 |
| `uStackY_58` | local | 9 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _String | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100003c6, 4) |
| call_arg | callee: (ram, 0x1160694, 8) |
| global_write | addr: (unique, 0x100003e9, 4) |
| global_write | addr: (unique, 0x100003ed, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x100003f5, 4) |
| global_write | addr: (unique, 0x100003f9, 4) |
| global_write | addr: (unique, 0x100003fd, 4) |
| global_write | addr: (unique, 0x10000401, 4) |
| global_write | addr: (unique, 0x10000405, 4) |
| global_write | addr: (unique, 0x10000409, 4) |
| global_write | addr: (unique, 0x1000040d, 4) |
| global_write | addr: (unique, 0x10000411, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0x1160694, 8) |
| global_write | addr: (unique, 0x10000441, 4) |
| global_write | addr: (unique, 0x10000445, 4) |
| global_write | addr: (unique, 0x10000449, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (unique, 0x1000044d, 4) |
| global_write | addr: (unique, 0x10000451, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strlwr["__strlwr"]
    FUN_010872b0_caller["FUN_010872b0"]
    FUN_010872b0_caller --> __strlwr
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    __strlwr -->|"call"| ___crtLCMapStringA_callee
    _malloc_callee["_malloc"]
    __strlwr -->|"call"| _malloc_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    __strlwr -->|"call"| ___crtLCMapStringA_callee
    FUN_0115b460_callee["FUN_0115b460"]
    __strlwr -->|"call"| FUN_0115b460_callee
    _free_callee["_free"]
    __strlwr -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010872b0` | `—` | `0x10872b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `—` | `0x1160694` | `0x115d206` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x115d24c` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x1160694` | `0x115d27b` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x115d28b` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x115d298` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1087322` | FUN_010872b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
