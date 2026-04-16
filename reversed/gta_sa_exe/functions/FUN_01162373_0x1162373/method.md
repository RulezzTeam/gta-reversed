# Function: `FUN_01162373`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1162373` |
| **Signature** | `undefined FUN_01162373(void)` |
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
    BB0["Block 0\n0x1162373\n0x11623c8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1162373 | 0x11623c8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01162373["FUN_01162373"]
    __handle_exc_caller["__handle_exc"]
    __handle_exc_caller --> FUN_01162373
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__handle_exc` | `—` | `0x1161dd6` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1161df6` | __handle_exc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161e10` | __handle_exc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161e32` | __handle_exc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161fcb` | __handle_exc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161fe6` | __handle_exc | — | UNCONDITIONAL_CALL | Yes | Yes |
