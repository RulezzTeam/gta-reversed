# Function: `FUN_004d1180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d1180` |
| **Signature** | `undefined FUN_004d1180(void)` |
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
    BB0["Block 0\n0x4d1180\n0x4d1180"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d1180 | 0x4d1180 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d1180["FUN_004d1180"]
    FUN_004cf8a0_caller["FUN_004cf8a0"]
    FUN_004cf8a0_caller --> FUN_004d1180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf8a0` | `—` | `0x4cf8a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf8c5` | FUN_004cf8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
