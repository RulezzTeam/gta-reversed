# Function: `__hw_cw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825018` |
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
    BB0["Block 0\n0x825018\n0x825023"]
    BB1["Block 1\n0x825025\n0x825025"]
    BB2["Block 2\n0x825028\n0x82502b"]
    BB3["Block 3\n0x82502d\n0x82502d"]
    BB4["Block 4\n0x825030\n0x825033"]
    BB5["Block 5\n0x825035\n0x825035"]
    BB6["Block 6\n0x825038\n0x82503b"]
    BB7["Block 7\n0x82503d\n0x82503d"]
    BB8["Block 8\n0x825040\n0x825046"]
    BB9["Block 9\n0x825048\n0x825048"]
    BB10["Block 10\n0x82504b\n0x82505a"]
    BB11["Block 11\n0x82505c\n0x825062"]
    BB12["Block 12\n0x82507a\n0x82507a"]
    BB13["Block 13\n0x825064\n0x825066"]
    BB14["Block 14\n0x825073\n0x825078"]
    BB15["Block 15\n0x825068\n0x82506a"]
    BB16["Block 16\n0x82506c\n0x825071"]
    BB17["Block 17\n0x82507f\n0x825087"]
    BB18["Block 18\n0x825095\n0x825095"]
    BB19["Block 19\n0x825089\n0x82508f"]
    BB20["Block 20\n0x825091\n0x825093"]
    BB21["Block 21\n0x825097\n0x82509e"]
    BB22["Block 22\n0x8250a0\n0x8250a0"]
    BB23["Block 23\n0x8250a5\n0x8250a5"]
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
| 0 | 0x825018 | 0x825023 | 0 | 2 |
| 1 | 0x825025 | 0x825025 | 1 | 1 |
| 2 | 0x825028 | 0x82502b | 2 | 2 |
| 3 | 0x82502d | 0x82502d | 1 | 1 |
| 4 | 0x825030 | 0x825033 | 2 | 2 |
| 5 | 0x825035 | 0x825035 | 1 | 1 |
| 6 | 0x825038 | 0x82503b | 2 | 2 |
| 7 | 0x82503d | 0x82503d | 1 | 1 |
| 8 | 0x825040 | 0x825046 | 2 | 2 |
| 9 | 0x825048 | 0x825048 | 1 | 1 |
| 10 | 0x82504b | 0x82505a | 2 | 2 |
| 11 | 0x82505c | 0x825062 | 1 | 2 |
| 12 | 0x82507a | 0x82507a | 1 | 1 |
| 13 | 0x825064 | 0x825066 | 1 | 2 |
| 14 | 0x825073 | 0x825078 | 1 | 1 |
| 15 | 0x825068 | 0x82506a | 1 | 2 |
| 16 | 0x82506c | 0x825071 | 1 | 1 |
| 17 | 0x82507f | 0x825087 | 5 | 2 |
| 18 | 0x825095 | 0x825095 | 1 | 1 |
| 19 | 0x825089 | 0x82508f | 1 | 2 |
| 20 | 0x825091 | 0x825093 | 1 | 1 |
| 21 | 0x825097 | 0x82509e | 3 | 2 |
| 22 | 0x8250a0 | 0x8250a0 | 1 | 1 |
| 23 | 0x8250a5 | 0x8250a5 | 2 | 0 |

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
| `__control87` | `—` | `0x825104` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825126` | __control87 | — | UNCONDITIONAL_CALL | Yes | Yes |
