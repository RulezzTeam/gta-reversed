# Function: `FUN_00727350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727350` |
| **Signature** | `undefined FUN_00727350(void)` |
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
    BB0["Block 0\n0x727350\n0x727382"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727350 | 0x727382 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727350["FUN_00727350"]
    FUN_0057c290_caller["FUN_0057c290"]
    FUN_0057c290_caller --> FUN_00727350
    FUN_0053d690_caller["FUN_0053d690"]
    FUN_0053d690_caller --> FUN_00727350
    FUN_007113b0_caller["FUN_007113b0"]
    FUN_007113b0_caller --> FUN_00727350
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00727350
    FUN_0058ff60_caller["FUN_0058ff60"]
    FUN_0058ff60_caller --> FUN_00727350
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> FUN_00727350
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00727350
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00727350
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00727350
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057c290` | `—` | `0x57c290` |
| `FUN_0053d690` | `—` | `0x53d690` |
| `FUN_007113b0` | `—` | `0x7113b0` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0058ff60` | `—` | `0x58ff60` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0057b750` | `—` | `0x57b750` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5793a8` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53d746` | FUN_0053d690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ff63` | FUN_0058ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e96d` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfae` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x711626` | FUN_007113b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c2ab` | FUN_0057c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bad0` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb22` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb6d` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc59` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e781` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
