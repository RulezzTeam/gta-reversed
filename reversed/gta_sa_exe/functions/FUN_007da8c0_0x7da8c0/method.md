# Function: `FUN_007da8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7da8c0` |
| **Signature** | `undefined FUN_007da8c0(void)` |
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
    BB0["Block 0\n0x7da8c0\n0x7da8e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7da8c0 | 0x7da8e2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined1 * |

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
    FUN_007da8c0["FUN_007da8c0"]
    FUN_007dc760_caller["FUN_007dc760"]
    FUN_007dc760_caller --> FUN_007da8c0
    FUN_007dc4f0_caller["FUN_007dc4f0"]
    FUN_007dc4f0_caller --> FUN_007da8c0
    FUN_007dcd90_caller["FUN_007dcd90"]
    FUN_007dcd90_caller --> FUN_007da8c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dc760` | `—` | `0x7dc760` |
| `FUN_007dc4f0` | `—` | `0x7dc4f0` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dc52a` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc58a` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5de` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc63d` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7b7` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc812` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf31` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfa5` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
