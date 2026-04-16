# Function: `FUN_004e83f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e83f6` |
| **Signature** | `undefined FUN_004e83f6(void)` |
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
    BB0["Block 0\n0x4e83f6\n0x4e83fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e83f6 | 0x4e83fc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e83f6["FUN_004e83f6"]
    FUN_00405ff5_caller["FUN_00405ff5"]
    FUN_00405ff5_caller --> FUN_004e83f6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405ff5` | `—` | `0x405ff5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405ffb` | FUN_00405ff5 | — | UNCONDITIONAL_CALL | Yes | Yes |
