# Function: `FUN_00732290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732290` |
| **Signature** | `undefined FUN_00732290(void)` |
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
    BB0["Block 0\n0x732290\n0x7322a4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732290 | 0x7322a4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732290["FUN_00732290"]
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_00732290
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_00732290
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_00732290
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_006d3700` | `—` | `0x6d3700` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d38c3` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37b4` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d359e` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
