# Function: `FUN_0072ddc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72ddc0` |
| **Signature** | `undefined FUN_0072ddc0(void)` |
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
    BB0["Block 0\n0x72ddc0\n0x72ddca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72ddc0 | 0x72ddca | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072ddc0["FUN_0072ddc0"]
    FUN_006c79a0_caller["FUN_006c79a0"]
    FUN_006c79a0_caller --> FUN_0072ddc0
    FUN_00716c90_caller["FUN_00716c90"]
    FUN_00716c90_caller --> FUN_0072ddc0
    FUN_005603d0_caller["FUN_005603d0"]
    FUN_005603d0_caller --> FUN_0072ddc0
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_0072ddc0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0072ddc0
    FUN_005e5380_caller["FUN_005e5380"]
    FUN_005e5380_caller --> FUN_0072ddc0
    FUN_0072af70_caller["FUN_0072af70"]
    FUN_0072af70_caller --> FUN_0072ddc0
    FUN_0072a9a0_caller["FUN_0072a9a0"]
    FUN_0072a9a0_caller --> FUN_0072ddc0
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_0072ddc0
    FUN_00506800_caller["FUN_00506800"]
    FUN_00506800_caller --> FUN_0072ddc0
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> FUN_0072ddc0
    FUN_004d6e60_caller["FUN_004d6e60"]
    FUN_004d6e60_caller --> FUN_0072ddc0
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_0072ddc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c79a0` | `—` | `0x6c79a0` |
| `FUN_00716c90` | `—` | `0x716c90` |
| `FUN_005603d0` | `—` | `0x5603d0` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_005e5380` | `—` | `0x5e5380` |
| `FUN_0072af70` | `—` | `0x72af70` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00506800` | `—` | `0x506800` |
| `FUN_0072b850` | `—` | `0x72b850` |
| `FUN_004d6e60` | `—` | `0x4d6e60` |
| `FUN_005052f0` | `—` | `0x5052f0` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d6ebe` | FUN_004d6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5612ce` | FUN_005603d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5055a9` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50687b` | FUN_00506800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5608` | FUN_005e5380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e698c` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab2c5` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c70d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70501f` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7a18` | FUN_006c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x716ce5` | FUN_00716c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72afe6` | FUN_0072af70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72b99d` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c1ec` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a9b3` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aac4` | FUN_0072a9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc87ab8` | — | FUN_0072ddc0 | — | READ | Yes | Yes |
