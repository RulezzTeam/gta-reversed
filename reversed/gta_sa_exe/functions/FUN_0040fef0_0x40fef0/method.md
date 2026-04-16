# Function: `FUN_0040fef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40fef0` |
| **Signature** | `undefined FUN_0040fef0(void)` |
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
    BB0["Block 0\n0x40fef0\n0x40ff0e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40fef0 | 0x40ff0e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040fef0["FUN_0040fef0"]
    FUN_006a8c00_caller["FUN_006a8c00"]
    FUN_006a8c00_caller --> FUN_0040fef0
    FUN_00621300_caller["FUN_00621300"]
    FUN_00621300_caller --> FUN_0040fef0
    FUN_005483d0_caller["FUN_005483d0"]
    FUN_005483d0_caller --> FUN_0040fef0
    FUN_00519810_caller["FUN_00519810"]
    FUN_00519810_caller --> FUN_0040fef0
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_0040fef0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0040fef0
    FUN_006dd130_caller["FUN_006dd130"]
    FUN_006dd130_caller --> FUN_0040fef0
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_0040fef0
    FUN_00707fa0_caller["FUN_00707fa0"]
    FUN_00707fa0_caller --> FUN_0040fef0
    FUN_005f32d0_caller["FUN_005f32d0"]
    FUN_005f32d0_caller --> FUN_0040fef0
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_0040fef0
    FUN_00517ea0_caller["FUN_00517ea0"]
    FUN_00517ea0_caller --> FUN_0040fef0
    FUN_006d85f6_caller["FUN_006d85f6"]
    FUN_006d85f6_caller --> FUN_0040fef0
    FUN_0054db10_caller["FUN_0054db10"]
    FUN_0054db10_caller --> FUN_0040fef0
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_0040fef0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a8c00` | `—` | `0x6a8c00` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_005483d0` | `—` | `0x5483d0` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_005f32d0` | `—` | `0x5f32d0` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |
| `FUN_0054db10` | `—` | `0x54db10` |
| `FUN_00567750` | `—` | `0x567750` |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5218a1` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3440` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3454` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51825f` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a2e3` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b966` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b973` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b987` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b994` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5683a4` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568419` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5485c7` | FUN_005483d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbaa` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54dbc7` | FUN_0054db10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd559` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd695` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8e82` | FUN_006a8c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd01f` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621402` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6812f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d87db` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d887c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d8985` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d92eb` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d93b8` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f53a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x708104` | FUN_00707fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737780` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
