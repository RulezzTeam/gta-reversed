# Function: `_Grow`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1560` |
| **Signature** | `bool _Grow(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, bool param_2)` |
| **Return Type** | `bool` |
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
    BB0["Block 0\n0xcc1560\n0xcc1574"]
    BB1["Block 1\n0xcc1576\n0xcc1579"]
    BB2["Block 2\n0xcc157e\n0xcc1587"]
    BB3["Block 3\n0xcc159e\n0xcc15a4"]
    BB4["Block 4\n0xcc15a6\n0xcc15aa"]
    BB5["Block 5\n0xcc15d8\n0xcc15dc"]
    BB6["Block 6\n0xcc15de\n0xcc15e3"]
    BB7["Block 7\n0xcc15ac\n0xcc15b5"]
    BB8["Block 8\n0xcc15bf\n0xcc15c5"]
    BB9["Block 9\n0xcc15b7\n0xcc15bd"]
    BB10["Block 10\n0xcc15c8\n0xcc15d6"]
    BB11["Block 11\n0xcc1589\n0xcc159c"]
    BB12["Block 12\n0xcc15e8\n0xcc15f4"]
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
| 0 | 0xcc1560 | 0xcc1574 | 0 | 2 |
| 1 | 0xcc1576 | 0xcc1579 | 1 | 1 |
| 2 | 0xcc157e | 0xcc1587 | 2 | 2 |
| 3 | 0xcc159e | 0xcc15a4 | 1 | 2 |
| 4 | 0xcc15a6 | 0xcc15aa | 1 | 2 |
| 5 | 0xcc15d8 | 0xcc15dc | 2 | 2 |
| 6 | 0xcc15de | 0xcc15e3 | 1 | 1 |
| 7 | 0xcc15ac | 0xcc15b5 | 1 | 2 |
| 8 | 0xcc15bf | 0xcc15c5 | 1 | 1 |
| 9 | 0xcc15b7 | 0xcc15bd | 1 | 1 |
| 10 | 0xcc15c8 | 0xcc15d6 | 2 | 1 |
| 11 | 0xcc1589 | 0xcc159c | 1 | 1 |
| 12 | 0xcc15e8 | 0xcc15f4 | 4 | 0 |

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
| call_arg | callee: (ram, 0xcc23c0, 8) |
| call_arg | callee: (ram, 0x1166a4d, 8) |
| call_arg | callee: (ram, 0xcc2400, 8) |
| call_arg | callee: (ram, 0xcc1270, 8) |
| call_arg | callee: (ram, 0xcc1510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    _Grow["_Grow"]
    assign_caller["assign"]
    assign_caller --> _Grow
    assign_caller["assign"]
    assign_caller --> _Grow
    append_caller["append"]
    append_caller --> _Grow
    FUN_00d54db1_caller["FUN_00d54db1"]
    FUN_00d54db1_caller --> _Grow
    FID_conflict_max_size_callee["FID_conflict:max_size"]
    _Grow -->|"call"| FID_conflict_max_size_callee
    FUN_01166a4d_callee["FUN_01166a4d"]
    _Grow -->|"call"| FUN_01166a4d_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc2860` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1190` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097760` |
| `FUN_00d54db1` | `—` | `0xd54db1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:max_size` | `—` | `0xcc23c0` | `0xcc156c` | No | No |  |
| `FUN_01166a4d` | `—` | `0x1166a4d` | `0xcc1579` | No | No |  |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc2400` | `0xcc1597` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1270` | `0xcc15d1` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1510` | `0xcc15e3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1200` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc28a3` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd54dc3` | FUN_00d54db1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10977d0` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

