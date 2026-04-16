# Function: `FUN_005dabb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dabb0` |
| **Signature** | `undefined FUN_005dabb0(void)` |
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
    BB0["Block 0\n0x5dabb0\n0x5dabbb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dabb0 | 0x5dabbb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dabb0["FUN_005dabb0"]
    FUN_005dcf30_caller["FUN_005dcf30"]
    FUN_005dcf30_caller --> FUN_005dabb0
    FUN_005dcfa0_caller["FUN_005dcfa0"]
    FUN_005dcfa0_caller --> FUN_005dabb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005dcf30` | `—` | `0x5dcf30` |
| `FUN_005dcfa0` | `—` | `0x5dcfa0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dcf44` | FUN_005dcf30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dcfb5` | FUN_005dcfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
