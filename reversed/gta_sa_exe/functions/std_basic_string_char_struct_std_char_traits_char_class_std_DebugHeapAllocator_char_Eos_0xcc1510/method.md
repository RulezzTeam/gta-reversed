# Function: `_Eos`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Eos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1510` |
| **Signature** | `void _Eos(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1)` |
| **Return Type** | `void` |
| **Namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Class** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` |
| **Section** | `.text` |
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
    BB0["Block 0\n0xcc1510\n0xcc1541"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1510 | 0xcc1541 | 0 | 0 |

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
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc1550, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Eos["_Eos"]
    assign_caller["assign"]
    assign_caller --> _Eos
    assign_caller["assign"]
    assign_caller --> _Eos
    erase_caller["erase"]
    erase_caller --> _Eos
    append_caller["append"]
    append_caller --> _Eos
    _Tidy_caller["_Tidy"]
    _Tidy_caller --> _Eos
    _Grow_caller["_Grow"]
    _Grow_caller --> _Eos
    _Copy_caller["_Copy"]
    _Copy_caller --> _Eos
    _Myptr_callee["_Myptr"]
    _Eos -->|"call"| _Myptr_callee
    FUN_00cc1550_callee["FUN_00cc1550"]
    _Eos -->|"call"| FUN_00cc1550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc2860` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1190` |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1460` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097760` |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1270` |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1560` |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc2400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc152d` | No | No |  |
| `FUN_00cc1550` | `—` | `0xcc1550` | `0xcc1536` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc12d9` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Tidy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1234` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc14df` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc15e3` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc253b` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc28cf` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097802` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

