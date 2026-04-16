# Function: `__lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149215c` |
| **Signature** | `long __lseek(int _FileHandle, long _Offset, int _Origin)` |
| **Return Type** | `long` |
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
    BB0["Block 0\n0x149215c\n0x1492169"]
    BB1["Block 1\n0x149216b\n0x1492186"]
    BB2["Block 2\n0x1492188\n0x1492192"]
    BB3["Block 3\n0x1492194\n0x14921aa"]
    BB4["Block 4\n0x14921b4\n0x14921b4"]
    BB5["Block 5\n0x14921ac\n0x14921b2"]
    BB6["Block 6\n0x14921b6\n0x14921b8"]
    BB7["Block 7\n0x14921ba\n0x14921e7"]
    BB8["Block 8\n0x14921c3\n0x14921e7"]
    BB9["Block 9\n0x14921d7\n0x14921e7"]
    BB10["Block 10\n0x14921d0\n0x14921e7"]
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
| 0 | 0x149215c | 0x1492169 | 0 | 2 |
| 1 | 0x149216b | 0x1492186 | 1 | 2 |
| 2 | 0x1492188 | 0x1492192 | 1 | 2 |
| 3 | 0x1492194 | 0x14921aa | 1 | 2 |
| 4 | 0x14921b4 | 0x14921b4 | 1 | 1 |
| 5 | 0x14921ac | 0x14921b2 | 1 | 1 |
| 6 | 0x14921b6 | 0x14921b8 | 2 | 2 |
| 7 | 0x14921ba | 0x14921e7 | 1 | 0 |
| 8 | 0x14921c3 | 0x14921e7 | 1 | 0 |
| 9 | 0x14921d7 | 0x14921e7 | 1 | 0 |
| 10 | 0x14921d0 | 0x14921e7 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1492fef, 8) |
| call_arg | callee: (ram, 0x100110a4, 4) |
| call_arg | callee: (ram, 0x1001104c, 4) |
| call_arg | callee: (ram, 0x1492e02, 8) |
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
    __read_caller["__read"]
    __read_caller --> __lseek
    __sopen_caller["__sopen"]
    __sopen_caller --> __lseek
    _ftell_caller["_ftell"]
    _ftell_caller --> __lseek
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
| `_fseek` | `—` | `0x148f74a` |
| `__chsize` | `—` | `0x1493d3c` |
| `__read` | `—` | `0x1491f6e` |
| `__sopen` | `—` | `0x1493180` |
| `_ftell` | `—` | `0x14921e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x1492fef` | `0x1492189` | No | No |  |
| `(ram, 0x100110a4, 4)` | `—` | `(ram, 0x100110a4, 4)` | `0x149219f` | Yes | No |  |
| `(ram, 0x1001104c, 4)` | `—` | `(ram, 0x1001104c, 4)` | `0x14921ac` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1492e02` | `0x14921bb` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f7b3` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492108` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1492208` | _ftell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14922cb` | _ftell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14922fd` | _ftell | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14933cd` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493437` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493d84` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493d9f` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493e31` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493e72` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
