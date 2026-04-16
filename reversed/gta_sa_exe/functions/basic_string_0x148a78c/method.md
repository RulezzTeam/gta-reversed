# Function: `basic_string<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a78c` |
| **Signature** | `undefined basic_string<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Same Base Name
 public: __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >(void)
 public: __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >(void)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148a78c\n0x148a7b7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a78c | 0x148a7b7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487abc, 8) |
| call_arg | callee: (ram, 0x148a85c, 8) |
| call_arg | callee: (ram, 0x148a7bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    basic_string__["basic_string<>"]
    FUN_0148a6ec_caller["FUN_0148a6ec"]
    FUN_0148a6ec_caller --> basic_string__
    allocator_char__callee["allocator<char>"]
    basic_string__ -->|"call"| allocator_char__callee
    _String_val___callee["_String_val<>"]
    basic_string__ -->|"call"| _String_val___callee
    _Tidy_callee["_Tidy"]
    basic_string__ -->|"call"| _Tidy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a6ec` | `—` | `0x148a6ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<char>` | `std::allocator<char>` | `0x1487abc` | `0x148a798` | No | No |  |
| `_String_val<>` | `—` | `0x148a85c` | `0x148a7a0` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a7bc` | `0x148a7ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a717` | FUN_0148a6ec | — | UNCONDITIONAL_CALL | Yes | Yes |
