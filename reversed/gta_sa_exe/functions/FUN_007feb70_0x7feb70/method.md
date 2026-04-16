# Function: `FUN_007feb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7feb70` |
| **Signature** | `undefined FUN_007feb70(void)` |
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
    BB0["Block 0\n0x7feb70\n0x7feb7d"]
    BB1["Block 1\n0x7febf7\n0x7febfe"]
    BB2["Block 2\n0x7fec00\n0x7fec06"]
    BB3["Block 3\n0x7fec08\n0x7fec16"]
    BB4["Block 4\n0x7fec18\n0x7fec2f"]
    BB5["Block 5\n0x7fec35\n0x7fec47"]
    BB6["Block 6\n0x7fec49\n0x7fec60"]
    BB7["Block 7\n0x7fec66\n0x7fec66"]
    BB8["Block 8\n0x7feb7f\n0x7feb86"]
    BB9["Block 9\n0x7fec6c\n0x7fec6c"]
    BB10["Block 10\n0x7feb8c\n0x7feb92"]
    BB11["Block 11\n0x7feb94\n0x7feba1"]
    BB12["Block 12\n0x7feba3\n0x7febba"]
    BB13["Block 13\n0x7febc0\n0x7febd2"]
    BB14["Block 14\n0x7febd4\n0x7febeb"]
    BB15["Block 15\n0x7febf1\n0x7febf6"]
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
| 0 | 0x7feb70 | 0x7feb7d | 0 | 2 |
| 1 | 0x7febf7 | 0x7febfe | 1 | 2 |
| 2 | 0x7fec00 | 0x7fec06 | 1 | 2 |
| 3 | 0x7fec08 | 0x7fec16 | 1 | 2 |
| 4 | 0x7fec18 | 0x7fec2f | 1 | 1 |
| 5 | 0x7fec35 | 0x7fec47 | 3 | 2 |
| 6 | 0x7fec49 | 0x7fec60 | 1 | 1 |
| 7 | 0x7fec66 | 0x7fec66 | 2 | 1 |
| 8 | 0x7feb7f | 0x7feb86 | 1 | 2 |
| 9 | 0x7fec6c | 0x7fec6c | 3 | 0 |
| 10 | 0x7feb8c | 0x7feb92 | 1 | 2 |
| 11 | 0x7feb94 | 0x7feba1 | 1 | 2 |
| 12 | 0x7feba3 | 0x7febba | 1 | 1 |
| 13 | 0x7febc0 | 0x7febd2 | 3 | 2 |
| 14 | 0x7febd4 | 0x7febeb | 1 | 1 |
| 15 | 0x7febf1 | 0x7febf6 | 2 | 0 |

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
    FUN_007feb70["FUN_007feb70"]
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007feb70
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
| `0x7fe7f7` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
