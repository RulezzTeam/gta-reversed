# Function: `FUN_00e42260`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe42260` |
| **Signature** | `undefined FUN_00e42260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xe42260\n0xe42271"]
    BB1["Block 1\n0xe42285\n0xe42293"]
    BB2["Block 2\n0xe42273\n0xe42281"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe42260 | 0xe42271 | 0 | 2 |
| 1 | 0xe42285 | 0xe42293 | 1 | 0 |
| 2 | 0xe42273 | 0xe42281 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EDX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
