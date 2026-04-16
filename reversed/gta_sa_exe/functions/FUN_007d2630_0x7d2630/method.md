# Function: `FUN_007d2630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2630` |
| **Signature** | `undefined FUN_007d2630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2630\n0x7d2638"]
    BB1["Block 1\n0x7d263e\n0x7d2644"]
    BB2["Block 2\n0x7d264a\n0x7d2656"]
    BB3["Block 3\n0x7d2658\n0x7d2680"]
    BB4["Block 4\n0x7d2683\n0x7d2683"]
    BB5["Block 5\n0x7d2685\n0x7d2687"]
    BB6["Block 6\n0x7d268a\n0x7d268a"]
    BB7["Block 7\n0x7d268c\n0x7d2695"]
    BB8["Block 8\n0x7d269b\n0x7d26a1"]
    BB9["Block 9\n0x7d26a3\n0x7d26ba"]
    BB10["Block 10\n0x7d26bc\n0x7d26bc"]
    BB11["Block 11\n0x7d26c1\n0x7d26ce"]
    BB12["Block 12\n0x7d26cf\n0x7d26d1"]
    BB13["Block 13\n0x7d268a\n0x7d268a"]
    BB14["Block 14\n0x7d2683\n0x7d2683"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2630 | 0x7d2638 | 0 | 2 |
| 1 | 0x7d263e | 0x7d2644 | 1 | 2 |
| 2 | 0x7d264a | 0x7d2656 | 1 | 2 |
| 3 | 0x7d2658 | 0x7d2680 | 1 | 1 |
| 4 | 0x7d2683 | 0x7d2683 | 2 | 2 |
| 5 | 0x7d2685 | 0x7d2687 | 1 | 1 |
| 6 | 0x7d268a | 0x7d268a | 2 | 2 |
| 7 | 0x7d268c | 0x7d2695 | 1 | 1 |
| 8 | 0x7d269b | 0x7d26a1 | 2 | 2 |
| 9 | 0x7d26a3 | 0x7d26ba | 1 | 2 |
| 10 | 0x7d26bc | 0x7d26bc | 1 | 1 |
| 11 | 0x7d26c1 | 0x7d26ce | 3 | 1 |
| 12 | 0x7d26cf | 0x7d26d1 | 3 | 0 |
| 13 | 0x7d268a | 0x7d268a | 1 | 1 |
| 14 | 0x7d2683 | 0x7d2683 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `puVar3` | local | 6 |
| `uVar1` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_4 | uint |
| parameter | param_5 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3010, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000d7, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2630["FUN_007d2630"]
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007d2630
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d2630
    FUN_007d3010_callee["FUN_007d3010"]
    FUN_007d2630 -->|"call"| FUN_007d3010_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2630 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3010` | `—` | `0x7d3010` | `0x7d2661` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2668` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf829` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48a2` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
