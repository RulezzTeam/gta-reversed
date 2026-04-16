# Function: `assign`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1190` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * assign(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * param_1, uint param_2, uint param_3)` |
| **Return Type** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> *` |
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
    BB0["Block 0\n0xcc1190\n0xcc11a4"]
    BB1["Block 1\n0xcc11a6\n0xcc11a9"]
    BB2["Block 2\n0xcc11ae\n0xcc11c2"]
    BB3["Block 3\n0xcc11c4\n0xcc11c7"]
    BB4["Block 4\n0xcc11ca\n0xcc11d0"]
    BB5["Block 5\n0xcc11f7\n0xcc120a"]
    BB6["Block 6\n0xcc120c\n0xcc1234"]
    BB7["Block 7\n0xcc11d2\n0xcc11f5"]
    BB8["Block 8\n0xcc1239\n0xcc123f"]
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
| 0 | 0xcc1190 | 0xcc11a4 | 0 | 2 |
| 1 | 0xcc11a6 | 0xcc11a9 | 1 | 1 |
| 2 | 0xcc11ae | 0xcc11c2 | 2 | 2 |
| 3 | 0xcc11c4 | 0xcc11c7 | 1 | 1 |
| 4 | 0xcc11ca | 0xcc11d0 | 2 | 2 |
| 5 | 0xcc11f7 | 0xcc120a | 1 | 2 |
| 6 | 0xcc120c | 0xcc1234 | 1 | 1 |
| 7 | 0xcc11d2 | 0xcc11f5 | 1 | 1 |
| 8 | 0xcc1239 | 0xcc123f | 3 | 0 |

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
| call_arg | callee: (ram, 0x107ebd0, 8) |
| call_arg | callee: (ram, 0x1166a0d, 8) |
| call_arg | callee: (ram, 0x107ebd0, 8) |
| call_arg | callee: (ram, 0xcc1460, 8) |
| call_arg | callee: (ram, 0xcc1460, 8) |
| call_arg | callee: (ram, 0xcc1560, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc1250, 8) |
| call_arg | callee: (ram, 0xcc1510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    assign["assign"]
    assign_caller["assign"]
    assign_caller --> assign
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____caller --> assign
    FUN_00d51020_caller["FUN_00d51020"]
    FUN_00d51020_caller --> assign
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    assign -->|"call"| FUN_0107ebd0_callee
    FUN_01166a0d_callee["FUN_01166a0d"]
    assign -->|"call"| FUN_01166a0d_callee
    FUN_0107ebd0_callee["FUN_0107ebd0"]
    assign -->|"call"| FUN_0107ebd0_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc2860` |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` |
| `FUN_00d51020` | `—` | `0xd51020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0xcc119c` | No | No |  |
| `FUN_01166a0d` | `—` | `0x1166a0d` | `0xcc11a9` | No | No |  |
| `FUN_0107ebd0` | `—` | `0x107ebd0` | `0xcc11b1` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1460` | `0xcc11e2` | No | No |  |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1460` | `0xcc11f0` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1560` | `0xcc1200` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc1213` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc121f` | No | No |  |
| `copy` | `std::char_traits<char>` | `0xcc1250` | `0xcc1225` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1510` | `0xcc1234` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1139` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2893` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd510f4` | FUN_00d51020 | — | UNCONDITIONAL_CALL | Yes | Yes |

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

