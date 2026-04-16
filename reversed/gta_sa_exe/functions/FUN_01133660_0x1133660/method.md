# Function: `FUN_01133660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1133660` |
| **Signature** | `undefined FUN_01133660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1133660\n0x1133695"]
    BB1["Block 1\n0x113369f\n0x11336b2"]
    BB2["Block 2\n0x11336bc\n0x11336c8"]
    BB3["Block 3\n0x11336d5\n0x11336f4"]
    BB4["Block 4\n0x11336fb\n0x1133753"]
    BB5["Block 5\n0x11336f6\n0x11336f9"]
    BB6["Block 6\n0x11336ca\n0x11336d3"]
    BB7["Block 7\n0x11336b4\n0x11336b7"]
    BB8["Block 8\n0x1133697\n0x113369a"]
    BB9["Block 9\n0x1133756\n0x1133759"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1133660 | 0x1133695 | 0 | 2 |
| 1 | 0x113369f | 0x11336b2 | 1 | 2 |
| 2 | 0x11336bc | 0x11336c8 | 2 | 2 |
| 3 | 0x11336d5 | 0x11336f4 | 1 | 2 |
| 4 | 0x11336fb | 0x1133753 | 1 | 1 |
| 5 | 0x11336f6 | 0x11336f9 | 1 | 1 |
| 6 | 0x11336ca | 0x11336d3 | 1 | 1 |
| 7 | 0x11336b4 | 0x11336b7 | 1 | 1 |
| 8 | 0x1133697 | 0x113369a | 1 | 1 |
| 9 | 0x1133756 | 0x1133759 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 6 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | ushort |
| parameter | param_7 | int * |
| parameter | param_3 | int |
| parameter | param_4 | uint |
| parameter | param_5 | int |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
