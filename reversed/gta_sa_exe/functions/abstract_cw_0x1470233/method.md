# Function: `__abstract_cw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470233` |
| **Signature** | `undefined __abstract_cw(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x1470233\n0x1470238"]
    BB1["Block 1\n0x147023a\n0x147023c"]
    BB2["Block 2\n0x147023d\n0x1470240"]
    BB3["Block 3\n0x1470242\n0x1470242"]
    BB4["Block 4\n0x1470245\n0x1470248"]
    BB5["Block 5\n0x147024a\n0x147024a"]
    BB6["Block 6\n0x147024d\n0x1470250"]
    BB7["Block 7\n0x1470252\n0x1470252"]
    BB8["Block 8\n0x1470255\n0x1470258"]
    BB9["Block 9\n0x147025a\n0x147025a"]
    BB10["Block 10\n0x147025d\n0x1470260"]
    BB11["Block 11\n0x1470262\n0x1470262"]
    BB12["Block 12\n0x1470267\n0x1470280"]
    BB13["Block 13\n0x1470282\n0x1470288"]
    BB14["Block 14\n0x147029e\n0x147029e"]
    BB15["Block 15\n0x147028a\n0x1470290"]
    BB16["Block 16\n0x147029a\n0x147029c"]
    BB17["Block 17\n0x1470292\n0x1470294"]
    BB18["Block 18\n0x1470296\n0x1470298"]
    BB19["Block 19\n0x14702a3\n0x14702a5"]
    BB20["Block 20\n0x14702b2\n0x14702b2"]
    BB21["Block 21\n0x14702a7\n0x14702a9"]
    BB22["Block 22\n0x14702ab\n0x14702b0"]
    BB23["Block 23\n0x14702b7\n0x14702bd"]
    BB24["Block 24\n0x14702bf\n0x14702bf"]
    BB25["Block 25\n0x14702c4\n0x14702c4"]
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
| 0 | 0x1470233 | 0x1470238 | 0 | 2 |
| 1 | 0x147023a | 0x147023c | 1 | 1 |
| 2 | 0x147023d | 0x1470240 | 2 | 2 |
| 3 | 0x1470242 | 0x1470242 | 1 | 1 |
| 4 | 0x1470245 | 0x1470248 | 2 | 2 |
| 5 | 0x147024a | 0x147024a | 1 | 1 |
| 6 | 0x147024d | 0x1470250 | 2 | 2 |
| 7 | 0x1470252 | 0x1470252 | 1 | 1 |
| 8 | 0x1470255 | 0x1470258 | 2 | 2 |
| 9 | 0x147025a | 0x147025a | 1 | 1 |
| 10 | 0x147025d | 0x1470260 | 2 | 2 |
| 11 | 0x1470262 | 0x1470262 | 1 | 1 |
| 12 | 0x1470267 | 0x1470280 | 2 | 2 |
| 13 | 0x1470282 | 0x1470288 | 1 | 2 |
| 14 | 0x147029e | 0x147029e | 1 | 1 |
| 15 | 0x147028a | 0x1470290 | 1 | 2 |
| 16 | 0x147029a | 0x147029c | 1 | 1 |
| 17 | 0x1470292 | 0x1470294 | 1 | 2 |
| 18 | 0x1470296 | 0x1470298 | 1 | 1 |
| 19 | 0x14702a3 | 0x14702a5 | 5 | 2 |
| 20 | 0x14702b2 | 0x14702b2 | 1 | 1 |
| 21 | 0x14702a7 | 0x14702a9 | 1 | 2 |
| 22 | 0x14702ab | 0x14702b0 | 1 | 1 |
| 23 | 0x14702b7 | 0x14702bd | 3 | 2 |
| 24 | 0x14702bf | 0x14702bf | 1 | 1 |
| 25 | 0x14702c4 | 0x14702c4 | 2 | 0 |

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
| `__control87` | `—` | `0x1470353` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147035f` | __control87 | — | UNCONDITIONAL_CALL | Yes | Yes |
