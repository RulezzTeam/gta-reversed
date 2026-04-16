# Function: `FUN_006f5db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5db0` |
| **Signature** | `undefined FUN_006f5db0(void)` |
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
    BB0["Block 0\n0x6f5db0\n0x6f5db9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5db0 | 0x6f5db9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5db0["FUN_006f5db0"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_006f5db0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497f65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497f76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685a8` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
