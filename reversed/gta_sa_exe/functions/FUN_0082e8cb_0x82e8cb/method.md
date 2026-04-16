# Function: `FUN_0082e8cb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e8cb` |
| **Signature** | `undefined FUN_0082e8cb(void)` |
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
    BB0["Block 0\n0x82e8cb\n0x82e923"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e8cb | 0x82e923 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082e8cb["FUN_0082e8cb"]
    FUN_0082e318_caller["FUN_0082e318"]
    FUN_0082e318_caller --> FUN_0082e8cb
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082e318` | `—` | `0x82e318` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e338` | FUN_0082e318 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e352` | FUN_0082e318 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e374` | FUN_0082e318 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e50b` | FUN_0082e318 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e526` | FUN_0082e318 | — | UNCONDITIONAL_CALL | Yes | Yes |
