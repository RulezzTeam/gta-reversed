# Function: `FUN_0050c140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c140` |
| **Signature** | `undefined FUN_0050c140(void)` |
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
    BB0["Block 0\n0x50c140\n0x50c148"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c140 | 0x50c148 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c140["FUN_0050c140"]
    FUN_005b1460_caller["FUN_005b1460"]
    FUN_005b1460_caller --> FUN_0050c140
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b1460` | `—` | `0x5b1460` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x454705` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f69b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1493` | FUN_005b1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
