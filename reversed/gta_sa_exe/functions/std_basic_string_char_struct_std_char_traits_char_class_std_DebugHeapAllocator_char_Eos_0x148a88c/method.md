# Function: `_Eos`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a88c` |
| **Signature** | `void _Eos(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1)` |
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
 protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::_Eos(unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | uint | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a88c\n0x148a8bd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a88c | 0x148a8bd | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `puVar2` | local | 2 |
| `this` | param | 1 |
| `uStack_5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000026, 4) |
| call_arg | callee: (ram, 0x148a8dc, 8) |
| call_arg | callee: (ram, 0x148a8cc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Eos["_Eos"]
    assign_caller["assign"]
    assign_caller --> _Eos
    _Copy_caller["_Copy"]
    _Copy_caller --> _Eos
    _Tidy_caller["_Tidy"]
    _Tidy_caller --> _Eos
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> _Eos
    FUN_0148dd74_caller["FUN_0148dd74"]
    FUN_0148dd74_caller --> _Eos
    erase_caller["erase"]
    erase_caller --> _Eos
    _Grow_caller["_Grow"]
    _Grow_caller --> _Eos
    assign_caller["assign"]
    assign_caller --> _Eos
    _Myptr_callee["_Myptr"]
    _Eos -->|"call"| _Myptr_callee
    FUN_0148a8cc_callee["FUN_0148a8cc"]
    _Eos -->|"call"| FUN_0148a8cc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148bfac` |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c29c` |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a7bc` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x148dbe2` |
| `FUN_0148dd74` | `—` | `0x148dd74` |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c10c` |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c1bc` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a8dc` | `0x148a8a9` | No | No |  |
| `FUN_0148a8cc` | `—` | `0x148a8cc` | `0x148a8b2` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a825` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c01b` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c0d0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c18b` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c23f` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c3d7` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dbee` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dd80` | FUN_0148dd74 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

