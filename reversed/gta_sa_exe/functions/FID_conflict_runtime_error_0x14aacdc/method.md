# Function: `FID_conflict:runtime_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aacdc` |
| **Signature** | `undefined FID_conflict:runtime_error(void)` |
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
Library Function - Multiple Matches With Different Base Names
 public: __thiscall std::logic_error::logic_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::runtime_error::runtime_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14aacdc\n0x14aad36"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aacdc | 0x14aad36 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b0f13, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x14aae3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_runtime_error["FID_conflict:runtime_error"]
    FUN_014b6247_caller["FUN_014b6247"]
    FUN_014b6247_caller --> FID_conflict_runtime_error
    FID_conflict_length_error_caller["FID_conflict:length_error"]
    FID_conflict_length_error_caller --> FID_conflict_runtime_error
    FUN_014b629f_caller["FUN_014b629f"]
    FUN_014b629f_caller --> FID_conflict_runtime_error
    FUN_014b0f13_callee["FUN_014b0f13"]
    FID_conflict_runtime_error -->|"call"| FUN_014b0f13_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FID_conflict_runtime_error -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b6247` | `—` | `0x14b6247` |
| `FID_conflict:length_error` | `—` | `0x14aacac` |
| `FUN_014b629f` | `—` | `0x14b629f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b0f13` | `—` | `0x14b0f13` | `0x14aacfb` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14aae3c` | `0x14aad1a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aacba` | FID_conflict:length_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b626c` | FUN_014b6247 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b62c4` | FUN_014b629f | — | UNCONDITIONAL_CALL | Yes | Yes |
