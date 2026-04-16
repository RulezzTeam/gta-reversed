# Function: `FUN_0107e720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107e720` |
| **Signature** | `undefined FUN_0107e720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x107e720\n0x107e74a"]
    BB1["Block 1\n0x107e750\n0x107e771"]
    BB2["Block 2\n0x107e786\n0x107e786"]
    BB3["Block 3\n0x107e773\n0x107e784"]
    BB4["Block 4\n0x107e790\n0x107e7b6"]
    BB5["Block 5\n0x107e7bc\n0x107e7ce"]
    BB6["Block 6\n0x107e7d7\n0x107e7f4"]
    BB7["Block 7\n0x107e817\n0x107e825"]
    BB8["Block 8\n0x107e828\n0x107e828"]
    BB9["Block 9\n0x107e828\n0x107e828"]
    BB10["Block 10\n0x107e82a\n0x107e8c6"]
    BB11["Block 11\n0x107e8e6\n0x107e927"]
    BB12["Block 12\n0x107e8c8\n0x107e927"]
    BB13["Block 13\n0x107e7f6\n0x107e927"]
    BB14["Block 14\n0x107e7d0\n0x107e927"]
    BB15["Block 15\n0x107e917\n0x107e927"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107e720 | 0x107e74a | 0 | 2 |
| 1 | 0x107e750 | 0x107e771 | 1 | 2 |
| 2 | 0x107e786 | 0x107e786 | 1 | 1 |
| 3 | 0x107e773 | 0x107e784 | 1 | 1 |
| 4 | 0x107e790 | 0x107e7b6 | 2 | 2 |
| 5 | 0x107e7bc | 0x107e7ce | 1 | 2 |
| 6 | 0x107e7d7 | 0x107e7f4 | 1 | 2 |
| 7 | 0x107e817 | 0x107e825 | 1 | 1 |
| 8 | 0x107e828 | 0x107e828 | 2 | 2 |
| 9 | 0x107e828 | 0x107e828 | 1 | 1 |
| 10 | 0x107e82a | 0x107e8c6 | 1 | 2 |
| 11 | 0x107e8e6 | 0x107e927 | 1 | 0 |
| 12 | 0x107e8c8 | 0x107e927 | 1 | 0 |
| 13 | 0x107e7f6 | 0x107e927 | 1 | 0 |
| 14 | 0x107e7d0 | 0x107e927 | 1 | 0 |
| 15 | 0x107e917 | 0x107e927 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_8e` | local | 5 |
| `cVar1` | local | 1 |
| `iStack_149c` | local | 3 |
| `iStack_88` | local | 13 |
| `iVar2` | local | 5 |
| `puStack_c` | local | 18 |
| `puVar4` | local | 3 |
| `pvStack_10` | local | 19 |
| `pvStack_8c` | local | 15 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 9 |
| `uStack_1c` | local | 9 |
| `uStack_20` | local | 9 |
| `uStack_68` | local | 9 |
| `uStack_8` | local | 22 |
| `uStack_8d` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x107ebf0, 8) |
| call_arg | callee: (ram, 0x107e930, 8) |
| call_arg | callee: (ram, 0x107ea20, 8) |
| call_arg | callee: (ram, 0x107ebd0, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xcc1170, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x1557832, 4) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| call_arg | callee: (ram, 0x1557632, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107e720["FUN_0107e720"]
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_0107e720
    operator_new_callee["operator_new"]
    FUN_0107e720 -->|"call"| operator_new_callee
    FUN_0107ebf0_callee["FUN_0107ebf0"]
    FUN_0107e720 -->|"call"| FUN_0107ebf0_callee
    FUN_0107e930_callee["FUN_0107e930"]
    FUN_0107e720 -->|"call"| FUN_0107e930_callee
    FUN_0107ea20_callee["FUN_0107ea20"]
    FUN_0107e720 -->|"call"| FUN_0107ea20_callee
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    FUN_0107e720 -->|"call"| FUN_0107ebd0_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_0107e720 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_0107e720 -->|"call"| FUN_00cc1170_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_0107e720 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_0107e720 -->|"call"| FUN_00d42660_callee
    None_callee[""]
    FUN_0107e720 --->|"indirect"| None_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_0107e720 -->|"call"| FUN_00d42820_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_0107e720 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    None_callee[""]
    FUN_0107e720 --->|"indirect"| None_callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_0107e720 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x107e755` | No | No |  |
| `FUN_0107ebf0` | `—` | `0x107ebf0` | `0x107e779` | No | No |  |
| `FUN_0107e930` | `—` | `0x107e930` | `0x107e7c1` | No | No |  |
| `FUN_0107ea20` | `—` | `0x107ea20` | `0x107e7db` | No | No |  |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0x107e7ed` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x107e807` | No | No |  |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x107e84b` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x107e85d` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x107e895` | No | No |  |
| `(ram, 0x1557832, 4)` | `—` | `(ram, 0x1557832, 4)` | `0x107e89d` | Yes | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x107e8b8` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x107e8d9` | No | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x107e8f3` | Yes | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x107e90a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107df2f` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
