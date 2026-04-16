# Function: `basic_string<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088e90` |
| **Signature** | `undefined basic_string<>(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x1088e90\n0x1088ebb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088e90 | 0x1088ebb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `pbVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243570, 8) |
| call_arg | callee: (ram, 0xcc1320, 8) |
| call_arg | callee: (ram, 0xcc1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    basic_string__["basic_string<>"]
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> basic_string__
    FUN_0114c1f0_caller["FUN_0114c1f0"]
    FUN_0114c1f0_caller --> basic_string__
    FUN_012a3c40_caller["FUN_012a3c40"]
    FUN_012a3c40_caller --> basic_string__
    FUN_01096fc0_caller["FUN_01096fc0"]
    FUN_01096fc0_caller --> basic_string__
    allocator___callee["allocator<>"]
    basic_string__ -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    basic_string__ -->|"call"| _String_val___callee
    _Tidy_callee["_Tidy"]
    basic_string__ -->|"call"| _Tidy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010889b0` | `—` | `0x10889b0` |
| `FUN_0114c1f0` | `—` | `0x114c1f0` |
| `FUN_012a3c40` | `—` | `0x12a3c40` |
| `FUN_01096fc0` | `—` | `0x1096fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0x1088e9c` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0x1088ea4` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1270` | `0x1088eb0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3c6b` | FUN_012a3c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10889c0` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096fdf` | FUN_01096fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114c200` | FUN_0114c1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
