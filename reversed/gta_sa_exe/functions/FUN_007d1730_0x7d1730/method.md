# Function: `FUN_007d1730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d1730` |
| **Signature** | `undefined FUN_007d1730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7d1730\n0x7d173b"]
    BB1["Block 1\n0x7d1741\n0x7d1748"]
    BB2["Block 2\n0x7d1790\n0x7d1792"]
    BB3["Block 3\n0x7d1794\n0x7d1797"]
    BB4["Block 4\n0x7d17c4\n0x7d17c7"]
    BB5["Block 5\n0x7d17c9\n0x7d17cb"]
    BB6["Block 6\n0x7d17cd\n0x7d17d3"]
    BB7["Block 7\n0x7d17d4\n0x7d17ee"]
    BB8["Block 8\n0x7d1799\n0x7d179b"]
    BB9["Block 9\n0x7d179d\n0x7d17a3"]
    BB10["Block 10\n0x7d17a6\n0x7d17c0"]
    BB11["Block 11\n0x7d17c2\n0x7d17c3"]
    BB12["Block 12\n0x7d174a\n0x7d174d"]
    BB13["Block 13\n0x7d176f\n0x7d1772"]
    BB14["Block 14\n0x7d1774\n0x7d177a"]
    BB15["Block 15\n0x7d177e\n0x7d178c"]
    BB16["Block 16\n0x7d178e\n0x7d178f"]
    BB17["Block 17\n0x7d174f\n0x7d1755"]
    BB18["Block 18\n0x7d175d\n0x7d176b"]
    BB19["Block 19\n0x7d176d\n0x7d176e"]
    BB20["Block 20\n0x7d17f0\n0x7d17f1"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d1730 | 0x7d173b | 0 | 2 |
| 1 | 0x7d1741 | 0x7d1748 | 1 | 2 |
| 2 | 0x7d1790 | 0x7d1792 | 1 | 2 |
| 3 | 0x7d1794 | 0x7d1797 | 1 | 2 |
| 4 | 0x7d17c4 | 0x7d17c7 | 1 | 2 |
| 5 | 0x7d17c9 | 0x7d17cb | 1 | 2 |
| 6 | 0x7d17cd | 0x7d17d3 | 1 | 1 |
| 7 | 0x7d17d4 | 0x7d17ee | 2 | 2 |
| 8 | 0x7d1799 | 0x7d179b | 1 | 2 |
| 9 | 0x7d179d | 0x7d17a3 | 1 | 1 |
| 10 | 0x7d17a6 | 0x7d17c0 | 2 | 2 |
| 11 | 0x7d17c2 | 0x7d17c3 | 1 | 0 |
| 12 | 0x7d174a | 0x7d174d | 1 | 2 |
| 13 | 0x7d176f | 0x7d1772 | 1 | 2 |
| 14 | 0x7d1774 | 0x7d177a | 1 | 2 |
| 15 | 0x7d177e | 0x7d178c | 2 | 2 |
| 16 | 0x7d178e | 0x7d178f | 1 | 0 |
| 17 | 0x7d174f | 0x7d1755 | 1 | 2 |
| 18 | 0x7d175d | 0x7d176b | 2 | 2 |
| 19 | 0x7d176d | 0x7d176e | 1 | 0 |
| 20 | 0x7d17f0 | 0x7d17f1 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 11 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d1730["FUN_007d1730"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d1730
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007d1730
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |
| `FUN_007ded70` | `—` | `0x7ded70` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7deea0` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d731c` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
