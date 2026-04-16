# Function: `__flsbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146a2f7` |
| **Signature** | `int __flsbuf(int _Ch, FILE * _File)` |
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
 __flsbuf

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
    BB0["Block 0\n0x146a2f7\n0x146a307"]
    BB1["Block 1\n0x146a30d\n0x146a30f"]
    BB2["Block 2\n0x146a315\n0x146a317"]
    BB3["Block 3\n0x146a319\n0x146a31f"]
    BB4["Block 4\n0x146a400\n0x146a403"]
    BB5["Block 5\n0x146a325\n0x146a32d"]
    BB6["Block 6\n0x146a330\n0x146a348"]
    BB7["Block 7\n0x146a34a\n0x146a350"]
    BB8["Block 8\n0x146a352\n0x146a358"]
    BB9["Block 9\n0x146a35a\n0x146a363"]
    BB10["Block 10\n0x146a365\n0x146a36b"]
    BB11["Block 11\n0x146a36c\n0x146a373"]
    BB12["Block 12\n0x146a3d6\n0x146a3e7"]
    BB13["Block 13\n0x146a375\n0x146a38a"]
    BB14["Block 14\n0x146a399\n0x146a39c"]
    BB15["Block 15\n0x146a3b4\n0x146a3b4"]
    BB16["Block 16\n0x146a39e\n0x146a3b2"]
    BB17["Block 17\n0x146a3b9\n0x146a3bd"]
    BB18["Block 18\n0x146a3bf\n0x146a3c4"]
    BB19["Block 19\n0x146a38c\n0x146a397"]
    BB20["Block 20\n0x146a3cc\n0x146a3d4"]
    BB21["Block 21\n0x146a3ea\n0x146a3ee"]
    BB22["Block 22\n0x146a3f6\n0x146a40c"]
    BB23["Block 23\n0x146a3f0\n0x146a3f4"]
    BB24["Block 24\n0x146a406\n0x146a40c"]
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
| 0 | 0x146a2f7 | 0x146a307 | 0 | 2 |
| 1 | 0x146a30d | 0x146a30f | 1 | 2 |
| 2 | 0x146a315 | 0x146a317 | 1 | 2 |
| 3 | 0x146a319 | 0x146a31f | 1 | 2 |
| 4 | 0x146a400 | 0x146a403 | 3 | 1 |
| 5 | 0x146a325 | 0x146a32d | 1 | 1 |
| 6 | 0x146a330 | 0x146a348 | 2 | 2 |
| 7 | 0x146a34a | 0x146a350 | 1 | 2 |
| 8 | 0x146a352 | 0x146a358 | 1 | 2 |
| 9 | 0x146a35a | 0x146a363 | 2 | 2 |
| 10 | 0x146a365 | 0x146a36b | 2 | 1 |
| 11 | 0x146a36c | 0x146a373 | 3 | 2 |
| 12 | 0x146a3d6 | 0x146a3e7 | 1 | 1 |
| 13 | 0x146a375 | 0x146a38a | 1 | 2 |
| 14 | 0x146a399 | 0x146a39c | 1 | 2 |
| 15 | 0x146a3b4 | 0x146a3b4 | 1 | 1 |
| 16 | 0x146a39e | 0x146a3b2 | 1 | 1 |
| 17 | 0x146a3b9 | 0x146a3bd | 2 | 2 |
| 18 | 0x146a3bf | 0x146a3c4 | 1 | 1 |
| 19 | 0x146a38c | 0x146a397 | 1 | 1 |
| 20 | 0x146a3cc | 0x146a3d4 | 3 | 1 |
| 21 | 0x146a3ea | 0x146a3ee | 2 | 2 |
| 22 | 0x146a3f6 | 0x146a40c | 1 | 0 |
| 23 | 0x146a3f0 | 0x146a3f4 | 1 | 1 |
| 24 | 0x146a406 | 0x146a40c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | local | 1 |
| `_Ch` | param | 10 |
| `_File` | param | 13 |
| `_FileHandle` | local | 1 |
| `_File_00` | local | 1 |
| `_MaxCharCount` | local | 3 |
| `iVar3` | local | 4 |
| `pcVar2` | local | 1 |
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
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146e574, 8) |
| call_arg | callee: (ram, 0x146e530, 8) |
| global_write | addr: (unique, 0x10000118, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146b8fc, 8) |
| call_arg | callee: (ram, 0x146b740, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x146b8fc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flsbuf["__flsbuf"]
    _sprintf_caller["_sprintf"]
    _sprintf_caller --> __flsbuf
    _vsprintf_caller["_vsprintf"]
    _vsprintf_caller --> __flsbuf
    FUN_01468755_caller["FUN_01468755"]
    FUN_01468755_caller --> __flsbuf
    write_char_caller["write_char"]
    write_char_caller --> __flsbuf
    __isatty_callee["__isatty"]
    __flsbuf -->|"call"| __isatty_callee
    __getbuf_callee["__getbuf"]
    __flsbuf -->|"call"| __getbuf_callee
    __write_callee["__write"]
    __flsbuf -->|"call"| __write_callee
    __lseek_callee["__lseek"]
    __flsbuf -->|"call"| __lseek_callee
    __write_callee["__write"]
    __flsbuf -->|"call"| __write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_sprintf` | `—` | `0x1467f22` |
| `_vsprintf` | `—` | `0x146885c` |
| `FUN_01468755` | `—` | `0x1468755` |
| `write_char` | `—` | `0x146a40d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x146e574` | `0x146a35b` | No | No |  |
| `__getbuf` | `—` | `0x146e530` | `0x146a366` | No | No |  |
| `__write` | `—` | `0x146b8fc` | `0x146a38f` | No | No |  |
| `__lseek` | `—` | `0x146b740` | `0x146a3c4` | No | No |  |
| `__write` | `—` | `0x146b8fc` | `0x146a3df` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467f6d` | _sprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468817` | FUN_01468755 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14688a6` | _vsprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146a42e` | write_char | — | UNCONDITIONAL_CALL | Yes | Yes |
