# Function: `FUN_00563475`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563475` |
| **Signature** | `undefined FUN_00563475(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x563475\n0x563477"]
    BB1["Block 1\n0x563478\n0x56347c"]
    BB2["Block 2\n0x56347c\n0x56347c"]
    BB3["Block 3\n0x563480\n0x56348b"]
    BB4["Block 4\n0x56348d\n0x563492"]
    BB5["Block 5\n0x563492\n0x563492"]
    BB6["Block 6\n0x563494\n0x56349f"]
    BB7["Block 7\n0x5634a1\n0x5634aa"]
    BB8["Block 8\n0x5634ac\n0x5634ac"]
    BB9["Block 9\n0x5634b1\n0x5634b5"]
    BB10["Block 10\n0x5634b5\n0x5634b5"]
    BB11["Block 11\n0x5634b7\n0x5634c2"]
    BB12["Block 12\n0x5634c4\n0x5634c9"]
    BB13["Block 13\n0x5634c9\n0x5634c9"]
    BB14["Block 14\n0x5634d0\n0x5634db"]
    BB15["Block 15\n0x5634dd\n0x5634e2"]
    BB16["Block 16\n0x5634e2\n0x5634e2"]
    BB17["Block 17\n0x5634e4\n0x5634ef"]
    BB18["Block 18\n0x5634f1\n0x5634fa"]
    BB19["Block 19\n0x5634fc\n0x5634fd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563475 | 0x563477 | 0 | 1 |
| 1 | 0x563478 | 0x56347c | 2 | 1 |
| 2 | 0x56347c | 0x56347c | 2 | 2 |
| 3 | 0x563480 | 0x56348b | 1 | 1 |
| 4 | 0x56348d | 0x563492 | 1 | 1 |
| 5 | 0x563492 | 0x563492 | 2 | 2 |
| 6 | 0x563494 | 0x56349f | 1 | 1 |
| 7 | 0x5634a1 | 0x5634aa | 1 | 2 |
| 8 | 0x5634ac | 0x5634ac | 1 | 1 |
| 9 | 0x5634b1 | 0x5634b5 | 2 | 1 |
| 10 | 0x5634b5 | 0x5634b5 | 2 | 2 |
| 11 | 0x5634b7 | 0x5634c2 | 1 | 1 |
| 12 | 0x5634c4 | 0x5634c9 | 1 | 1 |
| 13 | 0x5634c9 | 0x5634c9 | 2 | 2 |
| 14 | 0x5634d0 | 0x5634db | 1 | 1 |
| 15 | 0x5634dd | 0x5634e2 | 1 | 1 |
| 16 | 0x5634e2 | 0x5634e2 | 2 | 2 |
| 17 | 0x5634e4 | 0x5634ef | 1 | 1 |
| 18 | 0x5634f1 | 0x5634fa | 1 | 2 |
| 19 | 0x5634fc | 0x5634fd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 3 |
| `piVar1` | local | 15 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563475["FUN_00563475"]
    FUN_00408258_caller["FUN_00408258"]
    FUN_00408258_caller --> FUN_00563475
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408258` | `—` | `0x408258` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40825d` | FUN_00408258 | — | UNCONDITIONAL_CALL | Yes | Yes |
