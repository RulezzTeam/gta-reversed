# Function: `FUN_007f18a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f18a0` |
| **Signature** | `undefined FUN_007f18a0(void)` |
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
    BB0["Block 0\n0x7f18a0\n0x7f18ab"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f18a0 | 0x7f18ab | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f18a0["FUN_007f18a0"]
    FUN_0050afa0_caller["FUN_0050afa0"]
    FUN_0050afa0_caller --> FUN_007f18a0
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_007f18a0
    FUN_005dad00_caller["FUN_005dad00"]
    FUN_005dad00_caller --> FUN_007f18a0
    FUN_004d27f0_caller["FUN_004d27f0"]
    FUN_004d27f0_caller --> FUN_007f18a0
    FUN_0059ad70_caller["FUN_0059ad70"]
    FUN_0059ad70_caller --> FUN_007f18a0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_007f18a0
    FUN_0045d060_caller["FUN_0045d060"]
    FUN_0045d060_caller --> FUN_007f18a0
    FUN_007cc110_caller["FUN_007cc110"]
    FUN_007cc110_caller --> FUN_007f18a0
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_007f18a0
    FUN_00705590_caller["FUN_00705590"]
    FUN_00705590_caller --> FUN_007f18a0
    FUN_0059b8b0_caller["FUN_0059b8b0"]
    FUN_0059b8b0_caller --> FUN_007f18a0
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_007f18a0
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_007f18a0
    FUN_0054ef40_caller["FUN_0054ef40"]
    FUN_0054ef40_caller --> FUN_007f18a0
    FUN_004aa660_caller["FUN_004aa660"]
    FUN_004aa660_caller --> FUN_007f18a0
    FUN_004a1660_caller["FUN_004a1660"]
    FUN_004a1660_caller --> FUN_007f18a0
    FUN_00735840_caller["FUN_00735840"]
    FUN_00735840_caller --> FUN_007f18a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050afa0` | `—` | `0x50afa0` |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_005dad00` | `—` | `0x5dad00` |
| `FUN_004d27f0` | `—` | `0x4d27f0` |
| `FUN_0059ad70` | `—` | `0x59ad70` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_0045d060` | `—` | `0x45d060` |
| `FUN_007cc110` | `—` | `0x7cc110` |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_00705590` | `—` | `0x705590` |
| `FUN_0059b8b0` | `—` | `0x59b8b0` |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_0068aa70` | `—` | `0x68aa70` |
| `FUN_0054ef40` | `—` | `0x54ef40` |
| `FUN_004aa660` | `—` | `0x4aa660` |
| `FUN_004a1660` | `—` | `0x4a1660` |
| `FUN_00735840` | `—` | `0x735840` |
| `FUN_00705520` | `—` | `0x705520` |
| `FUN_0054eef0` | `—` | `0x54eef0` |
| `FUN_006d3700` | `—` | `0x6d3700` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_0054eea5` | `—` | `0x54eea5` |
| `FUN_0049e950` | `—` | `0x49e950` |
| `FUN_004d2100` | `—` | `0x4d2100` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |
| `FUN_004d2450` | `—` | `0x4d2450` |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54ef84` | FUN_0054ef40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59adbb` | FUN_0059ad70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9735` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b333` | FUN_0050afa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54eeb7` | FUN_0054eea5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b90d` | FUN_0059b8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705579` | FUN_00705520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea28` | FUN_0049e950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3959` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d377b` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3563` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa679` | FUN_004aa660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73599f` | FUN_00735840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db036` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7055fb` | FUN_00705590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1606` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f16b1` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ef07` | FUN_0054eef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d32be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2441` | FUN_004d2100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d27d7` | FUN_004d2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d34de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2b77` | FUN_004d27f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc23c` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc2cb` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3f44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a174f` | FUN_004a1660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a40ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4355` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab69` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a642d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d376` | FUN_0045d060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dd47` | FUN_0045d760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601b59` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cca31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc5ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
