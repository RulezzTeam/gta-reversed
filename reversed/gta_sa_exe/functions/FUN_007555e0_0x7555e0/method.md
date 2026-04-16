# Function: `FUN_007555e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7555e0` |
| **Signature** | `undefined FUN_007555e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7555e0\n0x7555f0"]
    BB1["Block 1\n0x7557e4\n0x7557f2"]
    BB2["Block 2\n0x755788\n0x75579d"]
    BB3["Block 3\n0x75579f\n0x7557a5"]
    BB4["Block 4\n0x7557a9\n0x7557b8"]
    BB5["Block 5\n0x7557ba\n0x7557bf"]
    BB6["Block 6\n0x7557c3\n0x7557e3"]
    BB7["Block 7\n0x75574b\n0x755787"]
    BB8["Block 8\n0x755717\n0x75574a"]
    BB9["Block 9\n0x7556e3\n0x755716"]
    BB10["Block 10\n0x7556ad\n0x7556e2"]
    BB11["Block 11\n0x755685\n0x7556ac"]
    BB12["Block 12\n0x75565b\n0x755684"]
    BB13["Block 13\n0x755624\n0x75565a"]
    BB14["Block 14\n0x75560e\n0x755623"]
    BB15["Block 15\n0x7555f7\n0x75560d"]
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7555e0 | 0x7555f0 | 0 | 11 |
| 1 | 0x7557e4 | 0x7557f2 | 1 | 0 |
| 2 | 0x755788 | 0x75579d | 1 | 2 |
| 3 | 0x75579f | 0x7557a5 | 1 | 1 |
| 4 | 0x7557a9 | 0x7557b8 | 2 | 2 |
| 5 | 0x7557ba | 0x7557bf | 1 | 1 |
| 6 | 0x7557c3 | 0x7557e3 | 2 | 0 |
| 7 | 0x75574b | 0x755787 | 1 | 0 |
| 8 | 0x755717 | 0x75574a | 1 | 0 |
| 9 | 0x7556e3 | 0x755716 | 1 | 0 |
| 10 | 0x7556ad | 0x7556e2 | 1 | 0 |
| 11 | 0x755685 | 0x7556ac | 1 | 0 |
| 12 | 0x75565b | 0x755684 | 1 | 0 |
| 13 | 0x755624 | 0x75565a | 1 | 0 |
| 14 | 0x75560e | 0x755623 | 1 | 0 |
| 15 | 0x7555f7 | 0x75560d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007555e0["FUN_007555e0"]
    FUN_008149e0_caller["FUN_008149e0"]
    FUN_008149e0_caller --> FUN_007555e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008149e0` | `—` | `0x8149e0` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x814e12` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8152e4` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815300` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81531c` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81587b` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815897` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8158b3` | FUN_008149e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
