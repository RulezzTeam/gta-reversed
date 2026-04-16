# Function: `FUN_0057cd30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57cd30` |
| **Signature** | `undefined FUN_0057cd30(void)` |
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
    BB0["Block 0\n0x57cd30\n0x57cd44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57cd30 | 0x57cd44 | 0 | 0 |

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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057cd30["FUN_0057cd30"]
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> FUN_0057cd30
    FUN_00573680_caller["FUN_00573680"]
    FUN_00573680_caller --> FUN_0057cd30
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_0057cd30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00579fa4` | `—` | `0x579fa4` |
| `FUN_00573680` | `—` | `0x573680` |
| `FUN_0057b750` | `—` | `0x57b750` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573696` | FUN_00573680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57be3a` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a634` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a67c` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
