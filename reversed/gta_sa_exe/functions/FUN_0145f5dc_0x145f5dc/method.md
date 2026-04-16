# Function: `FUN_0145f5dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f5dc` |
| **Signature** | `undefined FUN_0145f5dc(void)` |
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
    BB0["Block 0\n0x145f5dc\n0x145f6b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f5dc | 0x145f6b2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 1 |
| `pvStack_10` | local | 11 |
| `uStack_c` | local | 11 |
| `uVar1` | local | 5 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | basic_string<char,struct_std::char_tr... |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145f6bc, 8) |
| call_arg | callee: (ram, 0x145f80c, 8) |
| call_arg | callee: (ram, 0x145b57c, 8) |
| call_arg | callee: (ram, 0x145f82c, 8) |
| call_arg | callee: (ram, 0x145f6bc, 8) |
| call_arg | callee: (ram, 0x145f80c, 8) |
| call_arg | callee: (ram, 0x145fb3c, 8) |
| call_arg | callee: (ram, 0x145f82c, 8) |
| call_arg | callee: (ram, 0x145b00c, 8) |
| call_arg | callee: (ram, 0x145b05c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f5dc["FUN_0145f5dc"]
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145f5dc
    FUN_0145f6bc_callee["FUN_0145f6bc"]
    FUN_0145f5dc -->|"call"| FUN_0145f6bc_callee
    FUN_0145f80c_callee["FUN_0145f80c"]
    FUN_0145f5dc -->|"call"| FUN_0145f80c_callee
    basic_string___callee["basic_string<>"]
    FUN_0145f5dc -->|"call"| basic_string___callee
    FUN_0145f82c_callee["FUN_0145f82c"]
    FUN_0145f5dc -->|"call"| FUN_0145f82c_callee
    FUN_0145f6bc_callee["FUN_0145f6bc"]
    FUN_0145f5dc -->|"call"| FUN_0145f6bc_callee
    FUN_0145f80c_callee["FUN_0145f80c"]
    FUN_0145f5dc -->|"call"| FUN_0145f80c_callee
    operator__callee["operator="]
    FUN_0145f5dc -->|"call"| operator__callee
    FUN_0145f82c_callee["FUN_0145f82c"]
    FUN_0145f5dc -->|"call"| FUN_0145f82c_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_0145f5dc -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_0145f5dc -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145f6bc` | `—` | `0x145f6bc` | `0x145f60f` | No | No |  |
| `FUN_0145f80c` | `—` | `0x145f80c` | `0x145f627` | No | No |  |
| `basic_string<>` | `—` | `0x145b57c` | `0x145f630` | No | No |  |
| `FUN_0145f82c` | `—` | `0x145f82c` | `0x145f63c` | No | No |  |
| `FUN_0145f6bc` | `—` | `0x145f6bc` | `0x145f652` | No | No |  |
| `FUN_0145f80c` | `—` | `0x145f80c` | `0x145f667` | No | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145fb3c` | `0x145f670` | No | No |  |
| `FUN_0145f82c` | `—` | `0x145f82c` | `0x145f67c` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x145b00c` | `0x145f688` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b05c` | `0x145f69d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f2b8` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f2f3` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
