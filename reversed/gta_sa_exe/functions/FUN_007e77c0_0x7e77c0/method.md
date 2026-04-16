# Function: `FUN_007e77c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e77c0` |
| **Signature** | `undefined FUN_007e77c0(void)` |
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
    BB0["Block 0\n0x7e77c0\n0x7e77d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e77c0 | 0x7e77d2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef size_t uint |
| parameter | param_2 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824416, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e77c0["FUN_007e77c0"]
    FUN_007df4b0_caller["FUN_007df4b0"]
    FUN_007df4b0_caller --> FUN_007e77c0
    FUN_007e1280_caller["FUN_007e1280"]
    FUN_007e1280_caller --> FUN_007e77c0
    _calloc_callee["_calloc"]
    FUN_007e77c0 -->|"call"| _calloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007df4b0` | `—` | `0x7df4b0` |
| `FUN_007e1280` | `—` | `0x7e1280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_calloc` | `—` | `0x824416` | `0x7e77ca` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e12c5` | FUN_007e1280 | — | DATA | No | Yes |
| `0x7e12e3` | FUN_007e1280 | — | COMPUTED_CALL | Yes | Yes |
| `0x7df4fb` | FUN_007df4b0 | — | DATA | No | Yes |
| `0x7df579` | FUN_007df4b0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7df5da` | FUN_007df4b0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7df5ea` | FUN_007df4b0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7df5fa` | FUN_007df4b0 | — | COMPUTED_CALL | Yes | Yes |
| `0x7df617` | FUN_007df4b0 | — | COMPUTED_CALL | Yes | Yes |
