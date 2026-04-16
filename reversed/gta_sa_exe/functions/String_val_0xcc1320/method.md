# Function: `_String_val<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1320` |
| **Signature** | `undefined _String_val<>(void)` |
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
    BB0["Block 0\n0xcc1320\n0xcc1339"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1320 | 0xcc1339 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _String_val__["_String_val<>"]
    FUN_012a7720_caller["FUN_012a7720"]
    FUN_012a7720_caller --> _String_val__
    basic_string___caller["basic_string<>"]
    basic_string___caller --> _String_val__
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> _String_val__
    FUN_01097430_caller["FUN_01097430"]
    FUN_01097430_caller --> _String_val__
    FUN_01140ee0_caller["FUN_01140ee0"]
    FUN_01140ee0_caller --> _String_val__
    FUN_012a74d0_caller["FUN_012a74d0"]
    FUN_012a74d0_caller --> _String_val__
    FUN_00e3d9d0_caller["FUN_00e3d9d0"]
    FUN_00e3d9d0_caller --> _String_val__
    FUN_01244340_caller["FUN_01244340"]
    FUN_01244340_caller --> _String_val__
    FUN_0108a6e0_caller["FUN_0108a6e0"]
    FUN_0108a6e0_caller --> _String_val__
    FUN_012a77e0_caller["FUN_012a77e0"]
    FUN_012a77e0_caller --> _String_val__
    basic_string___caller["basic_string<>"]
    basic_string___caller --> _String_val__
    FUN_012a4060_caller["FUN_012a4060"]
    FUN_012a4060_caller --> _String_val__
    FUN_012a7620_caller["FUN_012a7620"]
    FUN_012a7620_caller --> _String_val__
    FUN_01021920_caller["FUN_01021920"]
    FUN_01021920_caller --> _String_val__
    allocator___callee["allocator<>"]
    _String_val__ -->|"call"| allocator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7720` | `—` | `0x12a7720` |
| `basic_string<>` | `—` | `0x1088e90` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` |
| `FUN_01097430` | `—` | `0x1097430` |
| `FUN_01140ee0` | `—` | `0x1140ee0` |
| `FUN_012a74d0` | `—` | `0x12a74d0` |
| `FUN_00e3d9d0` | `—` | `0xe3d9d0` |
| `FUN_01244340` | `—` | `0x1244340` |
| `FUN_0108a6e0` | `—` | `0x108a6e0` |
| `FUN_012a77e0` | `—` | `0x12a77e0` |
| `basic_string<>` | `—` | `0xcc1420` |
| `FUN_012a4060` | `—` | `0x12a4060` |
| `FUN_012a7620` | `—` | `0x12a7620` |
| `FUN_01021920` | `—` | `0x1021920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0xcc132e` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1434` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1118` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3d9e4` | FUN_00e3d9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088ea4` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a4074` | FUN_012a4060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021934` | FUN_01021920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a6f4` | FUN_0108a6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097444` | FUN_01097430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140ef4` | FUN_01140ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244358` | FUN_01244340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a74e4` | FUN_012a74d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7634` | FUN_012a7620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7734` | FUN_012a7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a77f4` | FUN_012a77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
