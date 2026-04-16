# Function: `FUN_007fc320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc320` |
| **Signature** | `undefined FUN_007fc320(void)` |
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
    BB0["Block 0\n0x7fc320\n0x7fc331"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc320 | 0x7fc331 | 0 | 0 |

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
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc320["FUN_007fc320"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fc320
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fc320
    FUN_00760df0_caller["FUN_00760df0"]
    FUN_00760df0_caller --> FUN_007fc320
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fc320
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fc320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_00760df0` | `—` | `0x760df0` |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_00814460` | `—` | `0x814460` |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d64a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d77f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d994e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814572` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81457e` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81489c` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8140fb` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814107` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814113` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81413f` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81383e` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813853` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81386a` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8b0` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8bc` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760fa6` | FUN_00760df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
