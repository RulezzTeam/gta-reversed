# Function: `FUN_007551f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7551f0` |
| **Signature** | `undefined FUN_007551f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x7551f0\n0x755201"]
    BB1["Block 1\n0x755585\n0x755597"]
    BB2["Block 2\n0x7554fd\n0x755512"]
    BB3["Block 3\n0x755514\n0x75551a"]
    BB4["Block 4\n0x75551e\n0x755530"]
    BB5["Block 5\n0x755532\n0x755538"]
    BB6["Block 6\n0x75553c\n0x75554b"]
    BB7["Block 7\n0x75554d\n0x755552"]
    BB8["Block 8\n0x755556\n0x755584"]
    BB9["Block 9\n0x7554a5\n0x7554fc"]
    BB10["Block 10\n0x75545b\n0x7554a4"]
    BB11["Block 11\n0x75541f\n0x75545a"]
    BB12["Block 12\n0x7553d5\n0x75541e"]
    BB13["Block 13\n0x755399\n0x7553d4"]
    BB14["Block 14\n0x75534c\n0x755398"]
    BB15["Block 15\n0x755314\n0x75534b"]
    BB16["Block 16\n0x7552e4\n0x755313"]
    BB17["Block 17\n0x7552a9\n0x7552e3"]
    BB18["Block 18\n0x75525c\n0x7552a8"]
    BB19["Block 19\n0x75523f\n0x75525b"]
    BB20["Block 20\n0x755221\n0x75523e"]
    BB21["Block 21\n0x755208\n0x755220"]
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7551f0 | 0x755201 | 0 | 15 |
| 1 | 0x755585 | 0x755597 | 1 | 0 |
| 2 | 0x7554fd | 0x755512 | 1 | 2 |
| 3 | 0x755514 | 0x75551a | 1 | 1 |
| 4 | 0x75551e | 0x755530 | 2 | 2 |
| 5 | 0x755532 | 0x755538 | 1 | 1 |
| 6 | 0x75553c | 0x75554b | 2 | 2 |
| 7 | 0x75554d | 0x755552 | 1 | 1 |
| 8 | 0x755556 | 0x755584 | 2 | 0 |
| 9 | 0x7554a5 | 0x7554fc | 1 | 0 |
| 10 | 0x75545b | 0x7554a4 | 1 | 0 |
| 11 | 0x75541f | 0x75545a | 1 | 0 |
| 12 | 0x7553d5 | 0x75541e | 1 | 0 |
| 13 | 0x755399 | 0x7553d4 | 1 | 0 |
| 14 | 0x75534c | 0x755398 | 1 | 0 |
| 15 | 0x755314 | 0x75534b | 1 | 0 |
| 16 | 0x7552e4 | 0x755313 | 1 | 0 |
| 17 | 0x7552a9 | 0x7552e3 | 1 | 0 |
| 18 | 0x75525c | 0x7552a8 | 1 | 0 |
| 19 | 0x75523f | 0x75525b | 1 | 0 |
| 20 | 0x755221 | 0x75523e | 1 | 0 |
| 21 | 0x755208 | 0x755220 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `sVar1` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007551f0["FUN_007551f0"]
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007551f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008149e0` | `—` | `0x8149e0` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x814dd3` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814e5c` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x814eb8` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81522d` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815249` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815265` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81536a` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8157ca` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8157ea` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81580a` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815901` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
