# Function: `FUN_007f0340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0340` |
| **Signature** | `undefined FUN_007f0340(void)` |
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
    BB0["Block 0\n0x7f0340\n0x7f0350"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0340 | 0x7f0350 | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0340["FUN_007f0340"]
    FUN_00749330_caller["FUN_00749330"]
    FUN_00749330_caller --> FUN_007f0340
    FUN_007c51d0_caller["FUN_007c51d0"]
    FUN_007c51d0_caller --> FUN_007f0340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00749330` | `—` | `0x749330` |
| `FUN_007c51d0` | `—` | `0x7c51d0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c5200` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c572c` | FUN_007c51d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74934b` | FUN_00749330 | — | UNCONDITIONAL_CALL | Yes | Yes |
