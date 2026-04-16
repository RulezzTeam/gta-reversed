# Function: `FUN_005d2620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2620` |
| **Signature** | `undefined FUN_005d2620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2620\n0x5d2649"]
    BB1["Block 1\n0x5d264b\n0x5d2656"]
    BB2["Block 2\n0x5d2658\n0x5d265d"]
    BB3["Block 3\n0x5d2660\n0x5d2662"]
    BB4["Block 4\n0x5d266e\n0x5d266e"]
    BB5["Block 5\n0x5d2664\n0x5d266a"]
    BB6["Block 6\n0x5d2671\n0x5d2680"]
    BB7["Block 7\n0x5d2682\n0x5d268d"]
    BB8["Block 8\n0x5d268f\n0x5d268f"]
    BB9["Block 9\n0x5d2694\n0x5d2696"]
    BB10["Block 10\n0x5d26a2\n0x5d26a2"]
    BB11["Block 11\n0x5d2698\n0x5d269e"]
    BB12["Block 12\n0x5d26a5\n0x5d2739"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2620 | 0x5d2649 | 0 | 2 |
| 1 | 0x5d264b | 0x5d2656 | 1 | 2 |
| 2 | 0x5d2658 | 0x5d265d | 1 | 1 |
| 3 | 0x5d2660 | 0x5d2662 | 2 | 2 |
| 4 | 0x5d266e | 0x5d266e | 1 | 1 |
| 5 | 0x5d2664 | 0x5d266a | 1 | 2 |
| 6 | 0x5d2671 | 0x5d2680 | 4 | 2 |
| 7 | 0x5d2682 | 0x5d268d | 1 | 2 |
| 8 | 0x5d268f | 0x5d268f | 1 | 1 |
| 9 | 0x5d2694 | 0x5d2696 | 2 | 2 |
| 10 | 0x5d26a2 | 0x5d26a2 | 1 | 1 |
| 11 | 0x5d2698 | 0x5d269e | 1 | 2 |
| 12 | 0x5d26a5 | 0x5d2739 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000020, 4) |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x10000028, 4) |
| global_write | addr: (unique, 0x1000002c, 4) |
| global_write | addr: (unique, 0x10000034, 4) |
| global_write | addr: (unique, 0x10000038, 4) |
| global_write | addr: (unique, 0x10000040, 4) |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (unique, 0x10000048, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x10000058, 4) |
| global_write | addr: (unique, 0x1000005c, 4) |
| global_write | addr: (unique, 0x10000060, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x10000068, 4) |
| global_write | addr: (unique, 0x1000006c, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x10000074, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (unique, 0x1000007c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2620["FUN_005d2620"]
    FUN_005d5530_caller["FUN_005d5530"]
    FUN_005d5530_caller --> FUN_005d2620
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d5530` | `—` | `0x5d5530` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d553f` | FUN_005d5530 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96ab90` | — | FUN_005d2620 | — | READ | Yes | Yes |
