# Function: `FUN_0050bfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50bfb0` |
| **Signature** | `undefined FUN_0050bfb0(void)` |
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
    BB0["Block 0\n0x50bfb0\n0x50bfde"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50bfb0 | 0x50bfde | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_3 | undefined2 |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050bfb0["FUN_0050bfb0"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0050bfb0
    FUN_00621960_caller["FUN_00621960"]
    FUN_00621960_caller --> FUN_0050bfb0
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0050bfb0
    FUN_005e7cc2_caller["FUN_005e7cc2"]
    FUN_005e7cc2_caller --> FUN_0050bfb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00621960` | `—` | `0x621960` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7dcd` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e00` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685b97` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686d6e` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621aca` | FUN_00621960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609862` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609875` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609888` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60989b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6098ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
