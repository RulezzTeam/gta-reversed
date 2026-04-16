# Function: `FUN_007d3670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3670` |
| **Signature** | `undefined FUN_007d3670(void)` |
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
    BB0["Block 0\n0x7d3670\n0x7d3689"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3670 | 0x7d3689 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3670["FUN_007d3670"]
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> FUN_007d3670
    FUN_007d36d0_caller["FUN_007d36d0"]
    FUN_007d36d0_caller --> FUN_007d3670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d03b0` | `—` | `0x7d03b0` |
| `FUN_007d36d0` | `—` | `0x7d36d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0431` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3751` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
