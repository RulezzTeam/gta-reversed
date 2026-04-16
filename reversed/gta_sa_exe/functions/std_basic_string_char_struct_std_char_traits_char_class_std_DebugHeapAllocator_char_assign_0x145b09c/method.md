# Function: `assign`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b09c` |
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
    BB0["Block 0\n0x145b09c\n0x145b0b0"]
    BB1["Block 1\n0x145b0b2\n0x145b0b5"]
    BB2["Block 2\n0x145b0ba\n0x145b0ce"]
    BB3["Block 3\n0x145b0d0\n0x145b0d3"]
    BB4["Block 4\n0x145b0d6\n0x145b0dc"]
    BB5["Block 5\n0x145b103\n0x145b116"]
    BB6["Block 6\n0x145b118\n0x145b140"]
    BB7["Block 7\n0x145b0de\n0x145b101"]
    BB8["Block 8\n0x145b145\n0x145b14b"]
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
| 0 | 0x145b09c | 0x145b0b0 | 0 | 2 |
| 1 | 0x145b0b2 | 0x145b0b5 | 1 | 1 |
| 2 | 0x145b0ba | 0x145b0ce | 2 | 2 |
| 3 | 0x145b0d0 | 0x145b0d3 | 1 | 1 |
| 4 | 0x145b0d6 | 0x145b0dc | 2 | 2 |
| 5 | 0x145b103 | 0x145b116 | 1 | 2 |
| 6 | 0x145b118 | 0x145b140 | 1 | 1 |
| 7 | 0x145b0de | 0x145b101 | 1 | 1 |
| 8 | 0x145b145 | 0x145b14b | 3 | 0 |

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
| parameter | param_3 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b2dc, 8) |
| call_arg | callee: (ram, 0x1467bcc, 8) |
| call_arg | callee: (ram, 0x145b2dc, 8) |
| call_arg | callee: (ram, 0x145b22c, 8) |
| call_arg | callee: (ram, 0x145b22c, 8) |
| call_arg | callee: (ram, 0x145b34c, 8) |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| call_arg | callee: (ram, 0x145b15c, 8) |
| call_arg | callee: (ram, 0x145b2fc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    assign["assign"]
    assign_caller["assign"]
    assign_caller --> assign
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> assign
    FUN_0145b2dc_callee["FUN_0145b2dc"]
    assign -->|"call"| FUN_0145b2dc_callee
    FUN_01467bcc_callee["FUN_01467bcc"]
    assign -->|"call"| FUN_01467bcc_callee
    FUN_0145b2dc_callee["FUN_0145b2dc"]
    assign -->|"call"| FUN_0145b2dc_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b87c` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b00c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145b2dc` | `—` | `0x145b2dc` | `0x145b0a8` | No | No |  |
| `FUN_01467bcc` | `—` | `0x1467bcc` | `0x145b0b5` | No | No |  |
| `FUN_0145b2dc` | `—` | `0x145b2dc` | `0x145b0bd` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b22c` | `0x145b0ee` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b22c` | `0x145b0fc` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b34c` | `0x145b10c` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x145b11f` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x145b12b` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x145b15c` | `0x145b131` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b2fc` | `0x145b140` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b045` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145b8af` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

