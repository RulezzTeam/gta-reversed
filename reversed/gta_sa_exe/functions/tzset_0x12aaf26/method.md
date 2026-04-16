# Function: `__tzset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aaf26` |
| **Signature** | `void __tzset(void)` |
| **Return Type** | `void` |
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
 __tzset

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x12aaf26\n0x12aaf5c"]
    BB1["Block 1\n0x12aaf62\n0x12aaf64"]
    BB2["Block 2\n0x12ab07f\n0x12ab086"]
    BB3["Block 3\n0x12ab088\n0x12ab08f"]
    BB4["Block 4\n0x12ab095\n0x12ab0a3"]
    BB5["Block 5\n0x12ab174\n0x12ab178"]
    BB6["Block 6\n0x12ab0a9\n0x12ab0cc"]
    BB7["Block 7\n0x12ab0ce\n0x12ab0d5"]
    BB8["Block 8\n0x12ab0da\n0x12ab0e1"]
    BB9["Block 9\n0x12ab0e3\n0x12ab0ea"]
    BB10["Block 10\n0x12ab0fe\n0x12ab104"]
    BB11["Block 11\n0x12ab0ec\n0x12ab0fc"]
    BB12["Block 12\n0x12ab10a\n0x12ab12a"]
    BB13["Block 13\n0x12ab12c\n0x12ab12f"]
    BB14["Block 14\n0x12ab13b\n0x12ab140"]
    BB15["Block 15\n0x12ab131\n0x12ab139"]
    BB16["Block 16\n0x12ab142\n0x12ab15c"]
    BB17["Block 17\n0x12ab15e\n0x12ab161"]
    BB18["Block 18\n0x12ab163\n0x12ab178"]
    BB19["Block 19\n0x12aaf6a\n0x12aaf71"]
    BB20["Block 20\n0x12aaf73\n0x12aaf7e"]
    BB21["Block 21\n0x12ab174\n0x12ab178"]
    BB22["Block 22\n0x12aaf84\n0x12aaf8b"]
    BB23["Block 23\n0x12aaf8d\n0x12aaf93"]
    BB24["Block 24\n0x12aaf94\n0x12aafaa"]
    BB25["Block 25\n0x12ab174\n0x12ab178"]
    BB26["Block 26\n0x12aafb0\n0x12aafd6"]
    BB27["Block 27\n0x12aafd8\n0x12aafdf"]
    BB28["Block 28\n0x12aafe0\n0x12aafed"]
    BB29["Block 29\n0x12aaff2\n0x12aaff6"]
    BB30["Block 30\n0x12aaff8\n0x12aaffa"]
    BB31["Block 31\n0x12aaffc\n0x12aaffe"]
    BB32["Block 32\n0x12ab000\n0x12ab001"]
    BB33["Block 33\n0x12ab003\n0x12ab006"]
    BB34["Block 34\n0x12ab008\n0x12ab019"]
    BB35["Block 35\n0x12ab020\n0x12ab024"]
    BB36["Block 36\n0x12ab01b\n0x12ab01d"]
    BB37["Block 37\n0x12ab01f\n0x12ab01f"]
    BB38["Block 38\n0x12ab026\n0x12ab029"]
    BB39["Block 39\n0x12ab02b\n0x12ab039"]
    BB40["Block 40\n0x12ab040\n0x12ab044"]
    BB41["Block 41\n0x12ab03b\n0x12ab03d"]
    BB42["Block 42\n0x12ab03f\n0x12ab03f"]
    BB43["Block 43\n0x12ab046\n0x12ab049"]
    BB44["Block 44\n0x12ab04b\n0x12ab04b"]
    BB45["Block 45\n0x12ab051\n0x12ab05b"]
    BB46["Block 46\n0x12ab061\n0x12ab178"]
    BB47["Block 47\n0x12ab16d\n0x12ab178"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB25
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB47
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB47
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB29
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB35
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB40
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aaf26 | 0x12aaf5c | 0 | 2 |
| 1 | 0x12aaf62 | 0x12aaf64 | 1 | 2 |
| 2 | 0x12ab07f | 0x12ab086 | 2 | 2 |
| 3 | 0x12ab088 | 0x12ab08f | 1 | 1 |
| 4 | 0x12ab095 | 0x12ab0a3 | 2 | 2 |
| 5 | 0x12ab174 | 0x12ab178 | 1 | 0 |
| 6 | 0x12ab0a9 | 0x12ab0cc | 1 | 2 |
| 7 | 0x12ab0ce | 0x12ab0d5 | 1 | 1 |
| 8 | 0x12ab0da | 0x12ab0e1 | 2 | 2 |
| 9 | 0x12ab0e3 | 0x12ab0ea | 1 | 2 |
| 10 | 0x12ab0fe | 0x12ab104 | 2 | 1 |
| 11 | 0x12ab0ec | 0x12ab0fc | 1 | 1 |
| 12 | 0x12ab10a | 0x12ab12a | 2 | 2 |
| 13 | 0x12ab12c | 0x12ab12f | 1 | 2 |
| 14 | 0x12ab13b | 0x12ab140 | 2 | 1 |
| 15 | 0x12ab131 | 0x12ab139 | 1 | 1 |
| 16 | 0x12ab142 | 0x12ab15c | 2 | 2 |
| 17 | 0x12ab15e | 0x12ab161 | 1 | 2 |
| 18 | 0x12ab163 | 0x12ab178 | 1 | 0 |
| 19 | 0x12aaf6a | 0x12aaf71 | 1 | 2 |
| 20 | 0x12aaf73 | 0x12aaf7e | 1 | 2 |
| 21 | 0x12ab174 | 0x12ab178 | 1 | 0 |
| 22 | 0x12aaf84 | 0x12aaf8b | 1 | 2 |
| 23 | 0x12aaf8d | 0x12aaf93 | 1 | 1 |
| 24 | 0x12aaf94 | 0x12aafaa | 3 | 2 |
| 25 | 0x12ab174 | 0x12ab178 | 1 | 0 |
| 26 | 0x12aafb0 | 0x12aafd6 | 1 | 2 |
| 27 | 0x12aafd8 | 0x12aafdf | 1 | 1 |
| 28 | 0x12aafe0 | 0x12aafed | 2 | 1 |
| 29 | 0x12aaff2 | 0x12aaff6 | 2 | 2 |
| 30 | 0x12aaff8 | 0x12aaffa | 1 | 2 |
| 31 | 0x12aaffc | 0x12aaffe | 1 | 2 |
| 32 | 0x12ab000 | 0x12ab001 | 2 | 1 |
| 33 | 0x12ab003 | 0x12ab006 | 2 | 2 |
| 34 | 0x12ab008 | 0x12ab019 | 1 | 1 |
| 35 | 0x12ab020 | 0x12ab024 | 2 | 2 |
| 36 | 0x12ab01b | 0x12ab01d | 1 | 2 |
| 37 | 0x12ab01f | 0x12ab01f | 1 | 1 |
| 38 | 0x12ab026 | 0x12ab029 | 2 | 2 |
| 39 | 0x12ab02b | 0x12ab039 | 1 | 1 |
| 40 | 0x12ab040 | 0x12ab044 | 2 | 2 |
| 41 | 0x12ab03b | 0x12ab03d | 1 | 2 |
| 42 | 0x12ab03f | 0x12ab03f | 1 | 1 |
| 43 | 0x12ab046 | 0x12ab049 | 4 | 2 |
| 44 | 0x12ab04b | 0x12ab04b | 1 | 1 |
| 45 | 0x12ab051 | 0x12ab05b | 2 | 2 |
| 46 | 0x12ab061 | 0x12ab178 | 1 | 0 |
| 47 | 0x12ab16d | 0x12ab178 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 12 |
| `_Str1` | local | 1 |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_8` | local | 6 |
| `iVar5` | local | 4 |
| `lVar7` | local | 3 |
| `pcVar4` | local | 1 |
| `sVar6` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ad149, 8) |
| call_arg | callee: (ram, 0x115ce50, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115d2aa, 8) |
| call_arg | callee: (ram, 0x115d2aa, 8) |
| call_arg | callee: (ram, 0x115d2aa, 8) |
| call_arg | callee: (ram, 0x115d310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x15577f2, 4) |
| call_arg | callee: (ram, 0x155770a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0x1535d10, 4) |
| call_arg | callee: (unique, 0x10000206, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0x1535d14, 4) |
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
    FUN_0115b460_callee["FUN_0115b460"]
    __tzset -->|"call"| FUN_0115b460_callee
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
| `___tzset` | `—` | `0x12ab4be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_getenv` | `—` | `0x12ad149` | `0x12aaf52` | No | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x12aaf75` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12aaf8e` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12aaf95` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0x12aaf9c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12aafb2` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x12aafc0` | No | No |  |
| `_atol` | `—` | `0x115d2aa` | `0x12aafe1` | No | No |  |
| `_atol` | `—` | `0x115d2aa` | `0x12ab00a` | No | No |  |
| `_atol` | `—` | `0x115d2aa` | `0x12ab02d` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x12ab06a` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x12ab089` | No | No |  |
| `(ram, 0x15577f2, 4)` | `—` | `(ram, 0x15577f2, 4)` | `0x12ab09a` | Yes | No |  |
| `(ram, 0x155770a, 4)` | `—` | `(ram, 0x155770a, 4)` | `0x12ab126` | Yes | No |  |
| `(unique, 0x10000206, 4)` | `—` | `(unique, 0x10000206, 4)` | `0x12ab158` | Yes | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `PTR_DAT_01535d14` | `0x1535d14` | .data | 564 |
| `PTR_DAT_01535d10` | `0x1535d10` | .data | 468 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ab4c7` | ___tzset | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 2 |
