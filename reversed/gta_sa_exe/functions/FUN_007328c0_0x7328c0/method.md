# Function: `FUN_007328c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7328c0` |
| **Signature** | `undefined FUN_007328c0(void)` |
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
    BB0["Block 0\n0x7328c0\n0x73298a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7328c0 | 0x73298a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007328c0["FUN_007328c0"]
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> FUN_007328c0
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_007328c0
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_007328c0
    FUN_0053d7a0_caller["FUN_0053d7a0"]
    FUN_0053d7a0_caller --> FUN_007328c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0053d7a0` | `—` | `0x53d7a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d714` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53eb4f` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d7df` | FUN_0053d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e7f0` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f118` | — | FUN_007328c0 | — | READ | Yes | Yes |
