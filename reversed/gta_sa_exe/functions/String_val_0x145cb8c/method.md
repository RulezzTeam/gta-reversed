# Function: `_String_val<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145cb8c` |
| **Signature** | `undefined _String_val<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 protected: __thiscall std::_String_val<char,class std::allocator<char> >::_String_val<char,class std::allocator<char> >(class std::allocator<char>)
 protected: __thiscall std::_String_val<unsigned short,class std::allocator<unsigned short> >::_String_val<unsigned short,class std::allocator<unsigned short> >(class std::allocator<unsigned short>)
 protected: __thiscall std::_String_val<wchar_t,class std::allocator<wchar_t> >::_String_val<wchar_t,class std::allocator<wchar_t> >(class std::allocator<wchar_t>)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145cb8c\n0x145cba5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145cb8c | 0x145cba5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b3ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _String_val__["_String_val<>"]
    FUN_0145a51c_caller["FUN_0145a51c"]
    FUN_0145a51c_caller --> _String_val__
    basic_string___caller["basic_string<>"]
    basic_string___caller --> _String_val__
    FUN_0145fb7c_caller["FUN_0145fb7c"]
    FUN_0145fb7c_caller --> _String_val__
    FUN_014720dc_caller["FUN_014720dc"]
    FUN_014720dc_caller --> _String_val__
    basic_string___caller["basic_string<>"]
    basic_string___caller --> _String_val__
    FUN_0145c93c_caller["FUN_0145c93c"]
    FUN_0145c93c_caller --> _String_val__
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> _String_val__
    allocator___callee["allocator<>"]
    _String_val__ -->|"call"| allocator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a51c` | `—` | `0x145a51c` |
| `basic_string<>` | `—` | `0x145fb0c` |
| `FUN_0145fb7c` | `—` | `0x145fb7c` |
| `FUN_014720dc` | `—` | `0x14720dc` |
| `basic_string<>` | `—` | `0x145b57c` |
| `FUN_0145c93c` | `—` | `0x145c93c` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b00c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x145b3ec` | `0x145cb9a` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a530` | FUN_0145a51c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b024` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b590` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c950` | FUN_0145c93c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14720f0` | FUN_014720dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fb20` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fb90` | FUN_0145fb7c | — | UNCONDITIONAL_CALL | Yes | Yes |
