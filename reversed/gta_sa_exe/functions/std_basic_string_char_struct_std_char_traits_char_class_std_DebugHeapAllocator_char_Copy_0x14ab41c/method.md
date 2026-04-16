# Function: `_Copy`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Copy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ab41c` |
| **Signature** | `void _Copy(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, uint param_2)` |
| **Return Type** | `void` |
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
 protected: void __thiscall std::basic_string<char,struct std::char_traits<char>,class std::_DebugHeapAllocator<char> >::_Copy(unsigned int,unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * | reg:ECX |
| 1 | param_1 | uint | stack[4] |
| 2 | param_2 | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x14ab41c\n0x14ab455"]
    BB1["Block 1\n0x14ab45f\n0x14ab475"]
    BB2["Block 2\n0x14ab477\n0x14ab48f"]
    BB3["Block 3\n0x14ab491\n0x14ab49f"]
    BB4["Block 4\n0x14ab457\n0x14ab45d"]
    BB5["Block 5\n0x14ab4a2\n0x14ab517"]
    BB6["Block 6\n0x14ab519\n0x14ab52f"]
    BB7["Block 7\n0x14ab532\n0x14ab56c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ab41c | 0x14ab455 | 0 | 2 |
| 1 | 0x14ab45f | 0x14ab475 | 1 | 2 |
| 2 | 0x14ab477 | 0x14ab48f | 1 | 2 |
| 3 | 0x14ab491 | 0x14ab49f | 1 | 1 |
| 4 | 0x14ab457 | 0x14ab45d | 1 | 1 |
| 5 | 0x14ab4a2 | 0x14ab517 | 4 | 2 |
| 6 | 0x14ab519 | 0x14ab52f | 1 | 1 |
| 7 | 0x14ab532 | 0x14ab56c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 1 |
| `pcVar4` | local | 1 |
| `pvStack_10` | local | 10 |
| `this` | param | 1 |
| `uStack_1c` | local | 4 |
| `uStack_8` | local | 11 |
| `uStack_c` | local | 10 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab3dc, 8) |
| call_arg | callee: (ram, 0x14ab3dc, 8) |
| call_arg | callee: (ram, 0x14ab61c, 8) |
| call_arg | callee: (ram, 0x14ab21c, 8) |
| call_arg | callee: (ram, 0x14aaf8c, 8) |
| call_arg | callee: (ram, 0x14aafac, 8) |
| global_write | addr: (unique, 0x100000db, 4) |
| global_write | addr: (unique, 0x100000df, 4) |
| call_arg | callee: (ram, 0x14ab12c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _Copy["_Copy"]
    _Grow_caller["_Grow"]
    _Grow_caller --> _Copy
    FID_conflict_max_size_callee["FID_conflict:max_size"]
    _Copy -->|"call"| FID_conflict_max_size_callee
    FID_conflict_max_size_callee["FID_conflict:max_size"]
    _Copy -->|"call"| FID_conflict_max_size_callee
    allocate_callee["allocate"]
    _Copy -->|"call"| allocate_callee
    _Myptr_callee["_Myptr"]
    _Copy -->|"call"| _Myptr_callee
    copy_callee["copy"]
    _Copy -->|"call"| copy_callee
    _Tidy_callee["_Tidy"]
    _Copy -->|"call"| _Tidy_callee
    _Eos_callee["_Eos"]
    _Copy -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab17c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:max_size` | `—` | `0x14ab3dc` | `0x14ab44d` | No | No |  |
| `FID_conflict:max_size` | `—` | `0x14ab3dc` | `0x14ab482` | No | No |  |
| `allocate` | `std::allocator<char>` | `0x14ab61c` | `0x14ab4b3` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab21c` | `0x14ab520` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x14aaf8c` | `0x14ab52a` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14aafac` | `0x14ab539` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab12c` | `0x14ab557` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14ab1b3` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

