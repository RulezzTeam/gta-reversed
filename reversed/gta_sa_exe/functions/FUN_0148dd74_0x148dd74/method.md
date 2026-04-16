# Function: `FUN_0148dd74`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dd74` |
| **Signature** | `undefined FUN_0148dd74(void)` |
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
    BB0["Block 0\n0x148dd74\n0x148dd93"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dd74 | 0x148dd93 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000024, 4) |
| call_arg | callee: (ram, 0x148a88c, 8) |
| call_arg | callee: (ram, 0x148bf5c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148dd74["FUN_0148dd74"]
    FUN_0148dd96_caller["FUN_0148dd96"]
    FUN_0148dd96_caller --> FUN_0148dd74
    FUN_0148dcd9_caller["FUN_0148dcd9"]
    FUN_0148dcd9_caller --> FUN_0148dd74
    _Eos_callee["_Eos"]
    FUN_0148dd74 -->|"call"| _Eos_callee
    assign_callee["assign"]
    FUN_0148dd74 -->|"call"| assign_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148dd96` | `—` | `0x148dd96` |
| `FUN_0148dcd9` | `—` | `0x148dcd9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Eos` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a88c` | `0x148dd80` | No | No |  |
| `assign` | `std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>` | `0x148bf5c` | `0x148dd8b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dcee` | FUN_0148dcd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ddab` | FUN_0148dd96 | — | UNCONDITIONAL_CALL | Yes | Yes |
