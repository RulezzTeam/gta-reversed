# Function: `FUN_0056d1c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d1c0` |
| **Signature** | `undefined FUN_0056d1c0(void)` |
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
    BB0["Block 0\n0x56d1c0\n0x56d1d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d1c0 | 0x56d1d3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056d1c0["FUN_0056d1c0"]
    FUN_00573260_caller["FUN_00573260"]
    FUN_00573260_caller --> FUN_0056d1c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573260` | `—` | `0x573260` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5732fc` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5732e7` | FUN_00573260 | — | UNCONDITIONAL_CALL | Yes | Yes |
