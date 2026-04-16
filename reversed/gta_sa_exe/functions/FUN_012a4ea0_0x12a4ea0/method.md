# Function: `FUN_012a4ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4ea0` |
| **Signature** | `undefined FUN_012a4ea0(void)` |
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
    BB0["Block 0\n0x12a4ea0\n0x12a4ea9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4ea0 | 0x12a4ea9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4ea0["FUN_012a4ea0"]
    FUN_012a5010_caller["FUN_012a5010"]
    FUN_012a5010_caller --> FUN_012a4ea0
    FUN_012a5150_caller["FUN_012a5150"]
    FUN_012a5150_caller --> FUN_012a4ea0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5010` | `—` | `0x12a5010` |
| `FUN_012a5150` | `—` | `0x12a5150` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a515e` | FUN_012a5150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5016` | FUN_012a5010 | — | UNCONDITIONAL_CALL | Yes | Yes |
