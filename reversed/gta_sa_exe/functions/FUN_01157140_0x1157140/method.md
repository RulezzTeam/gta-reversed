# Function: `FUN_01157140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1157140` |
| **Signature** | `undefined FUN_01157140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x1157140\n0x1157147"]
    BB1["Block 1\n0x1157150\n0x115715f"]
    BB2["Block 2\n0x115716b\n0x115716d"]
    BB3["Block 3\n0x1157161\n0x1157169"]
    BB4["Block 4\n0x1157170\n0x1157177"]
    BB5["Block 5\n0x1157179\n0x1157184"]
    BB6["Block 6\n0x1157189\n0x1157189"]
    BB7["Block 7\n0x115718b\n0x115719c"]
    BB8["Block 8\n0x11571a0\n0x11571be"]
    BB9["Block 9\n0x11571c0\n0x11571c2"]
    BB10["Block 10\n0x11571c4\n0x11571d8"]
    BB11["Block 11\n0x11571df\n0x11571fc"]
    BB12["Block 12\n0x11571fe\n0x1157200"]
    BB13["Block 13\n0x1157202\n0x1157216"]
    BB14["Block 14\n0x115721d\n0x115723b"]
    BB15["Block 15\n0x115723d\n0x115723f"]
    BB16["Block 16\n0x1157241\n0x1157255"]
    BB17["Block 17\n0x115725c\n0x115727a"]
    BB18["Block 18\n0x115727c\n0x115727e"]
    BB19["Block 19\n0x1157280\n0x1157294"]
    BB20["Block 20\n0x115729b\n0x11572b9"]
    BB21["Block 21\n0x11572bb\n0x11572bd"]
    BB22["Block 22\n0x11572bf\n0x11572d3"]
    BB23["Block 23\n0x11572da\n0x11572e3"]
    BB24["Block 24\n0x11572e9\n0x11572ec"]
    BB25["Block 25\n0x1157189\n0x1157189"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB25
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB25
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB8
    BB25 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1157140 | 0x1157147 | 0 | 1 |
| 1 | 0x1157150 | 0x115715f | 2 | 2 |
| 2 | 0x115716b | 0x115716d | 1 | 1 |
| 3 | 0x1157161 | 0x1157169 | 1 | 1 |
| 4 | 0x1157170 | 0x1157177 | 2 | 2 |
| 5 | 0x1157179 | 0x1157184 | 1 | 1 |
| 6 | 0x1157189 | 0x1157189 | 2 | 2 |
| 7 | 0x115718b | 0x115719c | 1 | 1 |
| 8 | 0x11571a0 | 0x11571be | 2 | 2 |
| 9 | 0x11571c0 | 0x11571c2 | 1 | 2 |
| 10 | 0x11571c4 | 0x11571d8 | 1 | 1 |
| 11 | 0x11571df | 0x11571fc | 3 | 2 |
| 12 | 0x11571fe | 0x1157200 | 1 | 2 |
| 13 | 0x1157202 | 0x1157216 | 1 | 1 |
| 14 | 0x115721d | 0x115723b | 3 | 2 |
| 15 | 0x115723d | 0x115723f | 1 | 2 |
| 16 | 0x1157241 | 0x1157255 | 1 | 1 |
| 17 | 0x115725c | 0x115727a | 3 | 2 |
| 18 | 0x115727c | 0x115727e | 1 | 2 |
| 19 | 0x1157280 | 0x1157294 | 1 | 1 |
| 20 | 0x115729b | 0x11572b9 | 3 | 2 |
| 21 | 0x11572bb | 0x11572bd | 1 | 2 |
| 22 | 0x11572bf | 0x11572d3 | 1 | 1 |
| 23 | 0x11572da | 0x11572e3 | 3 | 2 |
| 24 | 0x11572e9 | 0x11572ec | 1 | 0 |
| 25 | 0x1157189 | 0x1157189 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `bVar5` | local | 5 |
| `cVar1` | local | 1 |
| `iVar4` | local | 9 |
| `puVar6` | local | 3 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01157140["FUN_01157140"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_01157140
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157ccc` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
