# Function: `FUN_007fde50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fde50` |
| **Signature** | `undefined FUN_007fde50(void)` |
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
    BB0["Block 0\n0x7fde50\n0x7fde5e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fde50 | 0x7fde5e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fde50["FUN_007fde50"]
    FUN_004cbb00_caller["FUN_004cbb00"]
    FUN_004cbb00_caller --> FUN_007fde50
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007fde50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cbb00` | `—` | `0x4cbb00` |
| `FUN_007fb810` | `—` | `0x7fb810` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cbb12` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb843` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
