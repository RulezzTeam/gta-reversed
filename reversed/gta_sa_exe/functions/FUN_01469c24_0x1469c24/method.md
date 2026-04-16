# Function: `FUN_01469c24`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469c24` |
| **Signature** | `undefined FUN_01469c24(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1469c24\n0x1469c45"]
    BB1["Block 1\n0x1469c83\n0x1469c8d"]
    BB2["Block 2\n0x1469c47\n0x1469c4b"]
    BB3["Block 3\n0x1469c6b\n0x1469c81"]
    BB4["Block 4\n0x1469c4d\n0x1469c69"]
    BB5["Block 5\n0x1469c97\n0x1469c98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1469c24 | 0x1469c45 | 0 | 2 |
| 1 | 0x1469c83 | 0x1469c8d | 1 | 2 |
| 2 | 0x1469c47 | 0x1469c4b | 2 | 2 |
| 3 | 0x1469c6b | 0x1469c81 | 1 | 1 |
| 4 | 0x1469c4d | 0x1469c69 | 1 | 1 |
| 5 | 0x1469c97 | 0x1469c98 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 3 |
| `in_ST0` | local | 1 |
| `uStack_1c` | local | 1 |
| `uStack_20` | local | 1 |
| `uVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
