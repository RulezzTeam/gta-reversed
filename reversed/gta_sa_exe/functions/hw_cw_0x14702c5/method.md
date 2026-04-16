# Function: `__hw_cw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14702c5` |
| **Signature** | `undefined __hw_cw(void)` |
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
 __hw_cw

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x14702c5\n0x14702d0"]
    BB1["Block 1\n0x14702d2\n0x14702d2"]
    BB2["Block 2\n0x14702d5\n0x14702d8"]
    BB3["Block 3\n0x14702da\n0x14702da"]
    BB4["Block 4\n0x14702dd\n0x14702e0"]
    BB5["Block 5\n0x14702e2\n0x14702e2"]
    BB6["Block 6\n0x14702e5\n0x14702e8"]
    BB7["Block 7\n0x14702ea\n0x14702ea"]
    BB8["Block 8\n0x14702ed\n0x14702f3"]
    BB9["Block 9\n0x14702f5\n0x14702f5"]
    BB10["Block 10\n0x14702f8\n0x1470307"]
    BB11["Block 11\n0x1470309\n0x147030f"]
    BB12["Block 12\n0x1470327\n0x1470327"]
    BB13["Block 13\n0x1470311\n0x1470313"]
    BB14["Block 14\n0x1470320\n0x1470325"]
    BB15["Block 15\n0x1470315\n0x1470317"]
    BB16["Block 16\n0x1470319\n0x147031e"]
    BB17["Block 17\n0x147032c\n0x1470334"]
    BB18["Block 18\n0x1470342\n0x1470342"]
    BB19["Block 19\n0x1470336\n0x147033c"]
    BB20["Block 20\n0x147033e\n0x1470340"]
    BB21["Block 21\n0x1470344\n0x147034b"]
    BB22["Block 22\n0x147034d\n0x147034d"]
    BB23["Block 23\n0x1470352\n0x1470352"]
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
| 0 | 0x14702c5 | 0x14702d0 | 0 | 2 |
| 1 | 0x14702d2 | 0x14702d2 | 1 | 1 |
| 2 | 0x14702d5 | 0x14702d8 | 2 | 2 |
| 3 | 0x14702da | 0x14702da | 1 | 1 |
| 4 | 0x14702dd | 0x14702e0 | 2 | 2 |
| 5 | 0x14702e2 | 0x14702e2 | 1 | 1 |
| 6 | 0x14702e5 | 0x14702e8 | 2 | 2 |
| 7 | 0x14702ea | 0x14702ea | 1 | 1 |
| 8 | 0x14702ed | 0x14702f3 | 2 | 2 |
| 9 | 0x14702f5 | 0x14702f5 | 1 | 1 |
| 10 | 0x14702f8 | 0x1470307 | 2 | 2 |
| 11 | 0x1470309 | 0x147030f | 1 | 2 |
| 12 | 0x1470327 | 0x1470327 | 1 | 1 |
| 13 | 0x1470311 | 0x1470313 | 1 | 2 |
| 14 | 0x1470320 | 0x1470325 | 1 | 1 |
| 15 | 0x1470315 | 0x1470317 | 1 | 2 |
| 16 | 0x1470319 | 0x147031e | 1 | 1 |
| 17 | 0x147032c | 0x1470334 | 5 | 2 |
| 18 | 0x1470342 | 0x1470342 | 1 | 1 |
| 19 | 0x1470336 | 0x147033c | 1 | 2 |
| 20 | 0x147033e | 0x1470340 | 1 | 1 |
| 21 | 0x1470344 | 0x147034b | 3 | 2 |
| 22 | 0x147034d | 0x147034d | 1 | 1 |
| 23 | 0x1470352 | 0x1470352 | 2 | 0 |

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
| `__control87` | `—` | `0x1470353` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1470375` | __control87 | — | UNCONDITIONAL_CALL | Yes | Yes |
