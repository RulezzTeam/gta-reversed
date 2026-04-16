# Function: `__assert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa950` |
| **Signature** | `undefined __assert(void)` |
| **Return Type** | `undefined` |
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
 __assert

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa950\n0x12aa96d"]
    BB1["Block 1\n0x12aa973\n0x12aa975"]
    BB2["Block 2\n0x12aa977\n0x12aa97e"]
    BB3["Block 3\n0x12aace6\n0x12aacf4"]
    BB4["Block 4\n0x12aacf6\n0x12aad00"]
    BB5["Block 5\n0x12aad03\n0x12aad1d"]
    BB6["Block 6\n0x12aa984\n0x12aa9d6"]
    BB7["Block 7\n0x12aa9d8\n0x12aa9ea"]
    BB8["Block 8\n0x12aa9eb\n0x12aaa00"]
    BB9["Block 9\n0x12aaa02\n0x12aaa25"]
    BB10["Block 10\n0x12aaa28\n0x12aaa6c"]
    BB11["Block 11\n0x12aab77\n0x12aab84"]
    BB12["Block 12\n0x12aaa72\n0x12aaa83"]
    BB13["Block 13\n0x12aaa85\n0x12aaa85"]
    BB14["Block 14\n0x12aaa89\n0x12aaa8b"]
    BB15["Block 15\n0x12aaa8d\n0x12aaa8f"]
    BB16["Block 16\n0x12aaa91\n0x12aaa97"]
    BB17["Block 17\n0x12aaa99\n0x12aaaa0"]
    BB18["Block 18\n0x12aaaa2\n0x12aaaa5"]
    BB19["Block 19\n0x12aaad4\n0x12aaad4"]
    BB20["Block 20\n0x12aab1d\n0x12aab75"]
    BB21["Block 21\n0x12aaad6\n0x12aab0b"]
    BB22["Block 22\n0x12aaaa7\n0x12aaacf"]
    BB23["Block 23\n0x12aab0c\n0x12aab1b"]
    BB24["Block 24\n0x12aab85\n0x12aac19"]
    BB25["Block 25\n0x12aac4f\n0x12aac59"]
    BB26["Block 26\n0x12aac1b\n0x12aac4d"]
    BB27["Block 27\n0x12aac5a\n0x12aacbc"]
    BB28["Block 28\n0x12aacbe\n0x12aacc8"]
    BB29["Block 29\n0x12aaccd\n0x12aacd0"]
    BB30["Block 30\n0x12aacd2\n0x12aacd2"]
    BB31["Block 31\n0x12aacdf\n0x12aace2"]
    BB32["Block 32\n0x12aacd3\n0x12aace4"]
    BB33["Block 33\n0x12aad20\n0x12aad20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB33
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa950 | 0x12aa96d | 0 | 2 |
| 1 | 0x12aa973 | 0x12aa975 | 1 | 2 |
| 2 | 0x12aa977 | 0x12aa97e | 1 | 2 |
| 3 | 0x12aace6 | 0x12aacf4 | 2 | 2 |
| 4 | 0x12aacf6 | 0x12aad00 | 1 | 1 |
| 5 | 0x12aad03 | 0x12aad1d | 2 | 1 |
| 6 | 0x12aa984 | 0x12aa9d6 | 2 | 2 |
| 7 | 0x12aa9d8 | 0x12aa9ea | 1 | 1 |
| 8 | 0x12aa9eb | 0x12aaa00 | 2 | 2 |
| 9 | 0x12aaa02 | 0x12aaa25 | 1 | 1 |
| 10 | 0x12aaa28 | 0x12aaa6c | 2 | 2 |
| 11 | 0x12aab77 | 0x12aab84 | 1 | 1 |
| 12 | 0x12aaa72 | 0x12aaa83 | 1 | 2 |
| 13 | 0x12aaa85 | 0x12aaa85 | 1 | 1 |
| 14 | 0x12aaa89 | 0x12aaa8b | 2 | 2 |
| 15 | 0x12aaa8d | 0x12aaa8f | 1 | 2 |
| 16 | 0x12aaa91 | 0x12aaa97 | 1 | 2 |
| 17 | 0x12aaa99 | 0x12aaaa0 | 4 | 2 |
| 18 | 0x12aaaa2 | 0x12aaaa5 | 1 | 2 |
| 19 | 0x12aaad4 | 0x12aaad4 | 2 | 2 |
| 20 | 0x12aab1d | 0x12aab75 | 1 | 1 |
| 21 | 0x12aaad6 | 0x12aab0b | 1 | 1 |
| 22 | 0x12aaaa7 | 0x12aaacf | 1 | 1 |
| 23 | 0x12aab0c | 0x12aab1b | 2 | 1 |
| 24 | 0x12aab85 | 0x12aac19 | 3 | 2 |
| 25 | 0x12aac4f | 0x12aac59 | 1 | 1 |
| 26 | 0x12aac1b | 0x12aac4d | 1 | 1 |
| 27 | 0x12aac5a | 0x12aacbc | 2 | 2 |
| 28 | 0x12aacbe | 0x12aacc8 | 1 | 0 |
| 29 | 0x12aaccd | 0x12aacd0 | 1 | 2 |
| 30 | 0x12aacd2 | 0x12aacd2 | 1 | 0 |
| 31 | 0x12aacdf | 0x12aace2 | 1 | 2 |
| 32 | 0x12aacd3 | 0x12aace4 | 1 | 0 |
| 33 | 0x12aad20 | 0x12aad20 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar6` | local | 3 |
| `sVar4` | local | 7 |
| `sVar5` | local | 1 |
| `uStack_228` | local | 54 |
| `uStack_8` | local | 56 |
| `uVar7` | local | 4 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x155774e, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x12ac070, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x12ac070, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x12ac070, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x12ac070, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x12aa729, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |

## Call Graph

```mermaid
flowchart LR
    __assert["__assert"]
    FUN_011d1dc0_caller["FUN_011d1dc0"]
    FUN_011d1dc0_caller --> __assert
    FUN_011d1ea0_caller["FUN_011d1ea0"]
    FUN_011d1ea0_caller --> __assert
    FUN_0115b460_callee["FUN_0115b460"]
    __assert -->|"call"| FUN_0115b460_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
    None_callee[""]
    __assert --->|"indirect"| None_callee
    FUN_0115b460_callee["FUN_0115b460"]
    __assert -->|"call"| FUN_0115b460_callee
    _strlen_callee["_strlen"]
    __assert -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __assert -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    __assert -->|"call"| _strncpy_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
    _strlen_callee["_strlen"]
    __assert -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __assert -->|"call"| _strlen_callee
    _strncat_callee["_strncat"]
    __assert -->|"call"| _strncat_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
    _strncat_callee["_strncat"]
    __assert -->|"call"| _strncat_callee
    FUN_0115b470_callee["FUN_0115b470"]
    __assert -->|"call"| FUN_0115b470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d1dc0` | `—` | `0x11d1dc0` |
| `FUN_011d1ea0` | `—` | `0x11d1ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12aa990` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aa9a2` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aa9b3` | No | No |  |
| `(ram, 0x155774e, 4)` | `—` | `(ram, 0x155774e, 4)` | `0x12aa9ce` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12aa9e4` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aa9f4` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aaa05` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x12aaa20` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aaa31` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aaa43` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aaa54` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aaa5d` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aaa72` | No | No |  |
| `_strncat` | `—` | `0x12ac070` | `0x12aaab5` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aaac7` | No | No |  |
| `_strncat` | `—` | `0x12ac070` | `0x12aaaec` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aaafe` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aab13` | No | No |  |
| `_strncat` | `—` | `0x12ac070` | `0x12aab27` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aab39` | No | No |  |
| `_strncat` | `—` | `0x12ac070` | `0x12aab4a` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aab5c` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aab6d` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aab7e` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aab92` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aaba3` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aabb4` | No | No |  |
| `__itoa` | `—` | `0x12aa729` | `0x12aabc5` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aabd7` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aabe8` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aabf0` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aabfe` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aac1c` | No | No |  |
| `_strncat` | `—` | `0x12ac070` | `0x12aac33` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aac45` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aac53` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aac67` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aac78` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aac8a` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x12aac9b` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x11632bb` | `0x12aacb1` | No | No |  |
| `_raise` | `—` | `0x1165ad4` | `0x12aacc0` | No | No |  |
| `__exit` | `—` | `0x115afcc` | `0x12aacc8` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x12aacd2` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x12aacd2` | Yes | No |  |
| `_setvbuf` | `—` | `0x12abfc0` | `0x12aacfb` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x12aad12` | No | No |  |
| `_fflush` | `—` | `0x115cc84` | `0x12aad18` | No | No |  |
| `_abort` | `—` | `0x11632a3` | `0x12aad20` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d1dea` | FUN_011d1dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1ec9` | FUN_011d1ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
