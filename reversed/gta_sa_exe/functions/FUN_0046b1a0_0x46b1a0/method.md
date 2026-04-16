# Function: `FUN_0046b1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b1a0` |
| **Signature** | `undefined FUN_0046b1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x46b1a0\n0x46b1a7"]
    BB1["Block 1\n0x46b1b0\n0x46b1ba"]
    BB2["Block 2\n0x46b1f5\n0x46b1f6"]
    BB3["Block 3\n0x46b1bc\n0x46b1c0"]
    BB4["Block 4\n0x46b1c2\n0x46b1ca"]
    BB5["Block 5\n0x46b1d0\n0x46b1d2"]
    BB6["Block 6\n0x46b1d4\n0x46b1de"]
    BB7["Block 7\n0x46b1e4\n0x46b1e4"]
    BB8["Block 8\n0x46b1e0\n0x46b1e2"]
    BB9["Block 9\n0x46b1e6\n0x46b1e8"]
    BB10["Block 10\n0x46b1ea\n0x46b1f6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b1a0 | 0x46b1a7 | 0 | 1 |
| 1 | 0x46b1b0 | 0x46b1ba | 2 | 2 |
| 2 | 0x46b1f5 | 0x46b1f6 | 1 | 0 |
| 3 | 0x46b1bc | 0x46b1c0 | 1 | 2 |
| 4 | 0x46b1c2 | 0x46b1ca | 1 | 1 |
| 5 | 0x46b1d0 | 0x46b1d2 | 2 | 2 |
| 6 | 0x46b1d4 | 0x46b1de | 1 | 2 |
| 7 | 0x46b1e4 | 0x46b1e4 | 1 | 1 |
| 8 | 0x46b1e0 | 0x46b1e2 | 1 | 1 |
| 9 | 0x46b1e6 | 0x46b1e8 | 2 | 2 |
| 10 | 0x46b1ea | 0x46b1f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar2` | local | 8 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dd86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
