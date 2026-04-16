# Function: `FUN_004cfb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfb10` |
| **Signature** | `undefined FUN_004cfb10(void)` |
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
    BB0["Block 0\n0x4cfb10\n0x4cfb55"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfb10 | 0x4cfb55 | 0 | 0 |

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
| parameter | param_2 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cfb10["FUN_004cfb10"]
    FUN_004d08e9_caller["FUN_004d08e9"]
    FUN_004d08e9_caller --> FUN_004cfb10
    FUN_004d0000_caller["FUN_004d0000"]
    FUN_004d0000_caller --> FUN_004cfb10
    FUN_004cfe60_caller["FUN_004cfe60"]
    FUN_004cfe60_caller --> FUN_004cfb10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d08e9` | `—` | `0x4d08e9` |
| `FUN_004d0000` | `—` | `0x4d0000` |
| `FUN_004cfe60` | `—` | `0x4cfe60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d0a10` | FUN_004d08e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0a1e` | FUN_004d08e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cff5a` | FUN_004cfe60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cff68` | FUN_004cfe60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0093` | FUN_004d0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
