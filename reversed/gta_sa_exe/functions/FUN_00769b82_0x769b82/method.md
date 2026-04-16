# Function: `FUN_00769b82`

| Property | Value |
| -------- | ----- |
| **Address** | `0x769b82` |
| **Signature** | `undefined FUN_00769b82(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x769b82\n0x769b94"]
    BB1["Block 1\n0x769b9e\n0x769c04"]
    BB2["Block 2\n0x769c0c\n0x769c15"]
    BB3["Block 3\n0x769c17\n0x769c19"]
    BB4["Block 4\n0x769c06\n0x769c0a"]
    BB5["Block 5\n0x769b96\n0x769b9c"]
    BB6["Block 6\n0x769c1b\n0x769c1c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x769b82 | 0x769b94 | 0 | 2 |
| 1 | 0x769b9e | 0x769c04 | 1 | 2 |
| 2 | 0x769c0c | 0x769c15 | 1 | 2 |
| 3 | 0x769c17 | 0x769c19 | 1 | 1 |
| 4 | 0x769c06 | 0x769c0a | 1 | 1 |
| 5 | 0x769b96 | 0x769b9c | 1 | 1 |
| 6 | 0x769c1b | 0x769c1c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 7 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
