# Function: `erase`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1460` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * erase(basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> * this, uint param_1, uint param_2)` |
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
    BB0["Block 0\n0xcc1460\n0xcc1472"]
    BB1["Block 1\n0xcc1474\n0xcc1477"]
    BB2["Block 2\n0xcc147c\n0xcc1488"]
    BB3["Block 3\n0xcc148a\n0xcc1493"]
    BB4["Block 4\n0xcc1496\n0xcc149a"]
    BB5["Block 5\n0xcc149c\n0xcc14df"]
    BB6["Block 6\n0xcc14e4\n0xcc14ea"]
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
| 0 | 0xcc1460 | 0xcc1472 | 0 | 2 |
| 1 | 0xcc1474 | 0xcc1477 | 1 | 1 |
| 2 | 0xcc147c | 0xcc1488 | 2 | 2 |
| 3 | 0xcc148a | 0xcc1493 | 1 | 1 |
| 4 | 0xcc1496 | 0xcc149a | 2 | 2 |
| 5 | 0xcc149c | 0xcc14df | 1 | 1 |
| 6 | 0xcc14e4 | 0xcc14ea | 2 | 0 |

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
| parameter | param_1 | uint |
| parameter | param_2 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166a0d, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc14f0, 8) |
| call_arg | callee: (ram, 0xcc1510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    erase["erase"]
    assign_caller["assign"]
    assign_caller --> erase
    FUN_01166a0d_callee["FUN_01166a0d"]
    erase -->|"call"| FUN_01166a0d_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166a0d` | `—` | `0x1166a0d` | `0xcc1477` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc14ac` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc14bb` | No | No |  |
| `move` | `std::char_traits<char>` | `0xcc14f0` | `0xcc14c4` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1510` | `0xcc14df` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc11e2` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc11f0` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

