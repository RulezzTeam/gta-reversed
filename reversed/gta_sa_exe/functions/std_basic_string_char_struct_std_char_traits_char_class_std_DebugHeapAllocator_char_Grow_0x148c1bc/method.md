# Function: `_Grow`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c1bc` |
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
    BB0["Block 0\n0x148c1bc\n0x148c1d0"]
    BB1["Block 1\n0x148c1d2\n0x148c1d5"]
    BB2["Block 2\n0x148c1da\n0x148c1e3"]
    BB3["Block 3\n0x148c1fa\n0x148c200"]
    BB4["Block 4\n0x148c202\n0x148c206"]
    BB5["Block 5\n0x148c234\n0x148c238"]
    BB6["Block 6\n0x148c23a\n0x148c23f"]
    BB7["Block 7\n0x148c208\n0x148c211"]
    BB8["Block 8\n0x148c21b\n0x148c221"]
    BB9["Block 9\n0x148c213\n0x148c219"]
    BB10["Block 10\n0x148c224\n0x148c232"]
    BB11["Block 11\n0x148c1e5\n0x148c1f8"]
    BB12["Block 12\n0x148c244\n0x148c250"]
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
| 0 | 0x148c1bc | 0x148c1d0 | 0 | 2 |
| 1 | 0x148c1d2 | 0x148c1d5 | 1 | 1 |
| 2 | 0x148c1da | 0x148c1e3 | 2 | 2 |
| 3 | 0x148c1fa | 0x148c200 | 1 | 2 |
| 4 | 0x148c202 | 0x148c206 | 1 | 2 |
| 5 | 0x148c234 | 0x148c238 | 2 | 2 |
| 6 | 0x148c23a | 0x148c23f | 1 | 1 |
| 7 | 0x148c208 | 0x148c211 | 1 | 2 |
| 8 | 0x148c21b | 0x148c221 | 1 | 1 |
| 9 | 0x148c213 | 0x148c219 | 1 | 1 |
| 10 | 0x148c224 | 0x148c232 | 2 | 1 |
| 11 | 0x148c1e5 | 0x148c1f8 | 1 | 1 |
| 12 | 0x148c244 | 0x148c250 | 4 | 0 |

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
| call_arg | callee: (ram, 0x148c25c, 8) |
| call_arg | callee: (ram, 0x148dd96, 8) |
| call_arg | callee: (ram, 0x148c29c, 8) |
| call_arg | callee: (ram, 0x148a7bc, 8) |
| call_arg | callee: (ram, 0x148a88c, 8) |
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
    FUN_0148dd96_callee["FUN_0148dd96"]
    _Grow -->|"call"| FUN_0148dd96_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148bfac` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:max_size` | `—` | `0x148c25c` | `0x148c1c8` | No | No |  |
| `FUN_0148dd96` | `—` | `0x148dd96` | `0x148c1d5` | No | No |  |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c29c` | `0x148c1f3` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a7bc` | `0x148c22d` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a88c` | `0x148c23f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bfef` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c09c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

