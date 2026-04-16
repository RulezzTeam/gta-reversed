# Function: `FUN_005327f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5327f0` |
| **Signature** | `undefined FUN_005327f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5327f0\n0x5327fb"]
    BB1["Block 1\n0x5327fd\n0x532801"]
    BB2["Block 2\n0x532803\n0x53280f"]
    BB3["Block 3\n0x532811\n0x532815"]
    BB4["Block 4\n0x532818\n0x532824"]
    BB5["Block 5\n0x532826\n0x53282a"]
    BB6["Block 6\n0x53282d\n0x53283b"]
    BB7["Block 7\n0x53283d\n0x532841"]
    BB8["Block 8\n0x532844\n0x532844"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5327f0 | 0x5327fb | 0 | 2 |
| 1 | 0x5327fd | 0x532801 | 1 | 1 |
| 2 | 0x532803 | 0x53280f | 2 | 2 |
| 3 | 0x532811 | 0x532815 | 1 | 1 |
| 4 | 0x532818 | 0x532824 | 2 | 2 |
| 5 | 0x532826 | 0x53282a | 1 | 1 |
| 6 | 0x53282d | 0x53283b | 2 | 2 |
| 7 | 0x53283d | 0x532841 | 1 | 1 |
| 8 | 0x532844 | 0x532844 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5341a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5341c5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5341f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53421d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
