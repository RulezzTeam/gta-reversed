# Function: `FUN_01096ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1096ee0` |
| **Signature** | `undefined FUN_01096ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1096ee0\n0x1096fb6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1096ee0 | 0x1096fb6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 1 |
| `puStack_c` | local | 11 |
| `pvStack_10` | local | 11 |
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
| call_arg | callee: (ram, 0x1096fc0, 8) |
| call_arg | callee: (ram, 0x1097110, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0x1097130, 8) |
| call_arg | callee: (ram, 0x1096fc0, 8) |
| call_arg | callee: (ram, 0x1097110, 8) |
| call_arg | callee: (ram, 0x1088ec0, 8) |
| call_arg | callee: (ram, 0x1097130, 8) |
| call_arg | callee: (ram, 0xcc1100, 8) |
| call_arg | callee: (ram, 0xcc1150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01096ee0["FUN_01096ee0"]
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_01096ee0
    FUN_01096fc0_callee["FUN_01096fc0"]
    FUN_01096ee0 -->|"call"| FUN_01096fc0_callee
    FUN_01097110_callee["FUN_01097110"]
    FUN_01096ee0 -->|"call"| FUN_01097110_callee
    basic_string___callee["basic_string<>"]
    FUN_01096ee0 -->|"call"| basic_string___callee
    FUN_01097130_callee["FUN_01097130"]
    FUN_01096ee0 -->|"call"| FUN_01097130_callee
    FUN_01096fc0_callee["FUN_01096fc0"]
    FUN_01096ee0 -->|"call"| FUN_01096fc0_callee
    FUN_01097110_callee["FUN_01097110"]
    FUN_01096ee0 -->|"call"| FUN_01097110_callee
    operator__callee["operator="]
    FUN_01096ee0 -->|"call"| operator__callee
    FUN_01097130_callee["FUN_01097130"]
    FUN_01096ee0 -->|"call"| FUN_01097130_callee
    basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee["basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>"]
    FUN_01096ee0 -->|"call"| basic_string_char_struct_std__char_traits_char__class_std__allocator_char____callee
    _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee["~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>"]
    FUN_01096ee0 -->|"call"| _basic_string_char_struct_std__char_traits_char__class_std___DebugHeapAllocator_char____callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ac0` | `—` | `0x1096ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01096fc0` | `—` | `0x1096fc0` | `0x1096f13` | No | No |  |
| `FUN_01097110` | `—` | `0x1097110` | `0x1096f2b` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x1096f34` | No | No |  |
| `FUN_01097130` | `—` | `0x1097130` | `0x1096f40` | No | No |  |
| `FUN_01096fc0` | `—` | `0x1096fc0` | `0x1096f56` | No | No |  |
| `FUN_01097110` | `—` | `0x1097110` | `0x1096f6b` | No | No |  |
| `operator=` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1088ec0` | `0x1096f74` | No | No |  |
| `FUN_01097130` | `—` | `0x1097130` | `0x1096f80` | No | No |  |
| `basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0xcc1100` | `0x1096f8c` | No | No |  |
| `~basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1150` | `0x1096fa1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096bbc` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096bf7` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
