# Function: `FUN_00736950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x736950` |
| **Signature** | `undefined FUN_00736950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x736950\n0x736959"]
    BB1["Block 1\n0x736960\n0x736965"]
    BB2["Block 2\n0x736967\n0x73696a"]
    BB3["Block 3\n0x73696c\n0x73696f"]
    BB4["Block 4\n0x736971\n0x73697c"]
    BB5["Block 5\n0x73697e\n0x736989"]
    BB6["Block 6\n0x73698b\n0x736997"]
    BB7["Block 7\n0x736999\n0x7369a5"]
    BB8["Block 8\n0x7369a7\n0x7369b3"]
    BB9["Block 9\n0x7369b5\n0x7369c1"]
    BB10["Block 10\n0x7369d1\n0x7369d3"]
    BB11["Block 11\n0x7369c3\n0x7369cc"]
    BB12["Block 12\n0x7369ce\n0x7369d0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x736950 | 0x736959 | 0 | 1 |
| 1 | 0x736960 | 0x736965 | 2 | 2 |
| 2 | 0x736967 | 0x73696a | 1 | 2 |
| 3 | 0x73696c | 0x73696f | 1 | 2 |
| 4 | 0x736971 | 0x73697c | 2 | 2 |
| 5 | 0x73697e | 0x736989 | 1 | 2 |
| 6 | 0x73698b | 0x736997 | 1 | 2 |
| 7 | 0x736999 | 0x7369a5 | 1 | 2 |
| 8 | 0x7369a7 | 0x7369b3 | 1 | 2 |
| 9 | 0x7369b5 | 0x7369c1 | 1 | 2 |
| 10 | 0x7369d1 | 0x7369d3 | 1 | 0 |
| 11 | 0x7369c3 | 0x7369cc | 8 | 2 |
| 12 | 0x7369ce | 0x7369d0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `in_AX` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |
| parameter | param_6 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x482c52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
