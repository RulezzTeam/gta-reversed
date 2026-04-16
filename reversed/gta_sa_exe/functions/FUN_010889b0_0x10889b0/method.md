# Function: `FUN_010889b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10889b0` |
| **Signature** | `undefined FUN_010889b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x10889b0\n0x10889da"]
    BB1["Block 1\n0x10889e0\n0x10889f1"]
    BB2["Block 2\n0x10889f3\n0x1088b04"]
    BB3["Block 3\n0x1088a0a\n0x1088a0e"]
    BB4["Block 4\n0x1088a10\n0x1088a16"]
    BB5["Block 5\n0x1088a18\n0x1088a1c"]
    BB6["Block 6\n0x1088a1e\n0x1088a24"]
    BB7["Block 7\n0x1088a26\n0x1088a2c"]
    BB8["Block 8\n0x1088a2e\n0x1088b04"]
    BB9["Block 9\n0x1088a45\n0x1088a64"]
    BB10["Block 10\n0x1088a6b\n0x1088a83"]
    BB11["Block 11\n0x1088ae1\n0x1088ae1"]
    BB12["Block 12\n0x1088a85\n0x1088a98"]
    BB13["Block 13\n0x1088aa3\n0x1088ab8"]
    BB14["Block 14\n0x1088ad8\n0x1088ad8"]
    BB15["Block 15\n0x1088aba\n0x1088abe"]
    BB16["Block 16\n0x1088ac0\n0x1088ac6"]
    BB17["Block 17\n0x1088ac8\n0x1088acc"]
    BB18["Block 18\n0x1088ace\n0x1088ad4"]
    BB19["Block 19\n0x1088a9a\n0x1088aa1"]
    BB20["Block 20\n0x1088ae8\n0x1088b04"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10889b0 | 0x10889da | 0 | 2 |
| 1 | 0x10889e0 | 0x10889f1 | 1 | 2 |
| 2 | 0x10889f3 | 0x1088b04 | 1 | 0 |
| 3 | 0x1088a0a | 0x1088a0e | 1 | 2 |
| 4 | 0x1088a10 | 0x1088a16 | 1 | 1 |
| 5 | 0x1088a18 | 0x1088a1c | 2 | 2 |
| 6 | 0x1088a1e | 0x1088a24 | 1 | 1 |
| 7 | 0x1088a26 | 0x1088a2c | 2 | 2 |
| 8 | 0x1088a2e | 0x1088b04 | 1 | 0 |
| 9 | 0x1088a45 | 0x1088a64 | 1 | 1 |
| 10 | 0x1088a6b | 0x1088a83 | 2 | 2 |
| 11 | 0x1088ae1 | 0x1088ae1 | 1 | 1 |
| 12 | 0x1088a85 | 0x1088a98 | 1 | 2 |
| 13 | 0x1088aa3 | 0x1088ab8 | 1 | 2 |
| 14 | 0x1088ad8 | 0x1088ad8 | 1 | 1 |
| 15 | 0x1088aba | 0x1088abe | 1 | 2 |
| 16 | 0x1088ac0 | 0x1088ac6 | 1 | 1 |
| 17 | 0x1088ac8 | 0x1088acc | 2 | 2 |
| 18 | 0x1088ace | 0x1088ad4 | 1 | 1 |
| 19 | 0x1088a9a | 0x1088aa1 | 1 | 1 |
| 20 | 0x1088ae8 | 0x1088b04 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iStack_40` | local | 14 |
| `iStack_48` | local | 4 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_44` | local | 23 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1088e90, 8) |
| call_arg | callee: (ram, 0x1088cf0, 8) |
| call_arg | callee: (ram, 0x1088c00, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x1088e10, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x1139a30, 8) |
| call_arg | callee: (ram, 0x1088b10, 8) |
| call_arg | callee: (ram, 0x107ebd0, 8) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0x1088db0, 8) |
| call_arg | callee: (ram, 0x1088cf0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010889b0["FUN_010889b0"]
    basic_string___callee["basic_string<>"]
    FUN_010889b0 -->|"call"| basic_string___callee
    FUN_01088cf0_callee["FUN_01088cf0"]
    FUN_010889b0 -->|"call"| FUN_01088cf0_callee
    FUN_01088c00_callee["FUN_01088c00"]
    FUN_010889b0 -->|"call"| FUN_01088c00_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_010889b0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_010889b0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_010889b0 -->|"call"| FUN_00cc1170_callee
    FUN_01088e10_callee["FUN_01088e10"]
    FUN_010889b0 -->|"call"| FUN_01088e10_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_010889b0 -->|"call"| FUN_00cc1170_callee
    thunk_FUN_01139a48_callee["thunk_FUN_01139a48"]
    FUN_010889b0 -->|"call"| thunk_FUN_01139a48_callee
    FUN_01088b10_callee["FUN_01088b10"]
    FUN_010889b0 -->|"call"| FUN_01088b10_callee
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    FUN_010889b0 -->|"call"| FUN_0107ebd0_callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_010889b0 -->|"call"| FUN_00cc1170_callee
    FUN_01088db0_callee["FUN_01088db0"]
    FUN_010889b0 -->|"call"| FUN_01088db0_callee
    FUN_01088cf0_callee["FUN_01088cf0"]
    FUN_010889b0 -->|"call"| FUN_01088cf0_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_010889b0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_010889b0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x1088e90` | `0x10889c0` | No | No |  |
| `FUN_01088cf0` | `—` | `0x1088cf0` | `0x10889cd` | No | No |  |
| `FUN_01088c00` | `—` | `0x1088c00` | `0x10889e4` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x10889fd` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1088a38` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1088a48` | No | No |  |
| `FUN_01088e10` | `—` | `0x1088e10` | `0x1088a4e` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1088a59` | No | No |  |
| `thunk_FUN_01139a48` | `—` | `0x1139a30` | `0x1088a5f` | No | Yes | FUN_01139a48 |
| `FUN_01088b10` | `—` | `0x1088b10` | `0x1088a71` | No | No |  |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0x1088a7c` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x1088a88` | No | No |  |
| `FUN_01088db0` | `—` | `0x1088db0` | `0x1088a8e` | No | No |  |
| `FUN_01088cf0` | `—` | `0x1088cf0` | `0x1088aab` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1088af1` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1088af9` | No | No |  |
