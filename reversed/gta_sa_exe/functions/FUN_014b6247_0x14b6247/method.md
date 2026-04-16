# Function: `FUN_014b6247`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b6247` |
| **Signature** | `undefined FUN_014b6247(void)` |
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
    BB0["Block 0\n0x14b6247\n0x14b6286"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b6247 | 0x14b6286 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b62e8, 8) |
| call_arg | callee: (ram, 0x14ab39c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14aacdc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b0ed9, 8) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b6247["FUN_014b6247"]
    erase_caller["erase"]
    erase_caller --> FUN_014b6247
    assign_caller["assign"]
    assign_caller --> FUN_014b6247
    FUN_014b62e8_callee["FUN_014b62e8"]
    FUN_014b6247 -->|"call"| FUN_014b62e8_callee
    basic_string___callee["basic_string<>"]
    FUN_014b6247 -->|"call"| basic_string___callee
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FUN_014b6247 -->|"call"| FID_conflict_runtime_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_014b6247 -->|"call"| __CxxThrowException_8_callee
    None_callee[""]
    FUN_014b6247 -->|"call"| None_callee
    None_callee[""]
    FUN_014b6247 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14ab05c` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x14aaecc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b62e8` | `—` | `0x14b62e8` | `0x14b624c` | No | No |  |
| `basic_string<>` | `—` | `0x14ab39c` | `0x14b625c` | No | No |  |
| `FID_conflict:runtime_error` | `—` | `0x14aacdc` | `0x14b626c` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x14b0ed9` | `0x14b6281` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x14b6286` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0x14b6286` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aaee5` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14ab073` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
