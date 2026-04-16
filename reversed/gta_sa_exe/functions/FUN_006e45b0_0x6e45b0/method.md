# Function: `FUN_006e45b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e45b0` |
| **Signature** | `undefined FUN_006e45b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6e45b0\n0x6e45c4"]
    BB1["Block 1\n0x6e45c6\n0x6e45c6"]
    BB2["Block 2\n0x6e45c8\n0x6e45d0"]
    BB3["Block 3\n0x6e45d0\n0x6e45d0"]
    BB4["Block 4\n0x6e45d2\n0x6e45d7"]
    BB5["Block 5\n0x6e45d9\n0x6e45dc"]
    BB6["Block 6\n0x6e45de\n0x6e45e2"]
    BB7["Block 7\n0x6e45e9\n0x6e45ed"]
    BB8["Block 8\n0x6e45f5\n0x6e45fa"]
    BB9["Block 9\n0x6e45fc\n0x6e45fc"]
    BB10["Block 10\n0x6e4601\n0x6e460d"]
    BB11["Block 11\n0x6e4614\n0x6e4614"]
    BB12["Block 12\n0x6e460f\n0x6e4612"]
    BB13["Block 13\n0x6e4617\n0x6e4648"]
    BB14["Block 14\n0x6e4663\n0x6e466c"]
    BB15["Block 15\n0x6e464a\n0x6e464d"]
    BB16["Block 16\n0x6e464f\n0x6e4653"]
    BB17["Block 17\n0x6e4657\n0x6e4661"]
    BB18["Block 18\n0x6e4663\n0x6e466c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e45b0 | 0x6e45c4 | 0 | 2 |
| 1 | 0x6e45c6 | 0x6e45c6 | 1 | 1 |
| 2 | 0x6e45c8 | 0x6e45d0 | 2 | 1 |
| 3 | 0x6e45d0 | 0x6e45d0 | 3 | 2 |
| 4 | 0x6e45d2 | 0x6e45d7 | 1 | 2 |
| 5 | 0x6e45d9 | 0x6e45dc | 1 | 2 |
| 6 | 0x6e45de | 0x6e45e2 | 2 | 1 |
| 7 | 0x6e45e9 | 0x6e45ed | 1 | 2 |
| 8 | 0x6e45f5 | 0x6e45fa | 2 | 2 |
| 9 | 0x6e45fc | 0x6e45fc | 1 | 1 |
| 10 | 0x6e4601 | 0x6e460d | 2 | 2 |
| 11 | 0x6e4614 | 0x6e4614 | 1 | 1 |
| 12 | 0x6e460f | 0x6e4612 | 1 | 1 |
| 13 | 0x6e4617 | 0x6e4648 | 2 | 2 |
| 14 | 0x6e4663 | 0x6e466c | 1 | 0 |
| 15 | 0x6e464a | 0x6e464d | 1 | 2 |
| 16 | 0x6e464f | 0x6e4653 | 2 | 2 |
| 17 | 0x6e4657 | 0x6e4661 | 2 | 2 |
| 18 | 0x6e4663 | 0x6e466c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar2` | local | 2 |
| `iVar6` | local | 11 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e45b0["FUN_006e45b0"]
    FUN_006e4670_caller["FUN_006e4670"]
    FUN_006e4670_caller --> FUN_006e45b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e4670` | `—` | `0x6e4670` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e4ef8` | FUN_006e4670 | — | UNCONDITIONAL_CALL | Yes | Yes |
