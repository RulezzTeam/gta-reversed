# Function: `FUN_0072f460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f460` |
| **Signature** | `undefined FUN_0072f460(void)` |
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
    BB0["Block 0\n0x72f460\n0x72f472"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f460 | 0x72f472 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef size_t uint |
| parameter | param_1 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824416, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072f460["FUN_0072f460"]
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_0072f460
    FUN_00745af5_caller["FUN_00745af5"]
    FUN_00745af5_caller --> FUN_0072f460
    _calloc_callee["_calloc"]
    FUN_0072f460 -->|"call"| _calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00745af5` | `—` | `0x745af5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_calloc` | `—` | `0x824416` | `0x72f46a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x745b2a` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745c04` | FUN_00745af5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8d6234` | — | — | DATA | No | Yes |
| `0x57a0d9` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
