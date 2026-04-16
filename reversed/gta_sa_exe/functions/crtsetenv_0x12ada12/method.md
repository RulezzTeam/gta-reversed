# Function: `___crtsetenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12ada12` |
| **Signature** | `int ___crtsetenv(char * * _POption, int _Primary)` |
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
 ___crtsetenv

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _POption | char * * | stack[4] |
| 1 | _Primary | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x12ada12\n0x12ada24"]
    BB1["Block 1\n0x12ada26\n0x12ada8f"]
    BB2["Block 2\n0x12ada2b\n0x12ada33"]
    BB3["Block 3\n0x12ada88\n0x12ada8f"]
    BB4["Block 4\n0x12ada35\n0x12ada44"]
    BB5["Block 5\n0x12ada88\n0x12ada8f"]
    BB6["Block 6\n0x12ada46\n0x12ada48"]
    BB7["Block 7\n0x12ada88\n0x12ada8f"]
    BB8["Block 8\n0x12ada4a\n0x12ada60"]
    BB9["Block 9\n0x12ada62\n0x12ada69"]
    BB10["Block 10\n0x12ada6e\n0x12ada70"]
    BB11["Block 11\n0x12ada72\n0x12ada75"]
    BB12["Block 12\n0x12ada77\n0x12ada7d"]
    BB13["Block 13\n0x12ada7f\n0x12ada86"]
    BB14["Block 14\n0x12ada88\n0x12ada8f"]
    BB15["Block 15\n0x12ada90\n0x12ada93"]
    BB16["Block 16\n0x12ada99\n0x12adaa8"]
    BB17["Block 17\n0x12ada88\n0x12ada8f"]
    BB18["Block 18\n0x12adaaa\n0x12adab2"]
    BB19["Block 19\n0x12adab4\n0x12adac3"]
    BB20["Block 20\n0x12ada88\n0x12ada8f"]
    BB21["Block 21\n0x12adac5\n0x12adac5"]
    BB22["Block 22\n0x12adac7\n0x12adae0"]
    BB23["Block 23\n0x12adae2\n0x12adae4"]
    BB24["Block 24\n0x12adb28\n0x12adb2b"]
    BB25["Block 25\n0x12adbd4\n0x12adbe2"]
    BB26["Block 26\n0x12adb31\n0x12adb33"]
    BB27["Block 27\n0x12adb35\n0x12adb35"]
    BB28["Block 28\n0x12adb37\n0x12adb4e"]
    BB29["Block 29\n0x12ada88\n0x12ada8f"]
    BB30["Block 30\n0x12adb54\n0x12adb62"]
    BB31["Block 31\n0x12adae6\n0x12adaf4"]
    BB32["Block 32\n0x12adb0b\n0x12adb0d"]
    BB33["Block 33\n0x12adb02\n0x12adb08"]
    BB34["Block 34\n0x12adb0f\n0x12adb24"]
    BB35["Block 35\n0x12adb64\n0x12adb64"]
    BB36["Block 36\n0x12adaf6\n0x12adb00"]
    BB37["Block 37\n0x12adb69\n0x12adb6c"]
    BB38["Block 38\n0x12adb6e\n0x12adb84"]
    BB39["Block 39\n0x12adb86\n0x12adbb1"]
    BB40["Block 40\n0x12adbb3\n0x12adbb3"]
    BB41["Block 41\n0x12adbb7\n0x12adbbd"]
    BB42["Block 42\n0x12adbbe\n0x12adbc1"]
    BB43["Block 43\n0x12adbc3\n0x12adbcb"]
    BB44["Block 44\n0x12ada95\n0x12ada97"]
    BB45["Block 45\n0x12ada8c\n0x12ada8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB29
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB29
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB29
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB29
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB29
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB44
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB35
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12ada12 | 0x12ada24 | 0 | 2 |
| 1 | 0x12ada26 | 0x12ada8f | 1 | 0 |
| 2 | 0x12ada2b | 0x12ada33 | 1 | 2 |
| 3 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 4 | 0x12ada35 | 0x12ada44 | 1 | 2 |
| 5 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 6 | 0x12ada46 | 0x12ada48 | 1 | 2 |
| 7 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 8 | 0x12ada4a | 0x12ada60 | 1 | 2 |
| 9 | 0x12ada62 | 0x12ada69 | 1 | 1 |
| 10 | 0x12ada6e | 0x12ada70 | 2 | 2 |
| 11 | 0x12ada72 | 0x12ada75 | 1 | 2 |
| 12 | 0x12ada77 | 0x12ada7d | 1 | 2 |
| 13 | 0x12ada7f | 0x12ada86 | 1 | 2 |
| 14 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 15 | 0x12ada90 | 0x12ada93 | 2 | 2 |
| 16 | 0x12ada99 | 0x12adaa8 | 1 | 2 |
| 17 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 18 | 0x12adaaa | 0x12adab2 | 1 | 2 |
| 19 | 0x12adab4 | 0x12adac3 | 1 | 2 |
| 20 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 21 | 0x12adac5 | 0x12adac5 | 1 | 1 |
| 22 | 0x12adac7 | 0x12adae0 | 4 | 2 |
| 23 | 0x12adae2 | 0x12adae4 | 1 | 2 |
| 24 | 0x12adb28 | 0x12adb2b | 2 | 2 |
| 25 | 0x12adbd4 | 0x12adbe2 | 1 | 1 |
| 26 | 0x12adb31 | 0x12adb33 | 1 | 2 |
| 27 | 0x12adb35 | 0x12adb35 | 1 | 1 |
| 28 | 0x12adb37 | 0x12adb4e | 2 | 2 |
| 29 | 0x12ada88 | 0x12ada8f | 1 | 0 |
| 30 | 0x12adb54 | 0x12adb62 | 1 | 1 |
| 31 | 0x12adae6 | 0x12adaf4 | 1 | 2 |
| 32 | 0x12adb0b | 0x12adb0d | 2 | 2 |
| 33 | 0x12adb02 | 0x12adb08 | 1 | 1 |
| 34 | 0x12adb0f | 0x12adb24 | 1 | 2 |
| 35 | 0x12adb64 | 0x12adb64 | 2 | 1 |
| 36 | 0x12adaf6 | 0x12adb00 | 1 | 1 |
| 37 | 0x12adb69 | 0x12adb6c | 3 | 2 |
| 38 | 0x12adb6e | 0x12adb84 | 1 | 2 |
| 39 | 0x12adb86 | 0x12adbb1 | 1 | 2 |
| 40 | 0x12adbb3 | 0x12adbb3 | 1 | 1 |
| 41 | 0x12adbb7 | 0x12adbbd | 2 | 1 |
| 42 | 0x12adbbe | 0x12adbc1 | 3 | 2 |
| 43 | 0x12adbc3 | 0x12adbcb | 1 | 1 |
| 44 | 0x12ada95 | 0x12ada97 | 2 | 1 |
| 45 | 0x12ada8c | 0x12ada8f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `_POption` | param | 1 |
| `_Primary` | param | 1 |
| `_Str` | local | 1 |
| `bVar5` | local | 1 |
| `iStack_14` | local | 6 |
| `iVar2` | local | 7 |
| `piVar3` | local | 7 |
| `puVar1` | local | 1 |
| `sVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _POption | char * * |
| parameter | _Primary | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12adc12, 8) |
| call_arg | callee: (ram, 0x12ad9b1, 8) |
| call_arg | callee: (ram, 0x12ad40f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x12ad964, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x115fbea, 8) |
| call_arg | callee: (ram, 0x115fbea, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (register, 0x0, 4) |

## Call Graph

```mermaid
flowchart LR
    ___crtsetenv["___crtsetenv"]
    ___wtomb_environ_caller["___wtomb_environ"]
    ___wtomb_environ_caller --> ___crtsetenv
    __mbschr_callee["__mbschr"]
    ___crtsetenv -->|"call"| __mbschr_callee
    copy_environ_callee["copy_environ"]
    ___crtsetenv -->|"call"| copy_environ_callee
    ___wtomb_environ_callee["___wtomb_environ"]
    ___crtsetenv -->|"call"| ___wtomb_environ_callee
    _malloc_callee["_malloc"]
    ___crtsetenv -->|"call"| _malloc_callee
    _malloc_callee["_malloc"]
    ___crtsetenv -->|"call"| _malloc_callee
    findenv_callee["findenv"]
    ___crtsetenv -->|"call"| findenv_callee
    _free_callee["_free"]
    ___crtsetenv -->|"call"| _free_callee
    _realloc_callee["_realloc"]
    ___crtsetenv -->|"call"| _realloc_callee
    _realloc_callee["_realloc"]
    ___crtsetenv -->|"call"| _realloc_callee
    _strlen_callee["_strlen"]
    ___crtsetenv -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    ___crtsetenv -->|"call"| _malloc_callee
    FUN_0115b460_callee["FUN_0115b460"]
    ___crtsetenv -->|"call"| FUN_0115b460_callee
    None_callee[""]
    ___crtsetenv --->|"indirect"| None_callee
    _free_callee["_free"]
    ___crtsetenv -->|"call"| _free_callee
    _free_callee["_free"]
    ___crtsetenv -->|"call"| _free_callee
    _free_callee["_free"]
    ___crtsetenv -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___wtomb_environ` | `—` | `0x12ad40f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mbschr` | `—` | `0x12adc12` | `0x12ada38` | No | No |  |
| `copy_environ` | `—` | `0x12ad9b1` | `0x12ada64` | No | No |  |
| `___wtomb_environ` | `—` | `0x12ad40f` | `0x12ada7f` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12ada9b` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12adab6` | No | No |  |
| `findenv` | `—` | `0x12ad964` | `0x12adad6` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12adaeb` | No | No |  |
| `_realloc` | `—` | `0x115fbea` | `0x12adb1b` | No | No |  |
| `_realloc` | `—` | `0x115fbea` | `0x12adb45` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12adb71` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12adb79` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12adb8a` | No | No |  |
| `(ram, 0x15577ee, 4)` | `—` | `(ram, 0x15577ee, 4)` | `0x12adba9` | Yes | No |  |
| `_free` | `—` | `0x115b39d` | `0x12adbb8` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12adbc6` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12adbd7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad465` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
