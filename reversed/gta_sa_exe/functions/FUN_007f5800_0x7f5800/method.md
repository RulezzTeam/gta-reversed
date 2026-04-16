# Function: `FUN_007f5800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5800` |
| **Signature** | `undefined FUN_007f5800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5800\n0x7f5824"]
    BB1["Block 1\n0x7f5826\n0x7f5826"]
    BB2["Block 2\n0x7f5830\n0x7f5830"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5800 | 0x7f5824 | 0 | 2 |
| 1 | 0x7f5826 | 0x7f5826 | 1 | 1 |
| 2 | 0x7f5830 | 0x7f5830 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f9c0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
