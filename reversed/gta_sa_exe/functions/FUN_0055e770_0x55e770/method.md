# Function: `FUN_0055e770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e770` |
| **Signature** | `undefined FUN_0055e770(void)` |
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
    BB0["Block 0\n0x55e770\n0x55e784"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e770 | 0x55e784 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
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
    FUN_0055e770["FUN_0055e770"]
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_0055e770
    FUN_005e1b10_caller["FUN_005e1b10"]
    FUN_005e1b10_caller --> FUN_0055e770
    FUN_0067d7a0_caller["FUN_0067d7a0"]
    FUN_0067d7a0_caller --> FUN_0055e770
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e1d80` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2cf6` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e34dc` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d7df` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
