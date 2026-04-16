# Function: `FUN_0148a29c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a29c` |
| **Signature** | `undefined FUN_0148a29c(void)` |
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
    BB0["Block 0\n0x148a29c\n0x148a2a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a29c | 0x148a2a6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a29c["FUN_0148a29c"]
    FUN_0148a36c_caller["FUN_0148a36c"]
    FUN_0148a36c_caller --> FUN_0148a29c
    FUN_0148a14c_caller["FUN_0148a14c"]
    FUN_0148a14c_caller --> FUN_0148a29c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a36c` | `—` | `0x148a36c` |
| `FUN_0148a14c` | `—` | `0x148a14c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a1f6` | FUN_0148a14c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a42a` | FUN_0148a36c | — | UNCONDITIONAL_CALL | Yes | Yes |
