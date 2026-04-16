# Function: `FUN_014c0e4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c0e4c` |
| **Signature** | `undefined FUN_014c0e4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c0e4c\n0x14c0e51"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c0e4c | 0x14c0e51 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c0e4c["FUN_014c0e4c"]
    FUN_014c0f59_caller["FUN_014c0f59"]
    FUN_014c0f59_caller --> FUN_014c0e4c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c0f59` | `—` | `0x14c0f59` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c0fa4` | FUN_014c0f59 | — | UNCONDITIONAL_CALL | Yes | Yes |
