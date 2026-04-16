# Function: `FUN_007ad2de`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad2de` |
| **Signature** | `undefined FUN_007ad2de(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7ad2de\n0x7ad2e7"]
    BB1["Block 1\n0x7ad2e9\n0x7ad2ee"]
    BB2["Block 2\n0x7ad2f0\n0x7ad2f3"]
    BB3["Block 3\n0x7ad2f6\n0x7ad2fc"]
    BB4["Block 4\n0x7ad30c\n0x7ad314"]
    BB5["Block 5\n0x7ad2fe\n0x7ad302"]
    BB6["Block 6\n0x7ad304\n0x7ad308"]
    BB7["Block 7\n0x7ad30a\n0x7ad30e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad2de | 0x7ad2e7 | 0 | 2 |
| 1 | 0x7ad2e9 | 0x7ad2ee | 2 | 2 |
| 2 | 0x7ad2f0 | 0x7ad2f3 | 1 | 1 |
| 3 | 0x7ad2f6 | 0x7ad2fc | 2 | 2 |
| 4 | 0x7ad30c | 0x7ad314 | 1 | 0 |
| 5 | 0x7ad2fe | 0x7ad302 | 1 | 2 |
| 6 | 0x7ad304 | 0x7ad308 | 2 | 2 |
| 7 | 0x7ad30a | 0x7ad30e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_4 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
