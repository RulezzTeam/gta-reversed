# Function: `__chsize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1165bfd` |
| **Signature** | `int __chsize(int _FileHandle, long _Size)` |
| **Return Type** | `int` |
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
    BB0["Block 0\n0x1165bfd\n0x1165c1f"]
    BB1["Block 1\n0x1165c25\n0x1165c3b"]
    BB2["Block 2\n0x1165d40\n0x1165d40"]
    BB3["Block 3\n0x1165c41\n0x1165c56"]
    BB4["Block 4\n0x1165c5c\n0x1165c6b"]
    BB5["Block 5\n0x1165c71\n0x1165c79"]
    BB6["Block 6\n0x1165cea\n0x1165cea"]
    BB7["Block 7\n0x1165cec\n0x1165d13"]
    BB8["Block 8\n0x1165d15\n0x1165d25"]
    BB9["Block 9\n0x1165c7b\n0x1165c9b"]
    BB10["Block 10\n0x1165c9e\n0x1165ca5"]
    BB11["Block 11\n0x1165ca7\n0x1165ca7"]
    BB12["Block 12\n0x1165ca9\n0x1165cbd"]
    BB13["Block 13\n0x1165cc7\n0x1165cce"]
    BB14["Block 14\n0x1165cd0\n0x1165cd0"]
    BB15["Block 15\n0x1165cda\n0x1165cda"]
    BB16["Block 16\n0x1165cbf\n0x1165cc3"]
    BB17["Block 17\n0x1165cdd\n0x1165ce8"]
    BB18["Block 18\n0x1165d2a\n0x1165d58"]
    BB19["Block 19\n0x1165d4a\n0x1165d58"]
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
| 0 | 0x1165bfd | 0x1165c1f | 0 | 2 |
| 1 | 0x1165c25 | 0x1165c3b | 1 | 2 |
| 2 | 0x1165d40 | 0x1165d40 | 2 | 1 |
| 3 | 0x1165c41 | 0x1165c56 | 1 | 2 |
| 4 | 0x1165c5c | 0x1165c6b | 1 | 2 |
| 5 | 0x1165c71 | 0x1165c79 | 1 | 2 |
| 6 | 0x1165cea | 0x1165cea | 1 | 2 |
| 7 | 0x1165cec | 0x1165d13 | 1 | 2 |
| 8 | 0x1165d15 | 0x1165d25 | 1 | 1 |
| 9 | 0x1165c7b | 0x1165c9b | 1 | 1 |
| 10 | 0x1165c9e | 0x1165ca5 | 2 | 2 |
| 11 | 0x1165ca7 | 0x1165ca7 | 1 | 1 |
| 12 | 0x1165ca9 | 0x1165cbd | 2 | 2 |
| 13 | 0x1165cc7 | 0x1165cce | 1 | 2 |
| 14 | 0x1165cd0 | 0x1165cd0 | 1 | 1 |
| 15 | 0x1165cda | 0x1165cda | 2 | 1 |
| 16 | 0x1165cbf | 0x1165cc3 | 1 | 2 |
| 17 | 0x1165cdd | 0x1165ce8 | 2 | 1 |
| 18 | 0x1165d2a | 0x1165d58 | 4 | 0 |
| 19 | 0x1165d4a | 0x1165d58 | 3 | 0 |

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
| call_arg | callee: (ram, 0x1160e78, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x11666d3, 8) |
| call_arg | callee: (ram, 0x11610de, 8) |
| call_arg | callee: (ram, 0x11666d3, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| call_arg | callee: (ram, 0x1163d4f, 8) |
| call_arg | callee: (ram, 0x15577f6, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1160e78, 8) |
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
| `__sopen` | `—` | `0x1163d8b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek` | `—` | `0x1160e78` | `0x1165c45` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x1165c60` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1165c88` | No | No |  |
| `__setmode` | `—` | `0x11666d3` | `0x1165c93` | No | No |  |
| `__write` | `—` | `0x11610de` | `0x1165cb2` | No | No |  |
| `__setmode` | `—` | `0x11666d3` | `0x1165ce1` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x1165cf2` | No | No |  |
| `__get_osfhandle` | `—` | `0x1163d4f` | `0x1165cf8` | No | No |  |
| `(ram, 0x15577f6, 4)` | `—` | `(ram, 0x15577f6, 4)` | `0x1165d01` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1165d1f` | Yes | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x1165d33` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164031` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
