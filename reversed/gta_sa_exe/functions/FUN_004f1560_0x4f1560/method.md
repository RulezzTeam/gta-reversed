# Function: `FUN_004f1560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1560` |
| **Signature** | `undefined FUN_004f1560(void)` |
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
    BB0["Block 0\n0x4f1560\n0x4f1563"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1560 | 0x4f1563 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1560["FUN_004f1560"]
    FUN_004d8fa0_caller["FUN_004d8fa0"]
    FUN_004d8fa0_caller --> FUN_004f1560
    FUN_004d8f80_caller["FUN_004d8f80"]
    FUN_004d8f80_caller --> FUN_004f1560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8fa0` | `—` | `0x4d8fa0` |
| `FUN_004d8f80` | `—` | `0x4d8f80` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8fad` | FUN_004d8fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8fda` | FUN_004d8fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8f86` | FUN_004d8f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
