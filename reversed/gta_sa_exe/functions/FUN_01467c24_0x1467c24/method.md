# Function: `FUN_01467c24`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1467c24` |
| **Signature** | `undefined FUN_01467c24(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1467c24\n0x1467c5e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1467c24 | 0x1467c5e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146a21c, 8) |
| call_arg | callee: (ram, 0x145b57c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145aeac, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1469094, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01467c24["FUN_01467c24"]
    append_caller["append"]
    append_caller --> FUN_01467c24
    _Grow_caller["_Grow"]
    _Grow_caller --> FUN_01467c24
    append_caller["append"]
    append_caller --> FUN_01467c24
    FUN_0146a21c_callee["FUN_0146a21c"]
    FUN_01467c24 -->|"call"| FUN_0146a21c_callee
    basic_string___callee["basic_string<>"]
    FUN_01467c24 -->|"call"| basic_string___callee
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FUN_01467c24 -->|"call"| FID_conflict_runtime_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_01467c24 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x14603fc` |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b34c` |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145ff4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146a21c` | `—` | `0x146a21c` | `0x1467c29` | No | No |  |
| `basic_string<>` | `—` | `0x145b57c` | `0x1467c39` | No | No |  |
| `FID_conflict:runtime_error` | `—` | `0x145aeac` | `0x1467c49` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x1469094` | `0x1467c5e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b365` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Grow | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145ff9c` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460449` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41cb1a` | — | FUN_01467c24 | — | DATA | Yes | Yes |
