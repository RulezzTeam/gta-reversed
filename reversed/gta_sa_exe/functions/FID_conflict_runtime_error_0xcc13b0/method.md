# Function: `FID_conflict:runtime_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc13b0` |
| **Signature** | `undefined FID_conflict:runtime_error(void)` |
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
Library Function - Multiple Matches With Different Base Names
 public: __thiscall std::logic_error::logic_error(class std::logic_error const &)
 public: __thiscall std::runtime_error::runtime_error(class std::runtime_error const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc13b0\n0xcc1411"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc13b0 | 0xcc1411 | 0 | 0 |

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
| parameter | param_1 | exception * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b875, 8) |
| global_write | addr: (unique, 0x10000040, 4) |
| call_arg | callee: (ram, 0xcc1100, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_runtime_error["FID_conflict:runtime_error"]
    FID_conflict_length_error_caller["FID_conflict:length_error"]
    FID_conflict_length_error_caller --> FID_conflict_runtime_error
    FID_conflict_length_error_caller["FID_conflict:length_error"]
    FID_conflict_length_error_caller --> FID_conflict_runtime_error
    exception_callee["exception"]
    FID_conflict_runtime_error -->|"call"| exception_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FID_conflict_runtime_error -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:length_error` | `—` | `0xcc1380` |
| `FID_conflict:length_error` | `—` | `0xcc2340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exception` | `exception` | `0x115b875` | `0xcc13d3` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0xcc13f5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc138e` | FID_conflict:length_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc234e` | FID_conflict:length_error | — | UNCONDITIONAL_CALL | Yes | Yes |
