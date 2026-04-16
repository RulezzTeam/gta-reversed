# Function: `FUN_01471c4c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471c4c` |
| **Signature** | `undefined FUN_01471c4c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1471c4c\n0x1471c56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471c4c | 0x1471c56 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01471c4c["FUN_01471c4c"]
    FUN_01471cfc_caller["FUN_01471cfc"]
    FUN_01471cfc_caller --> FUN_01471c4c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471cfc` | `—` | `0x1471cfc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471d2b` | FUN_01471cfc | — | UNCONDITIONAL_CALL | Yes | Yes |
