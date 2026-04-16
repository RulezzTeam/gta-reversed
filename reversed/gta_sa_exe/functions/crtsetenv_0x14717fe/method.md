# Function: `___crtsetenv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14717fe` |
| **Signature** | `int ___crtsetenv(char * * _POption, int _Primary)` |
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
    BB0["Block 0\n0x14717fe\n0x1471810"]
    BB1["Block 1\n0x1471812\n0x147187b"]
    BB2["Block 2\n0x1471817\n0x147181f"]
    BB3["Block 3\n0x1471874\n0x147187b"]
    BB4["Block 4\n0x1471821\n0x1471830"]
    BB5["Block 5\n0x1471874\n0x147187b"]
    BB6["Block 6\n0x1471832\n0x1471834"]
    BB7["Block 7\n0x1471874\n0x147187b"]
    BB8["Block 8\n0x1471836\n0x147184c"]
    BB9["Block 9\n0x147184e\n0x1471855"]
    BB10["Block 10\n0x147185a\n0x147185c"]
    BB11["Block 11\n0x147185e\n0x1471861"]
    BB12["Block 12\n0x1471863\n0x1471869"]
    BB13["Block 13\n0x147186b\n0x1471872"]
    BB14["Block 14\n0x1471874\n0x147187b"]
    BB15["Block 15\n0x147187c\n0x147187f"]
    BB16["Block 16\n0x1471885\n0x1471894"]
    BB17["Block 17\n0x1471874\n0x147187b"]
    BB18["Block 18\n0x1471896\n0x147189e"]
    BB19["Block 19\n0x14718a0\n0x14718af"]
    BB20["Block 20\n0x1471874\n0x147187b"]
    BB21["Block 21\n0x14718b1\n0x14718b1"]
    BB22["Block 22\n0x14718b3\n0x14718cc"]
    BB23["Block 23\n0x14718ce\n0x14718d0"]
    BB24["Block 24\n0x1471914\n0x1471917"]
    BB25["Block 25\n0x14719c0\n0x14719ce"]
    BB26["Block 26\n0x147191d\n0x147191f"]
    BB27["Block 27\n0x1471921\n0x1471921"]
    BB28["Block 28\n0x1471923\n0x147193a"]
    BB29["Block 29\n0x1471874\n0x147187b"]
    BB30["Block 30\n0x1471940\n0x147194e"]
    BB31["Block 31\n0x14718d2\n0x14718e0"]
    BB32["Block 32\n0x14718f7\n0x14718f9"]
    BB33["Block 33\n0x14718ee\n0x14718f4"]
    BB34["Block 34\n0x14718fb\n0x1471910"]
    BB35["Block 35\n0x1471950\n0x1471950"]
    BB36["Block 36\n0x14718e2\n0x14718ec"]
    BB37["Block 37\n0x1471955\n0x1471958"]
    BB38["Block 38\n0x147195a\n0x1471970"]
    BB39["Block 39\n0x1471972\n0x147199d"]
    BB40["Block 40\n0x147199f\n0x147199f"]
    BB41["Block 41\n0x14719a3\n0x14719a9"]
    BB42["Block 42\n0x14719aa\n0x14719ad"]
    BB43["Block 43\n0x14719af\n0x14719b7"]
    BB44["Block 44\n0x1471881\n0x1471883"]
    BB45["Block 45\n0x1471878\n0x147187b"]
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
| 0 | 0x14717fe | 0x1471810 | 0 | 2 |
| 1 | 0x1471812 | 0x147187b | 1 | 0 |
| 2 | 0x1471817 | 0x147181f | 1 | 2 |
| 3 | 0x1471874 | 0x147187b | 1 | 0 |
| 4 | 0x1471821 | 0x1471830 | 1 | 2 |
| 5 | 0x1471874 | 0x147187b | 1 | 0 |
| 6 | 0x1471832 | 0x1471834 | 1 | 2 |
| 7 | 0x1471874 | 0x147187b | 1 | 0 |
| 8 | 0x1471836 | 0x147184c | 1 | 2 |
| 9 | 0x147184e | 0x1471855 | 1 | 1 |
| 10 | 0x147185a | 0x147185c | 2 | 2 |
| 11 | 0x147185e | 0x1471861 | 1 | 2 |
| 12 | 0x1471863 | 0x1471869 | 1 | 2 |
| 13 | 0x147186b | 0x1471872 | 1 | 2 |
| 14 | 0x1471874 | 0x147187b | 1 | 0 |
| 15 | 0x147187c | 0x147187f | 2 | 2 |
| 16 | 0x1471885 | 0x1471894 | 1 | 2 |
| 17 | 0x1471874 | 0x147187b | 1 | 0 |
| 18 | 0x1471896 | 0x147189e | 1 | 2 |
| 19 | 0x14718a0 | 0x14718af | 1 | 2 |
| 20 | 0x1471874 | 0x147187b | 1 | 0 |
| 21 | 0x14718b1 | 0x14718b1 | 1 | 1 |
| 22 | 0x14718b3 | 0x14718cc | 4 | 2 |
| 23 | 0x14718ce | 0x14718d0 | 1 | 2 |
| 24 | 0x1471914 | 0x1471917 | 2 | 2 |
| 25 | 0x14719c0 | 0x14719ce | 1 | 1 |
| 26 | 0x147191d | 0x147191f | 1 | 2 |
| 27 | 0x1471921 | 0x1471921 | 1 | 1 |
| 28 | 0x1471923 | 0x147193a | 2 | 2 |
| 29 | 0x1471874 | 0x147187b | 1 | 0 |
| 30 | 0x1471940 | 0x147194e | 1 | 1 |
| 31 | 0x14718d2 | 0x14718e0 | 1 | 2 |
| 32 | 0x14718f7 | 0x14718f9 | 2 | 2 |
| 33 | 0x14718ee | 0x14718f4 | 1 | 1 |
| 34 | 0x14718fb | 0x1471910 | 1 | 2 |
| 35 | 0x1471950 | 0x1471950 | 2 | 1 |
| 36 | 0x14718e2 | 0x14718ec | 1 | 1 |
| 37 | 0x1471955 | 0x1471958 | 3 | 2 |
| 38 | 0x147195a | 0x1471970 | 1 | 2 |
| 39 | 0x1471972 | 0x147199d | 1 | 2 |
| 40 | 0x147199f | 0x147199f | 1 | 1 |
| 41 | 0x14719a3 | 0x14719a9 | 2 | 1 |
| 42 | 0x14719aa | 0x14719ad | 3 | 2 |
| 43 | 0x14719af | 0x14719b7 | 1 | 1 |
| 44 | 0x1471881 | 0x1471883 | 2 | 1 |
| 45 | 0x1471878 | 0x147187b | 3 | 0 |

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
| call_arg | callee: (ram, 0x14719fe, 8) |
| call_arg | callee: (ram, 0x147179d, 8) |
| call_arg | callee: (ram, 0x1471068, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1471750, 8) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x146e396, 8) |
| call_arg | callee: (ram, 0x146e396, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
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
    FUN_01467d9c_callee["FUN_01467d9c"]
    ___crtsetenv -->|"call"| FUN_01467d9c_callee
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
| `___wtomb_environ` | `—` | `0x1471068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__mbschr` | `—` | `0x14719fe` | `0x1471824` | No | No |  |
| `copy_environ` | `—` | `0x147179d` | `0x1471850` | No | No |  |
| `___wtomb_environ` | `—` | `0x1471068` | `0x147186b` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x1471887` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x14718a2` | No | No |  |
| `findenv` | `—` | `0x1471750` | `0x14718c2` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x14718d7` | No | No |  |
| `_realloc` | `—` | `0x146e396` | `0x1471907` | No | No |  |
| `_realloc` | `—` | `0x146e396` | `0x1471931` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x147195d` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x1471965` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1471976` | No | No |  |
| `(const, 0x3ac81, 4)` | `—` | `(const, 0x3ac81, 4)` | `0x1471995` | Yes | No |  |
| `_free` | `—` | `0x1469d14` | `0x14719a4` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x14719b2` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x14719c3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14710be` | ___wtomb_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
