# Function: `FUN_015635c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x15635c0` |
| **Signature** | `undefined FUN_015635c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x15635c0\n0x15635ca"]
    BB1["Block 1\n0x15635cc\n0x15635d0"]
    BB2["Block 2\n0x15635d5\n0x15635da"]
    BB3["Block 3\n0x15635d2\n0x15635d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x15635c0 | 0x15635ca | 0 | 2 |
| 1 | 0x15635cc | 0x15635d0 | 1 | 2 |
| 2 | 0x15635d5 | 0x15635da | 2 | 0 |
| 3 | 0x15635d2 | 0x15635d4 | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43d1f0` | thunk_FUN_015635c0 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96a704` | — | FUN_015635c0 | — | READ | Yes | Yes |
