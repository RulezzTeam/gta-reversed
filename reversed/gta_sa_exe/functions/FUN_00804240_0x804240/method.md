# Function: `FUN_00804240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x804240` |
| **Signature** | `undefined FUN_00804240(void)` |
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
    BB0["Block 0\n0x804240\n0x804240"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x804240 | 0x804240 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00804240["FUN_00804240"]
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> FUN_00804240
    FUN_007f3130_caller["FUN_007f3130"]
    FUN_007f3130_caller --> FUN_00804240
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f3170` | `—` | `0x7f3170` |
| `FUN_007f3130` | `—` | `0x7f3130` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f3149` | FUN_007f3130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f344e` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
