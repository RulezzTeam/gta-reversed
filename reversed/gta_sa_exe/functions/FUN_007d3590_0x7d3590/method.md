# Function: `FUN_007d3590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3590` |
| **Signature** | `undefined FUN_007d3590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3590\n0x7d359d"]
    BB1["Block 1\n0x7d359f\n0x7d35ac"]
    BB2["Block 2\n0x7d35ae\n0x7d35b1"]
    BB3["Block 3\n0x7d35b3\n0x7d35b6"]
    BB4["Block 4\n0x7d35b8\n0x7d35bb"]
    BB5["Block 5\n0x7d35c2\n0x7d35e7"]
    BB6["Block 6\n0x7d35bd\n0x7d35c0"]
    BB7["Block 7\n0x7d35eb\n0x7d35ef"]
    BB8["Block 8\n0x7d35f1\n0x7d35f7"]
    BB9["Block 9\n0x7d3601\n0x7d3613"]
    BB10["Block 10\n0x7d3615\n0x7d3615"]
    BB11["Block 11\n0x7d3617\n0x7d361e"]
    BB12["Block 12\n0x7d3615\n0x7d3615"]
    BB13["Block 13\n0x7d35f9\n0x7d3600"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3590 | 0x7d359d | 0 | 1 |
| 1 | 0x7d359f | 0x7d35ac | 2 | 2 |
| 2 | 0x7d35ae | 0x7d35b1 | 1 | 2 |
| 3 | 0x7d35b3 | 0x7d35b6 | 1 | 2 |
| 4 | 0x7d35b8 | 0x7d35bb | 1 | 2 |
| 5 | 0x7d35c2 | 0x7d35e7 | 3 | 1 |
| 6 | 0x7d35bd | 0x7d35c0 | 2 | 1 |
| 7 | 0x7d35eb | 0x7d35ef | 2 | 2 |
| 8 | 0x7d35f1 | 0x7d35f7 | 1 | 2 |
| 9 | 0x7d3601 | 0x7d3613 | 1 | 1 |
| 10 | 0x7d3615 | 0x7d3615 | 2 | 2 |
| 11 | 0x7d3617 | 0x7d361e | 1 | 0 |
| 12 | 0x7d3615 | 0x7d3615 | 1 | 1 |
| 13 | 0x7d35f9 | 0x7d3600 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar3` | local | 6 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar1` | local | 1 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3590["FUN_007d3590"]
    FUN_007d3620_caller["FUN_007d3620"]
    FUN_007d3620_caller --> FUN_007d3590
    FUN_007d3550_caller["FUN_007d3550"]
    FUN_007d3550_caller --> FUN_007d3590
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3620` | `—` | `0x7d3620` |
| `FUN_007d3550` | `—` | `0x7d3550` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3563` | FUN_007d3550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3633` | FUN_007d3620 | — | UNCONDITIONAL_CALL | Yes | Yes |
