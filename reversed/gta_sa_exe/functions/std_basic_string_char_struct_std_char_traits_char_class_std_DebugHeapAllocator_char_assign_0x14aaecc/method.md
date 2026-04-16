# Function: `assign`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aaecc` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * param_1, uint param_2, uint param_3)` |
| **Return Type** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *` |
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
 public: class std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> > & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::assign(class std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> > const &,unsigned int,unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | stack[4] |
| 2 | param_2 | uint | stack[8] |
| 3 | param_3 | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x14aaecc\n0x14aaee0"]
    BB1["Block 1\n0x14aaee2\n0x14aaee5"]
    BB2["Block 2\n0x14aaeea\n0x14aaefe"]
    BB3["Block 3\n0x14aaf00\n0x14aaf03"]
    BB4["Block 4\n0x14aaf06\n0x14aaf0c"]
    BB5["Block 5\n0x14aaf33\n0x14aaf46"]
    BB6["Block 6\n0x14aaf48\n0x14aaf70"]
    BB7["Block 7\n0x14aaf0e\n0x14aaf31"]
    BB8["Block 8\n0x14aaf75\n0x14aaf7b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aaecc | 0x14aaee0 | 0 | 2 |
| 1 | 0x14aaee2 | 0x14aaee5 | 1 | 1 |
| 2 | 0x14aaeea | 0x14aaefe | 2 | 2 |
| 3 | 0x14aaf00 | 0x14aaf03 | 1 | 1 |
| 4 | 0x14aaf06 | 0x14aaf0c | 2 | 2 |
| 5 | 0x14aaf33 | 0x14aaf46 | 1 | 2 |
| 6 | 0x14aaf48 | 0x14aaf70 | 1 | 1 |
| 7 | 0x14aaf0e | 0x14aaf31 | 1 | 1 |
| 8 | 0x14aaf75 | 0x14aaf7b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar4` | local | 3 |
| `pcVar5` | local | 1 |
| `this` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |
| parameter | param_2 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab10c, 8) |
| call_arg | callee: (ram, 0x14b6247, 8) |
| call_arg | callee: (ram, 0x14ab10c, 8) |
| call_arg | callee: (ram, 0x14ab05c, 8) |
| call_arg | callee: (ram, 0x14ab05c, 8) |
| call_arg | callee: (ram, 0x14ab17c, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14aaf8c, 8) |
| call_arg | callee: (ram, 0x14ab12c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    assign["assign"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> assign
    assign_caller["assign"]
    assign_caller --> assign
    FUN_014ab10c_callee["FUN_014ab10c"]
    assign -->|"call"| FUN_014ab10c_callee
    FUN_014b6247_callee["FUN_014b6247"]
    assign -->|"call"| FUN_014b6247_callee
    FUN_014ab10c_callee["FUN_014ab10c"]
    assign -->|"call"| FUN_014ab10c_callee
    erase_callee["erase"]
    assign -->|"call"| erase_callee
    erase_callee["erase"]
    assign -->|"call"| erase_callee
    _Grow_callee["_Grow"]
    assign -->|"call"| _Grow_callee
    _Myptr_callee["_Myptr"]
    assign -->|"call"| _Myptr_callee
    _Myptr_callee["_Myptr"]
    assign -->|"call"| _Myptr_callee
    copy_callee["copy"]
    assign -->|"call"| copy_callee
    _Eos_callee["_Eos"]
    assign -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14aae3c` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab66c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab10c` | `—` | `0x14ab10c` | `0x14aaed8` | No | No |  |
| `FUN_014b6247` | `—` | `0x14b6247` | `0x14aaee5` | No | No |  |
| `FUN_014ab10c` | `—` | `0x14ab10c` | `0x14aaeed` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab05c` | `0x14aaf1e` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab05c` | `0x14aaf2c` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab17c` | `0x14aaf3c` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14aaf4f` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14aaf5b` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x14aaf8c` | `0x14aaf61` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab12c` | `0x14aaf70` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aae75` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab69f` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

