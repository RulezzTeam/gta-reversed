# Function: `FUN_007b528f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b528f` |
| **Signature** | `undefined FUN_007b528f(void)` |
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
    BB0["Block 0\n0x7b528f\n0x7b5406"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b528f | 0x7b5406 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000258, 4) |
| global_write | addr: (unique, 0x1000025c, 4) |
| global_write | addr: (unique, 0x10000260, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000288, 4) |
| global_write | addr: (unique, 0x1000028c, 4) |
| global_write | addr: (unique, 0x10000290, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002b8, 4) |
| global_write | addr: (unique, 0x100002bc, 4) |
| global_write | addr: (unique, 0x100002c0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002e8, 4) |
| global_write | addr: (unique, 0x100002ec, 4) |
| global_write | addr: (unique, 0x100002f0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000318, 4) |
| global_write | addr: (unique, 0x1000031c, 4) |
| global_write | addr: (unique, 0x10000320, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000348, 4) |
| global_write | addr: (unique, 0x1000034c, 4) |
| global_write | addr: (unique, 0x10000350, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000378, 4) |
| global_write | addr: (unique, 0x1000037c, 4) |
| global_write | addr: (unique, 0x10000380, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100003a8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b528f["FUN_007b528f"]
    FUN_007b5e21_caller["FUN_007b5e21"]
    FUN_007b5e21_caller --> FUN_007b528f
    FUN_007b8e06_caller["FUN_007b8e06"]
    FUN_007b8e06_caller --> FUN_007b528f
    FUN_007b560f_caller["FUN_007b560f"]
    FUN_007b560f_caller --> FUN_007b528f
    FUN_007b85f4_caller["FUN_007b85f4"]
    FUN_007b85f4_caller --> FUN_007b528f
    FUN_007b5903_caller["FUN_007b5903"]
    FUN_007b5903_caller --> FUN_007b528f
    FUN_007b88e8_caller["FUN_007b88e8"]
    FUN_007b88e8_caller --> FUN_007b528f
    FUN_007b5409_caller["FUN_007b5409"]
    FUN_007b5409_caller --> FUN_007b528f
    FUN_007b5c51_caller["FUN_007b5c51"]
    FUN_007b5c51_caller --> FUN_007b528f
    FUN_007b8c36_caller["FUN_007b8c36"]
    FUN_007b8c36_caller --> FUN_007b528f
    FUN_007b579d_caller["FUN_007b579d"]
    FUN_007b579d_caller --> FUN_007b528f
    FUN_007b89f8_caller["FUN_007b89f8"]
    FUN_007b89f8_caller --> FUN_007b528f
    FUN_007b5a13_caller["FUN_007b5a13"]
    FUN_007b5a13_caller --> FUN_007b528f
    FUN_007b83ee_caller["FUN_007b83ee"]
    FUN_007b83ee_caller --> FUN_007b528f
    FUN_007b8782_caller["FUN_007b8782"]
    FUN_007b8782_caller --> FUN_007b528f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b5e21` | `—` | `0x7b5e21` |
| `FUN_007b8e06` | `—` | `0x7b8e06` |
| `FUN_007b560f` | `—` | `0x7b560f` |
| `FUN_007b85f4` | `—` | `0x7b85f4` |
| `FUN_007b5903` | `—` | `0x7b5903` |
| `FUN_007b88e8` | `—` | `0x7b88e8` |
| `FUN_007b5409` | `—` | `0x7b5409` |
| `FUN_007b5c51` | `—` | `0x7b5c51` |
| `FUN_007b8c36` | `—` | `0x7b8c36` |
| `FUN_007b579d` | `—` | `0x7b579d` |
| `FUN_007b89f8` | `—` | `0x7b89f8` |
| `FUN_007b5a13` | `—` | `0x7b5a13` |
| `FUN_007b83ee` | `—` | `0x7b83ee` |
| `FUN_007b8782` | `—` | `0x7b8782` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b5449` | FUN_007b5409 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b564f` | FUN_007b560f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b57dd` | FUN_007b579d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5943` | FUN_007b5903 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5a53` | FUN_007b5a13 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5c91` | FUN_007b5c51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b5e61` | FUN_007b5e21 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b842e` | FUN_007b83ee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8634` | FUN_007b85f4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b87c2` | FUN_007b8782 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8928` | FUN_007b88e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8a38` | FUN_007b89f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8c76` | FUN_007b8c36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8e46` | FUN_007b8e06 | — | UNCONDITIONAL_CALL | Yes | Yes |
