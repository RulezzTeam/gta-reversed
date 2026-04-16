# Function: `FUN_0059c810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c810` |
| **Signature** | `undefined FUN_0059c810(void)` |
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
    BB0["Block 0\n0x59c810\n0x59c882"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c810 | 0x59c882 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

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
    FUN_0059c810["FUN_0059c810"]
    FUN_006d2740_caller["FUN_006d2740"]
    FUN_006d2740_caller --> FUN_0059c810
    FUN_0064fc10_caller["FUN_0064fc10"]
    FUN_0064fc10_caller --> FUN_0059c810
    FUN_006f4047_caller["FUN_006f4047"]
    FUN_006f4047_caller --> FUN_0059c810
    FUN_00729b7b_caller["FUN_00729b7b"]
    FUN_00729b7b_caller --> FUN_0059c810
    FUN_00565228_caller["FUN_00565228"]
    FUN_00565228_caller --> FUN_0059c810
    FUN_004a0de0_caller["FUN_004a0de0"]
    FUN_004a0de0_caller --> FUN_0059c810
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0059c810
    FUN_006f49a0_caller["FUN_006f49a0"]
    FUN_006f49a0_caller --> FUN_0059c810
    FUN_00516560_caller["FUN_00516560"]
    FUN_00516560_caller --> FUN_0059c810
    FUN_0050e760_caller["FUN_0050e760"]
    FUN_0050e760_caller --> FUN_0059c810
    FUN_0050dd70_caller["FUN_0050dd70"]
    FUN_0050dd70_caller --> FUN_0059c810
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059c810
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_0059c810
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0059c810
    FUN_006b7f90_caller["FUN_006b7f90"]
    FUN_006b7f90_caller --> FUN_0059c810
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0059c810
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_0059c810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2740` | `—` | `0x6d2740` |
| `FUN_0064fc10` | `—` | `0x64fc10` |
| `FUN_006f4047` | `—` | `0x6f4047` |
| `FUN_00729b7b` | `—` | `0x729b7b` |
| `FUN_00565228` | `—` | `0x565228` |
| `FUN_004a0de0` | `—` | `0x4a0de0` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006f49a0` | `—` | `0x6f49a0` |
| `FUN_00516560` | `—` | `0x516560` |
| `FUN_0050e760` | `—` | `0x50e760` |
| `FUN_0050dd70` | `—` | `0x50dd70` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006b7f90` | `—` | `0x6b7f90` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5169ae` | FUN_00516560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50df25` | FUN_0050dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50e855` | FUN_0050e760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x567c56` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a0eb7` | FUN_004a0de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6500b9` | FUN_0064fc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46200e` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462069` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462817` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462872` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b940e` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4a83` | FUN_006f49a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f412d` | FUN_006f4047 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aea53` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcdd4` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d281a` | FUN_006d2740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729bc4` | FUN_00729b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da961` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cc7a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdd1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5652a0` | FUN_00565228 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b81a6` | FUN_006b7f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
