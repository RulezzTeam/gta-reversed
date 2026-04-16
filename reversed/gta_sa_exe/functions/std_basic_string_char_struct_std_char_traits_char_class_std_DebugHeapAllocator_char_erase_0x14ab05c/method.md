# Function: `erase`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab05c` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * erase(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, uint param_2)` |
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
 public: class std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> > & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::erase(unsigned int,unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | uint | stack[4] |
| 2 | param_2 | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab05c\n0x14ab06e"]
    BB1["Block 1\n0x14ab070\n0x14ab073"]
    BB2["Block 2\n0x14ab078\n0x14ab084"]
    BB3["Block 3\n0x14ab086\n0x14ab08f"]
    BB4["Block 4\n0x14ab092\n0x14ab096"]
    BB5["Block 5\n0x14ab098\n0x14ab0db"]
    BB6["Block 6\n0x14ab0e0\n0x14ab0e6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab05c | 0x14ab06e | 0 | 2 |
| 1 | 0x14ab070 | 0x14ab073 | 1 | 1 |
| 2 | 0x14ab078 | 0x14ab084 | 2 | 2 |
| 3 | 0x14ab086 | 0x14ab08f | 1 | 1 |
| 4 | 0x14ab092 | 0x14ab096 | 2 | 2 |
| 5 | 0x14ab098 | 0x14ab0db | 1 | 1 |
| 6 | 0x14ab0e0 | 0x14ab0e6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pcVar1` | local | 3 |
| `pcVar2` | local | 1 |
| `this` | param | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b6247, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14ab0ec, 8) |
| call_arg | callee: (ram, 0x14ab12c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    erase["erase"]
    assign_caller["assign"]
    assign_caller --> erase
    FUN_014b6247_callee["FUN_014b6247"]
    erase -->|"call"| FUN_014b6247_callee
    _Myptr_callee["_Myptr"]
    erase -->|"call"| _Myptr_callee
    _Myptr_callee["_Myptr"]
    erase -->|"call"| _Myptr_callee
    move_callee["move"]
    erase -->|"call"| move_callee
    _Eos_callee["_Eos"]
    erase -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14aaecc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b6247` | `—` | `0x14b6247` | `0x14ab073` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14ab0a8` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14ab0b7` | No | No |  |
| `move` | `std::char_traits<char>` | `0x14ab0ec` | `0x14ab0c0` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab12c` | `0x14ab0db` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aaf1e` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14aaf2c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

