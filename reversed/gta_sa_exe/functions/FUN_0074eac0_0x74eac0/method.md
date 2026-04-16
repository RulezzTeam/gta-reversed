# Function: `FUN_0074eac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74eac0` |
| **Signature** | `undefined FUN_0074eac0(void)` |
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
    BB0["Block 0\n0x74eac0\n0x74eac0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74eac0 | 0x74eac0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0074eac0["FUN_0074eac0"]
    FUN_0075e310_caller["FUN_0075e310"]
    FUN_0075e310_caller --> FUN_0074eac0
    FUN_0075e300_caller["FUN_0075e300"]
    FUN_0075e300_caller --> FUN_0074eac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075e310` | `—` | `0x75e310` |
| `FUN_0075e300` | `—` | `0x75e300` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75e3c9` | FUN_0075e310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e30a` | FUN_0075e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
