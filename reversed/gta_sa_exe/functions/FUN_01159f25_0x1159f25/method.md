# Function: `FUN_01159f25`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159f25` |
| **Signature** | `undefined FUN_01159f25(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Call Graph

```mermaid
flowchart LR
    FUN_01159f25["FUN_01159f25"]
    FUN_010165e0_caller["FUN_010165e0"]
    FUN_010165e0_caller --> FUN_01159f25
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010165e0` | `—` | `0x10165e0` |

### Callees (Function.getCalledFunctions)

| Callee | Owner / Namespace | Address | Thunk? | External? |
| --- | --- | --- | --- | --- |
| `_atol` | `—` | `0x115d302` | Yes | No |
