# Function: `FUN_0115bdb6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bdb6` |
| **Signature** | `undefined FUN_0115bdb6(void)` |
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
    BB0["Block 0\n0x115bdb6\n0x115bdcb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115bdb6 | 0x115bdcb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115bdb6["FUN_0115bdb6"]
    __local_unwind2_caller["__local_unwind2"]
    __local_unwind2_caller --> FUN_0115bdb6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__local_unwind2` | `—` | `0x115bd22` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115bd71` | __local_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115dbd6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
