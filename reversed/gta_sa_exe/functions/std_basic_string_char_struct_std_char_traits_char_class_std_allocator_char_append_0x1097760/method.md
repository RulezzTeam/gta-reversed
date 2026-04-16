# Function: `append`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097760` |
| **Signature** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * append(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1, uint param_2)` |
| **Return Type** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *` |
| **Namespace** | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Class** | `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x1097760\n0x109777a"]
    BB1["Block 1\n0x109779c\n0x10977ab"]
    BB2["Block 2\n0x10977ad\n0x10977b0"]
    BB3["Block 3\n0x10977b5\n0x10977b9"]
    BB4["Block 4\n0x10977bb\n0x10977da"]
    BB5["Block 5\n0x10977dc\n0x1097802"]
    BB6["Block 6\n0x109777c\n0x109779a"]
    BB7["Block 7\n0x109780a\n0x109780d"]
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
| 0 | 0x1097760 | 0x109777a | 0 | 2 |
| 1 | 0x109779c | 0x10977ab | 1 | 2 |
| 2 | 0x10977ad | 0x10977b0 | 1 | 1 |
| 3 | 0x10977b5 | 0x10977b9 | 2 | 2 |
| 4 | 0x10977bb | 0x10977da | 1 | 2 |
| 5 | 0x10977dc | 0x1097802 | 1 | 1 |
| 6 | 0x109777c | 0x109779a | 1 | 1 |
| 7 | 0x109780a | 0x109780d | 4 | 0 |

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
| parameter | this | basic_string<char,struct_std::char_tr... |
| parameter | param_1 | char * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc2950, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xd53f60, 8) |
| call_arg | callee: (ram, 0x1166a4d, 8) |
| call_arg | callee: (ram, 0xcc1560, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc1250, 8) |
| call_arg | callee: (ram, 0xcc1510, 8) |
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
    FUN_00d53f60_callee["FUN_00d53f60"]
    append -->|"call"| FUN_00d53f60_callee
    FUN_01166a4d_callee["FUN_01166a4d"]
    append -->|"call"| FUN_01166a4d_callee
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
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Inside` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc2950` | `0x1097770` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0x1097783` | No | No |  |
| `FUN_00d53f60` | `—` | `0xd53f60` | `0x1097795` | No | No |  |
| `FUN_01166a4d` | `—` | `0x1166a4d` | `0x10977b0` | No | No |  |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1560` | `0x10977d0` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0x10977e7` | No | No |  |
| `copy` | `std::char_traits<char>` | `0xcc1250` | `0x10977f3` | No | No |  |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1510` | `0x1097802` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109755b` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

