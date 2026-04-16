# Function: `FUN_007839b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7839b5` |
| **Signature** | `undefined FUN_007839b5(void)` |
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
    BB0["Block 0\n0x7839b5\n0x7839ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7839b5 | 0x7839ca | 0 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007839b5["FUN_007839b5"]
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> FUN_007839b5
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_007839b5
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_007839b5
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_007839b5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_0077107f` | `—` | `0x77107f` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771093` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7712b2` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b25fc` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2c8e` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
