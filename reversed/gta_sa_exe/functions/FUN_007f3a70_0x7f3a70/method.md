# Function: `FUN_007f3a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3a70` |
| **Signature** | `undefined FUN_007f3a70(void)` |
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
    BB0["Block 0\n0x7f3a70\n0x7f3a84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3a70 | 0x7f3a84 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3a70["FUN_007f3a70"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_007f3a70
    FUN_007316b0_caller["FUN_007316b0"]
    FUN_007316b0_caller --> FUN_007f3a70
    FUN_007319c0_caller["FUN_007319c0"]
    FUN_007319c0_caller --> FUN_007f3a70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_007316b0` | `—` | `0x7316b0` |
| `FUN_007319c0` | `—` | `0x7319c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7316b6` | FUN_007316b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7319db` | FUN_007319c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7319ef` | FUN_007319c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b904c` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b92ff` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f3a70 | — | READ | Yes | Yes |
