# Function: `FUN_007814ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7814ca` |
| **Signature** | `undefined FUN_007814ca(void)` |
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
    BB0["Block 0\n0x7814ca\n0x781564"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7814ca | 0x781564 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_4 | float |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7815ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7815c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7815e7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781606` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x781622` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78163e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
