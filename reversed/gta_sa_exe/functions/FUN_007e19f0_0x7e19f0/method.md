# Function: `FUN_007e19f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e19f0` |
| **Signature** | `undefined FUN_007e19f0(void)` |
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
    BB0["Block 0\n0x7e19f0\n0x7e1a16"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e19f0 | 0x7e1a16 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007e19f0["FUN_007e19f0"]
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007e19f0
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e19f0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e19f0
    FUN_007e2b20_caller["FUN_007e2b20"]
    FUN_007e2b20_caller --> FUN_007e19f0
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e19f0
    FUN_007e2770_caller["FUN_007e2770"]
    FUN_007e2770_caller --> FUN_007e19f0
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007e19f0
    FUN_007e41a0_caller["FUN_007e41a0"]
    FUN_007e41a0_caller --> FUN_007e19f0
    FUN_007e4f60_caller["FUN_007e4f60"]
    FUN_007e4f60_caller --> FUN_007e19f0
    FUN_007e38a0_caller["FUN_007e38a0"]
    FUN_007e38a0_caller --> FUN_007e19f0
    FUN_007e5520_caller["FUN_007e5520"]
    FUN_007e5520_caller --> FUN_007e19f0
    FUN_007e5e90_caller["FUN_007e5e90"]
    FUN_007e5e90_caller --> FUN_007e19f0
    FUN_007e4c40_caller["FUN_007e4c40"]
    FUN_007e4c40_caller --> FUN_007e19f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007d3e90` | `—` | `0x7d3e90` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3b4e` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4075` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d440f` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e23e5` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e28cf` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e29d2` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2d40` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3b20` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42e9` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4dbf` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e50bf` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e539f` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e574d` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e57d6` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e608e` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6111` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
