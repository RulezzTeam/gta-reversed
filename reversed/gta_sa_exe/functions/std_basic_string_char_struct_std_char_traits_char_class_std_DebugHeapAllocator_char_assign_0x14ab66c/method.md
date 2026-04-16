# Function: `assign`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab66c` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, char * param_1, uint param_2)` |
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
 public: class std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> > & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::assign(char const *,unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | char * | stack[4] |
| 2 | param_2 | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab66c\n0x14ab684"]
    BB1["Block 1\n0x14ab6a6\n0x14ab6b9"]
    BB2["Block 2\n0x14ab6bb\n0x14ab6db"]
    BB3["Block 3\n0x14ab686\n0x14ab6a4"]
    BB4["Block 4\n0x14ab6e3\n0x14ab6e6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab66c | 0x14ab684 | 0 | 2 |
| 1 | 0x14ab6a6 | 0x14ab6b9 | 1 | 2 |
| 2 | 0x14ab6bb | 0x14ab6db | 1 | 1 |
| 3 | 0x14ab686 | 0x14ab6a4 | 1 | 1 |
| 4 | 0x14ab6e3 | 0x14ab6e6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `pcVar2` | local | 2 |
| `this` | param | 3 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_1 | char * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab6ec, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14aaecc, 8) |
| call_arg | callee: (ram, 0x14ab17c, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14aaf8c, 8) |
| call_arg | callee: (ram, 0x14ab12c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    assign["assign"]
    assign_caller["assign"]
    assign_caller --> assign
    _Inside_callee["_Inside"]
    assign -->|"call"| _Inside_callee
    _Myptr_callee["_Myptr"]
    assign -->|"call"| _Myptr_callee
    assign_callee["assign"]
    assign -->|"call"| assign_callee
    _Grow_callee["_Grow"]
    assign -->|"call"| _Grow_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab5cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Inside` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab6ec` | `0x14ab67a` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14ab68d` | No | No |  |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14aaecc` | `0x14ab69f` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab17c` | `0x14ab6af` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14ab6c6` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x14aaf8c` | `0x14ab6cc` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab12c` | `0x14ab6db` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab5e7` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

