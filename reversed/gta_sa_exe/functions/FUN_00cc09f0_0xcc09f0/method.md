# Function: `FUN_00cc09f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc09f0` |
| **Signature** | `undefined FUN_00cc09f0(void)` |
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
    BB0["Block 0\n0xcc09f0\n0xcc09fa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc09f0 | 0xcc09fa | 0 | 0 |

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
    FUN_00cc09f0["FUN_00cc09f0"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc09f0
    FUN_00cc1f80_caller["FUN_00cc1f80"]
    FUN_00cc1f80_caller --> FUN_00cc09f0
    FUN_00cc2660_caller["FUN_00cc2660"]
    FUN_00cc2660_caller --> FUN_00cc09f0
    FUN_00cc2710_caller["FUN_00cc2710"]
    FUN_00cc2710_caller --> FUN_00cc09f0
    FUN_00cc25e0_caller["FUN_00cc25e0"]
    FUN_00cc25e0_caller --> FUN_00cc09f0
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_00cc09f0
    FUN_00cc2560_caller["FUN_00cc2560"]
    FUN_00cc2560_caller --> FUN_00cc09f0
    FUN_00cc2990_caller["FUN_00cc2990"]
    FUN_00cc2990_caller --> FUN_00cc09f0
    FUN_00cc2620_caller["FUN_00cc2620"]
    FUN_00cc2620_caller --> FUN_00cc09f0
    FUN_00cc2b90_caller["FUN_00cc2b90"]
    FUN_00cc2b90_caller --> FUN_00cc09f0
    FUN_00cc2c40_caller["FUN_00cc2c40"]
    FUN_00cc2c40_caller --> FUN_00cc09f0
    FUN_00cc20b0_caller["FUN_00cc20b0"]
    FUN_00cc20b0_caller --> FUN_00cc09f0
    FUN_00cc1ef0_caller["FUN_00cc1ef0"]
    FUN_00cc1ef0_caller --> FUN_00cc09f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc1f80` | `—` | `0xcc1f80` |
| `FUN_00cc2660` | `—` | `0xcc2660` |
| `FUN_00cc2710` | `—` | `0xcc2710` |
| `FUN_00cc25e0` | `—` | `0xcc25e0` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_00cc2560` | `—` | `0xcc2560` |
| `FUN_00cc2990` | `—` | `0xcc2990` |
| `FUN_00cc2620` | `—` | `0xcc2620` |
| `FUN_00cc2b90` | `—` | `0xcc2b90` |
| `FUN_00cc2c40` | `—` | `0xcc2c40` |
| `FUN_00cc20b0` | `—` | `0xcc20b0` |
| `FUN_00cc1ef0` | `—` | `0xcc1ef0` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1f13` | FUN_00cc1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1658` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc16bd` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc16ee` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc174d` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc17d5` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc181b` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc18c0` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1ab1` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1c48` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1fc8` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc20f8` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc257b` | FUN_00cc2560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc25f2` | FUN_00cc25e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2632` | FUN_00cc2620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2683` | FUN_00cc2660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc299f` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc29c4` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2a0a` | FUN_00cc2990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0777` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc271f` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2759` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc279f` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc27d1` | FUN_00cc2710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2bac` | FUN_00cc2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2d82` | FUN_00cc2c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
