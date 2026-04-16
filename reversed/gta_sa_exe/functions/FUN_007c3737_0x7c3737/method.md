# Function: `FUN_007c3737`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c3737` |
| **Signature** | `undefined FUN_007c3737(void)` |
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
    BB0["Block 0\n0x7c3737\n0x7c381c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c3737 | 0x7c381c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c3737["FUN_007c3737"]
    FUN_007b9829_caller["FUN_007b9829"]
    FUN_007b9829_caller --> FUN_007c3737
    FUN_007b97b6_caller["FUN_007b97b6"]
    FUN_007b97b6_caller --> FUN_007c3737
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b9829` | `—` | `0x7b9829` |
| `FUN_007b97b6` | `—` | `0x7b97b6` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b97d0` | FUN_007b97b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b985d` | FUN_007b9829 | — | UNCONDITIONAL_CALL | Yes | Yes |
