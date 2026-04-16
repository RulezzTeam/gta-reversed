# Function: `FUN_007f3980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3980` |
| **Signature** | `undefined FUN_007f3980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3980\n0x7f3989"]
    BB1["Block 1\n0x7f398b\n0x7f3999"]
    BB2["Block 2\n0x7f399c\n0x7f39b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3980 | 0x7f3989 | 0 | 2 |
| 1 | 0x7f398b | 0x7f3999 | 1 | 1 |
| 2 | 0x7f399c | 0x7f39b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3980["FUN_007f3980"]
    FUN_00812160_caller["FUN_00812160"]
    FUN_00812160_caller --> FUN_007f3980
    FUN_005a6040_caller["FUN_005a6040"]
    FUN_005a6040_caller --> FUN_007f3980
    FUN_00731070_caller["FUN_00731070"]
    FUN_00731070_caller --> FUN_007f3980
    FUN_00730fc0_caller["FUN_00730fc0"]
    FUN_00730fc0_caller --> FUN_007f3980
    FUN_00731150_caller["FUN_00731150"]
    FUN_00731150_caller --> FUN_007f3980
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_007f3980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00812160` | `—` | `0x812160` |
| `FUN_005a6040` | `—` | `0x5a6040` |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_00730fc0` | `—` | `0x730fc0` |
| `FUN_00731150` | `—` | `0x731150` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a61c5` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a62b4` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63b0` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a63da` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a640c` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6441` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6475` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a64aa` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6511` | FUN_005a6040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7310ef` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731034` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731193` | FUN_00731150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ffb07` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b38fb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8122e1` | FUN_00812160 | — | UNCONDITIONAL_CALL | Yes | Yes |
