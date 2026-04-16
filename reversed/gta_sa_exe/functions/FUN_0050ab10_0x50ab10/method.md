# Function: `FUN_0050ab10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ab10` |
| **Signature** | `undefined FUN_0050ab10(void)` |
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
    BB0["Block 0\n0x50ab10\n0x50ab31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ab10 | 0x50ab31 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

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
    FUN_0050ab10["FUN_0050ab10"]
    FUN_005bc533_caller["FUN_005bc533"]
    FUN_005bc533_caller --> FUN_0050ab10
    FUN_0060b460_caller["FUN_0060b460"]
    FUN_0060b460_caller --> FUN_0050ab10
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_0050ab10
    FUN_006859a0_caller["FUN_006859a0"]
    FUN_006859a0_caller --> FUN_0050ab10
    FUN_00609c89_caller["FUN_00609c89"]
    FUN_00609c89_caller --> FUN_0050ab10
    FUN_0060a020_caller["FUN_0060a020"]
    FUN_0060a020_caller --> FUN_0050ab10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc533` | `—` | `0x5bc533` |
| `FUN_0060b460` | `—` | `0x60b460` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00609c89` | `—` | `0x609c89` |
| `FUN_0060a020` | `—` | `0x60a020` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x529c43` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc60a` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609cb4` | FUN_00609c89 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b48b` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b542` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685a25` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a02e` | FUN_0060a020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634cae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68596f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6098bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
