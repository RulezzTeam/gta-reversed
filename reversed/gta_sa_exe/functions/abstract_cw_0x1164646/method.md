# Function: `__abstract_cw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1164646` |
| **Signature** | `undefined __abstract_cw(void)` |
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
 __abstract_cw

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x1164646\n0x116464b"]
    BB1["Block 1\n0x116464d\n0x116464f"]
    BB2["Block 2\n0x1164650\n0x1164653"]
    BB3["Block 3\n0x1164655\n0x1164655"]
    BB4["Block 4\n0x1164658\n0x116465b"]
    BB5["Block 5\n0x116465d\n0x116465d"]
    BB6["Block 6\n0x1164660\n0x1164663"]
    BB7["Block 7\n0x1164665\n0x1164665"]
    BB8["Block 8\n0x1164668\n0x116466b"]
    BB9["Block 9\n0x116466d\n0x116466d"]
    BB10["Block 10\n0x1164670\n0x1164673"]
    BB11["Block 11\n0x1164675\n0x1164675"]
    BB12["Block 12\n0x116467a\n0x1164693"]
    BB13["Block 13\n0x1164695\n0x116469b"]
    BB14["Block 14\n0x11646b1\n0x11646b1"]
    BB15["Block 15\n0x116469d\n0x11646a3"]
    BB16["Block 16\n0x11646ad\n0x11646af"]
    BB17["Block 17\n0x11646a5\n0x11646a7"]
    BB18["Block 18\n0x11646a9\n0x11646ab"]
    BB19["Block 19\n0x11646b6\n0x11646b8"]
    BB20["Block 20\n0x11646c5\n0x11646c5"]
    BB21["Block 21\n0x11646ba\n0x11646bc"]
    BB22["Block 22\n0x11646be\n0x11646c3"]
    BB23["Block 23\n0x11646ca\n0x11646d0"]
    BB24["Block 24\n0x11646d2\n0x11646d2"]
    BB25["Block 25\n0x11646d7\n0x11646d7"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1164646 | 0x116464b | 0 | 2 |
| 1 | 0x116464d | 0x116464f | 1 | 1 |
| 2 | 0x1164650 | 0x1164653 | 2 | 2 |
| 3 | 0x1164655 | 0x1164655 | 1 | 1 |
| 4 | 0x1164658 | 0x116465b | 2 | 2 |
| 5 | 0x116465d | 0x116465d | 1 | 1 |
| 6 | 0x1164660 | 0x1164663 | 2 | 2 |
| 7 | 0x1164665 | 0x1164665 | 1 | 1 |
| 8 | 0x1164668 | 0x116466b | 2 | 2 |
| 9 | 0x116466d | 0x116466d | 1 | 1 |
| 10 | 0x1164670 | 0x1164673 | 2 | 2 |
| 11 | 0x1164675 | 0x1164675 | 1 | 1 |
| 12 | 0x116467a | 0x1164693 | 2 | 2 |
| 13 | 0x1164695 | 0x116469b | 1 | 2 |
| 14 | 0x11646b1 | 0x11646b1 | 1 | 1 |
| 15 | 0x116469d | 0x11646a3 | 1 | 2 |
| 16 | 0x11646ad | 0x11646af | 1 | 1 |
| 17 | 0x11646a5 | 0x11646a7 | 1 | 2 |
| 18 | 0x11646a9 | 0x11646ab | 1 | 1 |
| 19 | 0x11646b6 | 0x11646b8 | 5 | 2 |
| 20 | 0x11646c5 | 0x11646c5 | 1 | 1 |
| 21 | 0x11646ba | 0x11646bc | 1 | 2 |
| 22 | 0x11646be | 0x11646c3 | 1 | 1 |
| 23 | 0x11646ca | 0x11646d0 | 3 | 2 |
| 24 | 0x11646d2 | 0x11646d2 | 1 | 1 |
| 25 | 0x11646d7 | 0x11646d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 22 |
| `uVar2` | local | 1 |
| `unaff_BX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __abstract_cw["__abstract_cw"]
    __control87_caller["__control87"]
    __control87_caller --> __abstract_cw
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
| `0x1164772` | __control87 | — | UNCONDITIONAL_CALL | Yes | Yes |
