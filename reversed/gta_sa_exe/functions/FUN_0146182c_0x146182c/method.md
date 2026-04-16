# Function: `FUN_0146182c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146182c` |
| **Signature** | `undefined FUN_0146182c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x146182c\n0x146183f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146182c | 0x146183f | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146182c["FUN_0146182c"]
    FUN_01461adc_caller["FUN_01461adc"]
    FUN_01461adc_caller --> FUN_0146182c
    FUN_014627cc_caller["FUN_014627cc"]
    FUN_014627cc_caller --> FUN_0146182c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` |
| `FUN_014627cc` | `—` | `0x14627cc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461b09` | FUN_01461adc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14627dd` | FUN_014627cc | — | UNCONDITIONAL_CALL | Yes | Yes |
