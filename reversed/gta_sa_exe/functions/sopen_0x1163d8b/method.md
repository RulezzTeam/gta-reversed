# Function: `__sopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163d8b` |
| **Signature** | `int __sopen(char * _Filename, int _OpenFlag, int _ShareFlag, ...)` |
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
 __sopen

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _OpenFlag | int | stack[8] |
| 2 | _ShareFlag | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x1163d8b\n0x1163da4"]
    BB1["Block 1\n0x1163daf\n0x1163db6"]
    BB2["Block 2\n0x1163da6\n0x1163dad"]
    BB3["Block 3\n0x1163dba\n0x1163dc1"]
    BB4["Block 4\n0x1163dc3\n0x1163dc6"]
    BB5["Block 5\n0x1163dc8\n0x1163dce"]
    BB6["Block 6\n0x1163dd0\n0x1163dd0"]
    BB7["Block 7\n0x1163dd4\n0x1163ddd"]
    BB8["Block 8\n0x1163ddf\n0x1163de0"]
    BB9["Block 9\n0x1163dee\n0x1163df5"]
    BB10["Block 10\n0x1163de2\n0x1163de3"]
    BB11["Block 11\n0x1163e15\n0x116400f"]
    BB12["Block 12\n0x1163de5\n0x1163dec"]
    BB13["Block 13\n0x1163df7\n0x1163df7"]
    BB14["Block 14\n0x1163dfe\n0x1163e04"]
    BB15["Block 15\n0x1163e44\n0x1163e44"]
    BB16["Block 16\n0x1163e06\n0x1163e09"]
    BB17["Block 17\n0x1163e3b\n0x1163e42"]
    BB18["Block 18\n0x1163e0b\n0x1163e0e"]
    BB19["Block 19\n0x1163e32\n0x1163e39"]
    BB20["Block 20\n0x1163e10\n0x1163e13"]
    BB21["Block 21\n0x1163e15\n0x116400f"]
    BB22["Block 22\n0x1163e2d\n0x1163e30"]
    BB23["Block 23\n0x1163e47\n0x1163e5d"]
    BB24["Block 24\n0x1163e8e\n0x1163e93"]
    BB25["Block 25\n0x1163e95\n0x1163e9a"]
    BB26["Block 26\n0x1163e9c\n0x1163e9e"]
    BB27["Block 27\n0x1163ea0\n0x116400f"]
    BB28["Block 28\n0x1163ec1\n0x1163ec1"]
    BB29["Block 29\n0x1163e5f\n0x1163e5f"]
    BB30["Block 30\n0x1163e61\n0x1163e63"]
    BB31["Block 31\n0x1163e89\n0x1163e8c"]
    BB32["Block 32\n0x1163e65\n0x1163e67"]
    BB33["Block 33\n0x1163e80\n0x1163e87"]
    BB34["Block 34\n0x1163e69\n0x1163e6e"]
    BB35["Block 35\n0x1163eb8\n0x1163ebf"]
    BB36["Block 36\n0x1163e70\n0x1163e75"]
    BB37["Block 37\n0x1163ea0\n0x116400f"]
    BB38["Block 38\n0x1163e77\n0x1163e7e"]
    BB39["Block 39\n0x1163ec8\n0x1163ed2"]
    BB40["Block 40\n0x1163ed4\n0x1163ee1"]
    BB41["Block 41\n0x1163ee3\n0x1163ee5"]
    BB42["Block 42\n0x1163ee6\n0x1163ee8"]
    BB43["Block 43\n0x1163eea\n0x1163efb"]
    BB44["Block 44\n0x1163efd\n0x1163efd"]
    BB45["Block 45\n0x1163f01\n0x1163f04"]
    BB46["Block 46\n0x1163f06\n0x1163f06"]
    BB47["Block 47\n0x1163f08\n0x1163f0a"]
    BB48["Block 48\n0x1163f14\n0x1163f16"]
    BB49["Block 49\n0x1163f18\n0x1163f18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB23
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB37
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 27 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1163d8b | 0x1163da4 | 0 | 2 |
| 1 | 0x1163daf | 0x1163db6 | 1 | 1 |
| 2 | 0x1163da6 | 0x1163dad | 1 | 1 |
| 3 | 0x1163dba | 0x1163dc1 | 2 | 2 |
| 4 | 0x1163dc3 | 0x1163dc6 | 1 | 2 |
| 5 | 0x1163dc8 | 0x1163dce | 1 | 2 |
| 6 | 0x1163dd0 | 0x1163dd0 | 2 | 1 |
| 7 | 0x1163dd4 | 0x1163ddd | 3 | 2 |
| 8 | 0x1163ddf | 0x1163de0 | 1 | 2 |
| 9 | 0x1163dee | 0x1163df5 | 1 | 1 |
| 10 | 0x1163de2 | 0x1163de3 | 1 | 2 |
| 11 | 0x1163e15 | 0x116400f | 1 | 0 |
| 12 | 0x1163de5 | 0x1163dec | 1 | 1 |
| 13 | 0x1163df7 | 0x1163df7 | 1 | 1 |
| 14 | 0x1163dfe | 0x1163e04 | 3 | 2 |
| 15 | 0x1163e44 | 0x1163e44 | 1 | 1 |
| 16 | 0x1163e06 | 0x1163e09 | 1 | 2 |
| 17 | 0x1163e3b | 0x1163e42 | 1 | 1 |
| 18 | 0x1163e0b | 0x1163e0e | 1 | 2 |
| 19 | 0x1163e32 | 0x1163e39 | 1 | 1 |
| 20 | 0x1163e10 | 0x1163e13 | 1 | 2 |
| 21 | 0x1163e15 | 0x116400f | 1 | 0 |
| 22 | 0x1163e2d | 0x1163e30 | 1 | 1 |
| 23 | 0x1163e47 | 0x1163e5d | 4 | 2 |
| 24 | 0x1163e8e | 0x1163e93 | 1 | 2 |
| 25 | 0x1163e95 | 0x1163e9a | 1 | 2 |
| 26 | 0x1163e9c | 0x1163e9e | 1 | 2 |
| 27 | 0x1163ea0 | 0x116400f | 1 | 0 |
| 28 | 0x1163ec1 | 0x1163ec1 | 2 | 1 |
| 29 | 0x1163e5f | 0x1163e5f | 1 | 2 |
| 30 | 0x1163e61 | 0x1163e63 | 1 | 2 |
| 31 | 0x1163e89 | 0x1163e8c | 2 | 1 |
| 32 | 0x1163e65 | 0x1163e67 | 1 | 2 |
| 33 | 0x1163e80 | 0x1163e87 | 1 | 1 |
| 34 | 0x1163e69 | 0x1163e6e | 1 | 2 |
| 35 | 0x1163eb8 | 0x1163ebf | 2 | 1 |
| 36 | 0x1163e70 | 0x1163e75 | 1 | 2 |
| 37 | 0x1163ea0 | 0x116400f | 1 | 0 |
| 38 | 0x1163e77 | 0x1163e7e | 1 | 1 |
| 39 | 0x1163ec8 | 0x1163ed2 | 5 | 2 |
| 40 | 0x1163ed4 | 0x1163ee1 | 1 | 2 |
| 41 | 0x1163ee3 | 0x1163ee5 | 1 | 1 |
| 42 | 0x1163ee6 | 0x1163ee8 | 3 | 2 |
| 43 | 0x1163eea | 0x1163efb | 1 | 2 |
| 44 | 0x1163efd | 0x1163efd | 1 | 1 |
| 45 | 0x1163f01 | 0x1163f04 | 3 | 2 |
| 46 | 0x1163f06 | 0x1163f06 | 1 | 1 |
| 47 | 0x1163f08 | 0x1163f0a | 2 | 2 |
| 48 | 0x1163f14 | 0x1163f16 | 1 | 2 |
| 49 | 0x1163f18 | 0x1163f18 | 1 | 1 |
| 50 | 0x1163f0c | 0x1163f12 | 1 | 1 |
| 51 | 0x1163f1e | 0x1163f2a | 3 | 2 |
| 52 | 0x1163f44 | 0x1163f61 | 1 | 2 |
| 53 | 0x1163f63 | 0x1163f6c | 1 | 2 |
| 54 | 0x1163f84 | 0x1163f87 | 1 | 2 |
| 55 | 0x1163f8f | 0x1163f92 | 1 | 2 |
| 56 | 0x1163f94 | 0x1163f94 | 1 | 1 |
| 57 | 0x1163f89 | 0x1163f8d | 1 | 1 |
| 58 | 0x1163f98 | 0x1163fc7 | 3 | 2 |
| 59 | 0x1163fc9 | 0x1163fcb | 1 | 2 |
| 60 | 0x1163fcd | 0x1163fd1 | 1 | 2 |
| 61 | 0x1163fd3 | 0x1163fe6 | 1 | 2 |
| 62 | 0x1164010 | 0x1164025 | 1 | 2 |
| 63 | 0x1164027 | 0x116402b | 1 | 2 |
| 64 | 0x116402d | 0x116403b | 1 | 2 |
| 65 | 0x116403d | 0x116404d | 3 | 2 |
| 66 | 0x1163fe8 | 0x1163ff2 | 1 | 2 |
| 67 | 0x116400c | 0x1164056 | 3 | 0 |
| 68 | 0x1163ff4 | 0x1163ff8 | 5 | 2 |
| 69 | 0x116400c | 0x116400f | 1 | 0 |
| 70 | 0x1163ffa | 0x1163ffe | 1 | 2 |
| 71 | 0x116400c | 0x116400f | 1 | 0 |
| 72 | 0x1164000 | 0x116400f | 1 | 0 |
| 73 | 0x1163f6e | 0x1163f6f | 1 | 1 |
| 74 | 0x1163f75 | 0x1163f82 | 2 | 1 |
| 75 | 0x1163f2c | 0x1163f33 | 1 | 1 |
| 76 | 0x116400c | 0x116400f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_FileHandle` | local | 1 |
| `_Filename` | param | 1 |
| `_OpenFlag` | param | 1 |
| `_ShareFlag` | param | 1 |
| `bStack_5` | local | 25 |
| `bVar2` | local | 1 |
| `bVar8` | local | 1 |
| `cStack_6` | local | 13 |
| `iVar4` | local | 2 |
| `iVar5` | local | 3 |
| `in_stack_00000010` | local | 1 |
| `lStack_14` | local | 22 |
| `lVar7` | local | 1 |
| `pbVar1` | local | 1 |
| `uStack_10` | local | 21 |
| `uStack_18` | local | 16 |
| `uStack_1c` | local | 16 |
| `uStack_20` | local | 16 |
| `uStack_c` | local | 22 |
| `uVar3` | local | 12 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _OpenFlag | int |
| parameter | _ShareFlag | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1163bc1, 8) |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x155776e, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x1163b62, 8) |
| call_arg | callee: (ram, 0x1163c5e, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1160c8a, 8) |
| call_arg | callee: (ram, 0x1165bfd, 8) |
| call_arg | callee: (ram, 0x1160e78, 8) |
| call_arg | callee: (ram, 0x1160ace, 8) |

## Call Graph

```mermaid
flowchart LR
    __sopen["__sopen"]
    __openfile_caller["__openfile"]
    __openfile_caller --> __sopen
    __alloc_osfhnd_callee["__alloc_osfhnd"]
    __sopen -->|"call"| __alloc_osfhnd_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    None_callee[""]
    __sopen --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __sopen -->|"call"| __dosmaperr_callee
    __set_osfhnd_callee["__set_osfhnd"]
    __sopen -->|"call"| __set_osfhnd_callee
    __lseek_callee["__lseek"]
    __sopen -->|"call"| __lseek_callee
    __read_callee["__read"]
    __sopen -->|"call"| __read_callee
    __chsize_callee["__chsize"]
    __sopen -->|"call"| __chsize_callee
    __lseek_callee["__lseek"]
    __sopen -->|"call"| __lseek_callee
    __close_callee["__close"]
    __sopen -->|"call"| __close_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__openfile` | `—` | `0x1160f04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__alloc_osfhnd` | `—` | `0x1163bc1` | `0x1163f1e` | No | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1163f57` | Yes | No |  |
| `(ram, 0x155776e, 4)` | `—` | `(ram, 0x155776e, 4)` | `0x1163f64` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1163f6f` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1163f75` | Yes | No |  |
| `__dosmaperr` | `—` | `0x1163b62` | `0x1163f7c` | No | No |  |
| `__set_osfhnd` | `—` | `0x1163c5e` | `0x1163f9a` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x1163fd8` | No | No |  |
| `__read` | `—` | `0x1160c8a` | `0x116401b` | No | No |  |
| `__chsize` | `—` | `0x1165bfd` | `0x1164031` | No | No |  |
| `__lseek` | `—` | `0x1160e78` | `0x1164042` | No | No |  |
| `__close` | `—` | `0x1160ace` | `0x1164050` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116103b` | __openfile | — | UNCONDITIONAL_CALL | Yes | Yes |
