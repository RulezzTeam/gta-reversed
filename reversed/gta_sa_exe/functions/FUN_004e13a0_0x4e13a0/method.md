# Function: `FUN_004e13a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e13a0` |
| **Signature** | `undefined FUN_004e13a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x4e13a0\n0x4e13b7"]
    BB1["Block 1\n0x4e17d3\n0x4e17d7"]
    BB2["Block 2\n0x4e13bd\n0x4e1406"]
    BB3["Block 3\n0x4e172d\n0x4e173d"]
    BB4["Block 4\n0x4e1743\n0x4e174d"]
    BB5["Block 5\n0x4e140c\n0x4e141e"]
    BB6["Block 6\n0x4e1424\n0x4e143e"]
    BB7["Block 7\n0x4e1444\n0x4e145e"]
    BB8["Block 8\n0x4e1464\n0x4e147e"]
    BB9["Block 9\n0x4e1484\n0x4e149e"]
    BB10["Block 10\n0x4e16b1\n0x4e16c1"]
    BB11["Block 11\n0x4e16c3\n0x4e16d3"]
    BB12["Block 12\n0x4e16d5\n0x4e16d6"]
    BB13["Block 13\n0x4e16d8\n0x4e16e1"]
    BB14["Block 14\n0x4e16e6\n0x4e16ea"]
    BB15["Block 15\n0x4e14a4\n0x4e14be"]
    BB16["Block 16\n0x4e14c0\n0x4e14d0"]
    BB17["Block 17\n0x4e14d2\n0x4e14e2"]
    BB18["Block 18\n0x4e14e4\n0x4e14e5"]
    BB19["Block 19\n0x4e14e7\n0x4e14f0"]
    BB20["Block 20\n0x4e14f5\n0x4e14f9"]
    BB21["Block 21\n0x4e14fe\n0x4e1507"]
    BB22["Block 22\n0x4e150c\n0x4e1526"]
    BB23["Block 23\n0x4e156a\n0x4e1584"]
    BB24["Block 24\n0x4e15c8\n0x4e15e2"]
    BB25["Block 25\n0x4e1623\n0x4e1642"]
    BB26["Block 26\n0x4e168b\n0x4e1696"]
    BB27["Block 27\n0x4e169c\n0x4e16ae"]
    BB28["Block 28\n0x4e1751\n0x4e1755"]
    BB29["Block 29\n0x4e1644\n0x4e164f"]
    BB30["Block 30\n0x4e1655\n0x4e1665"]
    BB31["Block 31\n0x4e1667\n0x4e1668"]
    BB32["Block 32\n0x4e166a\n0x4e1673"]
    BB33["Block 33\n0x4e1678\n0x4e167a"]
    BB34["Block 34\n0x4e15e4\n0x4e15f4"]
    BB35["Block 35\n0x4e15fa\n0x4e160a"]
    BB36["Block 36\n0x4e160c\n0x4e160d"]
    BB37["Block 37\n0x4e160f\n0x4e1618"]
    BB38["Block 38\n0x4e161d\n0x4e1621"]
    BB39["Block 39\n0x4e1586\n0x4e1596"]
    BB40["Block 40\n0x4e159c\n0x4e15ac"]
    BB41["Block 41\n0x4e15ae\n0x4e15af"]
    BB42["Block 42\n0x4e15b1\n0x4e15ba"]
    BB43["Block 43\n0x4e15bf\n0x4e15c3"]
    BB44["Block 44\n0x4e1528\n0x4e1538"]
    BB45["Block 45\n0x4e153e\n0x4e154e"]
    BB46["Block 46\n0x4e1550\n0x4e1551"]
    BB47["Block 47\n0x4e1553\n0x4e155c"]
    BB48["Block 48\n0x4e1561\n0x4e1565"]
    BB49["Block 49\n0x4e16ec\n0x4e16f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB27
    BB4 -->|"fallthrough"| BB28
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB49
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB44
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB29 -->|"branch false"| BB49
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB49
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB49
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e13a0 | 0x4e13b7 | 0 | 2 |
| 1 | 0x4e17d3 | 0x4e17d7 | 1 | 0 |
| 2 | 0x4e13bd | 0x4e1406 | 1 | 2 |
| 3 | 0x4e172d | 0x4e173d | 1 | 2 |
| 4 | 0x4e1743 | 0x4e174d | 1 | 1 |
| 5 | 0x4e140c | 0x4e141e | 1 | 2 |
| 6 | 0x4e1424 | 0x4e143e | 1 | 2 |
| 7 | 0x4e1444 | 0x4e145e | 1 | 2 |
| 8 | 0x4e1464 | 0x4e147e | 1 | 2 |
| 9 | 0x4e1484 | 0x4e149e | 1 | 2 |
| 10 | 0x4e16b1 | 0x4e16c1 | 2 | 2 |
| 11 | 0x4e16c3 | 0x4e16d3 | 1 | 2 |
| 12 | 0x4e16d5 | 0x4e16d6 | 1 | 2 |
| 13 | 0x4e16d8 | 0x4e16e1 | 2 | 1 |
| 14 | 0x4e16e6 | 0x4e16ea | 2 | 1 |
| 15 | 0x4e14a4 | 0x4e14be | 1 | 2 |
| 16 | 0x4e14c0 | 0x4e14d0 | 1 | 2 |
| 17 | 0x4e14d2 | 0x4e14e2 | 1 | 2 |
| 18 | 0x4e14e4 | 0x4e14e5 | 1 | 2 |
| 19 | 0x4e14e7 | 0x4e14f0 | 2 | 1 |
| 20 | 0x4e14f5 | 0x4e14f9 | 2 | 1 |
| 21 | 0x4e14fe | 0x4e1507 | 1 | 1 |
| 22 | 0x4e150c | 0x4e1526 | 1 | 2 |
| 23 | 0x4e156a | 0x4e1584 | 1 | 2 |
| 24 | 0x4e15c8 | 0x4e15e2 | 1 | 2 |
| 25 | 0x4e1623 | 0x4e1642 | 1 | 2 |
| 26 | 0x4e168b | 0x4e1696 | 2 | 2 |
| 27 | 0x4e169c | 0x4e16ae | 2 | 0 |
| 28 | 0x4e1751 | 0x4e1755 | 2 | 1 |
| 29 | 0x4e1644 | 0x4e164f | 1 | 2 |
| 30 | 0x4e1655 | 0x4e1665 | 1 | 2 |
| 31 | 0x4e1667 | 0x4e1668 | 1 | 2 |
| 32 | 0x4e166a | 0x4e1673 | 2 | 1 |
| 33 | 0x4e1678 | 0x4e167a | 2 | 1 |
| 34 | 0x4e15e4 | 0x4e15f4 | 1 | 2 |
| 35 | 0x4e15fa | 0x4e160a | 1 | 2 |
| 36 | 0x4e160c | 0x4e160d | 1 | 2 |
| 37 | 0x4e160f | 0x4e1618 | 2 | 1 |
| 38 | 0x4e161d | 0x4e1621 | 2 | 1 |
| 39 | 0x4e1586 | 0x4e1596 | 1 | 2 |
| 40 | 0x4e159c | 0x4e15ac | 1 | 2 |
| 41 | 0x4e15ae | 0x4e15af | 1 | 2 |
| 42 | 0x4e15b1 | 0x4e15ba | 2 | 1 |
| 43 | 0x4e15bf | 0x4e15c3 | 2 | 1 |
| 44 | 0x4e1528 | 0x4e1538 | 1 | 2 |
| 45 | 0x4e153e | 0x4e154e | 1 | 2 |
| 46 | 0x4e1550 | 0x4e1551 | 1 | 2 |
| 47 | 0x4e1553 | 0x4e155c | 2 | 1 |
| 48 | 0x4e1561 | 0x4e1565 | 2 | 1 |
| 49 | 0x4e16ec | 0x4e16f5 | 5 | 1 |
| 50 | 0x4e175a | 0x4e175a | 3 | 1 |
| 51 | 0x4e16f7 | 0x4e170a | 2 | 2 |
| 52 | 0x4e170c | 0x4e1713 | 1 | 1 |
| 53 | 0x4e167c | 0x4e167c | 7 | 0 |
| 54 | 0x4e1718 | 0x4e172b | 1 | 1 |
| 55 | 0x4e175f | 0x4e176d | 2 | 2 |
| 56 | 0x4e1774 | 0x4e1774 | 1 | 1 |
| 57 | 0x4e176f | 0x4e1772 | 1 | 1 |
| 58 | 0x4e1777 | 0x4e17d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar2` | local | 19 |
| `iVar4` | local | 1 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `puVar6` | local | 3 |
| `sVar3` | local | 6 |
| `uVar10` | local | 4 |
| `uVar7` | local | 11 |
| `uVar8` | local | 6 |
| `uVar9` | local | 7 |
| `unaff_EBX` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x55ea30, 8) |
| call_arg | callee: (ram, 0x55ea50, 8) |
| call_arg | callee: (ram, 0x55eb10, 8) |
| call_arg | callee: (ram, 0x55ea70, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x55ea90, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x55eab0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x55eb30, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x55eaf0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef520, 8) |
| call_arg | callee: (ram, 0x4efc60, 8) |
| call_arg | callee: (ram, 0x4013eb, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x4d88c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e13a0["FUN_004e13a0"]
    FUN_004e2bb7_caller["FUN_004e2bb7"]
    FUN_004e2bb7_caller --> FUN_004e13a0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e13a0 -->|"call"| FUN_004d9c10_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004e13a0 -->|"call"| FUN_0056e210_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004e13a0 -->|"call"| FUN_0055ead0_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004e13a0 -->|"call"| FUN_0055ead0_callee
    FUN_0055ea30_callee["FUN_0055ea30"]
    FUN_004e13a0 -->|"call"| FUN_0055ea30_callee
    FUN_0055ea50_callee["FUN_0055ea50"]
    FUN_004e13a0 -->|"call"| FUN_0055ea50_callee
    FUN_0055eb10_callee["FUN_0055eb10"]
    FUN_004e13a0 -->|"call"| FUN_0055eb10_callee
    FUN_0055ea70_callee["FUN_0055ea70"]
    FUN_004e13a0 -->|"call"| FUN_0055ea70_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e13a0 -->|"call"| FUN_004d88c0_callee
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004e13a0 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004e13a0 -->|"call"| FUN_004efc60_callee
    FUN_0055ea90_callee["FUN_0055ea90"]
    FUN_004e13a0 -->|"call"| FUN_0055ea90_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e13a0 -->|"call"| FUN_004d88c0_callee
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004e13a0 -->|"call"| FUN_004ef520_callee
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004e13a0 -->|"call"| FUN_004efc60_callee
    FUN_0055eab0_callee["FUN_0055eab0"]
    FUN_004e13a0 -->|"call"| FUN_0055eab0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004e13a0 -->|"call"| FUN_004d88c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e2bb7` | `—` | `0x4e2bb7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e13df` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4e13f6` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4e1417` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4e1437` | No | No |  |
| `FUN_0055ea30` | `—` | `0x55ea30` | `0x4e1457` | No | No |  |
| `FUN_0055ea50` | `—` | `0x55ea50` | `0x4e1477` | No | No |  |
| `FUN_0055eb10` | `—` | `0x55eb10` | `0x4e1497` | No | No |  |
| `FUN_0055ea70` | `—` | `0x55ea70` | `0x4e14b7` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e14c9` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4e14d9` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4e14f0` | No | No |  |
| `FUN_0055ea90` | `—` | `0x55ea90` | `0x4e151f` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1531` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4e1545` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4e155c` | No | No |  |
| `FUN_0055eab0` | `—` | `0x55eab0` | `0x4e157d` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e158f` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4e15a3` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4e15ba` | No | No |  |
| `FUN_0055eb30` | `—` | `0x55eb30` | `0x4e15db` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e15ed` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4e1601` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4e1618` | No | No |  |
| `FUN_0055eaf0` | `—` | `0x55eaf0` | `0x4e1636` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1648` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4e165c` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4e1673` | No | No |  |
| `FUN_004013eb` | `—` | `0x4013eb` | `0x4e167c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e168f` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4e16a5` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e16ba` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4e16ca` | No | No |  |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4e16e1` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1703` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e1721` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4e1736` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e175a` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4e17b5` | No | No |  |
| `FUN_004ef820` | `—` | `0x4ef820` | `0x4e17c3` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4e17ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e2c35` | FUN_004e2bb7 | — | UNCONDITIONAL_CALL | Yes | Yes |
