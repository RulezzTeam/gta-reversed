# Function: `FUN_012a6cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6cc0` |
| **Signature** | `undefined FUN_012a6cc0(void)` |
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
    BB0["Block 0\n0x12a6cc0\n0x12a6cd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6cc0 | 0x12a6cd0 | 0 | 0 |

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
    FUN_012a6cc0["FUN_012a6cc0"]
    FUN_012aa300_caller["FUN_012aa300"]
    FUN_012aa300_caller --> FUN_012a6cc0
    FUN_012a71a0_caller["FUN_012a71a0"]
    FUN_012a71a0_caller --> FUN_012a6cc0
    FUN_012a7040_caller["FUN_012a7040"]
    FUN_012a7040_caller --> FUN_012a6cc0
    FUN_012a6a70_caller["FUN_012a6a70"]
    FUN_012a6a70_caller --> FUN_012a6cc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa300` | `—` | `0x12aa300` |
| `FUN_012a71a0` | `—` | `0x12a71a0` |
| `FUN_012a7040` | `—` | `0x12a7040` |
| `FUN_012a6a70` | `—` | `0x12a6a70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6a7c` | FUN_012a6a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a713c` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a7145` | FUN_012a7040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a71ac` | FUN_012a71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa31a` | FUN_012aa300 | — | UNCONDITIONAL_CALL | Yes | Yes |
