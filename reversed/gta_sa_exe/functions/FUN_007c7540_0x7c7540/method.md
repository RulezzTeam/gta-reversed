# Function: `FUN_007c7540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7540` |
| **Signature** | `undefined FUN_007c7540(void)` |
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
    BB0["Block 0\n0x7c7540\n0x7c754d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7540 | 0x7c754d | 0 | 0 |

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
    FUN_007c7540["FUN_007c7540"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007c7540
    FUN_005a48b0_caller["FUN_005a48b0"]
    FUN_005a48b0_caller --> FUN_007c7540
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_005a48b0` | `—` | `0x5a48b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6c7d` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a48dc` | FUN_005a48b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734a25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734ba7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
