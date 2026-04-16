# Function: `FUN_0148dc52`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148dc52` |
| **Signature** | `undefined FUN_0148dc52(void)` |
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
    BB0["Block 0\n0x148dc52\n0x148dc6a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148dc52 | 0x148dc6a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000026, 4) |
| call_arg | callee: (ram, 0x148a7bc, 8) |
| call_arg | callee: (ram, 0x148f973, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148dc52["FUN_0148dc52"]
    FUN_0148dcce_caller["FUN_0148dcce"]
    FUN_0148dcce_caller --> FUN_0148dc52
    FUN_0148dca7_caller["FUN_0148dca7"]
    FUN_0148dca7_caller --> FUN_0148dc52
    FUN_0148dc6f_caller["FUN_0148dc6f"]
    FUN_0148dc6f_caller --> FUN_0148dc52
    _Tidy_callee["_Tidy"]
    FUN_0148dc52 -->|"call"| _Tidy_callee
    _exception_callee["~exception"]
    FUN_0148dc52 -->|"call"| _exception_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148dcce` | `—` | `0x148dcce` |
| `FUN_0148dca7` | `—` | `0x148dca7` |
| `FUN_0148dc6f` | `—` | `0x148dc6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_Tidy` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x148a7bc` | `0x148dc62` | No | No |  |
| `~exception` | `exception` | `0x148f973` | `0x148dc6a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dc72` | FUN_0148dc6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dcad` | FUN_0148dca7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dcd4` | FUN_0148dcce | — | UNCONDITIONAL_CALL | Yes | Yes |
