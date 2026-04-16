# Function: `FUN_01096ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096ac0` |
| **Signature** | `undefined FUN_01096ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x1096ac0\n0x1096af0"]
    BB1["Block 1\n0x1096af9\n0x1096afe"]
    BB2["Block 2\n0x1096b04\n0x1096b0d"]
    BB3["Block 3\n0x1096eca\n0x1096eca"]
    BB4["Block 4\n0x1096b13\n0x1096b9e"]
    BB5["Block 5\n0x1096ba4\n0x1096ba8"]
    BB6["Block 6\n0x1096bae\n0x1096c49"]
    BB7["Block 7\n0x1096c57\n0x1096c57"]
    BB8["Block 8\n0x1096c4b\n0x1096c55"]
    BB9["Block 9\n0x1096c61\n0x1096c7d"]
    BB10["Block 10\n0x1096c7f\n0x1096c8c"]
    BB11["Block 11\n0x1096c91\n0x1096ca1"]
    BB12["Block 12\n0x1096ca3\n0x1096cb0"]
    BB13["Block 13\n0x1096cb5\n0x1096cbe"]
    BB14["Block 14\n0x1096cc0\n0x1096cc9"]
    BB15["Block 15\n0x1096ccf\n0x1096cd8"]
    BB16["Block 16\n0x1096cda\n0x1096ce3"]
    BB17["Block 17\n0x1096ce9\n0x1096d0f"]
    BB18["Block 18\n0x1096d15\n0x1096d19"]
    BB19["Block 19\n0x1096d1f\n0x1096dba"]
    BB20["Block 20\n0x1096dc8\n0x1096dc8"]
    BB21["Block 21\n0x1096dbc\n0x1096dc6"]
    BB22["Block 22\n0x1096dd2\n0x1096dee"]
    BB23["Block 23\n0x1096df0\n0x1096dfd"]
    BB24["Block 24\n0x1096e02\n0x1096e12"]
    BB25["Block 25\n0x1096e14\n0x1096e21"]
    BB26["Block 26\n0x1096e26\n0x1096e2f"]
    BB27["Block 27\n0x1096e31\n0x1096e3a"]
    BB28["Block 28\n0x1096e40\n0x1096e44"]
    BB29["Block 29\n0x1096e46\n0x1096e5b"]
    BB30["Block 30\n0x1096e5d\n0x1096e66"]
    BB31["Block 31\n0x1096e6c\n0x1096e70"]
    BB32["Block 32\n0x1096e72\n0x1096e87"]
    BB33["Block 33\n0x1096e89\n0x1096e92"]
    BB34["Block 34\n0x1096e98\n0x1096e9f"]
    BB35["Block 35\n0x1096ea1\n0x1096eab"]
    BB36["Block 36\n0x1096eb0\n0x1096ec5"]
    BB37["Block 37\n0x1096af2\n0x1096af4"]
    BB38["Block 38\n0x1096ecc\n0x1096ed9"]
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
| 0 | 0x1096ac0 | 0x1096af0 | 0 | 2 |
| 1 | 0x1096af9 | 0x1096afe | 1 | 1 |
| 2 | 0x1096b04 | 0x1096b0d | 2 | 2 |
| 3 | 0x1096eca | 0x1096eca | 1 | 1 |
| 4 | 0x1096b13 | 0x1096b9e | 1 | 2 |
| 5 | 0x1096ba4 | 0x1096ba8 | 1 | 2 |
| 6 | 0x1096bae | 0x1096c49 | 1 | 2 |
| 7 | 0x1096c57 | 0x1096c57 | 2 | 1 |
| 8 | 0x1096c4b | 0x1096c55 | 1 | 1 |
| 9 | 0x1096c61 | 0x1096c7d | 2 | 2 |
| 10 | 0x1096c7f | 0x1096c8c | 1 | 1 |
| 11 | 0x1096c91 | 0x1096ca1 | 2 | 2 |
| 12 | 0x1096ca3 | 0x1096cb0 | 1 | 1 |
| 13 | 0x1096cb5 | 0x1096cbe | 2 | 2 |
| 14 | 0x1096cc0 | 0x1096cc9 | 1 | 1 |
| 15 | 0x1096ccf | 0x1096cd8 | 2 | 2 |
| 16 | 0x1096cda | 0x1096ce3 | 1 | 1 |
| 17 | 0x1096ce9 | 0x1096d0f | 3 | 2 |
| 18 | 0x1096d15 | 0x1096d19 | 1 | 2 |
| 19 | 0x1096d1f | 0x1096dba | 1 | 2 |
| 20 | 0x1096dc8 | 0x1096dc8 | 2 | 1 |
| 21 | 0x1096dbc | 0x1096dc6 | 1 | 1 |
| 22 | 0x1096dd2 | 0x1096dee | 2 | 2 |
| 23 | 0x1096df0 | 0x1096dfd | 1 | 1 |
| 24 | 0x1096e02 | 0x1096e12 | 2 | 2 |
| 25 | 0x1096e14 | 0x1096e21 | 1 | 1 |
| 26 | 0x1096e26 | 0x1096e2f | 2 | 2 |
| 27 | 0x1096e31 | 0x1096e3a | 1 | 1 |
| 28 | 0x1096e40 | 0x1096e44 | 2 | 2 |
| 29 | 0x1096e46 | 0x1096e5b | 1 | 2 |
| 30 | 0x1096e5d | 0x1096e66 | 1 | 1 |
| 31 | 0x1096e6c | 0x1096e70 | 3 | 2 |
| 32 | 0x1096e72 | 0x1096e87 | 1 | 2 |
| 33 | 0x1096e89 | 0x1096e92 | 1 | 1 |
| 34 | 0x1096e98 | 0x1096e9f | 4 | 2 |
| 35 | 0x1096ea1 | 0x1096eab | 1 | 1 |
| 36 | 0x1096eb0 | 0x1096ec5 | 2 | 1 |
| 37 | 0x1096af2 | 0x1096af4 | 1 | 1 |
| 38 | 0x1096ecc | 0x1096ed9 | 2 | 0 |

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
| parameter | param_6 | char * |
| parameter | param_5 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10964e0, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x15576ea, 4) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1096ee0, 8) |
| call_arg | callee: (ram, 0x1096ee0, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0x1096660, 8) |
| call_arg | callee: (ram, 0x1096900, 8) |
| call_arg | callee: (ram, 0x1096900, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| call_arg | callee: (ram, 0x10974a0, 8) |
| call_arg | callee: (ram, 0x1096620, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096ac0["FUN_01096ac0"]
    FUN_01097150_caller["FUN_01097150"]
    FUN_01097150_caller --> FUN_01096ac0
    FUN_010964e0_callee["FUN_010964e0"]
    FUN_01096ac0 -->|"call"| FUN_010964e0_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_01096ac0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_01096ac0 -->|"call"| FUN_00d42660_callee
    None_callee[""]
    FUN_01096ac0 --->|"indirect"| None_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_01096ac0 -->|"call"| FUN_00d42820_callee
    FUN_01096ee0_callee["FUN_01096ee0"]
    FUN_01096ac0 -->|"call"| FUN_01096ee0_callee
    FUN_01096ee0_callee["FUN_01096ee0"]
    FUN_01096ac0 -->|"call"| FUN_01096ee0_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01096ac0 -->|"call"| FUN_00cc1170_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01096ac0 -->|"call"| FUN_00cc1170_callee
    __stricmp_callee["__stricmp"]
    FUN_01096ac0 -->|"call"| __stricmp_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_01096ac0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_01096ac0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    FUN_01096660_callee["FUN_01096660"]
    FUN_01096ac0 -->|"call"| FUN_01096660_callee
    FUN_01096900_callee["FUN_01096900"]
    FUN_01096ac0 -->|"call"| FUN_01096900_callee
    FUN_01096900_callee["FUN_01096900"]
    FUN_01096ac0 -->|"call"| FUN_01096900_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01096ac0 -->|"call"| FUN_00cc1170_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01096ac0 -->|"call"| FUN_00cc1170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097150` | `—` | `0x1097150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010964e0` | `—` | `0x10964e0` | `0x1096af9` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x1096b27` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x1096b69` | No | No |  |
| `(ram, 0x15576ea, 4)` | `—` | `(ram, 0x15576ea, 4)` | `0x1096b6f` | Yes | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x1096b88` | No | No |  |
| `FUN_01096ee0` | `—` | `0x1096ee0` | `0x1096bbc` | No | No |  |
| `FUN_01096ee0` | `—` | `0x1096ee0` | `0x1096bf7` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1096c2d` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1096c39` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0x1096c3f` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1096c8c` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1096cb0` | No | No |  |
| `FUN_01096660` | `—` | `0x1096660` | `0x1096d05` | No | No |  |
| `FUN_01096900` | `—` | `0x1096900` | `0x1096d2d` | No | No |  |
| `FUN_01096900` | `—` | `0x1096900` | `0x1096d68` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1096d9e` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1096daa` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0x1096db0` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1096dfd` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1096e21` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0x1096e51` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0x1096e7d` | No | No |  |
| `FUN_010974a0` | `—` | `0x10974a0` | `0x1096eab` | No | No |  |
| `FUN_01096620` | `—` | `0x1096620` | `0x1096eb7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10971ea` | FUN_01097150 | — | UNCONDITIONAL_CALL | Yes | Yes |
