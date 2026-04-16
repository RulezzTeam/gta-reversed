# Function: `__chsize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147039b` |
| **Signature** | `int __chsize(int _FileHandle, long _Size)` |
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
 __chsize

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Size | long | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x147039b\n0x14703bd"]
    BB1["Block 1\n0x14703c3\n0x14703d9"]
    BB2["Block 2\n0x14704de\n0x14704de"]
    BB3["Block 3\n0x14703df\n0x14703f4"]
    BB4["Block 4\n0x14703fa\n0x1470409"]
    BB5["Block 5\n0x147040f\n0x1470417"]
    BB6["Block 6\n0x1470488\n0x1470488"]
    BB7["Block 7\n0x147048a\n0x14704b1"]
    BB8["Block 8\n0x14704b3\n0x14704c3"]
    BB9["Block 9\n0x1470419\n0x1470439"]
    BB10["Block 10\n0x147043c\n0x1470443"]
    BB11["Block 11\n0x1470445\n0x1470445"]
    BB12["Block 12\n0x1470447\n0x147045b"]
    BB13["Block 13\n0x1470465\n0x147046c"]
    BB14["Block 14\n0x147046e\n0x147046e"]
    BB15["Block 15\n0x1470478\n0x1470478"]
    BB16["Block 16\n0x147045d\n0x1470461"]
    BB17["Block 17\n0x147047b\n0x1470486"]
    BB18["Block 18\n0x14704c8\n0x14704f6"]
    BB19["Block 19\n0x14704e8\n0x14704f6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147039b | 0x14703bd | 0 | 2 |
| 1 | 0x14703c3 | 0x14703d9 | 1 | 2 |
| 2 | 0x14704de | 0x14704de | 2 | 1 |
| 3 | 0x14703df | 0x14703f4 | 1 | 2 |
| 4 | 0x14703fa | 0x1470409 | 1 | 2 |
| 5 | 0x147040f | 0x1470417 | 1 | 2 |
| 6 | 0x1470488 | 0x1470488 | 1 | 2 |
| 7 | 0x147048a | 0x14704b1 | 1 | 2 |
| 8 | 0x14704b3 | 0x14704c3 | 1 | 1 |
| 9 | 0x1470419 | 0x1470439 | 1 | 1 |
| 10 | 0x147043c | 0x1470443 | 2 | 2 |
| 11 | 0x1470445 | 0x1470445 | 1 | 1 |
| 12 | 0x1470447 | 0x147045b | 2 | 2 |
| 13 | 0x1470465 | 0x147046c | 1 | 2 |
| 14 | 0x147046e | 0x147046e | 1 | 1 |
| 15 | 0x1470478 | 0x1470478 | 2 | 1 |
| 16 | 0x147045d | 0x1470461 | 1 | 2 |
| 17 | 0x147047b | 0x1470486 | 2 | 1 |
| 18 | 0x14704c8 | 0x14704f6 | 4 | 0 |
| 19 | 0x14704e8 | 0x14704f6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `_MaxCharCount` | local | 3 |
| `_Mode` | local | 1 |
| `_Offset` | local | 1 |
| `_Size` | param | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 6 |
| `lVar1` | local | 1 |
| `uStack_8` | local | 14 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _Size | long |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146b740, 8) |
| call_arg | callee: (ram, 0x146b740, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1470fa7, 8) |
| call_arg | callee: (ram, 0x146b8fc, 8) |
| call_arg | callee: (ram, 0x1470fa7, 8) |
| call_arg | callee: (ram, 0x146b740, 8) |
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (const, 0x3d081, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146b740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __chsize["__chsize"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __chsize
    __lseek_callee["__lseek"]
    __chsize -->|"call"| __lseek_callee
    __lseek_callee["__lseek"]
    __chsize -->|"call"| __lseek_callee
    _memset_callee["_memset"]
    __chsize -->|"call"| _memset_callee
    __setmode_callee["__setmode"]
    __chsize -->|"call"| __setmode_callee
    __write_callee["__write"]
    __chsize -->|"call"| __write_callee
    __setmode_callee["__setmode"]
    __chsize -->|"call"| __setmode_callee
    __lseek_callee["__lseek"]
    __chsize -->|"call"| __lseek_callee
    __get_osfhandle_callee["__get_osfhandle"]
    __chsize -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __chsize --->|"indirect"| None_callee
    None_callee[""]
    __chsize --->|"indirect"| None_callee
    __lseek_callee["__lseek"]
    __chsize -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x146e8ca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek` | `—` | `0x146b740` | `0x14703e3` | No | No |  |
| `__lseek` | `—` | `0x146b740` | `0x14703fe` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1470426` | No | No |  |
| `__setmode` | `—` | `0x1470fa7` | `0x1470431` | No | No |  |
| `__write` | `—` | `0x146b8fc` | `0x1470450` | No | No |  |
| `__setmode` | `—` | `0x1470fa7` | `0x147047f` | No | No |  |
| `__lseek` | `—` | `0x146b740` | `0x1470490` | No | No |  |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x1470496` | No | No |  |
| `(const, 0x3d081, 4)` | `—` | `(const, 0x3d081, 4)` | `0x147049f` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x14704bd` | Yes | No |  |
| `__lseek` | `—` | `0x146b740` | `0x14704d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146eb70` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
