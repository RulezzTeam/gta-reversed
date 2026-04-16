# Function: `FUN_0050ad20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50ad20` |
| **Signature** | `undefined FUN_0050ad20(void)` |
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
    BB0["Block 0\n0x50ad20\n0x50ad31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50ad20 | 0x50ad31 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0050ad20["FUN_0050ad20"]
    FUN_00456a70_caller["FUN_00456a70"]
    FUN_00456a70_caller --> FUN_0050ad20
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0050ad20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00456a70` | `—` | `0x456a70` |
| `FUN_0056ec80` | `—` | `0x56ec80` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456b1b` | FUN_00456a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ed9c` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56eddf` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
