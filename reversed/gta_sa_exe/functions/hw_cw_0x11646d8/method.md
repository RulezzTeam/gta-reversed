# Function: `__hw_cw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11646d8` |
| **Signature** | `undefined __hw_cw(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __hw_cw

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x11646d8\n0x11646e3"]
    BB1["Block 1\n0x11646e5\n0x11646e5"]
    BB2["Block 2\n0x11646e8\n0x11646eb"]
    BB3["Block 3\n0x11646ed\n0x11646ed"]
    BB4["Block 4\n0x11646f0\n0x11646f3"]
    BB5["Block 5\n0x11646f5\n0x11646f5"]
    BB6["Block 6\n0x11646f8\n0x11646fb"]
    BB7["Block 7\n0x11646fd\n0x11646fd"]
    BB8["Block 8\n0x1164700\n0x1164706"]
    BB9["Block 9\n0x1164708\n0x1164708"]
    BB10["Block 10\n0x116470b\n0x116471a"]
    BB11["Block 11\n0x116471c\n0x1164722"]
    BB12["Block 12\n0x116473a\n0x116473a"]
    BB13["Block 13\n0x1164724\n0x1164726"]
    BB14["Block 14\n0x1164733\n0x1164738"]
    BB15["Block 15\n0x1164728\n0x116472a"]
    BB16["Block 16\n0x116472c\n0x1164731"]
    BB17["Block 17\n0x116473f\n0x1164747"]
    BB18["Block 18\n0x1164755\n0x1164755"]
    BB19["Block 19\n0x1164749\n0x116474f"]
    BB20["Block 20\n0x1164751\n0x1164753"]
    BB21["Block 21\n0x1164757\n0x116475e"]
    BB22["Block 22\n0x1164760\n0x1164760"]
    BB23["Block 23\n0x1164765\n0x1164765"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11646d8 | 0x11646e3 | 0 | 2 |
| 1 | 0x11646e5 | 0x11646e5 | 1 | 1 |
| 2 | 0x11646e8 | 0x11646eb | 2 | 2 |
| 3 | 0x11646ed | 0x11646ed | 1 | 1 |
| 4 | 0x11646f0 | 0x11646f3 | 2 | 2 |
| 5 | 0x11646f5 | 0x11646f5 | 1 | 1 |
| 6 | 0x11646f8 | 0x11646fb | 2 | 2 |
| 7 | 0x11646fd | 0x11646fd | 1 | 1 |
| 8 | 0x1164700 | 0x1164706 | 2 | 2 |
| 9 | 0x1164708 | 0x1164708 | 1 | 1 |
| 10 | 0x116470b | 0x116471a | 2 | 2 |
| 11 | 0x116471c | 0x1164722 | 1 | 2 |
| 12 | 0x116473a | 0x116473a | 1 | 1 |
| 13 | 0x1164724 | 0x1164726 | 1 | 2 |
| 14 | 0x1164733 | 0x1164738 | 1 | 1 |
| 15 | 0x1164728 | 0x116472a | 1 | 2 |
| 16 | 0x116472c | 0x1164731 | 1 | 1 |
| 17 | 0x116473f | 0x1164747 | 5 | 2 |
| 18 | 0x1164755 | 0x1164755 | 1 | 1 |
| 19 | 0x1164749 | 0x116474f | 1 | 2 |
| 20 | 0x1164751 | 0x1164753 | 1 | 1 |
| 21 | 0x1164757 | 0x116475e | 3 | 2 |
| 22 | 0x1164760 | 0x1164760 | 1 | 1 |
| 23 | 0x1164765 | 0x1164765 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 20 |
| `uVar2` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __hw_cw["__hw_cw"]
    __control87_caller["__control87"]
    __control87_caller --> __hw_cw
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__control87` | `—` | `0x1164766` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1164788` | __control87 | — | UNCONDITIONAL_CALL | Yes | Yes |
