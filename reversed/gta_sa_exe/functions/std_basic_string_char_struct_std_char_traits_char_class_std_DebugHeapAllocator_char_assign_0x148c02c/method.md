# Function: `assign`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c02c` |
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
    BB0["Block 0\n0x148c02c\n0x148c040"]
    BB1["Block 1\n0x148c042\n0x148c045"]
    BB2["Block 2\n0x148c04a\n0x148c05e"]
    BB3["Block 3\n0x148c060\n0x148c063"]
    BB4["Block 4\n0x148c066\n0x148c06c"]
    BB5["Block 5\n0x148c093\n0x148c0a6"]
    BB6["Block 6\n0x148c0a8\n0x148c0d0"]
    BB7["Block 7\n0x148c06e\n0x148c091"]
    BB8["Block 8\n0x148c0d5\n0x148c0db"]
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
| 0 | 0x148c02c | 0x148c040 | 0 | 2 |
| 1 | 0x148c042 | 0x148c045 | 1 | 1 |
| 2 | 0x148c04a | 0x148c05e | 2 | 2 |
| 3 | 0x148c060 | 0x148c063 | 1 | 1 |
| 4 | 0x148c066 | 0x148c06c | 2 | 2 |
| 5 | 0x148c093 | 0x148c0a6 | 1 | 2 |
| 6 | 0x148c0a8 | 0x148c0d0 | 1 | 1 |
| 7 | 0x148c06e | 0x148c091 | 1 | 1 |
| 8 | 0x148c0d5 | 0x148c0db | 3 | 0 |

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
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_2 | uint |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148c0ec, 8) |
| call_arg | callee: (ram, 0x148dcd9, 8) |
| call_arg | callee: (ram, 0x148c0ec, 8) |
| call_arg | callee: (ram, 0x148c10c, 8) |
| call_arg | callee: (ram, 0x148c10c, 8) |
| call_arg | callee: (ram, 0x148c1bc, 8) |
| call_arg | callee: (ram, 0x148a8dc, 8) |
| call_arg | callee: (ram, 0x148a8dc, 8) |
| call_arg | callee: (ram, 0x148a83c, 8) |
| call_arg | callee: (ram, 0x148a88c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    assign["assign"]
    assign_caller["assign"]
    assign_caller --> assign
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> assign
    FUN_0148c0ec_callee["FUN_0148c0ec"]
    assign -->|"call"| FUN_0148c0ec_callee
    FUN_0148dcd9_callee["FUN_0148dcd9"]
    assign -->|"call"| FUN_0148dcd9_callee
    FUN_0148c0ec_callee["FUN_0148c0ec"]
    assign -->|"call"| FUN_0148c0ec_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148bfac` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x148dbe2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148c0ec` | `—` | `0x148c0ec` | `0x148c038` | No | No |  |
| `FUN_0148dcd9` | `—` | `0x148dcd9` | `0x148c045` | No | No |  |
| `FUN_0148c0ec` | `—` | `0x148c0ec` | `0x148c04d` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c10c` | `0x148c07e` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c10c` | `0x148c08c` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c1bc` | `0x148c09c` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a8dc` | `0x148c0af` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a8dc` | `0x148c0bb` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x148a83c` | `0x148c0c1` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a88c` | `0x148c0d0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bfdf` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dbfd` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

