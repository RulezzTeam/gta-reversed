# Function: `__lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160e78` |
| **Signature** | `long __lseek(int _FileHandle, long _Offset, int _Origin)` |
| **Return Type** | `long` |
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
 __lseek

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _Offset | long | stack[8] |
| 2 | _Origin | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1160e78\n0x1160e85"]
    BB1["Block 1\n0x1160e87\n0x1160ea2"]
    BB2["Block 2\n0x1160ea4\n0x1160eae"]
    BB3["Block 3\n0x1160eb0\n0x1160ec6"]
    BB4["Block 4\n0x1160ed0\n0x1160ed0"]
    BB5["Block 5\n0x1160ec8\n0x1160ece"]
    BB6["Block 6\n0x1160ed2\n0x1160ed4"]
    BB7["Block 7\n0x1160ed6\n0x1160f03"]
    BB8["Block 8\n0x1160edf\n0x1160f03"]
    BB9["Block 9\n0x1160ef3\n0x1160f03"]
    BB10["Block 10\n0x1160eec\n0x1160f03"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1160e78 | 0x1160e85 | 0 | 2 |
| 1 | 0x1160e87 | 0x1160ea2 | 1 | 2 |
| 2 | 0x1160ea4 | 0x1160eae | 1 | 2 |
| 3 | 0x1160eb0 | 0x1160ec6 | 1 | 2 |
| 4 | 0x1160ed0 | 0x1160ed0 | 1 | 1 |
| 5 | 0x1160ec8 | 0x1160ece | 1 | 1 |
| 6 | 0x1160ed2 | 0x1160ed4 | 2 | 2 |
| 7 | 0x1160ed6 | 0x1160f03 | 1 | 0 |
| 8 | 0x1160edf | 0x1160f03 | 1 | 0 |
| 9 | 0x1160ef3 | 0x1160f03 | 1 | 0 |
| 10 | 0x1160eec | 0x1160f03 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | param | 1 |
| `_Offset` | param | 1 |
| `_Origin` | param | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `pbVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _Offset | long |
| parameter | _Origin | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1163d4f, 8) |
| call_arg | callee: (ram, 0x155764a, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1163b62, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __lseek["__lseek"]
    _fseek_caller["_fseek"]
    _fseek_caller --> __lseek
    __chsize_caller["__chsize"]
    __chsize_caller --> __lseek
    __flswbuf_caller["__flswbuf"]
    __flswbuf_caller --> __lseek
    __sopen_caller["__sopen"]
    __sopen_caller --> __lseek
    _ftell_caller["_ftell"]
    _ftell_caller --> __lseek
    __read_caller["__read"]
    __read_caller --> __lseek
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __lseek
    __get_osfhandle_callee["__get_osfhandle"]
    __lseek -->|"call"| __get_osfhandle_callee
    None_callee[""]
    __lseek --->|"indirect"| None_callee
    None_callee[""]
    __lseek --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __lseek -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x115c900` |
| `__chsize` | `—` | `0x1165bfd` |
| `__flswbuf` | `—` | `0x12ad49f` |
| `__sopen` | `—` | `0x1163d8b` |
| `_ftell` | `—` | `0x115c7a7` |
| `__read` | `—` | `0x1160c8a` |
| `__flsbuf` | `—` | `0x115dcd1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x1163d4f` | `0x1160ea5` | No | No |  |
| `(ram, 0x155764a, 4)` | `—` | `(ram, 0x155764a, 4)` | `0x1160ebb` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1160ec8` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1163b62` | `0x1160ed7` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115dd9e` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1163fd8` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164042` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1160e24` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165c45` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165c60` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165cf2` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165d33` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c7c7` | _ftell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c88a` | _ftell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c8bc` | _ftell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c969` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad572` | __flswbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
