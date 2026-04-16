# Function: `_Inside`

> **Qualified Name:** `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Inside`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2950` |
| **Signature** | `bool _Inside(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * this, char * param_1)` |
| **Return Type** | `bool` |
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
 protected: bool __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> >::_Inside(char const *)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * | reg:ECX |
| 1 | param_1 | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0xcc2950\n0xcc2962"]
    BB1["Block 1\n0xcc2964\n0xcc2975"]
    BB2["Block 2\n0xcc297b\n0xcc2980"]
    BB3["Block 3\n0xcc2977\n0xcc2980"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2950 | 0xcc2962 | 0 | 2 |
| 1 | 0xcc2964 | 0xcc2975 | 1 | 2 |
| 2 | 0xcc297b | 0xcc2980 | 1 | 0 |
| 3 | 0xcc2977 | 0xcc2980 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar1` | local | 2 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | this | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| call_arg | callee: (ram, 0xcc12f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    _Inside["_Inside"]
    assign_caller["assign"]
    assign_caller --> _Inside
    append_caller["append"]
    append_caller --> _Inside
    _Myptr_callee["_Myptr"]
    _Inside -->|"call"| _Myptr_callee
    _Myptr_callee["_Myptr"]
    _Inside -->|"call"| _Myptr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc2860` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc295a` | No | No |  |
| `_Myptr` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc12f0` | `0xcc2967` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc286e` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1097770` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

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

