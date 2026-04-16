# Function: `FUN_006e5280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5280` |
| **Signature** | `undefined FUN_006e5280(void)` |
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
    BB0["Block 0\n0x6e5280\n0x6e52cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5280 | 0x6e52cc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_10 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000098, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e5280["FUN_006e5280"]
    FUN_006ec5d0_caller["FUN_006ec5d0"]
    FUN_006ec5d0_caller --> FUN_006e5280
    FUN_006eb810_caller["FUN_006eb810"]
    FUN_006eb810_caller --> FUN_006e5280
    FUN_006ebec5_caller["FUN_006ebec5"]
    FUN_006ebec5_caller --> FUN_006e5280
    FUN_006ee5a0_caller["FUN_006ee5a0"]
    FUN_006ee5a0_caller --> FUN_006e5280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` |
| `FUN_006eb810` | `—` | `0x6eb810` |
| `FUN_006ebec5` | `—` | `0x6ebec5` |
| `FUN_006ee5a0` | `—` | `0x6ee5a0` |

## Reference Graph

**Incoming:** 46 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ec783` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec7e2` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec8e7` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec941` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eca67` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecac6` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecbcb` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecc25` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebc5f` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebcbc` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebdb3` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebe10` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebf4b` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebfa2` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec0a0` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec0f7` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec216` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec273` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec360` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec3bd` | FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee656` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee6b1` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee7a0` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee801` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee85f` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee982` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee9e1` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeab1` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeb12` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eebf7` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eec58` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eecbc` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eedeb` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee46` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef2f` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef96` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eeffa` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef111` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef170` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef240` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef2a1` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef380` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef3e1` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef445` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef565` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef5c4` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858624` | — | FUN_006e5280 | — | READ | Yes | Yes |
