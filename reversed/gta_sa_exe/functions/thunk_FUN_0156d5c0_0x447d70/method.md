# Function: `thunk_FUN_0156d5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447d70` |
| **Signature** | `undefined thunk_FUN_0156d5c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d5c0` @ `0x156d5c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x447d70\n0x156d5c5"]
    BB1["Block 1\n0x156d5c7\n0x156d5c9"]
    BB2["Block 2\n0x156d5cb\n0x156d5cb"]
    BB3["Block 3\n0x156d5cf\n0x156d5cf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447d70 | 0x156d5c5 | 0 | 2 |
| 1 | 0x156d5c7 | 0x156d5c9 | 1 | 2 |
| 2 | 0x156d5cb | 0x156d5cb | 2 | 1 |
| 3 | 0x156d5cf | 0x156d5cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482e99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d5c0` | FUN_0156d5c0 | thunk_FUN_0156d5c0 | — | UNCONDITIONAL_JUMP | No | Yes |
