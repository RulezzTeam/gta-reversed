# Function: `FUN_004cfc50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfc50` |
| **Signature** | `undefined FUN_004cfc50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfc50\n0x4cfc74"]
    BB1["Block 1\n0x4cfc76\n0x4cfc76"]
    BB2["Block 2\n0x4cfc7a\n0x4cfc85"]
    BB3["Block 3\n0x4cfc8b\n0x4cfc9a"]
    BB4["Block 4\n0x4cfca8\n0x4cfcae"]
    BB5["Block 5\n0x4cfc9c\n0x4cfca6"]
    BB6["Block 6\n0x4cfcb1\n0x4cfcbf"]
    BB7["Block 7\n0x4cfccd\n0x4cfcd3"]
    BB8["Block 8\n0x4cfcc1\n0x4cfccb"]
    BB9["Block 9\n0x4cfcd6\n0x4cfce4"]
    BB10["Block 10\n0x4cfcf1\n0x4cfcf1"]
    BB11["Block 11\n0x4cfce6\n0x4cfcef"]
    BB12["Block 12\n0x4cfcf7\n0x4cfcff"]
    BB13["Block 13\n0x4cfd01\n0x4cfd76"]
    BB14["Block 14\n0x4cfd7b\n0x4cfd83"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfc50 | 0x4cfc74 | 0 | 2 |
| 1 | 0x4cfc76 | 0x4cfc76 | 1 | 1 |
| 2 | 0x4cfc7a | 0x4cfc85 | 2 | 2 |
| 3 | 0x4cfc8b | 0x4cfc9a | 1 | 2 |
| 4 | 0x4cfca8 | 0x4cfcae | 1 | 1 |
| 5 | 0x4cfc9c | 0x4cfca6 | 1 | 1 |
| 6 | 0x4cfcb1 | 0x4cfcbf | 2 | 2 |
| 7 | 0x4cfccd | 0x4cfcd3 | 1 | 1 |
| 8 | 0x4cfcc1 | 0x4cfccb | 1 | 1 |
| 9 | 0x4cfcd6 | 0x4cfce4 | 2 | 2 |
| 10 | 0x4cfcf1 | 0x4cfcf1 | 1 | 1 |
| 11 | 0x4cfce6 | 0x4cfcef | 1 | 1 |
| 12 | 0x4cfcf7 | 0x4cfcff | 2 | 2 |
| 13 | 0x4cfd01 | 0x4cfd76 | 1 | 0 |
| 14 | 0x4cfd7b | 0x4cfd83 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar9` | local | 3 |
| `iVar10` | local | 3 |
| `iVar11` | local | 3 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cfc50["FUN_004cfc50"]
    FUN_004d1680_caller["FUN_004d1680"]
    FUN_004d1680_caller --> FUN_004cfc50
    FUN_004d1a50_caller["FUN_004d1a50"]
    FUN_004d1a50_caller --> FUN_004cfc50
    FUN_004d2100_caller["FUN_004d2100"]
    FUN_004d2100_caller --> FUN_004cfc50
    FUN_004d2450_caller["FUN_004d2450"]
    FUN_004d2450_caller --> FUN_004cfc50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d1680` | `—` | `0x4d1680` |
| `FUN_004d1a50` | `—` | `0x4d1a50` |
| `FUN_004d2100` | `—` | `0x4d2100` |
| `FUN_004d2450` | `—` | `0x4d2450` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d178d` | FUN_004d1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d1b64` | FUN_004d1a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d220d` | FUN_004d2100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2563` | FUN_004d2450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61aabb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
