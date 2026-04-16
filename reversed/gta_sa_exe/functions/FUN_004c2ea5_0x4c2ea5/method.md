# Function: `FUN_004c2ea5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2ea5` |
| **Signature** | `undefined FUN_004c2ea5(void)` |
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
    BB0["Block 0\n0x4c2ea5\n0x4c2ea9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2ea5 | 0x4c2ea9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c2ea5["FUN_004c2ea5"]
    FUN_00401506_caller["FUN_00401506"]
    FUN_00401506_caller --> FUN_004c2ea5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401506` | `—` | `0x401506` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40150d` | FUN_00401506 | — | UNCONDITIONAL_CALL | Yes | Yes |
