# Function: `FUN_0044df30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44df30` |
| **Signature** | `undefined FUN_0044df30(void)` |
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
    BB0["Block 0\n0x44df30\n0x44df51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44df30 | 0x44df51 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000018, 4) |
| global_write | addr: (unique, 0x1000001c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044df30["FUN_0044df30"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> FUN_0044df30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5959db` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595c59` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x595ecb` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596156` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96eab8` | — | FUN_0044df30 | — | READ | Yes | Yes |
