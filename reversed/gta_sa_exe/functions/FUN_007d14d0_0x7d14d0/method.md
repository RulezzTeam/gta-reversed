# Function: `FUN_007d14d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d14d0` |
| **Signature** | `undefined FUN_007d14d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7d14d0\n0x7d14db"]
    BB1["Block 1\n0x7d14dd\n0x7d14e9"]
    BB2["Block 2\n0x7d14f2\n0x7d14f5"]
    BB3["Block 3\n0x7d14fe\n0x7d1501"]
    BB4["Block 4\n0x7d151b\n0x7d151c"]
    BB5["Block 5\n0x7d1503\n0x7d1503"]
    BB6["Block 6\n0x7d14f7\n0x7d14fc"]
    BB7["Block 7\n0x7d14eb\n0x7d14f0"]
    BB8["Block 8\n0x7d150a\n0x7d150a"]
    BB9["Block 9\n0x7d150c\n0x7d1519"]
    BB10["Block 10\n0x7d151b\n0x7d151c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d14d0 | 0x7d14db | 0 | 2 |
| 1 | 0x7d14dd | 0x7d14e9 | 1 | 2 |
| 2 | 0x7d14f2 | 0x7d14f5 | 1 | 2 |
| 3 | 0x7d14fe | 0x7d1501 | 1 | 2 |
| 4 | 0x7d151b | 0x7d151c | 1 | 0 |
| 5 | 0x7d1503 | 0x7d1503 | 1 | 1 |
| 6 | 0x7d14f7 | 0x7d14fc | 1 | 1 |
| 7 | 0x7d14eb | 0x7d14f0 | 1 | 1 |
| 8 | 0x7d150a | 0x7d150a | 4 | 2 |
| 9 | 0x7d150c | 0x7d1519 | 1 | 1 |
| 10 | 0x7d151b | 0x7d151c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pbVar2` | local | 1 |
| `puVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000000a, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d14d0["FUN_007d14d0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d14d0
    FUN_007ded70_caller["FUN_007ded70"]
    FUN_007ded70_caller --> FUN_007d14d0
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
| `0x7deddc` | FUN_007ded70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d733c` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
