# Function: `FUN_0148dcd9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dcd9` |
| **Signature** | `undefined FUN_0148dcd9(void)` |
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
    BB0["Block 0\n0x148dcd9\n0x148dd13"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dcd9 | 0x148dd13 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f8bc, 8) |
| call_arg | callee: (ram, 0x148dd74, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148dc08, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148ed50, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148dcd9["FUN_0148dcd9"]
    erase_caller["erase"]
    erase_caller --> FUN_0148dcd9
    assign_caller["assign"]
    assign_caller --> FUN_0148dcd9
    FUN_0148f8bc_callee["FUN_0148f8bc"]
    FUN_0148dcd9 -->|"call"| FUN_0148f8bc_callee
    FUN_0148dd74_callee["FUN_0148dd74"]
    FUN_0148dcd9 -->|"call"| FUN_0148dd74_callee
    FID_conflict_runtime_error_callee["FID_conflict:runtime_error"]
    FUN_0148dcd9 -->|"call"| FID_conflict_runtime_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_0148dcd9 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c10c` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148c02c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f8bc` | `—` | `0x148f8bc` | `0x148dcde` | No | No |  |
| `FUN_0148dd74` | `—` | `0x148dd74` | `0x148dcee` | No | No |  |
| `FID_conflict:runtime_error` | `—` | `0x148dc08` | `0x148dcfe` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x148ed50` | `0x148dd13` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c045` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c123` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
