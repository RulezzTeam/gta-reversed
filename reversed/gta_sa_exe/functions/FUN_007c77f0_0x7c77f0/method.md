# Function: `FUN_007c77f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c77f0` |
| **Signature** | `undefined FUN_007c77f0(void)` |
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
    BB0["Block 0\n0x7c77f0\n0x7c77f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c77f0 | 0x7c77f7 | 0 | 0 |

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
    FUN_007c77f0["FUN_007c77f0"]
    FUN_004c5053_caller["FUN_004c5053"]
    FUN_004c5053_caller --> FUN_007c77f0
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_007c77f0
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_007c77f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5053` | `—` | `0x4c5053` |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_005a4940` | `—` | `0x5a4940` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4a0a` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a680c` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c50b1` | FUN_004c5053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a53da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a553b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
