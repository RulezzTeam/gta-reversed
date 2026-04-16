# Function: `FUN_00532260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532260` |
| **Signature** | `undefined FUN_00532260(void)` |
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
    BB0["Block 0\n0x532260\n0x532260"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532260 | 0x532260 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532260["FUN_00532260"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00532260
    FUN_0053d840_caller["FUN_0053d840"]
    FUN_0053d840_caller --> FUN_00532260
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00532260
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053d840` | `—` | `0x53d840` |
| `FUN_0053e920` | `—` | `0x53e920` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d840` | FUN_0053d840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ebe4` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e86c` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
