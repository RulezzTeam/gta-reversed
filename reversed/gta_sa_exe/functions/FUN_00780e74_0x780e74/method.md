# Function: `FUN_00780e74`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780e74` |
| **Signature** | `undefined FUN_00780e74(void)` |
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
    BB0["Block 0\n0x780e74\n0x780e8b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780e74 | 0x780e8b | 0 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00780e74["FUN_00780e74"]
    FUN_00780f8d_caller["FUN_00780f8d"]
    FUN_00780f8d_caller --> FUN_00780e74
    FUN_00780e8c_caller["FUN_00780e8c"]
    FUN_00780e8c_caller --> FUN_00780e74
    FUN_00780ef8_caller["FUN_00780ef8"]
    FUN_00780ef8_caller --> FUN_00780e74
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780f8d` | `—` | `0x780f8d` |
| `FUN_00780e8c` | `—` | `0x780e8c` |
| `FUN_00780ef8` | `—` | `0x780ef8` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780eac` | FUN_00780e8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780ef8` | FUN_00780ef8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780fad` | FUN_00780f8d | — | UNCONDITIONAL_CALL | Yes | Yes |
