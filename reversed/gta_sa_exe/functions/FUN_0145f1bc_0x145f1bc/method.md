# Function: `FUN_0145f1bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f1bc` |
| **Signature** | `undefined FUN_0145f1bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x145f1bc\n0x145f1ec"]
    BB1["Block 1\n0x145f1f5\n0x145f1fa"]
    BB2["Block 2\n0x145f200\n0x145f209"]
    BB3["Block 3\n0x145f5c6\n0x145f5c6"]
    BB4["Block 4\n0x145f20f\n0x145f29a"]
    BB5["Block 5\n0x145f2a0\n0x145f2a4"]
    BB6["Block 6\n0x145f2aa\n0x145f345"]
    BB7["Block 7\n0x145f353\n0x145f353"]
    BB8["Block 8\n0x145f347\n0x145f351"]
    BB9["Block 9\n0x145f35d\n0x145f379"]
    BB10["Block 10\n0x145f37b\n0x145f388"]
    BB11["Block 11\n0x145f38d\n0x145f39d"]
    BB12["Block 12\n0x145f39f\n0x145f3ac"]
    BB13["Block 13\n0x145f3b1\n0x145f3ba"]
    BB14["Block 14\n0x145f3bc\n0x145f3c5"]
    BB15["Block 15\n0x145f3cb\n0x145f3d4"]
    BB16["Block 16\n0x145f3d6\n0x145f3df"]
    BB17["Block 17\n0x145f3e5\n0x145f40b"]
    BB18["Block 18\n0x145f411\n0x145f415"]
    BB19["Block 19\n0x145f41b\n0x145f4b6"]
    BB20["Block 20\n0x145f4c4\n0x145f4c4"]
    BB21["Block 21\n0x145f4b8\n0x145f4c2"]
    BB22["Block 22\n0x145f4ce\n0x145f4ea"]
    BB23["Block 23\n0x145f4ec\n0x145f4f9"]
    BB24["Block 24\n0x145f4fe\n0x145f50e"]
    BB25["Block 25\n0x145f510\n0x145f51d"]
    BB26["Block 26\n0x145f522\n0x145f52b"]
    BB27["Block 27\n0x145f52d\n0x145f536"]
    BB28["Block 28\n0x145f53c\n0x145f540"]
    BB29["Block 29\n0x145f542\n0x145f557"]
    BB30["Block 30\n0x145f559\n0x145f562"]
    BB31["Block 31\n0x145f568\n0x145f56c"]
    BB32["Block 32\n0x145f56e\n0x145f583"]
    BB33["Block 33\n0x145f585\n0x145f58e"]
    BB34["Block 34\n0x145f594\n0x145f59b"]
    BB35["Block 35\n0x145f59d\n0x145f5a7"]
    BB36["Block 36\n0x145f5ac\n0x145f5c1"]
    BB37["Block 37\n0x145f1ee\n0x145f1f0"]
    BB38["Block 38\n0x145f5c8\n0x145f5d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB37
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB38
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB2
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f1bc | 0x145f1ec | 0 | 2 |
| 1 | 0x145f1f5 | 0x145f1fa | 1 | 1 |
| 2 | 0x145f200 | 0x145f209 | 2 | 2 |
| 3 | 0x145f5c6 | 0x145f5c6 | 1 | 1 |
| 4 | 0x145f20f | 0x145f29a | 1 | 2 |
| 5 | 0x145f2a0 | 0x145f2a4 | 1 | 2 |
| 6 | 0x145f2aa | 0x145f345 | 1 | 2 |
| 7 | 0x145f353 | 0x145f353 | 2 | 1 |
| 8 | 0x145f347 | 0x145f351 | 1 | 1 |
| 9 | 0x145f35d | 0x145f379 | 2 | 2 |
| 10 | 0x145f37b | 0x145f388 | 1 | 1 |
| 11 | 0x145f38d | 0x145f39d | 2 | 2 |
| 12 | 0x145f39f | 0x145f3ac | 1 | 1 |
| 13 | 0x145f3b1 | 0x145f3ba | 2 | 2 |
| 14 | 0x145f3bc | 0x145f3c5 | 1 | 1 |
| 15 | 0x145f3cb | 0x145f3d4 | 2 | 2 |
| 16 | 0x145f3d6 | 0x145f3df | 1 | 1 |
| 17 | 0x145f3e5 | 0x145f40b | 3 | 2 |
| 18 | 0x145f411 | 0x145f415 | 1 | 2 |
| 19 | 0x145f41b | 0x145f4b6 | 1 | 2 |
| 20 | 0x145f4c4 | 0x145f4c4 | 2 | 1 |
| 21 | 0x145f4b8 | 0x145f4c2 | 1 | 1 |
| 22 | 0x145f4ce | 0x145f4ea | 2 | 2 |
| 23 | 0x145f4ec | 0x145f4f9 | 1 | 1 |
| 24 | 0x145f4fe | 0x145f50e | 2 | 2 |
| 25 | 0x145f510 | 0x145f51d | 1 | 1 |
| 26 | 0x145f522 | 0x145f52b | 2 | 2 |
| 27 | 0x145f52d | 0x145f536 | 1 | 1 |
| 28 | 0x145f53c | 0x145f540 | 2 | 2 |
| 29 | 0x145f542 | 0x145f557 | 1 | 2 |
| 30 | 0x145f559 | 0x145f562 | 1 | 1 |
| 31 | 0x145f568 | 0x145f56c | 3 | 2 |
| 32 | 0x145f56e | 0x145f583 | 1 | 2 |
| 33 | 0x145f585 | 0x145f58e | 1 | 1 |
| 34 | 0x145f594 | 0x145f59b | 4 | 2 |
| 35 | 0x145f59d | 0x145f5a7 | 1 | 1 |
| 36 | 0x145f5ac | 0x145f5c1 | 2 | 1 |
| 37 | 0x145f1ee | 0x145f1f0 | 1 | 1 |
| 38 | 0x145f5c8 | 0x145f5d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_1a0` | local | 38 |
| `bVar1` | local | 8 |
| `bVar2` | local | 8 |
| `bVar3` | local | 8 |
| `bVar4` | local | 8 |
| `cStack_15e9` | local | 37 |
| `cStack_1625` | local | 37 |
| `cStack_1680` | local | 3 |
| `cStack_1694` | local | 3 |
| `iStack_114` | local | 38 |
| `iStack_1e4` | local | 39 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar6` | local | 4 |
| `pcVar7` | local | 2 |
| `puStack_c` | local | 38 |
| `pvStack_10` | local | 39 |
| `uStack_14` | local | 38 |
| `uStack_19c` | local | 46 |
| `uStack_8` | local | 42 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char * |
| parameter | param_6 | char * |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145e44c, 8) |
| call_arg | callee: (ram, 0x145e58c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x30c083ce, 4) |
| call_arg | callee: (ram, 0x145e5cc, 8) |
| call_arg | callee: (ram, 0x145f5dc, 8) |
| call_arg | callee: (ram, 0x145f5dc, 8) |
| call_arg | callee: (ram, 0x145b07c, 8) |
| call_arg | callee: (ram, 0x145b07c, 8) |
| call_arg | callee: (ram, 0x1472f2c, 8) |
| call_arg | callee: (ram, 0x145b05c, 8) |
| call_arg | callee: (ram, 0x145b05c, 8) |
| call_arg | callee: (ram, 0x145e64c, 8) |
| call_arg | callee: (ram, 0x145effc, 8) |
| call_arg | callee: (ram, 0x145effc, 8) |
| call_arg | callee: (ram, 0x145b07c, 8) |
| call_arg | callee: (ram, 0x145b07c, 8) |
| call_arg | callee: (ram, 0x1472f2c, 8) |
| call_arg | callee: (ram, 0x145b05c, 8) |
| call_arg | callee: (ram, 0x145b05c, 8) |
| call_arg | callee: (ram, 0x1472f2c, 8) |
| call_arg | callee: (ram, 0x1472f2c, 8) |
| call_arg | callee: (ram, 0x145fbcc, 8) |
| call_arg | callee: (ram, 0x145e60c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f1bc["FUN_0145f1bc"]
    FUN_0145f84c_caller["FUN_0145f84c"]
    FUN_0145f84c_caller --> FUN_0145f1bc
    FUN_0145e44c_callee["FUN_0145e44c"]
    FUN_0145f1bc -->|"call"| FUN_0145e44c_callee
    FUN_0145e58c_callee["FUN_0145e58c"]
    FUN_0145f1bc -->|"call"| FUN_0145e58c_callee
    allocator___callee["allocator<>"]
    FUN_0145f1bc -->|"call"| allocator___callee
    None_callee[""]
    FUN_0145f1bc --->|"indirect"| None_callee
    FUN_0145e5cc_callee["FUN_0145e5cc"]
    FUN_0145f1bc -->|"call"| FUN_0145e5cc_callee
    FUN_0145f5dc_callee["FUN_0145f5dc"]
    FUN_0145f1bc -->|"call"| FUN_0145f5dc_callee
    FUN_0145f5dc_callee["FUN_0145f5dc"]
    FUN_0145f1bc -->|"call"| FUN_0145f5dc_callee
    FUN_0145b07c_callee["FUN_0145b07c"]
    FUN_0145f1bc -->|"call"| FUN_0145b07c_callee
    FUN_0145b07c_callee["FUN_0145b07c"]
    FUN_0145f1bc -->|"call"| FUN_0145b07c_callee
    __stricmp_callee["__stricmp"]
    FUN_0145f1bc -->|"call"| __stricmp_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_0145f1bc -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_0145f1bc -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    FUN_0145e64c_callee["FUN_0145e64c"]
    FUN_0145f1bc -->|"call"| FUN_0145e64c_callee
    FUN_0145effc_callee["FUN_0145effc"]
    FUN_0145f1bc -->|"call"| FUN_0145effc_callee
    FUN_0145effc_callee["FUN_0145effc"]
    FUN_0145f1bc -->|"call"| FUN_0145effc_callee
    FUN_0145b07c_callee["FUN_0145b07c"]
    FUN_0145f1bc -->|"call"| FUN_0145b07c_callee
    FUN_0145b07c_callee["FUN_0145b07c"]
    FUN_0145f1bc -->|"call"| FUN_0145b07c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f84c` | `—` | `0x145f84c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145e44c` | `—` | `0x145e44c` | `0x145f1f5` | No | No |  |
