# Function: `FUN_01166a4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166a4d` |
| **Signature** | `undefined FUN_01166a4d(void)` |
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
    BB0["Block 0\n0x1166a4d\n0x1166a8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166a4d | 0x1166a8c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12aa754, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xcc0fa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166a4d["FUN_01166a4d"]
    append_caller["append"]
    append_caller --> FUN_01166a4d
    _Grow_caller["_Grow"]
    _Grow_caller --> FUN_01166a4d
    FUN_012aa754_callee["FUN_012aa754"]
    FUN_01166a4d -->|"call"| FUN_012aa754_callee
    basic_string___callee["basic_string<>"]
    FUN_01166a4d -->|"call"| basic_string___callee
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FUN_01166a4d -->|"call"| FID_conflict_runtime_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_01166a4d -->|"call"| __CxxThrowException_8_callee
    None_callee[""]
    FUN_01166a4d -->|"call"| None_callee
    None_callee[""]
    FUN_01166a4d --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `append` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x1097760` |
| `_Grow` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012aa754` | `—` | `0x12aa754` | `0x1166a52` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x1166a62` | No | No |  |
| `FID_conflict:runtime_error` | `—` | `0xcc0fa0` | `0x1166a72` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x1166a87` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x1166a8c` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x1166a8c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1579` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::_Grow | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10977b0` | std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append | basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x12c1c98` | — | FUN_01166a4d | — | DATA | Yes | Yes |
