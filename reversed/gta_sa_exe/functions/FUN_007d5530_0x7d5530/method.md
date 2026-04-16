# Function: `FUN_007d5530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5530` |
| **Signature** | `undefined FUN_007d5530(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5530\n0x7d5539"]
    BB1["Block 1\n0x7d553b\n0x7d5541"]
    BB2["Block 2\n0x7d5543\n0x7d5547"]
    BB3["Block 3\n0x7d5549\n0x7d554d"]
    BB4["Block 4\n0x7d5570\n0x7d5576"]
    BB5["Block 5\n0x7d5578\n0x7d557d"]
    BB6["Block 6\n0x7d5582\n0x7d5588"]
    BB7["Block 7\n0x7d558a\n0x7d558a"]
    BB8["Block 8\n0x7d554f\n0x7d5555"]
    BB9["Block 9\n0x7d5557\n0x7d555c"]
    BB10["Block 10\n0x7d5561\n0x7d5567"]
    BB11["Block 11\n0x7d5569\n0x7d556e"]
    BB12["Block 12\n0x7d5590\n0x7d5596"]
    BB13["Block 13\n0x7d5598\n0x7d55a0"]
    BB14["Block 14\n0x7d55a2\n0x7d55a3"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5530 | 0x7d5539 | 0 | 2 |
| 1 | 0x7d553b | 0x7d5541 | 1 | 2 |
| 2 | 0x7d5543 | 0x7d5547 | 1 | 2 |
| 3 | 0x7d5549 | 0x7d554d | 1 | 2 |
| 4 | 0x7d5570 | 0x7d5576 | 1 | 2 |
| 5 | 0x7d5578 | 0x7d557d | 1 | 1 |
| 6 | 0x7d5582 | 0x7d5588 | 2 | 2 |
| 7 | 0x7d558a | 0x7d558a | 1 | 1 |
| 8 | 0x7d554f | 0x7d5555 | 1 | 2 |
| 9 | 0x7d5557 | 0x7d555c | 1 | 1 |
| 10 | 0x7d5561 | 0x7d5567 | 2 | 2 |
| 11 | 0x7d5569 | 0x7d556e | 1 | 1 |
| 12 | 0x7d5590 | 0x7d5596 | 4 | 2 |
| 13 | 0x7d5598 | 0x7d55a0 | 1 | 1 |
| 14 | 0x7d55a2 | 0x7d55a3 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | uint * |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d5530["FUN_007d5530"]
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_007d5530
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cfd15` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