| `FUN_0145e58c` | `—` | `0x145e58c` | `0x145f223` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x145f265` | No | No |  |
| `(const, 0x30c083ce, 4)` | `—` | `(const, 0x30c083ce, 4)` | `0x145f26b` | Yes | No |  |
| `FUN_0145e5cc` | `—` | `0x145e5cc` | `0x145f284` | No | No |  |
| `FUN_0145f5dc` | `—` | `0x145f5dc` | `0x145f2b8` | No | No |  |
| `FUN_0145f5dc` | `—` | `0x145f5dc` | `0x145f2f3` | No | No |  |
| `FUN_0145b07c` | `—` | `0x145b07c` | `0x145f329` | No | No |  |
| `FUN_0145b07c` | `—` | `0x145b07c` | `0x145f335` | No | No |  |
| `__stricmp` | `—` | `0x1472f2c` | `0x145f33b` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | `0x145f388` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | `0x145f3ac` | No | No |  |
| `FUN_0145e64c` | `—` | `0x145e64c` | `0x145f401` | No | No |  |
| `FUN_0145effc` | `—` | `0x145effc` | `0x145f429` | No | No |  |
| `FUN_0145effc` | `—` | `0x145effc` | `0x145f464` | No | No |  |
| `FUN_0145b07c` | `—` | `0x145b07c` | `0x145f49a` | No | No |  |
| `FUN_0145b07c` | `—` | `0x145b07c` | `0x145f4a6` | No | No |  |
| `__stricmp` | `—` | `0x1472f2c` | `0x145f4ac` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | `0x145f4f9` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | `0x145f51d` | No | No |  |
| `__stricmp` | `—` | `0x1472f2c` | `0x145f54d` | No | No |  |
| `__stricmp` | `—` | `0x1472f2c` | `0x145f579` | No | No |  |
| `FUN_0145fbcc` | `—` | `0x145fbcc` | `0x145f5a7` | No | No |  |
| `FUN_0145e60c` | `—` | `0x145e60c` | `0x145f5b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f8e6` | FUN_0145f84c | — | UNCONDITIONAL_CALL | Yes | Yes |
