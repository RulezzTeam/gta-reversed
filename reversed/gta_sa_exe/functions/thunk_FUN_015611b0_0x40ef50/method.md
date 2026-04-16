# Function: `thunk_FUN_015611b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ef50` |
| **Signature** | `undefined thunk_FUN_015611b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015611b0` @ `0x15611b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40ef50\n0x15611e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ef50 | 0x15611e1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015611b0["thunk_FUN_015611b0"]
    FUN_01562550_caller["FUN_01562550"]
    FUN_01562550_caller --> thunk_FUN_015611b0
    FUN_00712e54_caller["FUN_00712e54"]
    FUN_00712e54_caller --> thunk_FUN_015611b0
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> thunk_FUN_015611b0
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> thunk_FUN_015611b0
    FUN_00417f20_caller["FUN_00417f20"]
    FUN_00417f20_caller --> thunk_FUN_015611b0
    FUN_005f2f00_caller["FUN_005f2f00"]
    FUN_005f2f00_caller --> thunk_FUN_015611b0
    FUN_0056a490_caller["FUN_0056a490"]
    FUN_0056a490_caller --> thunk_FUN_015611b0
    FUN_0056ba00_caller["FUN_0056ba00"]
    FUN_0056ba00_caller --> thunk_FUN_015611b0
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> thunk_FUN_015611b0
    FUN_00415590_caller["FUN_00415590"]
    FUN_00415590_caller --> thunk_FUN_015611b0
    FUN_005674ec_caller["FUN_005674ec"]
    FUN_005674ec_caller --> thunk_FUN_015611b0
    FUN_004181b0_caller["FUN_004181b0"]
    FUN_004181b0_caller --> thunk_FUN_015611b0
    FUN_01564c40_caller["FUN_01564c40"]
    FUN_01564c40_caller --> thunk_FUN_015611b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01562550` | `—` | `0x1562550` |
| `FUN_00712e54` | `—` | `0x712e54` |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_00417f20` | `—` | `0x417f20` |
| `FUN_005f2f00` | `—` | `0x5f2f00` |
| `FUN_0056a490` | `—` | `0x56a490` |
| `FUN_0056ba00` | `—` | `0x56ba00` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_00415590` | `—` | `0x415590` |
| `FUN_005674ec` | `—` | `0x5674ec` |
| `FUN_004181b0` | `—` | `0x4181b0` |
| `FUN_01564c40` | `—` | `0x1564c40` |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418332` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41837a` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4155f3` | FUN_00415590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417f89` | FUN_00417f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419fb4` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419fff` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5675db` | FUN_005674ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a58d` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a662` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a743` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a83c` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a91d` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56aa9e` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ab3e` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ac80` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ad70` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ae72` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56af51` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b0be` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b15e` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b2a0` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b390` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b492` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56b571` | FUN_0056a490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564ce3` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bb42` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bc2d` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bd20` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56be2f` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56bf2a` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c0d7` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c1a7` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c31b` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c41f` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c543` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c63e` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c7da` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c8aa` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ca24` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cb2b` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cc53` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cd5e` | FUN_0056ba00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4179dd` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712e5f` | FUN_00712e54 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f4ec` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f2f13` | FUN_005f2f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1562564` | FUN_01562550 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15611b0` | FUN_015611b0 | thunk_FUN_015611b0 | — | UNCONDITIONAL_JUMP | No | Yes |
