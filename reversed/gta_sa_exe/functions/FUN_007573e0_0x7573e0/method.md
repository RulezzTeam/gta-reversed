# Function: `FUN_007573e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7573e0` |
| **Signature** | `undefined FUN_007573e0(void)` |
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
    BB0["Block 0\n0x7573e0\n0x7573ee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7573e0 | 0x7573ee | 0 | 0 |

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
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007573e0["FUN_007573e0"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_007573e0
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_007573e0
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_007573e0
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_007573e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_00815e60` | `—` | `0x815e60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d67f9` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7b10` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9fe9` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815ee4` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f6a` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
