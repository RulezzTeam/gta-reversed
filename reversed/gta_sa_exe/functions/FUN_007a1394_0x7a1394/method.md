# Function: `FUN_007a1394`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a1394` |
| **Signature** | `undefined FUN_007a1394(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x7a1394\n0x7a13aa"]
    BB1["Block 1\n0x7a13ac\n0x7a13b4"]
    BB2["Block 2\n0x7a13b6\n0x7a13be"]
    BB3["Block 3\n0x7a13c0\n0x7a13c6"]
    BB4["Block 4\n0x7a13c8\n0x7a13d0"]
    BB5["Block 5\n0x7a13d2\n0x7a13e6"]
    BB6["Block 6\n0x7a13e8\n0x7a13f0"]
    BB7["Block 7\n0x7a13f2\n0x7a13ff"]
    BB8["Block 8\n0x7a1401\n0x7a140a"]
    BB9["Block 9\n0x7a1446\n0x7a1771"]
    BB10["Block 10\n0x7a140c\n0x7a1413"]
    BB11["Block 11\n0x7a1415\n0x7a141f"]
    BB12["Block 12\n0x7a1421\n0x7a1423"]
    BB13["Block 13\n0x7a1425\n0x7a1771"]
    BB14["Block 14\n0x7a144d\n0x7a1467"]
    BB15["Block 15\n0x7a1557\n0x7a155f"]
    BB16["Block 16\n0x7a156d\n0x7a156d"]
    BB17["Block 17\n0x7a1561\n0x7a156b"]
    BB18["Block 18\n0x7a1571\n0x7a1575"]
    BB19["Block 19\n0x7a1577\n0x7a1771"]
    BB20["Block 20\n0x7a1581\n0x7a15ad"]
    BB21["Block 21\n0x7a15b3\n0x7a15cd"]
    BB22["Block 22\n0x7a15d3\n0x7a15db"]
    BB23["Block 23\n0x7a15e1\n0x7a15f5"]
    BB24["Block 24\n0x7a15fa\n0x7a1602"]
    BB25["Block 25\n0x7a1604\n0x7a1620"]
    BB26["Block 26\n0x7a1623\n0x7a162b"]
    BB27["Block 27\n0x7a162d\n0x7a162d"]
    BB28["Block 28\n0x7a1631\n0x7a1637"]
    BB29["Block 29\n0x7a1639\n0x7a164f"]
    BB30["Block 30\n0x7a1652\n0x7a1652"]
    BB31["Block 31\n0x7a1652\n0x7a1652"]
    BB32["Block 32\n0x7a1654\n0x7a1659"]
    BB33["Block 33\n0x7a165d\n0x7a165d"]
    BB34["Block 34\n0x7a165d\n0x7a165d"]
    BB35["Block 35\n0x7a165f\n0x7a1665"]
    BB36["Block 36\n0x7a1678\n0x7a16a0"]
    BB37["Block 37\n0x7a16a6\n0x7a16b7"]
    BB38["Block 38\n0x7a16b9\n0x7a16cd"]
    BB39["Block 39\n0x7a1667\n0x7a1676"]
    BB40["Block 40\n0x7a16d6\n0x7a16f2"]
    BB41["Block 41\n0x7a16f8\n0x7a1709"]
    BB42["Block 42\n0x7a170c\n0x7a170c"]
    BB43["Block 43\n0x7a170c\n0x7a170c"]
    BB44["Block 44\n0x7a170e\n0x7a1713"]
    BB45["Block 45\n0x7a1716\n0x7a1716"]
    BB46["Block 46\n0x7a1716\n0x7a1716"]
    BB47["Block 47\n0x7a1718\n0x7a173c"]
    BB48["Block 48\n0x7a1742\n0x7a1749"]
    BB49["Block 49\n0x7a174b\n0x7a174d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB48
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB24
    BB48 -->|"branch true"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a1394 | 0x7a13aa | 0 | 2 |
| 1 | 0x7a13ac | 0x7a13b4 | 2 | 2 |
| 2 | 0x7a13b6 | 0x7a13be | 1 | 2 |
| 3 | 0x7a13c0 | 0x7a13c6 | 1 | 2 |
| 4 | 0x7a13c8 | 0x7a13d0 | 1 | 2 |
| 5 | 0x7a13d2 | 0x7a13e6 | 1 | 2 |
| 6 | 0x7a13e8 | 0x7a13f0 | 1 | 2 |
| 7 | 0x7a13f2 | 0x7a13ff | 1 | 2 |
| 8 | 0x7a1401 | 0x7a140a | 2 | 2 |
| 9 | 0x7a1446 | 0x7a1771 | 1 | 0 |
| 10 | 0x7a140c | 0x7a1413 | 1 | 2 |
| 11 | 0x7a1415 | 0x7a141f | 8 | 2 |
| 12 | 0x7a1421 | 0x7a1423 | 1 | 2 |
| 13 | 0x7a1425 | 0x7a1771 | 2 | 0 |
| 14 | 0x7a144d | 0x7a1467 | 1 | 2 |
| 15 | 0x7a1557 | 0x7a155f | 1 | 2 |
| 16 | 0x7a156d | 0x7a156d | 1 | 1 |
| 17 | 0x7a1561 | 0x7a156b | 1 | 1 |
| 18 | 0x7a1571 | 0x7a1575 | 2 | 2 |
| 19 | 0x7a1577 | 0x7a1771 | 1 | 0 |
| 20 | 0x7a1581 | 0x7a15ad | 1 | 2 |
| 21 | 0x7a15b3 | 0x7a15cd | 1 | 2 |
| 22 | 0x7a15d3 | 0x7a15db | 1 | 2 |
| 23 | 0x7a15e1 | 0x7a15f5 | 1 | 1 |
| 24 | 0x7a15fa | 0x7a1602 | 2 | 2 |
| 25 | 0x7a1604 | 0x7a1620 | 1 | 1 |
| 26 | 0x7a1623 | 0x7a162b | 2 | 2 |
| 27 | 0x7a162d | 0x7a162d | 1 | 1 |
| 28 | 0x7a1631 | 0x7a1637 | 2 | 2 |
| 29 | 0x7a1639 | 0x7a164f | 2 | 1 |
| 30 | 0x7a1652 | 0x7a1652 | 2 | 2 |
| 31 | 0x7a1652 | 0x7a1652 | 1 | 1 |
| 32 | 0x7a1654 | 0x7a1659 | 1 | 1 |
| 33 | 0x7a165d | 0x7a165d | 2 | 2 |
| 34 | 0x7a165d | 0x7a165d | 1 | 1 |
| 35 | 0x7a165f | 0x7a1665 | 1 | 2 |
| 36 | 0x7a1678 | 0x7a16a0 | 1 | 2 |
| 37 | 0x7a16a6 | 0x7a16b7 | 1 | 2 |
| 38 | 0x7a16b9 | 0x7a16cd | 1 | 2 |
| 39 | 0x7a1667 | 0x7a1676 | 1 | 1 |
| 40 | 0x7a16d6 | 0x7a16f2 | 3 | 2 |
| 41 | 0x7a16f8 | 0x7a1709 | 1 | 1 |
| 42 | 0x7a170c | 0x7a170c | 2 | 2 |
| 43 | 0x7a170c | 0x7a170c | 1 | 1 |
| 44 | 0x7a170e | 0x7a1713 | 1 | 1 |
| 45 | 0x7a1716 | 0x7a1716 | 2 | 2 |
| 46 | 0x7a1716 | 0x7a1716 | 1 | 1 |
| 47 | 0x7a1718 | 0x7a173c | 1 | 2 |
| 48 | 0x7a1742 | 0x7a1749 | 2 | 2 |
| 49 | 0x7a174b | 0x7a174d | 1 | 1 |
| 50 | 0x7a1752 | 0x7a1755 | 2 | 1 |
| 51 | 0x7a146d | 0x7a1475 | 1 | 2 |
| 52 | 0x7a1483 | 0x7a1483 | 1 | 1 |
| 53 | 0x7a1477 | 0x7a1481 | 1 | 1 |
| 54 | 0x7a1487 | 0x7a148c | 2 | 2 |
| 55 | 0x7a1577 | 0x7a1771 | 1 | 0 |
| 56 | 0x7a1492 | 0x7a14a9 | 1 | 2 |
| 57 | 0x7a14af | 0x7a14c8 | 1 | 2 |
| 58 | 0x7a14ce | 0x7a14eb | 1 | 2 |
| 59 | 0x7a14ed | 0x7a14f2 | 3 | 1 |
| 60 | 0x7a14f7 | 0x7a1508 | 1 | 1 |
| 61 | 0x7a150b | 0x7a150b | 2 | 2 |
| 62 | 0x7a150b | 0x7a150b | 1 | 1 |
| 63 | 0x7a150d | 0x7a1512 | 1 | 1 |
| 64 | 0x7a1515 | 0x7a1515 | 2 | 2 |
| 65 | 0x7a1515 | 0x7a1515 | 1 | 1 |
| 66 | 0x7a1517 | 0x7a1525 | 1 | 1 |
| 67 | 0x7a1528 | 0x7a1528 | 2 | 2 |
| 68 | 0x7a1528 | 0x7a1528 | 1 | 1 |
| 69 | 0x7a152a | 0x7a152c | 1 | 1 |
| 70 | 0x7a152f | 0x7a152f | 2 | 2 |
| 71 | 0x7a152f | 0x7a152f | 1 | 1 |
| 72 | 0x7a1531 | 0x7a1544 | 1 | 2 |
| 73 | 0x7a1546 | 0x7a154d | 1 | 1 |
| 74 | 0x7a1550 | 0x7a1552 | 2 | 1 |
| 75 | 0x7a1757 | 0x7a175b | 2 | 1 |
| 76 | 0x7a175d | 0x7a1762 | 7 | 2 |
| 77 | 0x7a176d | 0x7a1771 | 1 | 0 |
| 78 | 0x7a1764 | 0x7a1771 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 5 |
| `iStack_10` | local | 3 |
| `iStack_24` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar10` | local | 4 |
| `iVar5` | local | 15 |
| `iVar8` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `param_3` | param | 1 |
| `piVar6` | local | 5 |
| `piVar7` | local | 5 |
| `puVar1` | local | 1 |
| `puVar11` | local | 10 |
| `puVar13` | local | 24 |
| `puVar14` | local | 24 |
| `pvVar4` | local | 2 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 4 |
| `uStack_1c` | local | 3 |
| `uVar12` | local | 8 |
| `uVar3` | local | 4 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000047f, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000049f, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000403, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7a1394, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000044b, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a1394["FUN_007a1394"]
    FUN_007a1774_caller["FUN_007a1774"]
    FUN_007a1774_caller --> FUN_007a1394
    FUN_007a1394_caller["FUN_007a1394"]
    FUN_007a1394_caller --> FUN_007a1394
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a1394 -->|"call"| FUN_007899a1_callee
    operator_new_callee["operator_new"]
    FUN_007a1394 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a1394 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a1394 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a1394 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a1394 -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a1394 -->|"call"| FUN_00784bd1_callee
    operator_new_callee["operator_new"]
    FUN_007a1394 -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007a1394 -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007a1394 -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007a1394 -->|"call"| FUN_007854e4_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a1394 -->|"call"| FUN_00784f26_callee
    FUN_007a1394_callee["FUN_007a1394"]
    FUN_007a1394 -->|"call"| FUN_007a1394_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a1394 -->|"call"| FUN_00784f26_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a1394 -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007a1394 -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a1774` | `—` | `0x7a1774` |
| `FUN_007a1394` | `—` | `0x7a1394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a1434` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a146d` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a1479` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a14a0` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a14bf` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a14e0` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a1548` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7a1557` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7a1563` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7a15a4` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7a15c4` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a1698` | No | No |  |
| `FUN_007a1394` | `—` | `0x7a1394` | `0x7a16c4` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a16e7` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a174d` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7a1766` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a16c4` | FUN_007a1394 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a17ce` | FUN_007a1774 | — | UNCONDITIONAL_CALL | Yes | Yes |
