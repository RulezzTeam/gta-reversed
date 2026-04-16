# Function: `FUN_014c1635`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1635` |
| **Signature** | `undefined FUN_014c1635(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 69 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1635\n0x14c1655"]
    BB1["Block 1\n0x14c1657\n0x14c165c"]
    BB2["Block 2\n0x14c165f\n0x14c1662"]
    BB3["Block 3\n0x14c16a8\n0x14c16ac"]
    BB4["Block 4\n0x14c16ae\n0x14c16b2"]
    BB5["Block 5\n0x14c16b3\n0x14c16c0"]
    BB6["Block 6\n0x14c16c2\n0x14c16c6"]
    BB7["Block 7\n0x14c16c8\n0x14c16cc"]
    BB8["Block 8\n0x14c16cd\n0x14c16cd"]
    BB9["Block 9\n0x14c16ce\n0x14c16d1"]
    BB10["Block 10\n0x14c16d3\n0x14c16d5"]
    BB11["Block 11\n0x14c16d7\n0x14c16da"]
    BB12["Block 12\n0x14c16dc\n0x14c16de"]
    BB13["Block 13\n0x14c16e3\n0x14c16e5"]
    BB14["Block 14\n0x14c16e7\n0x14c16e7"]
    BB15["Block 15\n0x14c16e0\n0x14c16e1"]
    BB16["Block 16\n0x14c1664\n0x14c166b"]
    BB17["Block 17\n0x14c166d\n0x14c166f"]
    BB18["Block 18\n0x14c1696\n0x14c169a"]
    BB19["Block 19\n0x14c169c\n0x14c169f"]
    BB20["Block 20\n0x14c16a0\n0x14c16a3"]
    BB21["Block 21\n0x14c16a5\n0x14c16a6"]
    BB22["Block 22\n0x14c16eb\n0x14c16eb"]
    BB23["Block 23\n0x14c16ef\n0x14c16f2"]
    BB24["Block 24\n0x14c16f8\n0x14c16fd"]
    BB25["Block 25\n0x14c16ff\n0x14c1702"]
    BB26["Block 26\n0x14c1704\n0x14c1705"]
    BB27["Block 27\n0x14c1707\n0x14c170a"]
    BB28["Block 28\n0x14c1710\n0x14c1712"]
    BB29["Block 29\n0x14c1714\n0x14c1719"]
    BB30["Block 30\n0x14c171c\n0x14c171f"]
    BB31["Block 31\n0x14c1721\n0x14c1728"]
    BB32["Block 32\n0x14c172a\n0x14c172d"]
    BB33["Block 33\n0x14c172f\n0x14c1731"]
    BB34["Block 34\n0x14c1733\n0x14c1736"]
    BB35["Block 35\n0x14c1738\n0x14c173b"]
    BB36["Block 36\n0x14c173d\n0x14c1742"]
    BB37["Block 37\n0x14c1744\n0x14c174b"]
    BB38["Block 38\n0x14c1751\n0x14c1751"]
    BB39["Block 39\n0x14c1754\n0x14c175f"]
    BB40["Block 40\n0x14c1762\n0x14c1762"]
    BB41["Block 41\n0x14c1769\n0x14c1769"]
    BB42["Block 42\n0x14c176c\n0x14c176e"]
    BB43["Block 43\n0x14c1770\n0x14c1773"]
    BB44["Block 44\n0x14c1774\n0x14c1777"]
    BB45["Block 45\n0x14c1779\n0x14c177d"]
    BB46["Block 46\n0x14c177f\n0x14c1783"]
    BB47["Block 47\n0x14c1785\n0x14c1788"]
    BB48["Block 48\n0x14c178a\n0x14c178d"]
    BB49["Block 49\n0x14c17c9\n0x14c17cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB24
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"branch false"| BB41
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB41
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1635 | 0x14c1655 | 0 | 2 |
| 1 | 0x14c1657 | 0x14c165c | 1 | 1 |
| 2 | 0x14c165f | 0x14c1662 | 2 | 2 |
| 3 | 0x14c16a8 | 0x14c16ac | 2 | 2 |
| 4 | 0x14c16ae | 0x14c16b2 | 1 | 1 |
| 5 | 0x14c16b3 | 0x14c16c0 | 2 | 2 |
| 6 | 0x14c16c2 | 0x14c16c6 | 1 | 2 |
| 7 | 0x14c16c8 | 0x14c16cc | 1 | 1 |
| 8 | 0x14c16cd | 0x14c16cd | 2 | 1 |
| 9 | 0x14c16ce | 0x14c16d1 | 2 | 2 |
| 10 | 0x14c16d3 | 0x14c16d5 | 1 | 2 |
| 11 | 0x14c16d7 | 0x14c16da | 1 | 2 |
| 12 | 0x14c16dc | 0x14c16de | 2 | 2 |
| 13 | 0x14c16e3 | 0x14c16e5 | 1 | 2 |
| 14 | 0x14c16e7 | 0x14c16e7 | 1 | 1 |
| 15 | 0x14c16e0 | 0x14c16e1 | 2 | 1 |
| 16 | 0x14c1664 | 0x14c166b | 3 | 2 |
| 17 | 0x14c166d | 0x14c166f | 1 | 2 |
| 18 | 0x14c1696 | 0x14c169a | 2 | 2 |
| 19 | 0x14c169c | 0x14c169f | 1 | 1 |
| 20 | 0x14c16a0 | 0x14c16a3 | 2 | 2 |
| 21 | 0x14c16a5 | 0x14c16a6 | 1 | 1 |
| 22 | 0x14c16eb | 0x14c16eb | 5 | 1 |
| 23 | 0x14c16ef | 0x14c16f2 | 2 | 2 |
| 24 | 0x14c16f8 | 0x14c16fd | 2 | 2 |
| 25 | 0x14c16ff | 0x14c1702 | 1 | 2 |
| 26 | 0x14c1704 | 0x14c1705 | 2 | 1 |
| 27 | 0x14c1707 | 0x14c170a | 1 | 2 |
| 28 | 0x14c1710 | 0x14c1712 | 1 | 2 |
| 29 | 0x14c1714 | 0x14c1719 | 1 | 1 |
| 30 | 0x14c171c | 0x14c171f | 2 | 1 |
| 31 | 0x14c1721 | 0x14c1728 | 2 | 1 |
| 32 | 0x14c172a | 0x14c172d | 2 | 2 |
| 33 | 0x14c172f | 0x14c1731 | 1 | 1 |
| 34 | 0x14c1733 | 0x14c1736 | 1 | 2 |
| 35 | 0x14c1738 | 0x14c173b | 1 | 2 |
| 36 | 0x14c173d | 0x14c1742 | 1 | 2 |
| 37 | 0x14c1744 | 0x14c174b | 1 | 2 |
| 38 | 0x14c1751 | 0x14c1751 | 2 | 1 |
| 39 | 0x14c1754 | 0x14c175f | 2 | 1 |
| 40 | 0x14c1762 | 0x14c1762 | 2 | 1 |
| 41 | 0x14c1769 | 0x14c1769 | 3 | 2 |
| 42 | 0x14c176c | 0x14c176e | 1 | 2 |
| 43 | 0x14c1770 | 0x14c1773 | 1 | 1 |
| 44 | 0x14c1774 | 0x14c1777 | 2 | 1 |
| 45 | 0x14c1779 | 0x14c177d | 1 | 2 |
| 46 | 0x14c177f | 0x14c1783 | 1 | 2 |
| 47 | 0x14c1785 | 0x14c1788 | 1 | 2 |
| 48 | 0x14c178a | 0x14c178d | 1 | 2 |
| 49 | 0x14c17c9 | 0x14c17cb | 3 | 2 |
| 50 | 0x14c17cd | 0x14c17d0 | 1 | 1 |
| 51 | 0x14c17d1 | 0x14c17d3 | 2 | 1 |
| 52 | 0x14c178f | 0x14c1793 | 2 | 2 |
| 53 | 0x14c1795 | 0x14c1797 | 1 | 2 |
| 54 | 0x14c17b2 | 0x14c17bc | 1 | 2 |
| 55 | 0x14c17be | 0x14c17bf | 1 | 1 |
| 56 | 0x14c1799 | 0x14c17a3 | 1 | 2 |
| 57 | 0x14c17a5 | 0x14c17a9 | 1 | 1 |
| 58 | 0x14c17ab | 0x14c17b0 | 2 | 1 |
| 59 | 0x14c17c1 | 0x14c17c1 | 3 | 1 |
| 60 | 0x14c17c3 | 0x14c17c4 | 2 | 1 |
| 61 | 0x14c17d8 | 0x14c17da | 2 | 2 |
| 62 | 0x14c17dc | 0x14c17dc | 1 | 1 |
| 63 | 0x14c17df | 0x14c17e8 | 2 | 0 |
| 64 | 0x14c1671 | 0x14c167b | 1 | 2 |
| 65 | 0x14c167d | 0x14c1681 | 1 | 2 |
| 66 | 0x14c1683 | 0x14c1688 | 1 | 1 |
| 67 | 0x14c1689 | 0x14c168d | 3 | 2 |
| 68 | 0x14c168f | 0x14c1694 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 6 |
| `bVar3` | local | 5 |
| `param_1` | param | 7 |
| `param_2` | param | 7 |
| `param_3` | param | 26 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar4` | local | 25 |
| `pbVar5` | local | 5 |
| `puVar7` | local | 9 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int * |
| parameter | param_3 | byte * |
| parameter | param_4 | int * |
| parameter | param_1 | byte * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1635["FUN_014c1635"]
    FUN_014c159c_caller["FUN_014c159c"]
    FUN_014c159c_caller --> FUN_014c1635
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c159c` | `—` | `0x14c159c` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c15e3` | FUN_014c159c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1619` | FUN_014c159c | — | UNCONDITIONAL_CALL | Yes | Yes |
