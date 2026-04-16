# Function: `FUN_01135700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135700` |
| **Signature** | `undefined FUN_01135700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x1135700\n0x113570d"]
    BB1["Block 1\n0x1135718\n0x113571c"]
    BB2["Block 2\n0x1135758\n0x113575f"]
    BB3["Block 3\n0x113576a\n0x113576e"]
    BB4["Block 4\n0x1135833\n0x1135836"]
    BB5["Block 5\n0x1135774\n0x113577b"]
    BB6["Block 6\n0x1135786\n0x113578a"]
    BB7["Block 7\n0x1135761\n0x113582e"]
    BB8["Block 8\n0x1135790\n0x11357c0"]
    BB9["Block 9\n0x11357cb\n0x11357cf"]
    BB10["Block 10\n0x113577d\n0x1135829"]
    BB11["Block 11\n0x11357d1\n0x11357ee"]
    BB12["Block 12\n0x11357f0\n0x1135811"]
    BB13["Block 13\n0x11357c2\n0x1135814"]
    BB14["Block 14\n0x113571e\n0x1135725"]
    BB15["Block 15\n0x1135730\n0x1135734"]
    BB16["Block 16\n0x1135736\n0x1135746"]
    BB17["Block 17\n0x1135727\n0x1135754"]
    BB18["Block 18\n0x1135748\n0x1135752"]
    BB19["Block 19\n0x113570f\n0x1135756"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB6
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB9
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135700 | 0x113570d | 0 | 1 |
| 1 | 0x1135718 | 0x113571c | 2 | 2 |
| 2 | 0x1135758 | 0x113575f | 1 | 1 |
| 3 | 0x113576a | 0x113576e | 2 | 2 |
| 4 | 0x1135833 | 0x1135836 | 1 | 0 |
| 5 | 0x1135774 | 0x113577b | 1 | 1 |
| 6 | 0x1135786 | 0x113578a | 2 | 2 |
| 7 | 0x1135761 | 0x113582e | 1 | 1 |
| 8 | 0x1135790 | 0x11357c0 | 1 | 1 |
| 9 | 0x11357cb | 0x11357cf | 2 | 2 |
| 10 | 0x113577d | 0x1135829 | 1 | 1 |
| 11 | 0x11357d1 | 0x11357ee | 1 | 2 |
| 12 | 0x11357f0 | 0x1135811 | 1 | 1 |
| 13 | 0x11357c2 | 0x1135814 | 2 | 1 |
| 14 | 0x113571e | 0x1135725 | 1 | 1 |
| 15 | 0x1135730 | 0x1135734 | 2 | 2 |
| 16 | 0x1135736 | 0x1135746 | 1 | 2 |
| 17 | 0x1135727 | 0x1135754 | 1 | 1 |
| 18 | 0x1135748 | 0x1135752 | 1 | 1 |
| 19 | 0x113570f | 0x1135756 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_3c` | local | 3 |
| `iStack_8` | local | 3 |
| `puStack_38` | local | 4 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135700["FUN_01135700"]
    FUN_011356d0_caller["FUN_011356d0"]
    FUN_011356d0_caller --> FUN_01135700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011356d0` | `—` | `0x11356d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11356d3` | FUN_011356d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
