# Function: `__abstract_cw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824f86` |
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
    BB0["Block 0\n0x824f86\n0x824f8b"]
    BB1["Block 1\n0x824f8d\n0x824f8f"]
    BB2["Block 2\n0x824f90\n0x824f93"]
    BB3["Block 3\n0x824f95\n0x824f95"]
    BB4["Block 4\n0x824f98\n0x824f9b"]
    BB5["Block 5\n0x824f9d\n0x824f9d"]
    BB6["Block 6\n0x824fa0\n0x824fa3"]
    BB7["Block 7\n0x824fa5\n0x824fa5"]
    BB8["Block 8\n0x824fa8\n0x824fab"]
    BB9["Block 9\n0x824fad\n0x824fad"]
    BB10["Block 10\n0x824fb0\n0x824fb3"]
    BB11["Block 11\n0x824fb5\n0x824fb5"]
    BB12["Block 12\n0x824fba\n0x824fd3"]
    BB13["Block 13\n0x824fd5\n0x824fdb"]
    BB14["Block 14\n0x824ff1\n0x824ff1"]
    BB15["Block 15\n0x824fdd\n0x824fe3"]
    BB16["Block 16\n0x824fed\n0x824fef"]
    BB17["Block 17\n0x824fe5\n0x824fe7"]
    BB18["Block 18\n0x824fe9\n0x824feb"]
    BB19["Block 19\n0x824ff6\n0x824ff8"]
    BB20["Block 20\n0x825005\n0x825005"]
    BB21["Block 21\n0x824ffa\n0x824ffc"]
    BB22["Block 22\n0x824ffe\n0x825003"]
    BB23["Block 23\n0x82500a\n0x825010"]
    BB24["Block 24\n0x825012\n0x825012"]
    BB25["Block 25\n0x825017\n0x825017"]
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
| 0 | 0x824f86 | 0x824f8b | 0 | 2 |
| 1 | 0x824f8d | 0x824f8f | 1 | 1 |
| 2 | 0x824f90 | 0x824f93 | 2 | 2 |
| 3 | 0x824f95 | 0x824f95 | 1 | 1 |
| 4 | 0x824f98 | 0x824f9b | 2 | 2 |
| 5 | 0x824f9d | 0x824f9d | 1 | 1 |
| 6 | 0x824fa0 | 0x824fa3 | 2 | 2 |
| 7 | 0x824fa5 | 0x824fa5 | 1 | 1 |
| 8 | 0x824fa8 | 0x824fab | 2 | 2 |
| 9 | 0x824fad | 0x824fad | 1 | 1 |
| 10 | 0x824fb0 | 0x824fb3 | 2 | 2 |
| 11 | 0x824fb5 | 0x824fb5 | 1 | 1 |
| 12 | 0x824fba | 0x824fd3 | 2 | 2 |
| 13 | 0x824fd5 | 0x824fdb | 1 | 2 |
| 14 | 0x824ff1 | 0x824ff1 | 1 | 1 |
| 15 | 0x824fdd | 0x824fe3 | 1 | 2 |
| 16 | 0x824fed | 0x824fef | 1 | 1 |
| 17 | 0x824fe5 | 0x824fe7 | 1 | 2 |
| 18 | 0x824fe9 | 0x824feb | 1 | 1 |
| 19 | 0x824ff6 | 0x824ff8 | 5 | 2 |
| 20 | 0x825005 | 0x825005 | 1 | 1 |
| 21 | 0x824ffa | 0x824ffc | 1 | 2 |
| 22 | 0x824ffe | 0x825003 | 1 | 1 |
| 23 | 0x82500a | 0x825010 | 3 | 2 |
| 24 | 0x825012 | 0x825012 | 1 | 1 |
| 25 | 0x825017 | 0x825017 | 2 | 0 |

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
| `__control87` | `—` | `0x825104` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825110` | __control87 | — | UNCONDITIONAL_CALL | Yes | Yes |
