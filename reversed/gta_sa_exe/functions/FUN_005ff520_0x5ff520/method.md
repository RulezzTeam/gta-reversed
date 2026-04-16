# Function: `FUN_005ff520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff520` |
| **Signature** | `undefined FUN_005ff520(void)` |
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
    BB0["Block 0\n0x5ff520\n0x5ff526"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff520 | 0x5ff526 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ac480, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff520["FUN_005ff520"]
    Unwind_0083e738_caller["Unwind@0083e738"]
    Unwind_0083e738_caller --> FUN_005ff520
    FUN_005ff5a0_caller["FUN_005ff5a0"]
    FUN_005ff5a0_caller --> FUN_005ff520
    Unwind_0083e730_caller["Unwind@0083e730"]
    Unwind_0083e730_caller --> FUN_005ff520
    Unwind_0083e748_caller["Unwind@0083e748"]
    Unwind_0083e748_caller --> FUN_005ff520
    Unwind_0083e720_caller["Unwind@0083e720"]
    Unwind_0083e720_caller --> FUN_005ff520
    FUN_004ac480_callee["FUN_004ac480"]
    FUN_005ff520 -->|"call"| FUN_004ac480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e738` | `—` | `0x83e738` |
| `FUN_005ff5a0` | `—` | `0x5ff5a0` |
| `Unwind@0083e730` | `—` | `0x83e730` |
| `Unwind@0083e748` | `—` | `0x83e748` |
| `Unwind@0083e720` | `—` | `0x83e720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ac480` | `—` | `0x4ac480` | `0x5ff526` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e723` | Unwind@0083e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e733` | Unwind@0083e730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e73b` | Unwind@0083e738 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e74b` | Unwind@0083e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff5a3` | FUN_005ff5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86cbe8` | — | FUN_005ff520 | — | DATA | Yes | Yes |
