# Function: `FUN_007fe0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe0a0` |
| **Signature** | `undefined FUN_007fe0a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe0a0\n0x7fe0b3"]
    BB1["Block 1\n0x7fe116\n0x7fe118"]
    BB2["Block 2\n0x7fe18a\n0x7fe18a"]
    BB3["Block 3\n0x7fe11a\n0x7fe128"]
    BB4["Block 4\n0x7fe18a\n0x7fe18a"]
    BB5["Block 5\n0x7fe12a\n0x7fe138"]
    BB6["Block 6\n0x7fe13a\n0x7fe151"]
    BB7["Block 7\n0x7fe157\n0x7fe15d"]
    BB8["Block 8\n0x7fe18a\n0x7fe18a"]
    BB9["Block 9\n0x7fe15f\n0x7fe15f"]
    BB10["Block 10\n0x7fe0b5\n0x7fe0b7"]
    BB11["Block 11\n0x7fe18a\n0x7fe18a"]
    BB12["Block 12\n0x7fe0bd\n0x7fe0ca"]
    BB13["Block 13\n0x7fe18a\n0x7fe18a"]
    BB14["Block 14\n0x7fe0d0\n0x7fe0dd"]
    BB15["Block 15\n0x7fe0df\n0x7fe0f6"]
    BB16["Block 16\n0x7fe0fc\n0x7fe10c"]
    BB17["Block 17\n0x7fe18a\n0x7fe18a"]
    BB18["Block 18\n0x7fe10e\n0x7fe114"]
    BB19["Block 19\n0x7fe165\n0x7fe16b"]
    BB20["Block 20\n0x7fe16d\n0x7fe184"]
    BB21["Block 21\n0x7fe18a\n0x7fe18a"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB21
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB21
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe0a0 | 0x7fe0b3 | 0 | 2 |
| 1 | 0x7fe116 | 0x7fe118 | 1 | 2 |
| 2 | 0x7fe18a | 0x7fe18a | 1 | 0 |
| 3 | 0x7fe11a | 0x7fe128 | 1 | 2 |
| 4 | 0x7fe18a | 0x7fe18a | 1 | 0 |
| 5 | 0x7fe12a | 0x7fe138 | 1 | 2 |
| 6 | 0x7fe13a | 0x7fe151 | 1 | 1 |
| 7 | 0x7fe157 | 0x7fe15d | 2 | 2 |
| 8 | 0x7fe18a | 0x7fe18a | 1 | 0 |
| 9 | 0x7fe15f | 0x7fe15f | 1 | 1 |
| 10 | 0x7fe0b5 | 0x7fe0b7 | 1 | 2 |
| 11 | 0x7fe18a | 0x7fe18a | 1 | 0 |
| 12 | 0x7fe0bd | 0x7fe0ca | 1 | 2 |
| 13 | 0x7fe18a | 0x7fe18a | 1 | 0 |
| 14 | 0x7fe0d0 | 0x7fe0dd | 1 | 2 |
| 15 | 0x7fe0df | 0x7fe0f6 | 1 | 1 |
| 16 | 0x7fe0fc | 0x7fe10c | 2 | 2 |
| 17 | 0x7fe18a | 0x7fe18a | 1 | 0 |
| 18 | 0x7fe10e | 0x7fe114 | 1 | 1 |
| 19 | 0x7fe165 | 0x7fe16b | 2 | 2 |
| 20 | 0x7fe16d | 0x7fe184 | 1 | 1 |
| 21 | 0x7fe18a | 0x7fe18a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fe0a0["FUN_007fe0a0"]
    FUN_00813a10_caller["FUN_00813a10"]
    FUN_00813a10_caller --> FUN_007fe0a0
    FUN_00812d40_caller["FUN_00812d40"]
    FUN_00812d40_caller --> FUN_007fe0a0
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fe0a0
    FUN_00814460_caller["FUN_00814460"]
    FUN_00814460_caller --> FUN_007fe0a0
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fe0a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00813a10` | `—` | `0x813a10` |
| `FUN_00812d40` | `—` | `0x812d40` |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_00814460` | `—` | `0x814460` |
| `FUN_007fe420` | `—` | `0x7fe420` |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d66b4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9e23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815d42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81455e` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8147ea` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814924` | FUN_00814460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814021` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814207` | FUN_00813a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8137ca` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x813942` | FUN_00812d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8e4` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8fe` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe8b4` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |
