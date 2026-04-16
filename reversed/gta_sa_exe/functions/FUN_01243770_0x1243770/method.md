# Function: `FUN_01243770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243770` |
| **Signature** | `undefined FUN_01243770(void)` |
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
    BB0["Block 0\n0x1243770\n0x1243799"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243770 | 0x1243799 | 0 | 0 |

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
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243770["FUN_01243770"]
    FUN_01242df0_caller["FUN_01242df0"]
    FUN_01242df0_caller --> FUN_01243770
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_01243770
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242df0` | `—` | `0x1242df0` |
| `FUN_01243110` | `—` | `0x1243110` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242e4c` | FUN_01242df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124316c` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
