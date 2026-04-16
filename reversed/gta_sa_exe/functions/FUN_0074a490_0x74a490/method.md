# Function: `FUN_0074a490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a490` |
| **Signature** | `undefined FUN_0074a490(void)` |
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
    BB0["Block 0\n0x74a490\n0x74a4b4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74a490 | 0x74a4b4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074a490["FUN_0074a490"]
    FUN_00722810_caller["FUN_00722810"]
    FUN_00722810_caller --> FUN_0074a490
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_0074a490
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_0074a490
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_0074a490
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_0074a490
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_0074a490
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_0074a490
    FUN_00537290_caller["FUN_00537290"]
    FUN_00537290_caller --> FUN_0074a490
    FUN_006d3450_caller["FUN_006d3450"]
    FUN_006d3450_caller --> FUN_0074a490
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_0074a490
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_0074a490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_00537290` | `—` | `0x537290` |
| `FUN_006d3450` | `—` | `0x6d3450` |
| `FUN_006d3700` | `—` | `0x6d3700` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x724f67` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fbd` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725013` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e6c6` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d38a4` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3733` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3571` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a061` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c920a` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c92b6` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9320` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4e3` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5372b4` | FUN_00537290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d346a` | FUN_006d3450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9722` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9790` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72285d` | FUN_00722810 | — | UNCONDITIONAL_CALL | Yes | Yes |
