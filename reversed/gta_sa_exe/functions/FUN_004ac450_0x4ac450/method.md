# Function: `FUN_004ac450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac450` |
| **Signature** | `undefined FUN_004ac450(void)` |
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
    BB0["Block 0\n0x4ac450\n0x4ac470"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac450 | 0x4ac470 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000014, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000018, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac450["FUN_004ac450"]
    FUN_006008a0_caller["FUN_006008a0"]
    FUN_006008a0_caller --> FUN_004ac450
    FUN_005ff550_caller["FUN_005ff550"]
    FUN_005ff550_caller --> FUN_004ac450
    FUN_005ff500_caller["FUN_005ff500"]
    FUN_005ff500_caller --> FUN_004ac450
    FUN_004b8300_caller["FUN_004b8300"]
    FUN_004b8300_caller --> FUN_004ac450
    FUN_0156dc10_caller["FUN_0156dc10"]
    FUN_0156dc10_caller --> FUN_004ac450
    FUN_004b8340_caller["FUN_004b8340"]
    FUN_004b8340_caller --> FUN_004ac450
    FUN_005ff5c0_caller["FUN_005ff5c0"]
    FUN_005ff5c0_caller --> FUN_004ac450
    FUN_005ff680_caller["FUN_005ff680"]
    FUN_005ff680_caller --> FUN_004ac450
    FUN_005ff6d0_caller["FUN_005ff6d0"]
    FUN_005ff6d0_caller --> FUN_004ac450
    FUN_005ff490_caller["FUN_005ff490"]
    FUN_005ff490_caller --> FUN_004ac450
    FUN_005ff610_caller["FUN_005ff610"]
    FUN_005ff610_caller --> FUN_004ac450
    FUN_005e05b7_caller["FUN_005e05b7"]
    FUN_005e05b7_caller --> FUN_004ac450
    FUN_005ff440_caller["FUN_005ff440"]
    FUN_005ff440_caller --> FUN_004ac450
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006008a0` | `—` | `0x6008a0` |
| `FUN_005ff550` | `—` | `0x5ff550` |
| `FUN_005ff500` | `—` | `0x5ff500` |
| `FUN_004b8300` | `—` | `0x4b8300` |
| `FUN_0156dc10` | `—` | `0x156dc10` |
| `FUN_004b8340` | `—` | `0x4b8340` |
| `FUN_005ff5c0` | `—` | `0x5ff5c0` |
| `FUN_005ff680` | `—` | `0x5ff680` |
| `FUN_005ff6d0` | `—` | `0x5ff6d0` |
| `FUN_005ff490` | `—` | `0x5ff490` |
| `FUN_005ff610` | `—` | `0x5ff610` |
| `FUN_005e05b7` | `—` | `0x5e05b7` |
| `FUN_005ff440` | `—` | `0x5ff440` |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e05d0` | FUN_005e05b7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8303` | FUN_004b8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156dc2d` | FUN_0156dc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60091a` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600941` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600979` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009ae` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6009d8` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a07` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a55` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600a80` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ac3` | FUN_006008a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b8373` | FUN_004b8340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff443` | FUN_005ff440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff4c3` | FUN_005ff490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff503` | FUN_005ff500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff583` | FUN_005ff550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff5c3` | FUN_005ff5c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff643` | FUN_005ff610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff683` | FUN_005ff680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ff703` | FUN_005ff6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
