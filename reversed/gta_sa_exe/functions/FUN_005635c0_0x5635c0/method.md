# Function: `FUN_005635c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5635c0` |
| **Signature** | `undefined FUN_005635c0(void)` |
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
    BB0["Block 0\n0x5635c0\n0x5635d5"]
    BB1["Block 1\n0x5635d5\n0x5635d5"]
    BB2["Block 2\n0x5635f0\n0x5635ff"]
    BB3["Block 3\n0x563605\n0x563613"]
    BB4["Block 4\n0x563615\n0x56361a"]
    BB5["Block 5\n0x563621\n0x563621"]
    BB6["Block 6\n0x56361c\n0x56361f"]
    BB7["Block 7\n0x563624\n0x56363a"]
    BB8["Block 8\n0x56364a\n0x56365a"]
    BB9["Block 9\n0x56363c\n0x563648"]
    BB10["Block 10\n0x56365c\n0x563667"]
    BB11["Block 11\n0x563669\n0x563671"]
    BB12["Block 12\n0x563673\n0x563675"]
    BB13["Block 13\n0x563677\n0x56367a"]
    BB14["Block 14\n0x56367e\n0x56367e"]
    BB15["Block 15\n0x56368c\n0x56368d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5635c0 | 0x5635d5 | 0 | 1 |
| 1 | 0x5635d5 | 0x5635d5 | 6 | 2 |
| 2 | 0x5635f0 | 0x5635ff | 1 | 2 |
| 3 | 0x563605 | 0x563613 | 1 | 2 |
| 4 | 0x563615 | 0x56361a | 1 | 2 |
| 5 | 0x563621 | 0x563621 | 1 | 1 |
| 6 | 0x56361c | 0x56361f | 1 | 1 |
| 7 | 0x563624 | 0x56363a | 2 | 2 |
| 8 | 0x56364a | 0x56365a | 1 | 1 |
| 9 | 0x56363c | 0x563648 | 1 | 1 |
| 10 | 0x56365c | 0x563667 | 2 | 2 |
| 11 | 0x563669 | 0x563671 | 1 | 2 |
| 12 | 0x563673 | 0x563675 | 1 | 2 |
| 13 | 0x563677 | 0x56367a | 1 | 1 |
| 14 | 0x56367e | 0x56367e | 2 | 1 |
| 15 | 0x56368c | 0x56368d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 4 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `pfVar5` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float * |
| parameter | param_6 | short * |
| parameter | param_5 | char |
| parameter | param_8 | int |
| parameter | param_7 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005635c0["FUN_005635c0"]
    FUN_00564ed0_caller["FUN_00564ed0"]
    FUN_00564ed0_caller --> FUN_005635c0
    FUN_00564c70_caller["FUN_00564c70"]
    FUN_00564c70_caller --> FUN_005635c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564ed0` | `—` | `0x564ed0` |
| `FUN_00564c70` | `—` | `0x564c70` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564de5` | FUN_00564c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564e0d` | FUN_00564c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564e38` | FUN_00564c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564e63` | FUN_00564c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564e92` | FUN_00564c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564fcc` | FUN_00564ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
