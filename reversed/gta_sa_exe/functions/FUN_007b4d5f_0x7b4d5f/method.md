# Function: `FUN_007b4d5f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4d5f` |
| **Signature** | `undefined FUN_007b4d5f(void)` |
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
    BB0["Block 0\n0x7b4d5f\n0x7b4d5f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4d5f | 0x7b4d5f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4d5f["FUN_007b4d5f"]
    FUN_00784b99_caller["FUN_00784b99"]
    FUN_00784b99_caller --> FUN_007b4d5f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00784b99` | `—` | `0x784b99` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784b9c` | FUN_00784b99 | — | UNCONDITIONAL_CALL | Yes | Yes |
