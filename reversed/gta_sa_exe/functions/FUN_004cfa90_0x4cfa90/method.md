# Function: `FUN_004cfa90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfa90` |
| **Signature** | `undefined FUN_004cfa90(void)` |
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
    BB0["Block 0\n0x4cfa90\n0x4cfaea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfa90 | 0x4cfaea | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cfa90["FUN_004cfa90"]
    FUN_004d0350_caller["FUN_004d0350"]
    FUN_004d0350_caller --> FUN_004cfa90
    FUN_004d08e9_caller["FUN_004d08e9"]
    FUN_004d08e9_caller --> FUN_004cfa90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d0350` | `—` | `0x4d0350` |
| `FUN_004d08e9` | `—` | `0x4d08e9` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d03b1` | FUN_004d0350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d03bc` | FUN_004d0350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0abf` | FUN_004d08e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d0aca` | FUN_004d08e9 | — | UNCONDITIONAL_CALL | Yes | Yes |
