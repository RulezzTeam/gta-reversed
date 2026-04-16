# Function: `FUN_007c8820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8820` |
| **Signature** | `undefined FUN_007c8820(void)` |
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
    BB0["Block 0\n0x7c8820\n0x7c8824"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8820 | 0x7c8824 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8820["FUN_007c8820"]
    FUN_007c7560_caller["FUN_007c7560"]
    FUN_007c7560_caller --> FUN_007c8820
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c7560` | `—` | `0x7c7560` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c757b` | FUN_007c7560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6a23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7023` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c748e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
