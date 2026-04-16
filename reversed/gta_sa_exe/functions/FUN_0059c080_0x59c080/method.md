# Function: `FUN_0059c080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59c080` |
| **Signature** | `undefined FUN_0059c080(void)` |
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
    BB0["Block 0\n0x59c080\n0x59c154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59c080 | 0x59c154 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 2 |
| `fVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059c080["FUN_0059c080"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_0059c080
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_0059c080
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059c080
    FUN_004d27f0_caller["FUN_004d27f0"]
    FUN_004d27f0_caller --> FUN_0059c080
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_0059c080
    FUN_004d2100_caller["FUN_004d2100"]
    FUN_004d2100_caller --> FUN_0059c080
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059c080
    FUN_004d2450_caller["FUN_004d2450"]
    FUN_004d2450_caller --> FUN_0059c080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_004d27f0` | `—` | `0x4d27f0` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_004d2100` | `—` | `0x4d2100` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_004d2450` | `—` | `0x4d2450` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3549` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd9ce` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0e71` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c97e1` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c981e` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9990` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9a97` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9c20` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9c8f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c793` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c8a6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3273` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d23c3` | FUN_004d2100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2706` | FUN_004d2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3493` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2aa6` | FUN_004d27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
