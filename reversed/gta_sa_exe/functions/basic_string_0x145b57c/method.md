# Function: `basic_string<>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b57c` |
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
 public: __thiscall std::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >::basic_string<unsigned short,struct std::char_traits<unsigned short>,class std::allocator<unsigned short> >(unsigned short const *)
 public: __thiscall std::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >::basic_string<wchar_t,struct std::char_traits<wchar_t>,class std::allocator<wchar_t> >(wchar_t const *)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145b57c\n0x145b5b3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b57c | 0x145b5b3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x145cb8c, 8) |
| call_arg | callee: (ram, 0x145b17c, 8) |
| call_arg | callee: (ram, 0x145b7dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    basic_string__["basic_string<>"]
    FUN_0145effc_caller["FUN_0145effc"]
    FUN_0145effc_caller --> basic_string__
    FUN_01467c24_caller["FUN_01467c24"]
    FUN_01467c24_caller --> basic_string__
    FUN_01467bcc_caller["FUN_01467bcc"]
    FUN_01467bcc_caller --> basic_string__
    FUN_0147271c_caller["FUN_0147271c"]
    FUN_0147271c_caller --> basic_string__
    FUN_0146037c_caller["FUN_0146037c"]
    FUN_0146037c_caller --> basic_string__
    FUN_0145f5dc_caller["FUN_0145f5dc"]
    FUN_0145f5dc_caller --> basic_string__
    FUN_0145cffc_caller["FUN_0145cffc"]
    FUN_0145cffc_caller --> basic_string__
    FUN_0145ae1c_caller["FUN_0145ae1c"]
    FUN_0145ae1c_caller --> basic_string__
    allocator___callee["allocator<>"]
    basic_string__ -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    basic_string__ -->|"call"| _String_val___callee
    _Tidy_callee["_Tidy"]
    basic_string__ -->|"call"| _Tidy_callee
    assign_callee["assign"]
    basic_string__ -->|"call"| assign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145effc` | `—` | `0x145effc` |
| `FUN_01467c24` | `—` | `0x1467c24` |
| `FUN_01467bcc` | `—` | `0x1467bcc` |
| `FUN_0147271c` | `—` | `0x147271c` |
| `FUN_0146037c` | `—` | `0x146037c` |
| `FUN_0145f5dc` | `—` | `0x145f5dc` |
| `FUN_0145cffc` | `—` | `0x145cffc` |
| `FUN_0145ae1c` | `—` | `0x145ae1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x145fe8c` | `0x145b588` | No | No |  |
| `_String_val<>` | `—` | `0x145cb8c` | `0x145b590` | No | No |  |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b17c` | `0x145b59c` | No | No |  |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b7dc` | `0x145b5a8` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ae42` | FUN_0145ae1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d022` | FUN_0145cffc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467be1` | FUN_01467bcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c39` | FUN_01467c24 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472742` | FUN_0147271c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f164` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f630` | FUN_0145f5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14603a2` | FUN_0146037c | — | UNCONDITIONAL_CALL | Yes | Yes |
