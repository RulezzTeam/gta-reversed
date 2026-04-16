# Function: `__flsbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b212a` |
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
    BB0["Block 0\n0x14b212a\n0x14b213a"]
    BB1["Block 1\n0x14b2140\n0x14b2142"]
    BB2["Block 2\n0x14b2148\n0x14b214a"]
    BB3["Block 3\n0x14b214c\n0x14b2152"]
    BB4["Block 4\n0x14b2233\n0x14b2236"]
    BB5["Block 5\n0x14b2158\n0x14b2160"]
    BB6["Block 6\n0x14b2163\n0x14b217b"]
    BB7["Block 7\n0x14b217d\n0x14b2183"]
    BB8["Block 8\n0x14b2185\n0x14b218b"]
    BB9["Block 9\n0x14b218d\n0x14b2196"]
    BB10["Block 10\n0x14b2198\n0x14b219e"]
    BB11["Block 11\n0x14b219f\n0x14b21a6"]
    BB12["Block 12\n0x14b2209\n0x14b221a"]
    BB13["Block 13\n0x14b21a8\n0x14b21bd"]
    BB14["Block 14\n0x14b21cc\n0x14b21cf"]
    BB15["Block 15\n0x14b21e7\n0x14b21e7"]
    BB16["Block 16\n0x14b21d1\n0x14b21e5"]
    BB17["Block 17\n0x14b21ec\n0x14b21f0"]
    BB18["Block 18\n0x14b21f2\n0x14b21f7"]
    BB19["Block 19\n0x14b21bf\n0x14b21ca"]
    BB20["Block 20\n0x14b21ff\n0x14b2207"]
    BB21["Block 21\n0x14b221d\n0x14b2221"]
    BB22["Block 22\n0x14b2229\n0x14b223f"]
    BB23["Block 23\n0x14b2223\n0x14b2227"]
    BB24["Block 24\n0x14b2239\n0x14b223f"]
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
| 0 | 0x14b212a | 0x14b213a | 0 | 2 |
| 1 | 0x14b2140 | 0x14b2142 | 1 | 2 |
| 2 | 0x14b2148 | 0x14b214a | 1 | 2 |
| 3 | 0x14b214c | 0x14b2152 | 1 | 2 |
| 4 | 0x14b2233 | 0x14b2236 | 3 | 1 |
| 5 | 0x14b2158 | 0x14b2160 | 1 | 1 |
| 6 | 0x14b2163 | 0x14b217b | 2 | 2 |
| 7 | 0x14b217d | 0x14b2183 | 1 | 2 |
| 8 | 0x14b2185 | 0x14b218b | 1 | 2 |
| 9 | 0x14b218d | 0x14b2196 | 2 | 2 |
| 10 | 0x14b2198 | 0x14b219e | 2 | 1 |
| 11 | 0x14b219f | 0x14b21a6 | 3 | 2 |
| 12 | 0x14b2209 | 0x14b221a | 1 | 1 |
| 13 | 0x14b21a8 | 0x14b21bd | 1 | 2 |
| 14 | 0x14b21cc | 0x14b21cf | 1 | 2 |
| 15 | 0x14b21e7 | 0x14b21e7 | 1 | 1 |
| 16 | 0x14b21d1 | 0x14b21e5 | 1 | 1 |
| 17 | 0x14b21ec | 0x14b21f0 | 2 | 2 |
| 18 | 0x14b21f2 | 0x14b21f7 | 1 | 1 |
| 19 | 0x14b21bf | 0x14b21ca | 1 | 1 |
| 20 | 0x14b21ff | 0x14b2207 | 3 | 1 |
| 21 | 0x14b221d | 0x14b2221 | 2 | 2 |
| 22 | 0x14b2229 | 0x14b223f | 1 | 0 |
| 23 | 0x14b2223 | 0x14b2227 | 1 | 1 |
| 24 | 0x14b2239 | 0x14b223f | 2 | 0 |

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
| global_write | addr: (unique, 0x10000100, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b4320, 8) |
| call_arg | callee: (ram, 0x14b4d1a, 8) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b4b2a, 8) |
| call_arg | callee: (ram, 0x14b4a9e, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14b4b2a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flsbuf["__flsbuf"]
    write_char_caller["write_char"]
    write_char_caller --> __flsbuf
    _sprintf_caller["_sprintf"]
    _sprintf_caller --> __flsbuf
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
| `write_char` | `—` | `0x14b16bc` |
| `_sprintf` | `—` | `0x14b01fb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x14b4320` | `0x14b218e` | No | No |  |
| `__getbuf` | `—` | `0x14b4d1a` | `0x14b2199` | No | No |  |
| `__write` | `—` | `0x14b4b2a` | `0x14b21c2` | No | No |  |
| `__lseek` | `—` | `0x14b4a9e` | `0x14b21f7` | No | No |  |
| `__write` | `—` | `0x14b4b2a` | `0x14b2212` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b0246` | _sprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b16dd` | write_char | — | UNCONDITIONAL_CALL | Yes | Yes |
