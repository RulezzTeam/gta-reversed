# Function: `FUN_00764890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764890` |
| **Signature** | `undefined FUN_00764890(void)` |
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
    BB0["Block 0\n0x764890\n0x76491c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764890 | 0x76491c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764890["FUN_00764890"]
    FUN_00764d30_caller["FUN_00764d30"]
    FUN_00764d30_caller --> FUN_00764890
    FUN_00764e70_caller["FUN_00764e70"]
    FUN_00764e70_caller --> FUN_00764890
    FUN_007647b0_caller["FUN_007647b0"]
    FUN_007647b0_caller --> FUN_00764890
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00764d30` | `—` | `0x764d30` |
| `FUN_00764e70` | `—` | `0x764e70` |
| `FUN_007647b0` | `—` | `0x7647b0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x764eb1` | FUN_00764e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7647f7` | FUN_007647b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x764d77` | FUN_00764d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
