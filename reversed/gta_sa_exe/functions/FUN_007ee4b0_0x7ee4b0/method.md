# Function: `FUN_007ee4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ee4b0` |
| **Signature** | `undefined FUN_007ee4b0(void)` |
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
    BB0["Block 0\n0x7ee4b0\n0x7ee4e5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ee4b0 | 0x7ee4e5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808740, 8) |
| call_arg | callee: (ram, 0x804f40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ee4b0["FUN_007ee4b0"]
    FUN_00705400_caller["FUN_00705400"]
    FUN_00705400_caller --> FUN_007ee4b0
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_007ee4b0
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_007ee4b0
    FUN_0072fd90_caller["FUN_0072fd90"]
    FUN_0072fd90_caller --> FUN_007ee4b0
    FUN_00808740_callee["FUN_00808740"]
    FUN_007ee4b0 -->|"call"| FUN_00808740_callee
    FUN_00804f40_callee["FUN_00804f40"]
    FUN_007ee4b0 -->|"call"| FUN_00804f40_callee
    None_callee[""]
    FUN_007ee4b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705400` | `—` | `0x705400` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_0072fd90` | `—` | `0x72fd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808740` | `—` | `0x808740` | `0x7ee4bb` | No | No |  |
| `FUN_00804f40` | `—` | `0x804f40` | `0x7ee4c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ee4d6` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74a43f` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705461` | FUN_00705400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74964f` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a228` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fdfa` | FUN_0072fd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
