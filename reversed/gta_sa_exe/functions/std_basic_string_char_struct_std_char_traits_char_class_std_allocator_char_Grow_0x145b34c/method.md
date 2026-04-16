# Function: `_Grow`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b34c` |
| **Signature** | `bool _Grow(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, uint param_1, bool param_2)` |
| **Return Type** | `bool` |
| **Namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Class** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::_Grow(unsigned int,bool)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | reg:ECX |
| 1 | param_1 | uint | stack[4] |
| 2 | param_2 | bool | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x145b34c\n0x145b360"]
    BB1["Block 1\n0x145b362\n0x145b365"]
    BB2["Block 2\n0x145b36a\n0x145b373"]
    BB3["Block 3\n0x145b38a\n0x145b390"]
    BB4["Block 4\n0x145b392\n0x145b396"]
    BB5["Block 5\n0x145b3c4\n0x145b3c8"]
    BB6["Block 6\n0x145b3ca\n0x145b3cf"]
    BB7["Block 7\n0x145b398\n0x145b3a1"]
    BB8["Block 8\n0x145b3ab\n0x145b3b1"]
    BB9["Block 9\n0x145b3a3\n0x145b3a9"]
    BB10["Block 10\n0x145b3b4\n0x145b3c2"]
    BB11["Block 11\n0x145b375\n0x145b388"]
    BB12["Block 12\n0x145b3d4\n0x145b3e0"]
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
| 0 | 0x145b34c | 0x145b360 | 0 | 2 |
| 1 | 0x145b362 | 0x145b365 | 1 | 1 |
| 2 | 0x145b36a | 0x145b373 | 2 | 2 |
| 3 | 0x145b38a | 0x145b390 | 1 | 2 |
| 4 | 0x145b392 | 0x145b396 | 1 | 2 |
| 5 | 0x145b3c4 | 0x145b3c8 | 2 | 2 |
| 6 | 0x145b3ca | 0x145b3cf | 1 | 1 |
| 7 | 0x145b398 | 0x145b3a1 | 1 | 2 |
| 8 | 0x145b3ab | 0x145b3b1 | 1 | 1 |
| 9 | 0x145b3a3 | 0x145b3a9 | 1 | 1 |
| 10 | 0x145b3b4 | 0x145b3c2 | 2 | 1 |
| 11 | 0x145b375 | 0x145b388 | 1 | 1 |
| 12 | 0x145b3d4 | 0x145b3e0 | 4 | 0 |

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
| parameter | param_1 | uint |
| parameter | param_2 | bool |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b5bc, 8) |
| call_arg | callee: (ram, 0x1467c24, 8) |
| call_arg | callee: (ram, 0x145b5fc, 8) |
| call_arg | callee: (ram, 0x145b17c, 8) |
| call_arg | callee: (ram, 0x145b2fc, 8) |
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
    append_caller["append"]
    append_caller --> _Grow
    FID_conflict_max_size_callee["FID_conflict:max_size"]
    _Grow -->|"call"| FID_conflict_max_size_callee
    FUN_01467c24_callee["FUN_01467c24"]
    _Grow -->|"call"| FUN_01467c24_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b87c` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b09c` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14603fc` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145ff4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:max_size` | `—` | `0x145b5bc` | `0x145b358` | No | No |  |
| `FUN_01467c24` | `—` | `0x1467c24` | `0x145b365` | No | No |  |
| `_Copy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b5fc` | `0x145b383` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b17c` | `0x145b3bd` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b2fc` | `0x145b3cf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b10c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b8bf` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ffbc` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460469` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>`

```mermaid
classDiagram
    class basic_string_char_struct_std__char_traits_char__class_std__allocator_char___ {
        assign()
        _Inside()
        operator=()
        operator=()
        assign()
    }
    note "No inheritance relations found"
```

