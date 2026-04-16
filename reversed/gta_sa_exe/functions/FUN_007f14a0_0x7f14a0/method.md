# Function: `FUN_007f14a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f14a0` |
| **Signature** | `undefined FUN_007f14a0(void)` |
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
    BB0["Block 0\n0x7f14a0\n0x7f14fa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f14a0 | 0x7f14fa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f14a0["FUN_007f14a0"]
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007f14a0
    FUN_007f17e0_caller["FUN_007f17e0"]
    FUN_007f17e0_caller --> FUN_007f14a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_007f17e0` | `—` | `0x7f17e0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x807ad8` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f181b` | FUN_007f17e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
