# Function: `append`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ff4c` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * append(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1, uint param_2)` |
| **Return Type** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *` |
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
 public: class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > & __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::append(char const *,unsigned int)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | reg:ECX |
| 1 | param_1 | char * | stack[4] |
| 2 | param_2 | uint | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x145ff4c\n0x145ff66"]
    BB1["Block 1\n0x145ff88\n0x145ff97"]
    BB2["Block 2\n0x145ff99\n0x145ff9c"]
    BB3["Block 3\n0x145ffa1\n0x145ffa5"]
    BB4["Block 4\n0x145ffa7\n0x145ffc6"]
    BB5["Block 5\n0x145ffc8\n0x145ffee"]
    BB6["Block 6\n0x145ff68\n0x145ff86"]
    BB7["Block 7\n0x145fff6\n0x145fff9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ff4c | 0x145ff66 | 0 | 2 |
| 1 | 0x145ff88 | 0x145ff97 | 1 | 2 |
| 2 | 0x145ff99 | 0x145ff9c | 1 | 1 |
| 3 | 0x145ffa1 | 0x145ffa5 | 2 | 2 |
| 4 | 0x145ffa7 | 0x145ffc6 | 1 | 2 |
| 5 | 0x145ffc8 | 0x145ffee | 1 | 1 |
| 6 | 0x145ff68 | 0x145ff86 | 1 | 1 |
| 7 | 0x145fff6 | 0x145fff9 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `param_1` | param | 2 |
| `param_2` | param | 3 |
| `pcVar2` | local | 2 |
| `this` | param | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | uint |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b8fc, 8) |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| call_arg | callee: (ram, 0x14603fc, 8) |
| call_arg | callee: (ram, 0x1467c24, 8) |
| call_arg | callee: (ram, 0x145b34c, 8) |
| call_arg | callee: (ram, 0x145b1fc, 8) |
| call_arg | callee: (ram, 0x145b15c, 8) |
| call_arg | callee: (ram, 0x145b2fc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    append["append"]
    assign_caller["assign"]
    assign_caller --> append
    _Inside_callee["_Inside"]
    append -->|"call"| _Inside_callee
    _Myptr_callee["_Myptr"]
    append -->|"call"| _Myptr_callee
    append_callee["append"]
    append -->|"call"| append_callee
    FUN_01467c24_callee["FUN_01467c24"]
    append -->|"call"| FUN_01467c24_callee
    _Grow_callee["_Grow"]
    append -->|"call"| _Grow_callee
    _Myptr_callee["_Myptr"]
    append -->|"call"| _Myptr_callee
    copy_callee["copy"]
    append -->|"call"| copy_callee
    _Eos_callee["_Eos"]
    append -->|"call"| _Eos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145fcbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Inside` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b8fc` | `0x145ff5c` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x145ff6f` | No | No |  |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14603fc` | `0x145ff81` | No | No |  |
| `FUN_01467c24` | `—` | `0x1467c24` | `0x145ff9c` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b34c` | `0x145ffbc` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b1fc` | `0x145ffd3` | No | No |  |
| `copy` | `std::char_traits<char>` | `0x145b15c` | `0x145ffdf` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b2fc` | `0x145ffee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145fcd7` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

