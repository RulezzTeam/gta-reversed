# Function: `FID_conflict:runtime_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145aeac` |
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
    BB0["Block 0\n0x145aeac\n0x145af06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145aeac | 0x145af06 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14690ce, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x145b00c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_runtime_error["FID_conflict:runtime_error"]
    FUN_01467c24_caller["FUN_01467c24"]
    FUN_01467c24_caller --> FID_conflict_runtime_error
    FUN_01467bcc_caller["FUN_01467bcc"]
    FUN_01467bcc_caller --> FID_conflict_runtime_error
    FID_conflict_length_error_caller["FID_conflict:length_error"]
    FID_conflict_length_error_caller --> FID_conflict_runtime_error
    FUN_014690ce_callee["FUN_014690ce"]
    FID_conflict_runtime_error -->|"call"| FUN_014690ce_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FID_conflict_runtime_error -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01467c24` | `—` | `0x1467c24` |
| `FUN_01467bcc` | `—` | `0x1467bcc` |
| `FID_conflict:length_error` | `—` | `0x145ae7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014690ce` | `—` | `0x14690ce` | `0x145aecb` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b00c` | `0x145aeea` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ae8a` | FID_conflict:length_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467bf1` | FUN_01467bcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c49` | FUN_01467c24 | — | UNCONDITIONAL_CALL | Yes | Yes |
