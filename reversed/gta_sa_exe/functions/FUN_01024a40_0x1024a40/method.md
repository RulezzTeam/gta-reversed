# Function: `FUN_01024a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1024a40` |
| **Signature** | `undefined FUN_01024a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1024a40\n0x1024a4d"]
    BB1["Block 1\n0x1024a4f\n0x1024a54"]
    BB2["Block 2\n0x1024a5b\n0x1024a5e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1024a40 | 0x1024a4d | 0 | 2 |
| 1 | 0x1024a4f | 0x1024a54 | 1 | 1 |
| 2 | 0x1024a5b | 0x1024a5e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
