# Function: `FUN_004b92a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b92a3` |
| **Signature** | `undefined FUN_004b92a3(void)` |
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
    BB0["Block 0\n0x4b92a3\n0x4b92a6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b92a3 | 0x4b92a6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b92a3["FUN_004b92a3"]
    FUN_00402027_caller["FUN_00402027"]
    FUN_00402027_caller --> FUN_004b92a3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402027` | `—` | `0x402027` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40202e` | FUN_00402027 | — | UNCONDITIONAL_CALL | Yes | Yes |
