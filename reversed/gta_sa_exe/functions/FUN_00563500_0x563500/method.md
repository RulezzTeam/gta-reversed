# Function: `FUN_00563500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x563500` |
| **Signature** | `undefined FUN_00563500(void)` |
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
    BB0["Block 0\n0x563500\n0x563514"]
    BB1["Block 1\n0x563514\n0x563514"]
    BB2["Block 2\n0x563530\n0x56353f"]
    BB3["Block 3\n0x563541\n0x56354a"]
    BB4["Block 4\n0x563551\n0x563551"]
    BB5["Block 5\n0x56354c\n0x56354f"]
    BB6["Block 6\n0x563554\n0x563566"]
    BB7["Block 7\n0x563576\n0x563586"]
    BB8["Block 8\n0x563568\n0x563574"]
    BB9["Block 9\n0x563588\n0x563593"]
    BB10["Block 10\n0x563595\n0x56359d"]
    BB11["Block 11\n0x56359f\n0x5635a1"]
    BB12["Block 12\n0x5635a3\n0x5635a6"]
    BB13["Block 13\n0x5635aa\n0x5635aa"]
    BB14["Block 14\n0x5635b9\n0x5635b9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x563500 | 0x563514 | 0 | 1 |
| 1 | 0x563514 | 0x563514 | 5 | 2 |
| 2 | 0x563530 | 0x56353f | 1 | 2 |
| 3 | 0x563541 | 0x56354a | 1 | 2 |
| 4 | 0x563551 | 0x563551 | 1 | 1 |
| 5 | 0x56354c | 0x56354f | 1 | 1 |
| 6 | 0x563554 | 0x563566 | 2 | 2 |
| 7 | 0x563576 | 0x563586 | 1 | 1 |
| 8 | 0x563568 | 0x563574 | 1 | 1 |
| 9 | 0x563588 | 0x563593 | 2 | 2 |
| 10 | 0x563595 | 0x56359d | 1 | 2 |
| 11 | 0x56359f | 0x5635a1 | 1 | 2 |
| 12 | 0x5635a3 | 0x5635a6 | 1 | 1 |
| 13 | 0x5635aa | 0x5635aa | 2 | 1 |
| 14 | 0x5635b9 | 0x5635b9 | 1 | 0 |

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
| `pfVar5` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | int |
| parameter | param_6 | short |
| parameter | param_5 | short * |
| parameter | param_4 | char |
| parameter | param_3 | float |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00563500["FUN_00563500"]
    FUN_00564a20_caller["FUN_00564a20"]
    FUN_00564a20_caller --> FUN_00563500
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564a20` | `—` | `0x564a20` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564b90` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564bb3` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564bd9` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564bff` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564c29` | FUN_00564a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
