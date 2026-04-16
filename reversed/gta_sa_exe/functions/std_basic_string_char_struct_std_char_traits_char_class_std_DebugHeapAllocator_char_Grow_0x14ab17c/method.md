# Function: `_Grow`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab17c` |
| **Signature** | `bool _Grow(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, bool param_2)` |
| **Return Type** | `bool` |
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
 protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::_Grow(unsigned int,bool)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | uint | stack[4] |
| 2 | param_2 | bool | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab17c\n0x14ab190"]
    BB1["Block 1\n0x14ab192\n0x14ab195"]
    BB2["Block 2\n0x14ab19a\n0x14ab1a3"]
    BB3["Block 3\n0x14ab1ba\n0x14ab1c0"]
    BB4["Block 4\n0x14ab1c2\n0x14ab1c6"]
    BB5["Block 5\n0x14ab1f4\n0x14ab1f8"]
    BB6["Block 6\n0x14ab1fa\n0x14ab1ff"]
    BB7["Block 7\n0x14ab1c8\n0x14ab1d1"]
    BB8["Block 8\n0x14ab1db\n0x14ab1e1"]
    BB9["Block 9\n0x14ab1d3\n0x14ab1d9"]
    BB10["Block 10\n0x14ab1e4\n0x14ab1f2"]
    BB11["Block 11\n0x14ab1a5\n0x14ab1b8"]
    BB12["Block 12\n0x14ab204\n0x14ab210"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab17c | 0x14ab190 | 0 | 2 |
| 1 | 0x14ab192 | 0x14ab195 | 1 | 1 |
| 2 | 0x14ab19a | 0x14ab1a3 | 2 | 2 |
| 3 | 0x14ab1ba | 0x14ab1c0 | 1 | 2 |
| 4 | 0x14ab1c2 | 0x14ab1c6 | 1 | 2 |
| 5 | 0x14ab1f4 | 0x14ab1f8 | 2 | 2 |
| 6 | 0x14ab1fa | 0x14ab1ff | 1 | 1 |
| 7 | 0x14ab1c8 | 0x14ab1d1 | 1 | 2 |
| 8 | 0x14ab1db | 0x14ab1e1 | 1 | 1 |
| 9 | 0x14ab1d3 | 0x14ab1d9 | 1 | 1 |
| 10 | 0x14ab1e4 | 0x14ab1f2 | 2 | 1 |
| 11 | 0x14ab1a5 | 0x14ab1b8 | 1 | 1 |
| 12 | 0x14ab204 | 0x14ab210 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `this` | param | 1 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_1 | uint |
| parameter | param_2 | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab3dc, 8) |
| call_arg | callee: (ram, 0x14b629f, 8) |
| call_arg | callee: (ram, 0x14ab41c, 8) |
| call_arg | callee: (ram, 0x14aafac, 8) |
| call_arg | callee: (ram, 0x14ab12c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    _Grow["_Grow"]
    assign_caller["assign"]
    assign_caller --> _Grow
    assign_caller["assign"]
    assign_caller --> _Grow
    FID_conflict_max_size_callee["FID_conflict:max_size"]
    _Grow -->|"call"| FID_conflict_max_size_callee
    FUN_014b629f_callee["FUN_014b629f"]
    _Grow -->|"call"| FUN_014b629f_callee
    _Copy_callee["_Copy"]
    _Grow -->|"call"| _Copy_callee
    _Tidy_callee["_Tidy"]
    _Grow -->|"call"| _Tidy_callee
    _Eos_callee["_Eos"]
    _Grow -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14aaecc` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab66c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:max_size` | `—` | `0x14ab3dc` | `0x14ab188` | No | No |  |
| `FUN_014b629f` | `—` | `0x14b629f` | `0x14ab195` | No | No |  |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab41c` | `0x14ab1b3` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14aafac` | `0x14ab1ed` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab12c` | `0x14ab1ff` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aaf3c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab6af` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

