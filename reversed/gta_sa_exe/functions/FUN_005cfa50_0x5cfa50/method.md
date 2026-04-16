# Function: `FUN_005cfa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cfa50` |
| **Signature** | `undefined FUN_005cfa50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5cfa50\n0x5cfa5d"]
    BB1["Block 1\n0x5cfa5f\n0x5cfa5f"]
    BB2["Block 2\n0x5cfa65\n0x5cfa6a"]
    BB3["Block 3\n0x5cfa6c\n0x5cfa6c"]
    BB4["Block 4\n0x5cfa72\n0x5cfa77"]
    BB5["Block 5\n0x5cfa79\n0x5cfa79"]
    BB6["Block 6\n0x5cfa7f\n0x5cfa84"]
    BB7["Block 7\n0x5cfa86\n0x5cfa86"]
    BB8["Block 8\n0x5cfa8c\n0x5cfa90"]
    BB9["Block 9\n0x5cfa95\n0x5cfa9a"]
    BB10["Block 10\n0x5cfa9c\n0x5cfa9c"]
    BB11["Block 11\n0x5cfaa2\n0x5cfaa6"]
    BB12["Block 12\n0x5cfaa8\n0x5cfaa8"]
    BB13["Block 13\n0x5cfaae\n0x5cfab2"]
    BB14["Block 14\n0x5cfab4\n0x5cfab5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cfa50 | 0x5cfa5d | 0 | 2 |
| 1 | 0x5cfa5f | 0x5cfa5f | 1 | 1 |
| 2 | 0x5cfa65 | 0x5cfa6a | 2 | 2 |
| 3 | 0x5cfa6c | 0x5cfa6c | 1 | 1 |
| 4 | 0x5cfa72 | 0x5cfa77 | 2 | 2 |
| 5 | 0x5cfa79 | 0x5cfa79 | 1 | 1 |
| 6 | 0x5cfa7f | 0x5cfa84 | 2 | 2 |
| 7 | 0x5cfa86 | 0x5cfa86 | 1 | 1 |
| 8 | 0x5cfa8c | 0x5cfa90 | 2 | 1 |
| 9 | 0x5cfa95 | 0x5cfa9a | 2 | 2 |
| 10 | 0x5cfa9c | 0x5cfa9c | 1 | 1 |
| 11 | 0x5cfaa2 | 0x5cfaa6 | 2 | 2 |
| 12 | 0x5cfaa8 | 0x5cfaa8 | 1 | 1 |
| 13 | 0x5cfaae | 0x5cfab2 | 2 | 2 |
| 14 | 0x5cfab4 | 0x5cfab5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cfa50["FUN_005cfa50"]
    FUN_005c26b0_caller["FUN_005c26b0"]
    FUN_005c26b0_caller --> FUN_005cfa50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c26b0` | `—` | `0x5c26b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c26df` | FUN_005c26b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
