# Function: `FUN_011406e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11406e0` |
| **Signature** | `undefined FUN_011406e0(void)` |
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
    BB0["Block 0\n0x11406e0\n0x11406ea"]
    BB1["Block 1\n0x11406ec\n0x11406f0"]
    BB2["Block 2\n0x11406f2\n0x11406f6"]
    BB3["Block 3\n0x11406ff\n0x1140706"]
    BB4["Block 4\n0x1140711\n0x1140717"]
    BB5["Block 5\n0x1140719\n0x114072e"]
    BB6["Block 6\n0x1140732\n0x114073f"]
    BB7["Block 7\n0x1140741\n0x1140748"]
    BB8["Block 8\n0x114074a\n0x1140751"]
    BB9["Block 9\n0x1140753\n0x1140759"]
    BB10["Block 10\n0x114075c\n0x1140765"]
    BB11["Block 11\n0x1140767\n0x1140773"]
    BB12["Block 12\n0x1140775\n0x1140783"]
    BB13["Block 13\n0x1140708\n0x114070e"]
    BB14["Block 14\n0x1140780\n0x1140783"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11406e0 | 0x11406ea | 0 | 2 |
| 1 | 0x11406ec | 0x11406f0 | 1 | 2 |
| 2 | 0x11406f2 | 0x11406f6 | 1 | 2 |
| 3 | 0x11406ff | 0x1140706 | 1 | 1 |
| 4 | 0x1140711 | 0x1140717 | 2 | 2 |
| 5 | 0x1140719 | 0x114072e | 1 | 2 |
| 6 | 0x1140732 | 0x114073f | 1 | 2 |
| 7 | 0x1140741 | 0x1140748 | 1 | 2 |
| 8 | 0x114074a | 0x1140751 | 1 | 2 |
| 9 | 0x1140753 | 0x1140759 | 1 | 1 |
| 10 | 0x114075c | 0x1140765 | 4 | 2 |
| 11 | 0x1140767 | 0x1140773 | 1 | 2 |
| 12 | 0x1140775 | 0x1140783 | 1 | 0 |
| 13 | 0x1140708 | 0x114070e | 3 | 1 |
| 14 | 0x1140780 | 0x1140783 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011406e0["FUN_011406e0"]
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_011406e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6d1c` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
