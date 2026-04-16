# Function: `__flsbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115dcd1` |
| **Signature** | `int __flsbuf(int _Ch, FILE * _File)` |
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
    BB0["Block 0\n0x115dcd1\n0x115dce1"]
    BB1["Block 1\n0x115dce7\n0x115dce9"]
    BB2["Block 2\n0x115dcef\n0x115dcf1"]
    BB3["Block 3\n0x115dcf3\n0x115dcf9"]
    BB4["Block 4\n0x115ddda\n0x115dddd"]
    BB5["Block 5\n0x115dcff\n0x115dd07"]
    BB6["Block 6\n0x115dd0a\n0x115dd22"]
    BB7["Block 7\n0x115dd24\n0x115dd2a"]
    BB8["Block 8\n0x115dd2c\n0x115dd32"]
    BB9["Block 9\n0x115dd34\n0x115dd3d"]
    BB10["Block 10\n0x115dd3f\n0x115dd45"]
    BB11["Block 11\n0x115dd46\n0x115dd4d"]
    BB12["Block 12\n0x115ddb0\n0x115ddc1"]
    BB13["Block 13\n0x115dd4f\n0x115dd64"]
    BB14["Block 14\n0x115dd73\n0x115dd76"]
    BB15["Block 15\n0x115dd8e\n0x115dd8e"]
    BB16["Block 16\n0x115dd78\n0x115dd8c"]
    BB17["Block 17\n0x115dd93\n0x115dd97"]
    BB18["Block 18\n0x115dd99\n0x115dd9e"]
    BB19["Block 19\n0x115dd66\n0x115dd71"]
    BB20["Block 20\n0x115dda6\n0x115ddae"]
    BB21["Block 21\n0x115ddc4\n0x115ddc8"]
    BB22["Block 22\n0x115ddd0\n0x115dde6"]
    BB23["Block 23\n0x115ddca\n0x115ddce"]
    BB24["Block 24\n0x115dde0\n0x115dde6"]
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
| 0 | 0x115dcd1 | 0x115dce1 | 0 | 2 |
| 1 | 0x115dce7 | 0x115dce9 | 1 | 2 |
| 2 | 0x115dcef | 0x115dcf1 | 1 | 2 |
| 3 | 0x115dcf3 | 0x115dcf9 | 1 | 2 |
| 4 | 0x115ddda | 0x115dddd | 3 | 1 |
| 5 | 0x115dcff | 0x115dd07 | 1 | 1 |
| 6 | 0x115dd0a | 0x115dd22 | 2 | 2 |
| 7 | 0x115dd24 | 0x115dd2a | 1 | 2 |
| 8 | 0x115dd2c | 0x115dd32 | 1 | 2 |
| 9 | 0x115dd34 | 0x115dd3d | 2 | 2 |
| 10 | 0x115dd3f | 0x115dd45 | 2 | 1 |
| 11 | 0x115dd46 | 0x115dd4d | 3 | 2 |
| 12 | 0x115ddb0 | 0x115ddc1 | 1 | 1 |
| 13 | 0x115dd4f | 0x115dd64 | 1 | 2 |
| 14 | 0x115dd73 | 0x115dd76 | 1 | 2 |
| 15 | 0x115dd8e | 0x115dd8e | 1 | 1 |
| 16 | 0x115dd78 | 0x115dd8c | 1 | 1 |
| 17 | 0x115dd93 | 0x115dd97 | 2 | 2 |
| 18 | 0x115dd99 | 0x115dd9e | 1 | 1 |
| 19 | 0x115dd66 | 0x115dd71 | 1 | 1 |
| 20 | 0x115dda6 | 0x115ddae | 3 | 1 |
| 21 | 0x115ddc4 | 0x115ddc8 | 2 | 2 |
| 22 | 0x115ddd0 | 0x115dde6 | 1 | 0 |
| 23 | 0x115ddca | 0x115ddce | 1 | 1 |
| 24 | 0x115dde0 | 0x115dde6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | local | 1 |
| `_Ch` | param | 10 |
| `_File` | param | 13 |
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
| global_write | addr: (unique, 0x10000100, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1162f74, 8) |
| call_arg | callee: (ram, 0x1162f30, 8) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x11610de, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x11610de, 8) |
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
    _fputwc_caller["_fputwc"]
    _fputwc_caller --> __flsbuf
    _vsprintf_caller["_vsprintf"]
    _vsprintf_caller --> __flsbuf
    FUN_0115c9cb_caller["FUN_0115c9cb"]
    FUN_0115c9cb_caller --> __flsbuf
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
| `_sprintf` | `—` | `0x115affb` |
| `_fputwc` | `—` | `0x12ad1ca` |
| `_vsprintf` | `—` | `0x115cad2` |
| `FUN_0115c9cb` | `—` | `0x115c9cb` |
| `write_char` | `—` | `0x115dde7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x1162f74` | `0x115dd35` | No | No |  |
| `__getbuf` | `—` | `0x1162f30` | `0x115dd40` | No | No |  |
| `__write` | `—` | `0x11610de` | `0x115dd69` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x115dd9e` | No | No |  |
| `__write` | `—` | `0x11610de` | `0x115ddb9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b046` | _sprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cb1c` | _vsprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115ca8d` | FUN_0115c9cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115de08` | write_char | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ad258` | _fputwc | — | UNCONDITIONAL_CALL | Yes | Yes |
