# Function: `FUN_007ae601`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ae601` |
| **Signature** | `undefined FUN_007ae601(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7ae601\n0x7ae621"]
    BB1["Block 1\n0x7ae623\n0x7ae632"]
    BB2["Block 2\n0x7ae635\n0x7ae64d"]
    BB3["Block 3\n0x7ae64f\n0x7ae657"]
    BB4["Block 4\n0x7ae659\n0x7ae65c"]
    BB5["Block 5\n0x7ae65e\n0x7ae664"]
    BB6["Block 6\n0x7ae666\n0x7ae678"]
    BB7["Block 7\n0x7ae6ab\n0x7ae6b3"]
    BB8["Block 8\n0x7ae67a\n0x7ae68b"]
    BB9["Block 9\n0x7ae690\n0x7ae6af"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ae601 | 0x7ae621 | 0 | 2 |
| 1 | 0x7ae623 | 0x7ae632 | 1 | 1 |
| 2 | 0x7ae635 | 0x7ae64d | 2 | 2 |
| 3 | 0x7ae64f | 0x7ae657 | 1 | 2 |
| 4 | 0x7ae659 | 0x7ae65c | 1 | 2 |
| 5 | 0x7ae65e | 0x7ae664 | 1 | 2 |
| 6 | 0x7ae666 | 0x7ae678 | 2 | 2 |
| 7 | 0x7ae6ab | 0x7ae6b3 | 4 | 0 |
| 8 | 0x7ae67a | 0x7ae68b | 1 | 2 |
| 9 | 0x7ae690 | 0x7ae6af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_8` | local | 3 |
| `piStack_c` | local | 3 |
| `piVar7` | local | 3 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8b44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
