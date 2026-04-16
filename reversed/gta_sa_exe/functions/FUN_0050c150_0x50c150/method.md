# Function: `FUN_0050c150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50c150` |
| **Signature** | `undefined FUN_0050c150(void)` |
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
    BB0["Block 0\n0x50c150\n0x50c15a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50c150 | 0x50c15a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000005, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050c150["FUN_0050c150"]
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0050c150
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0050c150
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afef8` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f6ac` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468687` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45439f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
