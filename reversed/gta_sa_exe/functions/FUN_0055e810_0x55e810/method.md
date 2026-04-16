# Function: `FUN_0055e810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e810` |
| **Signature** | `undefined FUN_0055e810(void)` |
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
    BB0["Block 0\n0x55e810\n0x55e824"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e810 | 0x55e824 | 0 | 0 |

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
    FUN_0055e810["FUN_0055e810"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0055e810
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0055e810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bbe3d` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2cb0` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
