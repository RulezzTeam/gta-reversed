# Function: `FUN_00411a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411a00` |
| **Signature** | `undefined FUN_00411a00(void)` |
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
    BB0["Block 0\n0x411a00\n0x411a1e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411a00 | 0x411a1e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00411a00["FUN_00411a00"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_00411a00
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_00411a00
    FUN_006479b0_caller["FUN_006479b0"]
    FUN_006479b0_caller --> FUN_00411a00
    FUN_006de886_caller["FUN_006de886"]
    FUN_006de886_caller --> FUN_00411a00
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> FUN_00411a00
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_00411a00
    FUN_00716380_caller["FUN_00716380"]
    FUN_00716380_caller --> FUN_00411a00
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_00411a00
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_00411a00
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_00411a00
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00411a00
    FUN_005454c0_caller["FUN_005454c0"]
    FUN_005454c0_caller --> FUN_00411a00
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_00411a00
    FUN_005f32d0_caller["FUN_005f32d0"]
    FUN_005f32d0_caller --> FUN_00411a00
    FUN_00737620_caller["FUN_00737620"]
    FUN_00737620_caller --> FUN_00411a00
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00411a00
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00411a00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_006479b0` | `—` | `0x6479b0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_005454c0` | `—` | `0x5454c0` |
| `FUN_006e3440` | `—` | `0x6e3440` |
| `FUN_005f32d0` | `—` | `0x5f32d0` |
| `FUN_00737620` | `—` | `0x737620` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_00519810` | `—` | `0x519810` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00544d50` | `—` | `0x544d50` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_005e1b10` | `—` | `0x5e1b10` |
| `FUN_00517ea0` | `—` | `0x517ea0` |
| `FUN_006d85f6` | `—` | `0x6d85f6` |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5212bf` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e62f` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52309e` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5230da` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f31b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f340e` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f348c` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518224` | FUN_00517ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a2ed` | FUN_00519810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cea1` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54537f` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5453bc` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545435` | FUN_00544d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54588c` | FUN_005454c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548c12` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54978c` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549c12` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x549c84` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b090` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b457` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54b4c6` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1200` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f10c0` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647b39` | FUN_006479b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e1cd3` | FUN_005e1b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6156de` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615715` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686df0` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dec86` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6deeed` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df129` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd54b` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd657` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd68b` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aee21` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd00f` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bb1e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ef0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629ee0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62140c` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662cdc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68121a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681300` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6853fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b06` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f24dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8509` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e358a` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9f4c` | FUN_006d85f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4897ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47243c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f6df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f709` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7165de` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7165ed` | FUN_00716380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73779c` | FUN_00737620 | — | UNCONDITIONAL_CALL | Yes | Yes |
