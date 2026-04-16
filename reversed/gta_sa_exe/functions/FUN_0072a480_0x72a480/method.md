# Function: `FUN_0072a480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a480` |
| **Signature** | `undefined FUN_0072a480(void)` |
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
    BB0["Block 0\n0x72a480\n0x72a4d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a480 | 0x72a4d4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a480["FUN_0072a480"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0072a480
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_0072a480
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd2b` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf90f` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
