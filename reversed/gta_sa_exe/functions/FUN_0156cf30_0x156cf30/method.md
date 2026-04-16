# Function: `FUN_0156cf30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156cf30` |
| **Signature** | `undefined FUN_0156cf30(void)` |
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
    BB0["Block 0\n0x156cf30\n0x156cf37"]
    BB1["Block 1\n0x156cf39\n0x156cf40"]
    BB2["Block 2\n0x156cf48\n0x156cf4a"]
    BB3["Block 3\n0x156cf42\n0x156cf47"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156cf30 | 0x156cf37 | 0 | 2 |
| 1 | 0x156cf39 | 0x156cf40 | 1 | 2 |
| 2 | 0x156cf48 | 0x156cf4a | 2 | 0 |
| 3 | 0x156cf42 | 0x156cf47 | 1 | 0 |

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
| `0x441390` | thunk_FUN_0156cf30 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd98` | — | FUN_0156cf30 | — | READ | Yes | Yes |
