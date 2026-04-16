# Function: `__tzset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f067` |
| **Signature** | `void __tzset(void)` |
| **Return Type** | `void` |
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
 __tzset

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x146f067\n0x146f09d"]
    BB1["Block 1\n0x146f0a3\n0x146f0a5"]
    BB2["Block 2\n0x146f1c0\n0x146f1c7"]
    BB3["Block 3\n0x146f1c9\n0x146f1d0"]
    BB4["Block 4\n0x146f1d6\n0x146f1e4"]
    BB5["Block 5\n0x146f2b5\n0x146f2b9"]
    BB6["Block 6\n0x146f1ea\n0x146f26b"]
    BB7["Block 7\n0x146f26d\n0x146f270"]
    BB8["Block 8\n0x146f27c\n0x146f281"]
    BB9["Block 9\n0x146f272\n0x146f27a"]
    BB10["Block 10\n0x146f283\n0x146f29d"]
    BB11["Block 11\n0x146f29f\n0x146f2a2"]
    BB12["Block 12\n0x146f2a4\n0x146f2b9"]
    BB13["Block 13\n0x146f0ab\n0x146f0b2"]
    BB14["Block 14\n0x146f0b4\n0x146f0bf"]
    BB15["Block 15\n0x146f2b5\n0x146f2b9"]
    BB16["Block 16\n0x146f0c5\n0x146f0cc"]
    BB17["Block 17\n0x146f0ce\n0x146f0d4"]
    BB18["Block 18\n0x146f0d5\n0x146f0eb"]
    BB19["Block 19\n0x146f2b5\n0x146f2b9"]
    BB20["Block 20\n0x146f0f1\n0x146f117"]
    BB21["Block 21\n0x146f119\n0x146f120"]
    BB22["Block 22\n0x146f121\n0x146f12e"]
    BB23["Block 23\n0x146f133\n0x146f137"]
    BB24["Block 24\n0x146f139\n0x146f13b"]
    BB25["Block 25\n0x146f13d\n0x146f13f"]
    BB26["Block 26\n0x146f141\n0x146f142"]
    BB27["Block 27\n0x146f144\n0x146f147"]
    BB28["Block 28\n0x146f149\n0x146f15a"]
    BB29["Block 29\n0x146f161\n0x146f165"]
    BB30["Block 30\n0x146f15c\n0x146f15e"]
    BB31["Block 31\n0x146f160\n0x146f160"]
    BB32["Block 32\n0x146f167\n0x146f16a"]
    BB33["Block 33\n0x146f16c\n0x146f17a"]
    BB34["Block 34\n0x146f181\n0x146f185"]
    BB35["Block 35\n0x146f17c\n0x146f17e"]
    BB36["Block 36\n0x146f180\n0x146f180"]
    BB37["Block 37\n0x146f187\n0x146f18a"]
    BB38["Block 38\n0x146f18c\n0x146f18c"]
    BB39["Block 39\n0x146f192\n0x146f19c"]
    BB40["Block 40\n0x146f1a2\n0x146f2b9"]
    BB41["Block 41\n0x146f2ae\n0x146f2b9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB23
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB29
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB34
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146f067 | 0x146f09d | 0 | 2 |
| 1 | 0x146f0a3 | 0x146f0a5 | 1 | 2 |
| 2 | 0x146f1c0 | 0x146f1c7 | 2 | 2 |
| 3 | 0x146f1c9 | 0x146f1d0 | 1 | 1 |
| 4 | 0x146f1d6 | 0x146f1e4 | 2 | 2 |
| 5 | 0x146f2b5 | 0x146f2b9 | 1 | 0 |
| 6 | 0x146f1ea | 0x146f26b | 1 | 2 |
| 7 | 0x146f26d | 0x146f270 | 1 | 2 |
| 8 | 0x146f27c | 0x146f281 | 2 | 1 |
| 9 | 0x146f272 | 0x146f27a | 1 | 1 |
| 10 | 0x146f283 | 0x146f29d | 2 | 2 |
| 11 | 0x146f29f | 0x146f2a2 | 1 | 2 |
| 12 | 0x146f2a4 | 0x146f2b9 | 1 | 0 |
| 13 | 0x146f0ab | 0x146f0b2 | 1 | 2 |
| 14 | 0x146f0b4 | 0x146f0bf | 1 | 2 |
| 15 | 0x146f2b5 | 0x146f2b9 | 1 | 0 |
| 16 | 0x146f0c5 | 0x146f0cc | 1 | 2 |
| 17 | 0x146f0ce | 0x146f0d4 | 1 | 1 |
| 18 | 0x146f0d5 | 0x146f0eb | 3 | 2 |
| 19 | 0x146f2b5 | 0x146f2b9 | 1 | 0 |
| 20 | 0x146f0f1 | 0x146f117 | 1 | 2 |
| 21 | 0x146f119 | 0x146f120 | 1 | 1 |
| 22 | 0x146f121 | 0x146f12e | 2 | 1 |
| 23 | 0x146f133 | 0x146f137 | 2 | 2 |
| 24 | 0x146f139 | 0x146f13b | 1 | 2 |
| 25 | 0x146f13d | 0x146f13f | 1 | 2 |
| 26 | 0x146f141 | 0x146f142 | 2 | 1 |
| 27 | 0x146f144 | 0x146f147 | 2 | 2 |
| 28 | 0x146f149 | 0x146f15a | 1 | 1 |
| 29 | 0x146f161 | 0x146f165 | 2 | 2 |
| 30 | 0x146f15c | 0x146f15e | 1 | 2 |
| 31 | 0x146f160 | 0x146f160 | 1 | 1 |
| 32 | 0x146f167 | 0x146f16a | 2 | 2 |
| 33 | 0x146f16c | 0x146f17a | 1 | 1 |
| 34 | 0x146f181 | 0x146f185 | 2 | 2 |
| 35 | 0x146f17c | 0x146f17e | 1 | 2 |
| 36 | 0x146f180 | 0x146f180 | 1 | 1 |
| 37 | 0x146f187 | 0x146f18a | 4 | 2 |
| 38 | 0x146f18c | 0x146f18c | 1 | 1 |
| 39 | 0x146f192 | 0x146f19c | 2 | 2 |
| 40 | 0x146f1a2 | 0x146f2b9 | 1 | 0 |
| 41 | 0x146f2ae | 0x146f2b9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 12 |
| `_Str1` | local | 1 |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_8` | local | 6 |
| `iVar3` | local | 4 |
| `lVar5` | local | 3 |
| `sVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1470659, 8) |
| call_arg | callee: (ram, 0x146900c, 8) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1469bb8, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x146980c, 8) |
| call_arg | callee: (ram, 0x1469ae9, 8) |
| call_arg | callee: (ram, 0x1469ae9, 8) |
| call_arg | callee: (ram, 0x1469ae9, 8) |
| call_arg | callee: (ram, 0x146980c, 8) |
| call_arg | callee: (ram, 0x1469d14, 8) |
| call_arg | callee: (const, 0x36418a00, 4) |
| call_arg | callee: (const, 0x4188180c, 4) |
| call_arg | callee: (const, 0x4188180c, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __tzset["__tzset"]
    ___tzset_caller["___tzset"]
    ___tzset_caller --> __tzset
    _getenv_callee["_getenv"]
    __tzset -->|"call"| _getenv_callee
    _strcmp_callee["_strcmp"]
    __tzset -->|"call"| _strcmp_callee
    _free_callee["_free"]
    __tzset -->|"call"| _free_callee
    _strlen_callee["_strlen"]
    __tzset -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    __tzset -->|"call"| _malloc_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    __tzset -->|"call"| FUN_01467d9c_callee
    _strncpy_callee["_strncpy"]
    __tzset -->|"call"| _strncpy_callee
    _atol_callee["_atol"]
    __tzset -->|"call"| _atol_callee
    _atol_callee["_atol"]
    __tzset -->|"call"| _atol_callee
    _atol_callee["_atol"]
    __tzset -->|"call"| _atol_callee
    _strncpy_callee["_strncpy"]
    __tzset -->|"call"| _strncpy_callee
    _free_callee["_free"]
    __tzset -->|"call"| _free_callee
    None_callee[""]
    __tzset --->|"indirect"| None_callee
    None_callee[""]
    __tzset --->|"indirect"| None_callee
    None_callee[""]
    __tzset --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___tzset` | `—` | `0x146f5ff` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_getenv` | `—` | `0x1470659` | `0x146f093` | No | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x146f0b6` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146f0cf` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x146f0d6` | No | No |  |
| `_malloc` | `—` | `0x1469bb8` | `0x146f0dd` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146f0f3` | No | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x146f101` | No | No |  |
| `_atol` | `—` | `0x1469ae9` | `0x146f122` | No | No |  |
| `_atol` | `—` | `0x1469ae9` | `0x146f14b` | No | No |  |
| `_atol` | `—` | `0x1469ae9` | `0x146f16e` | No | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x146f1ab` | No | No |  |
| `_free` | `—` | `0x1469d14` | `0x146f1ca` | No | No |  |
| `(const, 0x36418a00, 4)` | `—` | `(const, 0x36418a00, 4)` | `0x146f1db` | Yes | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146f267` | Yes | No |  |
| `(const, 0x4188180c, 4)` | `—` | `(const, 0x4188180c, 4)` | `0x146f299` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f608` | ___tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
