# Function: `__lseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146b740` |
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
    BB0["Block 0\n0x146b740\n0x146b74d"]
    BB1["Block 1\n0x146b74f\n0x146b76a"]
    BB2["Block 2\n0x146b76c\n0x146b776"]
    BB3["Block 3\n0x146b778\n0x146b78e"]
    BB4["Block 4\n0x146b798\n0x146b798"]
    BB5["Block 5\n0x146b790\n0x146b796"]
    BB6["Block 6\n0x146b79a\n0x146b79c"]
    BB7["Block 7\n0x146b79e\n0x146b7cb"]
    BB8["Block 8\n0x146b7a7\n0x146b7cb"]
    BB9["Block 9\n0x146b7bb\n0x146b7cb"]
    BB10["Block 10\n0x146b7b4\n0x146b7cb"]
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
| 0 | 0x146b740 | 0x146b74d | 0 | 2 |
| 1 | 0x146b74f | 0x146b76a | 1 | 2 |
| 2 | 0x146b76c | 0x146b776 | 1 | 2 |
| 3 | 0x146b778 | 0x146b78e | 1 | 2 |
| 4 | 0x146b798 | 0x146b798 | 1 | 1 |
| 5 | 0x146b790 | 0x146b796 | 1 | 1 |
| 6 | 0x146b79a | 0x146b79c | 2 | 2 |
| 7 | 0x146b79e | 0x146b7cb | 1 | 0 |
| 8 | 0x146b7a7 | 0x146b7cb | 1 | 0 |
| 9 | 0x146b7bb | 0x146b7cb | 1 | 0 |
| 10 | 0x146b7b4 | 0x146b7cb | 2 | 0 |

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
| call_arg | callee: (ram, 0x146e88e, 8) |
| call_arg | callee: (const, 0x247c8b36, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146e6a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __lseek["__lseek"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __lseek
    __flsbuf_caller["__flsbuf"]
    __flsbuf_caller --> __lseek
    __chsize_caller["__chsize"]
    __chsize_caller --> __lseek
    __read_caller["__read"]
    __read_caller --> __lseek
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
| `__sopen` | `—` | `0x146e8ca` |
| `__flsbuf` | `—` | `0x146a2f7` |
| `__chsize` | `—` | `0x147039b` |
| `__read` | `—` | `0x146ded0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x146e88e` | `0x146b76d` | No | No |  |
| `(const, 0x247c8b36, 4)` | `—` | `(const, 0x247c8b36, 4)` | `0x146b783` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146b790` | Yes | No |  |
| `__dosmaperr` | `—` | `0x146e6a1` | `0x146b79f` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146a3c4` | __flsbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146e06a` | __read | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eb17` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eb81` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14703e3` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14703fe` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470490` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14704d1` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
