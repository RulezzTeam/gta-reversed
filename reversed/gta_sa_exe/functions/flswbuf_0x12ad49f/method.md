# Function: `__flswbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ad49f` |
| **Signature** | `int __flswbuf(int _Ch, FILE * _File)` |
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
 __flswbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Ch | int | stack[4] |
| 1 | _File | FILE * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x12ad49f\n0x12ad4b3"]
    BB1["Block 1\n0x12ad4b9\n0x12ad4bb"]
    BB2["Block 2\n0x12ad4c1\n0x12ad4c5"]
    BB3["Block 3\n0x12ad4c7\n0x12ad4cc"]
    BB4["Block 4\n0x12ad5b5\n0x12ad5b8"]
    BB5["Block 5\n0x12ad4d2\n0x12ad4da"]
    BB6["Block 6\n0x12ad4dd\n0x12ad4f3"]
    BB7["Block 7\n0x12ad4f5\n0x12ad4fb"]
    BB8["Block 8\n0x12ad4fd\n0x12ad503"]
    BB9["Block 9\n0x12ad505\n0x12ad50e"]
    BB10["Block 10\n0x12ad510\n0x12ad516"]
    BB11["Block 11\n0x12ad51a\n0x12ad521"]
    BB12["Block 12\n0x12ad585\n0x12ad59d"]
    BB13["Block 13\n0x12ad523\n0x12ad539"]
    BB14["Block 14\n0x12ad548\n0x12ad54b"]
    BB15["Block 15\n0x12ad563\n0x12ad563"]
    BB16["Block 16\n0x12ad54d\n0x12ad561"]
    BB17["Block 17\n0x12ad568\n0x12ad56c"]
    BB18["Block 18\n0x12ad56e\n0x12ad572"]
    BB19["Block 19\n0x12ad53b\n0x12ad546"]
    BB20["Block 20\n0x12ad57a\n0x12ad583"]
    BB21["Block 21\n0x12ad5a0\n0x12ad5a4"]
    BB22["Block 22\n0x12ad5ac\n0x12ad5c3"]
    BB23["Block 23\n0x12ad5a6\n0x12ad5aa"]
    BB24["Block 24\n0x12ad5bb\n0x12ad5c3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB24
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ad49f | 0x12ad4b3 | 0 | 2 |
| 1 | 0x12ad4b9 | 0x12ad4bb | 1 | 2 |
| 2 | 0x12ad4c1 | 0x12ad4c5 | 1 | 2 |
| 3 | 0x12ad4c7 | 0x12ad4cc | 1 | 2 |
| 4 | 0x12ad5b5 | 0x12ad5b8 | 3 | 1 |
| 5 | 0x12ad4d2 | 0x12ad4da | 1 | 1 |
| 6 | 0x12ad4dd | 0x12ad4f3 | 2 | 2 |
| 7 | 0x12ad4f5 | 0x12ad4fb | 1 | 2 |
| 8 | 0x12ad4fd | 0x12ad503 | 1 | 2 |
| 9 | 0x12ad505 | 0x12ad50e | 2 | 2 |
| 10 | 0x12ad510 | 0x12ad516 | 2 | 1 |
| 11 | 0x12ad51a | 0x12ad521 | 3 | 2 |
| 12 | 0x12ad585 | 0x12ad59d | 1 | 1 |
| 13 | 0x12ad523 | 0x12ad539 | 1 | 2 |
| 14 | 0x12ad548 | 0x12ad54b | 1 | 2 |
| 15 | 0x12ad563 | 0x12ad563 | 1 | 1 |
| 16 | 0x12ad54d | 0x12ad561 | 1 | 1 |
| 17 | 0x12ad568 | 0x12ad56c | 2 | 2 |
| 18 | 0x12ad56e | 0x12ad572 | 1 | 1 |
| 19 | 0x12ad53b | 0x12ad546 | 1 | 1 |
| 20 | 0x12ad57a | 0x12ad583 | 3 | 1 |
| 21 | 0x12ad5a0 | 0x12ad5a4 | 2 | 2 |
| 22 | 0x12ad5ac | 0x12ad5c3 | 1 | 0 |
| 23 | 0x12ad5a6 | 0x12ad5aa | 1 | 1 |
| 24 | 0x12ad5bb | 0x12ad5c3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | local | 1 |
| `_Ch` | param | 1 |
| `_File` | param | 14 |
| `_FileHandle` | local | 1 |
| `_File_00` | local | 1 |
| `_MaxCharCount` | local | 3 |
| `iVar3` | local | 1 |
| `pcVar2` | local | 1 |
| `puVar4` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Ch | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000111, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1162f74, 8) |
| call_arg | callee: (ram, 0x1162f30, 8) |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x11610de, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| global_write | addr: (unique, 0x10000183, 4) |
| call_arg | callee: (ram, 0x11610de, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flswbuf["__flswbuf"]
    _fputwc_caller["_fputwc"]
    _fputwc_caller --> __flswbuf
    __isatty_callee["__isatty"]
    __flswbuf -->|"call"| __isatty_callee
    __getbuf_callee["__getbuf"]
    __flswbuf -->|"call"| __getbuf_callee
    __write_callee["__write"]
    __flswbuf -->|"call"| __write_callee
    __lseek_callee["__lseek"]
    __flswbuf -->|"call"| __lseek_callee
    __write_callee["__write"]
    __flswbuf -->|"call"| __write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fputwc` | `—` | `0x12ad1ca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x1162f74` | `0x12ad506` | No | No |  |
| `__getbuf` | `—` | `0x1162f30` | `0x12ad511` | No | No |  |
| `__write` | `—` | `0x11610de` | `0x12ad53e` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x12ad572` | No | No |  |
| `__write` | `—` | `0x11610de` | `0x12ad595` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad288` | _fputwc | — | UNCONDITIONAL_CALL | Yes | Yes |
