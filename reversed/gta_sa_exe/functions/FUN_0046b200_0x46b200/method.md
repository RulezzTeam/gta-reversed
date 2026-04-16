# Function: `FUN_0046b200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b200` |
| **Signature** | `undefined FUN_0046b200(int param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x46b200\n0x46b207"]
    BB1["Block 1\n0x46b210\n0x46b21a"]
    BB2["Block 2\n0x46b255\n0x46b256"]
    BB3["Block 3\n0x46b21c\n0x46b220"]
    BB4["Block 4\n0x46b222\n0x46b22a"]
    BB5["Block 5\n0x46b230\n0x46b232"]
    BB6["Block 6\n0x46b234\n0x46b23e"]
    BB7["Block 7\n0x46b244\n0x46b244"]
    BB8["Block 8\n0x46b240\n0x46b242"]
    BB9["Block 9\n0x46b246\n0x46b248"]
    BB10["Block 10\n0x46b24a\n0x46b256"]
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
| 0 | 0x46b200 | 0x46b207 | 0 | 1 |
| 1 | 0x46b210 | 0x46b21a | 2 | 2 |
| 2 | 0x46b255 | 0x46b256 | 1 | 0 |
| 3 | 0x46b21c | 0x46b220 | 1 | 2 |
| 4 | 0x46b222 | 0x46b22a | 1 | 1 |
| 5 | 0x46b230 | 0x46b232 | 2 | 2 |
| 6 | 0x46b234 | 0x46b23e | 1 | 2 |
| 7 | 0x46b244 | 0x46b244 | 1 | 1 |
| 8 | 0x46b240 | 0x46b242 | 1 | 1 |
| 9 | 0x46b246 | 0x46b248 | 2 | 2 |
| 10 | 0x46b24a | 0x46b256 | 2 | 0 |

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
