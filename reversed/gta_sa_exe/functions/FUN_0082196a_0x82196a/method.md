# Function: `FUN_0082196a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82196a` |
| **Signature** | `undefined FUN_0082196a(void)` |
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
    BB0["Block 0\n0x82196a\n0x82197f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82196a | 0x82197f | 0 | 0 |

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
    FUN_0082196a["FUN_0082196a"]
    __local_unwind2_caller["__local_unwind2"]
    __local_unwind2_caller --> FUN_0082196a
    _longjmp_caller["_longjmp"]
    _longjmp_caller --> FUN_0082196a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__local_unwind2` | `—` | `0x8218d6` |
| `_longjmp` | `—` | `0x825ff8` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821925` | __local_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82604d` | _longjmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825f1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
