# Function: `FUN_007fea70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fea70` |
| **Signature** | `undefined FUN_007fea70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7fea70\n0x7fea7d"]
    BB1["Block 1\n0x7feaf2\n0x7feaf9"]
    BB2["Block 2\n0x7feafb\n0x7feb01"]
    BB3["Block 3\n0x7feb03\n0x7feb11"]
    BB4["Block 4\n0x7feb13\n0x7feb2a"]
    BB5["Block 5\n0x7feb30\n0x7feb3e"]
    BB6["Block 6\n0x7feb40\n0x7feb57"]
    BB7["Block 7\n0x7feb5d\n0x7feb5d"]
    BB8["Block 8\n0x7fea7f\n0x7fea86"]
    BB9["Block 9\n0x7feb63\n0x7feb63"]
    BB10["Block 10\n0x7fea8c\n0x7fea92"]
    BB11["Block 11\n0x7fea94\n0x7feaa1"]
    BB12["Block 12\n0x7feaa3\n0x7feaba"]
    BB13["Block 13\n0x7feac0\n0x7feacd"]
    BB14["Block 14\n0x7feacf\n0x7feae6"]
    BB15["Block 15\n0x7feaec\n0x7feaf1"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fea70 | 0x7fea7d | 0 | 2 |
| 1 | 0x7feaf2 | 0x7feaf9 | 1 | 2 |
| 2 | 0x7feafb | 0x7feb01 | 1 | 2 |
| 3 | 0x7feb03 | 0x7feb11 | 1 | 2 |
| 4 | 0x7feb13 | 0x7feb2a | 1 | 1 |
| 5 | 0x7feb30 | 0x7feb3e | 3 | 2 |
| 6 | 0x7feb40 | 0x7feb57 | 1 | 1 |
| 7 | 0x7feb5d | 0x7feb5d | 2 | 1 |
| 8 | 0x7fea7f | 0x7fea86 | 1 | 2 |
| 9 | 0x7feb63 | 0x7feb63 | 3 | 0 |
| 10 | 0x7fea8c | 0x7fea92 | 1 | 2 |
| 11 | 0x7fea94 | 0x7feaa1 | 1 | 2 |
| 12 | 0x7feaa3 | 0x7feaba | 1 | 1 |
| 13 | 0x7feac0 | 0x7feacd | 3 | 2 |
| 14 | 0x7feacf | 0x7feae6 | 1 | 1 |
| 15 | 0x7feaec | 0x7feaf1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fea70["FUN_007fea70"]
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fea70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fe420` | `—` | `0x7fe420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe7e7` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
