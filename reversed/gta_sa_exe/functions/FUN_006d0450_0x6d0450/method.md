# Function: `FUN_006d0450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0450` |
| **Signature** | `undefined FUN_006d0450(void)` |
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
    BB0["Block 0\n0x6d0450\n0x6d0452"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0450 | 0x6d0452 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0450["FUN_006d0450"]
    FUN_006f4fa0_caller["FUN_006f4fa0"]
    FUN_006f4fa0_caller --> FUN_006d0450
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f4fa0` | `—` | `0x6f4fa0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4fa6` | FUN_006f4fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8543e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
