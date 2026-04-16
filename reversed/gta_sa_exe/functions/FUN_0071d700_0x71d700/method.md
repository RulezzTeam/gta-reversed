# Function: `FUN_0071d700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d700` |
| **Signature** | `undefined FUN_0071d700(void)` |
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
    BB0["Block 0\n0x71d700\n0x71d700"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d700 | 0x71d700 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071d700["FUN_0071d700"]
    FUN_0050b8f0_caller["FUN_0050b8f0"]
    FUN_0050b8f0_caller --> FUN_0071d700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050b8f0` | `—` | `0x50b8f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b925` | FUN_0050b8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
