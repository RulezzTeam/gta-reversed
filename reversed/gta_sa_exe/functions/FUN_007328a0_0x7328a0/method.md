# Function: `FUN_007328a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7328a0` |
| **Signature** | `undefined FUN_007328a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7328a0\n0x7328a6"]
    BB1["Block 1\n0x7328a8\n0x7328a8"]
    BB2["Block 2\n0x7328ad\n0x7328b6"]
    BB3["Block 3\n0x7328b8\n0x7328b8"]
    BB4["Block 4\n0x7328bf\n0x7328bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7328a0 | 0x7328a6 | 0 | 2 |
| 1 | 0x7328a8 | 0x7328a8 | 1 | 1 |
| 2 | 0x7328ad | 0x7328b6 | 2 | 2 |
| 3 | 0x7328b8 | 0x7328b8 | 1 | 1 |
| 4 | 0x7328bf | 0x7328bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007328a0["FUN_007328a0"]
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_007328a0
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007328a0
    FUN_004c7a30_caller["FUN_004c7a30"]
    FUN_004c7a30_caller --> FUN_007328a0
    FUN_004c7aa0_caller["FUN_004c7aa0"]
    FUN_004c7aa0_caller --> FUN_007328a0
    FUN_004c77e0_caller["FUN_004c77e0"]
    FUN_004c77e0_caller --> FUN_007328a0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_007328a0
    FUN_006d3853_caller["FUN_006d3853"]
    FUN_006d3853_caller --> FUN_007328a0
    FUN_004c7870_caller["FUN_004c7870"]
    FUN_004c7870_caller --> FUN_007328a0
    FUN_004c79a0_caller["FUN_004c79a0"]
    FUN_004c79a0_caller --> FUN_007328a0
    FUN_00722230_caller["FUN_00722230"]
    FUN_00722230_caller --> FUN_007328a0
    FUN_004c7930_caller["FUN_004c7930"]
    FUN_004c7930_caller --> FUN_007328a0
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_007328a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_004c7a30` | `—` | `0x4c7a30` |
| `FUN_004c7aa0` | `—` | `0x4c7aa0` |
| `FUN_004c77e0` | `—` | `0x4c77e0` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_006d3853` | `—` | `0x6d3853` |
| `FUN_004c7870` | `—` | `0x4c7870` |
| `FUN_004c79a0` | `—` | `0x4c79a0` |
| `FUN_00722230` | `—` | `0x722230` |
| `FUN_004c7930` | `—` | `0x4c7930` |
| `FUN_006d3700` | `—` | `0x6d3700` |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7222b6` | FUN_00722230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8792` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3900` | FUN_006d3853 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3803` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35e5` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d35fd` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9215` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c92c1` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c92ef` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c932b` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c784e` | FUN_004c77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7915` | FUN_004c7870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7987` | FUN_004c7930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a0e` | FUN_004c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7af7` | FUN_004c7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53718b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3977` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2394` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c528b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a5b` | FUN_004c7a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a82` | FUN_004c7a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a92` | FUN_004c7a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
