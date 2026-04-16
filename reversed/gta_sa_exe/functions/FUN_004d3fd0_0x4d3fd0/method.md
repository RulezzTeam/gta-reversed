# Function: `FUN_004d3fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3fd0` |
| **Signature** | `undefined FUN_004d3fd0(void)` |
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
    BB0["Block 0\n0x4d3fd0\n0x4d3fe0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3fd0 | 0x4d3fe0 | 0 | 0 |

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
    FUN_004d3fd0["FUN_004d3fd0"]
    FUN_006218c0_caller["FUN_006218c0"]
    FUN_006218c0_caller --> FUN_004d3fd0
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_004d3fd0
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_004d3fd0
    FUN_00632050_caller["FUN_00632050"]
    FUN_00632050_caller --> FUN_004d3fd0
    FUN_006093b0_caller["FUN_006093b0"]
    FUN_006093b0_caller --> FUN_004d3fd0
    FUN_006825b0_caller["FUN_006825b0"]
    FUN_006825b0_caller --> FUN_004d3fd0
    FUN_0065fb67_caller["FUN_0065fb67"]
    FUN_0065fb67_caller --> FUN_004d3fd0
    FUN_00660ee0_caller["FUN_00660ee0"]
    FUN_00660ee0_caller --> FUN_004d3fd0
    FUN_0061bdf0_caller["FUN_0061bdf0"]
    FUN_0061bdf0_caller --> FUN_004d3fd0
    FUN_00661720_caller["FUN_00661720"]
    FUN_00661720_caller --> FUN_004d3fd0
    FUN_0065ebb0_caller["FUN_0065ebb0"]
    FUN_0065ebb0_caller --> FUN_004d3fd0
    FUN_0061c7f0_caller["FUN_0061c7f0"]
    FUN_0061c7f0_caller --> FUN_004d3fd0
    FUN_00691630_caller["FUN_00691630"]
    FUN_00691630_caller --> FUN_004d3fd0
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_004d3fd0
    FUN_0061c530_caller["FUN_0061c530"]
    FUN_0061c530_caller --> FUN_004d3fd0
    FUN_006823c0_caller["FUN_006823c0"]
    FUN_006823c0_caller --> FUN_004d3fd0
    FUN_0065df30_caller["FUN_0065df30"]
    FUN_0065df30_caller --> FUN_004d3fd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006218c0` | `—` | `0x6218c0` |
| `FUN_00595290` | `—` | `0x595290` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_00632050` | `—` | `0x632050` |
| `FUN_006093b0` | `—` | `0x6093b0` |
| `FUN_006825b0` | `—` | `0x6825b0` |
| `FUN_0065fb67` | `—` | `0x65fb67` |
| `FUN_00660ee0` | `—` | `0x660ee0` |
| `FUN_0061bdf0` | `—` | `0x61bdf0` |
| `FUN_00661720` | `—` | `0x661720` |
| `FUN_0065ebb0` | `—` | `0x65ebb0` |
| `FUN_0061c7f0` | `—` | `0x61c7f0` |
| `FUN_00691630` | `—` | `0x691630` |
| `FUN_00623b10` | `—` | `0x623b10` |
| `FUN_0061c530` | `—` | `0x61c530` |
| `FUN_006823c0` | `—` | `0x6823c0` |
| `FUN_0065df30` | `—` | `0x65df30` |
| `FUN_0064f860` | `—` | `0x64f860` |
| `FUN_004cecf0` | `—` | `0x4cecf0` |
| `FUN_00660d80` | `—` | `0x660d80` |
| `FUN_00688a00` | `—` | `0x688a00` |
| `FUN_00660ab0` | `—` | `0x660ab0` |
| `FUN_004c4e70` | `—` | `0x4c4e70` |
| `FUN_006098f0` | `—` | `0x6098f0` |
| `FUN_00683a40` | `—` | `0x683a40` |
| `FUN_006314a0` | `—` | `0x6314a0` |
| `FUN_0065ff60` | `—` | `0x65ff60` |
| `FUN_00660310` | `—` | `0x660310` |
| `FUN_00691a50` | `—` | `0x691a50` |
| `FUN_004c4440` | `—` | `0x4c4440` |

## Reference Graph

**Incoming:** 45 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62190a` | FUN_006218c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660f1d` | FUN_00660ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66035d` | FUN_00660310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fbd4` | FUN_0065fb67 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ffad` | FUN_0065ff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683aa3` | FUN_00683a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660aed` | FUN_00660ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c5b5` | FUN_0061c530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595187` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951ab` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951cf` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5951e6` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fb8d` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fb93` | FUN_0064f860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c449e` | FUN_004c4440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4ece` | FUN_004c4e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ced44` | FUN_004cecf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6093ff` | FUN_006093b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609437` | FUN_006093b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61be60` | FUN_0061bdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6314dd` | FUN_006314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6320a0` | FUN_00632050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6320b7` | FUN_00632050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65df6d` | FUN_0065df30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ebfc` | FUN_0065ebb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660123` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660de5` | FUN_00660d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66175d` | FUN_00661720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682423` | FUN_006823c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682613` | FUN_006825b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a46` | FUN_00688a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6916af` | FUN_00691630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691aaa` | FUN_00691a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609be1` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609c1e` | FUN_006098f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629abe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c915` | FUN_0061c7f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660679` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661a45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6623fe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662e93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66387d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665049` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68239a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623cce` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
