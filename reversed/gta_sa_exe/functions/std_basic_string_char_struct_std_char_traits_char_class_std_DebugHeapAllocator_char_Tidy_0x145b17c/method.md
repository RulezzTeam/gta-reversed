# Function: `_Tidy`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b17c` |
| **Signature** | `void _Tidy(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, bool param_1, uint param_2)` |
| **Return Type** | `void` |
| **Namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Class** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::_Tidy(bool,unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | bool | stack[4] |
| 2 | param_2 | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145b17c\n0x145b18b"]
    BB1["Block 1\n0x145b18f\n0x145b196"]
    BB2["Block 2\n0x145b198\n0x145b1a5"]
    BB3["Block 3\n0x145b1a7\n0x145b1bb"]
    BB4["Block 4\n0x145b1be\n0x145b1cf"]
    BB5["Block 5\n0x145b1d4\n0x145b1ed"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b17c | 0x145b18b | 0 | 2 |
| 1 | 0x145b18f | 0x145b196 | 1 | 2 |
| 2 | 0x145b198 | 0x145b1a5 | 1 | 2 |
| 3 | 0x145b1a7 | 0x145b1bb | 1 | 1 |
| 4 | 0x145b1be | 0x145b1cf | 2 | 1 |
| 5 | 0x145b1d4 | 0x145b1ed | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | bool |
| parameter | param_2 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b15c, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x10000067, 4) |
| call_arg | callee: (ram, 0x145b2fc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Tidy["_Tidy"]
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____caller["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____caller --> _Tidy
    basic_string___caller["basic_string<>"]
    basic_string___caller --> _Tidy
    basic_string___caller["basic_string<>"]
    basic_string___caller --> _Tidy
    _Copy_caller["_Copy"]
    _Copy_caller --> _Tidy
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> _Tidy
    _Grow_caller["_Grow"]
    _Grow_caller --> _Tidy
    copy_callee["copy"]
    _Tidy -->|"call"| copy_callee
    deallocate_callee["deallocate"]
    _Tidy -->|"call"| deallocate_callee
    _Eos_callee["_Eos"]
    _Tidy -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` |
| `basic_string<>` | `—` | `0x145fb0c` |
| `basic_string<>` | `—` | `0x145b57c` |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b5fc` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b00c` |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b34c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `copy` | `std::char_traits<char>` | `0x145b15c` | `0x145b1b6` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x145b1cf` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b2fc` | `0x145b1e5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b030` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b3bd` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b59c` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b719` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b06a` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fb2c` | basic_string<> | — | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>`

```mermaid
classDiagram
    class basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char___ {
        assign()
        _Tidy()
        _Myptr()
        erase()
        _Eos()
    }
    note "No inheritance relations found"
```

