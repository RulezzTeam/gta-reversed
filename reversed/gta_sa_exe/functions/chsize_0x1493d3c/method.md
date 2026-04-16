# Function: `__chsize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1493d3c` |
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
    BB0["Block 0\n0x1493d3c\n0x1493d5e"]
    BB1["Block 1\n0x1493d64\n0x1493d7a"]
    BB2["Block 2\n0x1493e7f\n0x1493e7f"]
    BB3["Block 3\n0x1493d80\n0x1493d95"]
    BB4["Block 4\n0x1493d9b\n0x1493daa"]
    BB5["Block 5\n0x1493db0\n0x1493db8"]
    BB6["Block 6\n0x1493e29\n0x1493e29"]
    BB7["Block 7\n0x1493e2b\n0x1493e52"]
    BB8["Block 8\n0x1493e54\n0x1493e64"]
    BB9["Block 9\n0x1493dba\n0x1493dda"]
    BB10["Block 10\n0x1493ddd\n0x1493de4"]
    BB11["Block 11\n0x1493de6\n0x1493de6"]
    BB12["Block 12\n0x1493de8\n0x1493dfc"]
    BB13["Block 13\n0x1493e06\n0x1493e0d"]
    BB14["Block 14\n0x1493e0f\n0x1493e0f"]
    BB15["Block 15\n0x1493e19\n0x1493e19"]
    BB16["Block 16\n0x1493dfe\n0x1493e02"]
    BB17["Block 17\n0x1493e1c\n0x1493e27"]
    BB18["Block 18\n0x1493e69\n0x1493e97"]
    BB19["Block 19\n0x1493e89\n0x1493e97"]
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
| 0 | 0x1493d3c | 0x1493d5e | 0 | 2 |
| 1 | 0x1493d64 | 0x1493d7a | 1 | 2 |
| 2 | 0x1493e7f | 0x1493e7f | 2 | 1 |
| 3 | 0x1493d80 | 0x1493d95 | 1 | 2 |
| 4 | 0x1493d9b | 0x1493daa | 1 | 2 |
| 5 | 0x1493db0 | 0x1493db8 | 1 | 2 |
| 6 | 0x1493e29 | 0x1493e29 | 1 | 2 |
| 7 | 0x1493e2b | 0x1493e52 | 1 | 2 |
| 8 | 0x1493e54 | 0x1493e64 | 1 | 1 |
| 9 | 0x1493dba | 0x1493dda | 1 | 1 |
| 10 | 0x1493ddd | 0x1493de4 | 2 | 2 |
| 11 | 0x1493de6 | 0x1493de6 | 1 | 1 |
| 12 | 0x1493de8 | 0x1493dfc | 2 | 2 |
| 13 | 0x1493e06 | 0x1493e0d | 1 | 2 |
| 14 | 0x1493e0f | 0x1493e0f | 1 | 1 |
| 15 | 0x1493e19 | 0x1493e19 | 2 | 1 |
| 16 | 0x1493dfe | 0x1493e02 | 1 | 2 |
| 17 | 0x1493e1c | 0x1493e27 | 2 | 1 |
| 18 | 0x1493e69 | 0x1493e97 | 4 | 0 |
| 19 | 0x1493e89 | 0x1493e97 | 3 | 0 |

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
| call_arg | callee: (ram, 0x149215c, 8) |
| call_arg | callee: (ram, 0x149215c, 8) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x14940ad, 8) |
| call_arg | callee: (ram, 0x149251b, 8) |
| call_arg | callee: (ram, 0x14940ad, 8) |
| call_arg | callee: (ram, 0x149215c, 8) |
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x100110e0, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x149215c, 8) |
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
| `__sopen` | `—` | `0x1493180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek` | `—` | `0x149215c` | `0x1493d84` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x1493d9f` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x1493dc7` | No | No |  |
| `__setmode` | `—` | `0x14940ad` | `0x1493dd2` | No | No |  |
| `__write` | `—` | `0x149251b` | `0x1493df1` | No | No |  |
| `__setmode` | `—` | `0x14940ad` | `0x1493e20` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x1493e31` | No | No |  |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1493e37` | No | No |  |
| `(ram, 0x100110e0, 4)` | `—` | `(ram, 0x100110e0, 4)` | `0x1493e40` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x1493e5e` | Yes | No |  |
| `__lseek` | `—` | `0x149215c` | `0x1493e72` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1493426` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
