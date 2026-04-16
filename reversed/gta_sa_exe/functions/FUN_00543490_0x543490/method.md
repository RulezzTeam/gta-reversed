# Function: `FUN_00543490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543490` |
| **Signature** | `undefined FUN_00543490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x543490\n0x5434ad"]
    BB1["Block 1\n0x5434af\n0x5434b6"]
    BB2["Block 2\n0x5434b8\n0x5434c9"]
    BB3["Block 3\n0x5434cb\n0x5434cb"]
    BB4["Block 4\n0x5434d2\n0x5434d9"]
    BB5["Block 5\n0x5434db\n0x5434db"]
    BB6["Block 6\n0x5434e2\n0x5434eb"]
    BB7["Block 7\n0x5434ed\n0x5434fd"]
    BB8["Block 8\n0x5434ff\n0x5434ff"]
    BB9["Block 9\n0x543505\n0x543507"]
    BB10["Block 10\n0x54352d\n0x54352e"]
    BB11["Block 11\n0x543509\n0x543516"]
    BB12["Block 12\n0x543518\n0x54351b"]
    BB13["Block 13\n0x54351d\n0x543524"]
    BB14["Block 14\n0x54352d\n0x54352e"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543490 | 0x5434ad | 0 | 2 |
| 1 | 0x5434af | 0x5434b6 | 1 | 2 |
| 2 | 0x5434b8 | 0x5434c9 | 1 | 2 |
| 3 | 0x5434cb | 0x5434cb | 1 | 1 |
| 4 | 0x5434d2 | 0x5434d9 | 2 | 2 |
| 5 | 0x5434db | 0x5434db | 1 | 1 |
| 6 | 0x5434e2 | 0x5434eb | 4 | 2 |
| 7 | 0x5434ed | 0x5434fd | 1 | 2 |
| 8 | 0x5434ff | 0x5434ff | 1 | 1 |
| 9 | 0x543505 | 0x543507 | 2 | 2 |
| 10 | 0x54352d | 0x54352e | 1 | 0 |
| 11 | 0x543509 | 0x543516 | 1 | 2 |
| 12 | 0x543518 | 0x54351b | 2 | 2 |
| 13 | 0x54351d | 0x543524 | 1 | 1 |
| 14 | 0x54352d | 0x54352e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00543490["FUN_00543490"]
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_00543490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e2530` | `—` | `0x5e2530` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e35d0` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e35e3` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546d67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546d78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad442` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad455` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be2ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6be2cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8d0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c8d1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0349` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d035a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
