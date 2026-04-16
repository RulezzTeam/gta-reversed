# Function: `FUN_0053bc60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bc60` |
| **Signature** | `undefined FUN_0053bc60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53bc60\n0x53bc67"]
    BB1["Block 1\n0x53bc69\n0x53bc70"]
    BB2["Block 2\n0x53bc72\n0x53bc72"]
    BB3["Block 3\n0x53bc79\n0x53bc79"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bc60 | 0x53bc67 | 0 | 2 |
| 1 | 0x53bc69 | 0x53bc70 | 1 | 2 |
| 2 | 0x53bc72 | 0x53bc72 | 1 | 1 |
| 3 | 0x53bc79 | 0x53bc79 | 3 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748063` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba6831` | — | FUN_0053bc60 | — | READ | Yes | Yes |
