# Function: `FUN_01461e5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1461e5c` |
| **Signature** | `undefined FUN_01461e5c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1461e5c\n0x1461e8a"]
    BB1["Block 1\n0x1461e97\n0x1461e97"]
    BB2["Block 2\n0x1461e8c\n0x1461e95"]
    BB3["Block 3\n0x1461e9a\n0x1461e9d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1461e5c | 0x1461e8a | 0 | 2 |
| 1 | 0x1461e97 | 0x1461e97 | 1 | 1 |
| 2 | 0x1461e8c | 0x1461e95 | 1 | 1 |
| 3 | 0x1461e9a | 0x1461e9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
