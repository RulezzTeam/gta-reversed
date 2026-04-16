# Function: `FID_conflict:runtime_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0fa0` |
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
 public: __thiscall std::logic_error::logic_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)
 public: __thiscall std::runtime_error::runtime_error(class std::basic_string<char,struct std::char_traits<char>,class std::allocator<char> > const &)

Library: Visual Studio 2003 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0fa0\n0xcc0ffa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0fa0 | 0xcc0ffa | 0 | 0 |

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
| call_arg | callee: (ram, 0x115b864, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xcc1100, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict_runtime_error["FID_conflict:runtime_error"]
    FUN_01166a4d_caller["FUN_01166a4d"]
    FUN_01166a4d_caller --> FID_conflict_runtime_error
    FID_conflict_length_error_caller["FID_conflict:length_error"]
    FID_conflict_length_error_caller --> FID_conflict_runtime_error
    FUN_01166a0d_caller["FUN_01166a0d"]
    FUN_01166a0d_caller --> FID_conflict_runtime_error
    FID_conflict_length_error_caller["FID_conflict:length_error"]
    FID_conflict_length_error_caller --> FID_conflict_runtime_error
    FUN_0115b864_callee["FUN_0115b864"]
    FID_conflict_runtime_error -->|"call"| FUN_0115b864_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FID_conflict_runtime_error -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01166a4d` | `—` | `0x1166a4d` |
| `FID_conflict:length_error` | `—` | `0xcc0f70` |
| `FUN_01166a0d` | `—` | `0x1166a0d` |
| `FID_conflict:length_error` | `—` | `0xcc1de0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115b864` | `—` | `0x115b864` | `0xcc0fbf` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0xcc0fde` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1dee` | FID_conflict:length_error | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a32` | FUN_01166a0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166a72` | FUN_01166a4d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0f7e` | FID_conflict:length_error | — | UNCONDITIONAL_CALL | Yes | Yes |
