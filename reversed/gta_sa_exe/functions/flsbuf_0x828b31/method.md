# Function: `__flsbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828b31` |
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
    BB0["Block 0\n0x828b31\n0x828b41"]
    BB1["Block 1\n0x828b47\n0x828b49"]
    BB2["Block 2\n0x828b4f\n0x828b51"]
    BB3["Block 3\n0x828b53\n0x828b59"]
    BB4["Block 4\n0x828c3d\n0x828c40"]
    BB5["Block 5\n0x828b5f\n0x828b67"]
    BB6["Block 6\n0x828b6a\n0x828b82"]
    BB7["Block 7\n0x828b84\n0x828b8a"]
    BB8["Block 8\n0x828b8c\n0x828b92"]
    BB9["Block 9\n0x828b94\n0x828b9d"]
    BB10["Block 10\n0x828b9f\n0x828ba5"]
    BB11["Block 11\n0x828ba6\n0x828bad"]
    BB12["Block 12\n0x828c13\n0x828c24"]
    BB13["Block 13\n0x828baf\n0x828bc4"]
    BB14["Block 14\n0x828bd3\n0x828bd6"]
    BB15["Block 15\n0x828bf1\n0x828bf1"]
    BB16["Block 16\n0x828bd8\n0x828bef"]
    BB17["Block 17\n0x828bf6\n0x828bfa"]
    BB18["Block 18\n0x828bfc\n0x828c01"]
    BB19["Block 19\n0x828bc6\n0x828bd1"]
    BB20["Block 20\n0x828c09\n0x828c11"]
    BB21["Block 21\n0x828c27\n0x828c2b"]
    BB22["Block 22\n0x828c33\n0x828c49"]
    BB23["Block 23\n0x828c2d\n0x828c31"]
    BB24["Block 24\n0x828c43\n0x828c49"]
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
| 0 | 0x828b31 | 0x828b41 | 0 | 2 |
| 1 | 0x828b47 | 0x828b49 | 1 | 2 |
| 2 | 0x828b4f | 0x828b51 | 1 | 2 |
| 3 | 0x828b53 | 0x828b59 | 1 | 2 |
| 4 | 0x828c3d | 0x828c40 | 3 | 1 |
| 5 | 0x828b5f | 0x828b67 | 1 | 1 |
| 6 | 0x828b6a | 0x828b82 | 2 | 2 |
| 7 | 0x828b84 | 0x828b8a | 1 | 2 |
| 8 | 0x828b8c | 0x828b92 | 1 | 2 |
| 9 | 0x828b94 | 0x828b9d | 2 | 2 |
| 10 | 0x828b9f | 0x828ba5 | 2 | 1 |
| 11 | 0x828ba6 | 0x828bad | 3 | 2 |
| 12 | 0x828c13 | 0x828c24 | 1 | 1 |
| 13 | 0x828baf | 0x828bc4 | 1 | 2 |
| 14 | 0x828bd3 | 0x828bd6 | 1 | 2 |
| 15 | 0x828bf1 | 0x828bf1 | 1 | 1 |
| 16 | 0x828bd8 | 0x828bef | 1 | 1 |
| 17 | 0x828bf6 | 0x828bfa | 2 | 2 |
| 18 | 0x828bfc | 0x828c01 | 1 | 1 |
| 19 | 0x828bc6 | 0x828bd1 | 1 | 1 |
| 20 | 0x828c09 | 0x828c11 | 3 | 1 |
| 21 | 0x828c27 | 0x828c2b | 2 | 2 |
| 22 | 0x828c33 | 0x828c49 | 1 | 0 |
| 23 | 0x828c2d | 0x828c31 | 1 | 1 |
| 24 | 0x828c43 | 0x828c49 | 2 | 0 |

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
| global_write | addr: (unique, 0x10000104, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8334b2, 8) |
| call_arg | callee: (ram, 0x83361b, 8) |
| global_write | addr: (unique, 0x10000124, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82b867, 8) |
| call_arg | callee: (ram, 0x82b986, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82b867, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __flsbuf["__flsbuf"]
    FUN_008230b8_caller["FUN_008230b8"]
    FUN_008230b8_caller --> __flsbuf
    __fwrite_lk_caller["__fwrite_lk"]
    __fwrite_lk_caller --> __flsbuf
    FUN_00825c29_caller["FUN_00825c29"]
    FUN_00825c29_caller --> __flsbuf
    write_char_caller["write_char"]
    write_char_caller --> __flsbuf
    FUN_00821bb5_caller["FUN_00821bb5"]
    FUN_00821bb5_caller --> __flsbuf
    FUN_00825bd3_caller["FUN_00825bd3"]
    FUN_00825bd3_caller --> __flsbuf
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
| `FUN_008230b8` | `—` | `0x8230b8` |
| `__fwrite_lk` | `—` | `0x82356d` |
| `FUN_00825c29` | `—` | `0x825c29` |
| `write_char` | `—` | `0x827e9e` |
| `FUN_00821bb5` | `—` | `0x821bb5` |
| `FUN_00825bd3` | `—` | `0x825bd3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isatty` | `—` | `0x8334b2` | `0x828b95` | No | No |  |
| `__getbuf` | `—` | `0x83361b` | `0x828ba0` | No | No |  |
| `__write` | `—` | `0x82b867` | `0x828bc9` | No | No |  |
| `__lseek` | `—` | `0x82b986` | `0x828c01` | No | No |  |
| `__write` | `—` | `0x82b867` | `0x828c1c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821c00` | FUN_00821bb5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827ebf` | write_char | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82362f` | __fwrite_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825c1c` | FUN_00825bd3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825c73` | FUN_00825c29 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823102` | FUN_008230b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
