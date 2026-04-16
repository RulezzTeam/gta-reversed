# Function: `FUN_0052fa20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52fa20` |
| **Signature** | `undefined FUN_0052fa20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x52fa20\n0x52fa3c"]
    BB1["Block 1\n0x52fa3e\n0x52fa3e"]
    BB2["Block 2\n0x52fa42\n0x52fa49"]
    BB3["Block 3\n0x52fa4b\n0x52fa4b"]
    BB4["Block 4\n0x52fa4f\n0x52fa56"]
    BB5["Block 5\n0x52fa58\n0x52fa58"]
    BB6["Block 6\n0x52fa5c\n0x52fa63"]
    BB7["Block 7\n0x52fa65\n0x52fa65"]
    BB8["Block 8\n0x52fa69\n0x52fa70"]
    BB9["Block 9\n0x52fa72\n0x52fa72"]
    BB10["Block 10\n0x52fa76\n0x52fa7d"]
    BB11["Block 11\n0x52fa7f\n0x52fa7f"]
    BB12["Block 12\n0x52fa83\n0x52fa8a"]
    BB13["Block 13\n0x52fa8c\n0x52fa8c"]
    BB14["Block 14\n0x52fa90\n0x52fa97"]
    BB15["Block 15\n0x52fa99\n0x52faa0"]
    BB16["Block 16\n0x52faa2\n0x52faa2"]
    BB17["Block 17\n0x52faa6\n0x52faa8"]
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52fa20 | 0x52fa3c | 0 | 2 |
| 1 | 0x52fa3e | 0x52fa3e | 1 | 1 |
| 2 | 0x52fa42 | 0x52fa49 | 2 | 2 |
| 3 | 0x52fa4b | 0x52fa4b | 1 | 1 |
| 4 | 0x52fa4f | 0x52fa56 | 2 | 2 |
| 5 | 0x52fa58 | 0x52fa58 | 1 | 1 |
| 6 | 0x52fa5c | 0x52fa63 | 2 | 2 |
| 7 | 0x52fa65 | 0x52fa65 | 1 | 1 |
| 8 | 0x52fa69 | 0x52fa70 | 2 | 2 |
| 9 | 0x52fa72 | 0x52fa72 | 1 | 1 |
| 10 | 0x52fa76 | 0x52fa7d | 2 | 2 |
| 11 | 0x52fa7f | 0x52fa7f | 1 | 1 |
| 12 | 0x52fa83 | 0x52fa8a | 2 | 2 |
| 13 | 0x52fa8c | 0x52fa8c | 1 | 1 |
| 14 | 0x52fa90 | 0x52fa97 | 2 | 2 |
| 15 | 0x52fa99 | 0x52faa0 | 1 | 2 |
| 16 | 0x52faa2 | 0x52faa2 | 1 | 1 |
| 17 | 0x52faa6 | 0x52faa8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052fa20["FUN_0052fa20"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0052fa20
    FUN_00530ed0_caller["FUN_00530ed0"]
    FUN_00530ed0_caller --> FUN_0052fa20
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052fa20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_005314a0` | `—` | `0x5314a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53127c` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531399` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5315d1` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531034` | FUN_00530ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
