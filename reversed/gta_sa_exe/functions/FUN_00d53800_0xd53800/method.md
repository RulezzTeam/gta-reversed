# Function: `FUN_00d53800`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53800` |
| **Signature** | `undefined FUN_00d53800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xd53800\n0xd53800"]
    BB1["Block 1\n0xd53914\n0xd53a1d"]
    BB2["Block 2\n0xd53806\n0xd53912"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53800 | 0xd53800 | 0 | 2 |
| 1 | 0xd53914 | 0xd53a1d | 1 | 0 |
| 2 | 0xd53806 | 0xd53912 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 16 |
| `pvStack_10` | local | 16 |
| `uStackY_40` | local | 12 |
| `uStack_14` | local | 16 |
| `uStack_8` | local | 20 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |
| parameter | param_2 | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1100, 8) |
| call_arg | callee: (ram, 0xd53d90, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0xcc1100, 8) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xcc1100, 8) |
| call_arg | callee: (ram, 0xd53d90, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0xcc1100, 8) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53800["FUN_00d53800"]
    FUN_00d4ee7e_caller["FUN_00d4ee7e"]
    FUN_00d4ee7e_caller --> FUN_00d53800
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_00d53800 -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
    FUN_00d53d90_callee["FUN_00d53d90"]
    FUN_00d53800 -->|"call"| FUN_00d53d90_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_00d53800 -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_00d53800 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_00d53800 -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
    FUN_00d53d90_callee["FUN_00d53d90"]
    FUN_00d53800 -->|"call"| FUN_00d53d90_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_00d53800 -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_00d53800 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d4ee7e` | `—` | `0xd4ee7e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0xd53861` | No | No |  |
| `FUN_00d53d90` | `—` | `0xd53d90` | `0xd5389d` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0xd538b4` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0xd538db` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0xd5396c` | No | No |  |
| `FUN_00d53d90` | `—` | `0xd53d90` | `0xd539a8` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0xd539bf` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0xd539e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd4ee96` | FUN_00d4ee7e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd53914` | FUN_00d53800 | FUN_00d53800 | — | CONDITIONAL_JUMP | No | Yes |
