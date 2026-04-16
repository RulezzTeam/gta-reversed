# Function: `FUN_007c7550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7550` |
| **Signature** | `undefined FUN_007c7550(void)` |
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
    BB0["Block 0\n0x7c7550\n0x7c755d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7550 | 0x7c755d | 0 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c7550["FUN_007c7550"]
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_007c7550
    FUN_005e3990_caller["FUN_005e3990"]
    FUN_005e3990_caller --> FUN_007c7550
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_007c7550
    FUN_004d6720_caller["FUN_004d6720"]
    FUN_004d6720_caller --> FUN_007c7550
    FUN_005a4940_caller["FUN_005a4940"]
    FUN_005a4940_caller --> FUN_007c7550
    FUN_004d6510_caller["FUN_004d6510"]
    FUN_004d6510_caller --> FUN_007c7550
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> FUN_007c7550
    FUN_004c4f91_caller["FUN_004c4f91"]
    FUN_004c4f91_caller --> FUN_007c7550
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_007c7550
    FUN_00532b20_caller["FUN_00532b20"]
    FUN_00532b20_caller --> FUN_007c7550
    FUN_004ce220_caller["FUN_004ce220"]
    FUN_004ce220_caller --> FUN_007c7550
    FUN_0067e600_caller["FUN_0067e600"]
    FUN_0067e600_caller --> FUN_007c7550
    FUN_004c5053_caller["FUN_004c5053"]
    FUN_004c5053_caller --> FUN_007c7550
    FUN_004d64a0_caller["FUN_004d64a0"]
    FUN_004d64a0_caller --> FUN_007c7550
    FUN_004d34f0_caller["FUN_004d34f0"]
    FUN_004d34f0_caller --> FUN_007c7550
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007c7550
    FUN_005df179_caller["FUN_005df179"]
    FUN_005df179_caller --> FUN_007c7550
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005e3990` | `—` | `0x5e3990` |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_004d6720` | `—` | `0x4d6720` |
| `FUN_005a4940` | `—` | `0x5a4940` |
| `FUN_004d6510` | `—` | `0x4d6510` |
| `FUN_00534030` | `—` | `0x534030` |
| `FUN_004c4f91` | `—` | `0x4c4f91` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |
| `FUN_00532b20` | `—` | `0x532b20` |
| `FUN_004ce220` | `—` | `0x4ce220` |
| `FUN_0067e600` | `—` | `0x67e600` |
| `FUN_004c5053` | `—` | `0x4c5053` |
| `FUN_004d64a0` | `—` | `0x4d64a0` |
| `FUN_004d34f0` | `—` | `0x4d34f0` |
| `FUN_005a69d0` | `—` | `0x5a69d0` |
| `FUN_005df179` | `—` | `0x5df179` |
| `FUN_004d6370` | `—` | `0x4d6370` |
| `FUN_00735360` | `—` | `0x735360` |
| `FUN_004c5140` | `—` | `0x4c5140` |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534070` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5df1a4` | FUN_005df179 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e3a24` | FUN_005e3990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3df8` | FUN_004d3cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6399` | FUN_004d6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6736` | FUN_004d6720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d653d` | FUN_004d6510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532b37` | FUN_00532b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6c75` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a49df` | FUN_005a4940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a67a7` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73539e` | FUN_00735360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d64bf` | FUN_004d64a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5023` | FUN_004c4f91 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5091` | FUN_004c5053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5172` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3647` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d36b3` | FUN_004d34f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce536` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce32a` | FUN_004ce220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67e655` | FUN_0067e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734b9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1ee1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b12e7` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a53af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a5510` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
