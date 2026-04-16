# Function: `FUN_0107ebd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107ebd0` |
| **Signature** | `undefined FUN_0107ebd0(void)` |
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
    BB0["Block 0\n0x107ebd0\n0x107ebe0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107ebd0 | 0x107ebe0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107ebd0["FUN_0107ebd0"]
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_0107ebd0
    FUN_012a7240_caller["FUN_012a7240"]
    FUN_012a7240_caller --> FUN_0107ebd0
    FUN_010889b0_caller["FUN_010889b0"]
    FUN_010889b0_caller --> FUN_0107ebd0
    assign_caller["assign"]
    assign_caller --> FUN_0107ebd0
    FUN_00d53f60_caller["FUN_00d53f60"]
    FUN_00d53f60_caller --> FUN_0107ebd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_012a7240` | `—` | `0x12a7240` |
| `FUN_010889b0` | `—` | `0x10889b0` |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0xcc1190` |
| `FUN_00d53f60` | `—` | `0xd53f60` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc119c` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc11b1` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::assign | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd53f91` | FUN_00d53f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd54153` | FUN_00d53f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e7ed` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088a7c` | FUN_010889b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a72a4` | FUN_012a7240 | — | UNCONDITIONAL_CALL | Yes | Yes |
