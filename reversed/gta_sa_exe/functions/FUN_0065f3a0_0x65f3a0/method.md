# Function: `FUN_0065f3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f3a0` |
| **Signature** | `undefined FUN_0065f3a0(void)` |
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
    BB0["Block 0\n0x65f3a0\n0x65f3a7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f3a0 | 0x65f3a7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065f3a0["FUN_0065f3a0"]
    FUN_00671ab0_caller["FUN_00671ab0"]
    FUN_00671ab0_caller --> FUN_0065f3a0
    FUN_0066e860_caller["FUN_0066e860"]
    FUN_0066e860_caller --> FUN_0065f3a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671ab0` | `—` | `0x671ab0` |
| `FUN_0066e860` | `—` | `0x66e860` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66e92e` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e99a` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e9fc` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ea1b` | FUN_0066e860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671ba3` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c22` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671c83` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671ca2` | FUN_00671ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
