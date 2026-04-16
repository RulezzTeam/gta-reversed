# Function: `FUN_007fc2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fc2d0` |
| **Signature** | `undefined FUN_007fc2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7fc2d0\n0x7fc2df"]
    BB1["Block 1\n0x7fc2e1\n0x7fc2f1"]
    BB2["Block 2\n0x7fc2f3\n0x7fc30c"]
    BB3["Block 3\n0x7fc312\n0x7fc312"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fc2d0 | 0x7fc2df | 0 | 2 |
| 1 | 0x7fc2e1 | 0x7fc2f1 | 1 | 2 |
| 2 | 0x7fc2f3 | 0x7fc30c | 1 | 1 |
| 3 | 0x7fc312 | 0x7fc312 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fc2d0["FUN_007fc2d0"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fc2d0
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fc2d0
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fc2d0
    FUN_00756d90_caller["FUN_00756d90"]
    FUN_00756d90_caller --> FUN_007fc2d0
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fc2d0
    FUN_005da790_caller["FUN_005da790"]
    FUN_005da790_caller --> FUN_007fc2d0
    FUN_007fb810_caller["FUN_007fb810"]
    FUN_007fb810_caller --> FUN_007fc2d0
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fc2d0
    FUN_007fd100_caller["FUN_007fd100"]
    FUN_007fd100_caller --> FUN_007fc2d0
    FUN_007fcac0_caller["FUN_007fcac0"]
    FUN_007fcac0_caller --> FUN_007fc2d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_00756d90` | `—` | `0x756d90` |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_005da790` | `—` | `0x5da790` |
| `FUN_007fb810` | `—` | `0x7fb810` |
| `FUN_007fe420` | `—` | `0x7fe420` |
| `FUN_007fd100` | `—` | `0x7fd100` |
| `FUN_007fcac0` | `—` | `0x7fcac0` |

## Reference Graph

**Incoming:** 97 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fd598` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd5a6` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd5b4` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd5c1` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd698` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd6ad` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd6c1` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd6cd` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd6e2` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd748` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd750` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd764` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd779` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7ac` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7b7` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7c2` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7d1` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7d9` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7e4` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7f0` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd7fb` | FUN_007fd100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcebe` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcec6` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcff4` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fcffd` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd015` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd02b` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd033` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd03b` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd052` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd05b` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd098` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0a3` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0b1` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0c0` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0c8` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0d3` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0df` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fd0ea` | FUN_007fcac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d64d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6622` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7821` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7972` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d997b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9acb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9ad7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9ae3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9b0d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9c2d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9d9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9f17` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da867` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da873` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da87f` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da88b` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da910` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da91c` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da928` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da934` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da9dc` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da9e8` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da9fc` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daa08` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daa16` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5daa22` | FUN_005da790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815c72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756ddc` | FUN_00756d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814587` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814590` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814755` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814761` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8147f6` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814882` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8148a5` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81491d` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813ef7` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814073` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81411f` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814128` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814148` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8141b0` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8141bf` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8141ce` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813142` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8137fe` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813847` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81388d` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81390f` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813926` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca92c` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca935` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca94f` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca95b` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb830` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb83c` | FUN_007fb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe99f` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe9e5` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
