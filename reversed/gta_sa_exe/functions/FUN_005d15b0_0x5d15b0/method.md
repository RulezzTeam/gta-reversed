# Function: `FUN_005d15b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d15b0` |
| **Signature** | `undefined FUN_005d15b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x5d15b0\n0x5d15b2"]
    BB1["Block 1\n0x5d1660\n0x5d1667"]
    BB2["Block 2\n0x5d1669\n0x5d166a"]
    BB3["Block 3\n0x5d167c\n0x5d1697"]
    BB4["Block 4\n0x5d15b8\n0x5d15bc"]
    BB5["Block 5\n0x5d1410\n0x5d1421"]
    BB6["Block 6\n0x5d1427\n0x5d1435"]
    BB7["Block 7\n0x5d1437\n0x5d144e"]
    BB8["Block 8\n0x5d1454\n0x5d1468"]
    BB9["Block 9\n0x5d146e\n0x5d1480"]
    BB10["Block 10\n0x5d1483\n0x5d1483"]
    BB11["Block 11\n0x5d1483\n0x5d1483"]
    BB12["Block 12\n0x5d1485\n0x5d1487"]
    BB13["Block 13\n0x5d148a\n0x5d148a"]
    BB14["Block 14\n0x5d148a\n0x5d148a"]
    BB15["Block 15\n0x5d148c\n0x5d14a3"]
    BB16["Block 16\n0x5d15a6\n0x5d15a6"]
    BB17["Block 17\n0x5d159f\n0x5d15a4"]
    BB18["Block 18\n0x5d1598\n0x5d159d"]
    BB19["Block 19\n0x5d1591\n0x5d1596"]
    BB20["Block 20\n0x5d158a\n0x5d158f"]
    BB21["Block 21\n0x5d1583\n0x5d1588"]
    BB22["Block 22\n0x5d157c\n0x5d1581"]
    BB23["Block 23\n0x5d1575\n0x5d157a"]
    BB24["Block 24\n0x5d156e\n0x5d1573"]
    BB25["Block 25\n0x5d1567\n0x5d156c"]
    BB26["Block 26\n0x5d1560\n0x5d1565"]
    BB27["Block 27\n0x5d1559\n0x5d155e"]
    BB28["Block 28\n0x5d153f\n0x5d1557"]
    BB29["Block 29\n0x5d1538\n0x5d153d"]
    BB30["Block 30\n0x5d1531\n0x5d1536"]
    BB31["Block 31\n0x5d152a\n0x5d152f"]
    BB32["Block 32\n0x5d1520\n0x5d1525"]
    BB33["Block 33\n0x5d1516\n0x5d151b"]
    BB34["Block 34\n0x5d150c\n0x5d1511"]
    BB35["Block 35\n0x5d14fd\n0x5d1507"]
    BB36["Block 36\n0x5d14f3\n0x5d14f8"]
    BB37["Block 37\n0x5d14e9\n0x5d14ee"]
    BB38["Block 38\n0x5d14df\n0x5d14e4"]
    BB39["Block 39\n0x5d14d5\n0x5d14da"]
    BB40["Block 40\n0x5d14aa\n0x5d14d0"]
    BB41["Block 41\n0x5d15ab\n0x5d15ab"]
    BB42["Block 42\n0x5d15c2\n0x5d15d6"]
    BB43["Block 43\n0x5d15d6\n0x5d15d6"]
    BB44["Block 44\n0x5d15e0\n0x5d15f2"]
    BB45["Block 45\n0x5d1698\n0x5d169a"]
    BB46["Block 46\n0x5d15f8\n0x5d160e"]
    BB47["Block 47\n0x5d1628\n0x5d162f"]
    BB48["Block 48\n0x5d1631\n0x5d1632"]
    BB49["Block 49\n0x5d1610\n0x5d1624"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB47
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB47
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB47
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"switch case"| BB40
    BB15 -->|"switch case"| BB39
    BB15 -->|"switch case"| BB38
    BB15 -->|"switch case"| BB37
    BB15 -->|"switch case"| BB36
    BB15 -->|"switch case"| BB35
    BB15 -->|"switch case"| BB34
    BB15 -->|"switch case"| BB41
    BB15 -->|"switch case"| BB33
    BB15 -->|"switch case"| BB32
    BB15 -->|"switch case"| BB31
    BB15 -->|"switch case"| BB30
    BB15 -->|"switch case"| BB29
    BB15 -->|"switch case"| BB28
    BB15 -->|"switch case"| BB27
    BB15 -->|"switch case"| BB26
    BB15 -->|"switch case"| BB25
    BB15 -->|"switch case"| BB24
    BB15 -->|"switch case"| BB23
    BB15 -->|"switch case"| BB22
    BB15 -->|"switch case"| BB21
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB19
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB16 -->|"fallthrough"| BB41
    BB17 -->|"fallthrough"| BB41
    BB18 -->|"fallthrough"| BB41
    BB19 -->|"fallthrough"| BB41
    BB20 -->|"fallthrough"| BB41
    BB21 -->|"fallthrough"| BB41
    BB22 -->|"fallthrough"| BB41
    BB23 -->|"fallthrough"| BB41
    BB24 -->|"fallthrough"| BB41
    BB25 -->|"fallthrough"| BB41
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"fallthrough"| BB41
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"fallthrough"| BB41
    BB31 -->|"fallthrough"| BB41
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"fallthrough"| BB41
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB49 -->|"fallthrough"| BB43
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d15b0 | 0x5d15b2 | 0 | 2 |
| 1 | 0x5d1660 | 0x5d1667 | 1 | 2 |
| 2 | 0x5d1669 | 0x5d166a | 1 | 0 |
| 3 | 0x5d167c | 0x5d1697 | 1 | 0 |
| 4 | 0x5d15b8 | 0x5d15bc | 1 | 2 |
| 5 | 0x5d1410 | 0x5d1421 | 1 | 2 |
| 6 | 0x5d1427 | 0x5d1435 | 1 | 2 |
| 7 | 0x5d1437 | 0x5d144e | 1 | 2 |
| 8 | 0x5d1454 | 0x5d1468 | 1 | 2 |
| 9 | 0x5d146e | 0x5d1480 | 2 | 1 |
| 10 | 0x5d1483 | 0x5d1483 | 2 | 2 |
| 11 | 0x5d1483 | 0x5d1483 | 1 | 1 |
| 12 | 0x5d1485 | 0x5d1487 | 1 | 1 |
| 13 | 0x5d148a | 0x5d148a | 2 | 2 |
| 14 | 0x5d148a | 0x5d148a | 1 | 1 |
| 15 | 0x5d148c | 0x5d14a3 | 1 | 26 |
| 16 | 0x5d15a6 | 0x5d15a6 | 1 | 1 |
| 17 | 0x5d159f | 0x5d15a4 | 1 | 1 |
| 18 | 0x5d1598 | 0x5d159d | 1 | 1 |
| 19 | 0x5d1591 | 0x5d1596 | 1 | 1 |
| 20 | 0x5d158a | 0x5d158f | 1 | 1 |
| 21 | 0x5d1583 | 0x5d1588 | 1 | 1 |
| 22 | 0x5d157c | 0x5d1581 | 1 | 1 |
| 23 | 0x5d1575 | 0x5d157a | 1 | 1 |
| 24 | 0x5d156e | 0x5d1573 | 1 | 1 |
| 25 | 0x5d1567 | 0x5d156c | 1 | 1 |
| 26 | 0x5d1560 | 0x5d1565 | 1 | 1 |
| 27 | 0x5d1559 | 0x5d155e | 1 | 1 |
| 28 | 0x5d153f | 0x5d1557 | 1 | 1 |
| 29 | 0x5d1538 | 0x5d153d | 1 | 1 |
| 30 | 0x5d1531 | 0x5d1536 | 1 | 1 |
| 31 | 0x5d152a | 0x5d152f | 1 | 1 |
| 32 | 0x5d1520 | 0x5d1525 | 1 | 1 |
| 33 | 0x5d1516 | 0x5d151b | 1 | 1 |
| 34 | 0x5d150c | 0x5d1511 | 1 | 1 |
| 35 | 0x5d14fd | 0x5d1507 | 1 | 1 |
| 36 | 0x5d14f3 | 0x5d14f8 | 1 | 1 |
| 37 | 0x5d14e9 | 0x5d14ee | 1 | 1 |
| 38 | 0x5d14df | 0x5d14e4 | 1 | 1 |
| 39 | 0x5d14d5 | 0x5d14da | 1 | 1 |
| 40 | 0x5d14aa | 0x5d14d0 | 1 | 1 |
| 41 | 0x5d15ab | 0x5d15ab | 26 | 0 |
| 42 | 0x5d15c2 | 0x5d15d6 | 1 | 1 |
| 43 | 0x5d15d6 | 0x5d15d6 | 2 | 2 |
| 44 | 0x5d15e0 | 0x5d15f2 | 1 | 2 |
| 45 | 0x5d1698 | 0x5d169a | 1 | 1 |
| 46 | 0x5d15f8 | 0x5d160e | 1 | 2 |
| 47 | 0x5d1628 | 0x5d162f | 4 | 2 |
| 48 | 0x5d1631 | 0x5d1632 | 1 | 0 |
| 49 | 0x5d1610 | 0x5d1624 | 1 | 1 |
| 50 | 0x5d16a0 | 0x5d16b1 | 2 | 2 |
| 51 | 0x5d16d6 | 0x5d16d8 | 1 | 2 |
| 52 | 0x5d16da | 0x5d16db | 1 | 0 |
| 53 | 0x5d16ed | 0x5d1719 | 1 | 2 |
| 54 | 0x5d171f | 0x5d1730 | 1 | 0 |
| 55 | 0x5d1653 | 0x5d165f | 1 | 0 |
| 56 | 0x5d16b3 | 0x5d16b5 | 1 | 2 |
| 57 | 0x5d16b7 | 0x5d16b8 | 1 | 0 |
| 58 | 0x5d164b | 0x5d165f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar3` | local | 3 |
| `iVar7` | local | 1 |
| `in_AL` | local | 1 |
| `puVar6` | local | 9 |
| `puVar8` | local | 6 |
| `uVar2` | local | 1 |
| `uVar4` | local | 6 |
| `uVar5` | local | 6 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d0f80, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000029c, 4) |
| call_arg | callee: (ram, 0x5d1b80, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d4c40, 8) |
| call_arg | callee: (ram, 0x5d0880, 8) |
| call_arg | callee: (ram, 0x5d3160, 8) |
| call_arg | callee: (ram, 0x5d33c0, 8) |
| call_arg | callee: (ram, 0x5d34c0, 8) |
| call_arg | callee: (ram, 0x5d3540, 8) |
| call_arg | callee: (ram, 0x5d3620, 8) |
| call_arg | callee: (ram, 0x5d5860, 8) |
| call_arg | callee: (ram, 0x5d2e60, 8) |
| call_arg | callee: (ram, 0x5d3a60, 8) |
| call_arg | callee: (ram, 0x5d38c0, 8) |
| call_arg | callee: (ram, 0x5d3ac0, 8) |
| call_arg | callee: (ram, 0x5d3b40, 8) |
| call_arg | callee: (ram, 0x5d3c70, 8) |
| call_arg | callee: (ram, 0x5d29a0, 8) |
| call_arg | callee: (ram, 0x5d3cd0, 8) |
| call_arg | callee: (ram, 0x5d3d60, 8) |
| call_arg | callee: (ram, 0x5d5420, 8) |
| call_arg | callee: (ram, 0x5d3de0, 8) |
| call_arg | callee: (ram, 0x5d5530, 8) |
| call_arg | callee: (ram, 0x5d5570, 8) |
| call_arg | callee: (ram, 0x5d5970, 8) |
| call_arg | callee: (ram, 0x5d3ee0, 8) |
| call_arg | callee: (ram, 0x5d4300, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005d15b0["FUN_005d15b0"]
    thunk_FUN_005d15b0_caller["thunk_FUN_005d15b0"]
    thunk_FUN_005d15b0_caller --> FUN_005d15b0
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d15b0 -->|"call"| FUN_005d1270_callee
    FUN_005d0f80_callee["FUN_005d0f80"]
    FUN_005d15b0 -->|"call"| FUN_005d0f80_callee
    FUN_005d1b80_callee["FUN_005d1b80"]
    FUN_005d15b0 -->|"call"| FUN_005d1b80_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d15b0 -->|"call"| FUN_005d1270_callee
    FUN_005d4c40_callee["FUN_005d4c40"]
    FUN_005d15b0 -->|"call"| FUN_005d4c40_callee
    FUN_005d0880_callee["FUN_005d0880"]
    FUN_005d15b0 -->|"call"| FUN_005d0880_callee
    FUN_005d3160_callee["FUN_005d3160"]
    FUN_005d15b0 -->|"call"| FUN_005d3160_callee
    FUN_005d33c0_callee["FUN_005d33c0"]
    FUN_005d15b0 -->|"call"| FUN_005d33c0_callee
    FUN_005d34c0_callee["FUN_005d34c0"]
    FUN_005d15b0 -->|"call"| FUN_005d34c0_callee
    FUN_005d3540_callee["FUN_005d3540"]
    FUN_005d15b0 -->|"call"| FUN_005d3540_callee
    FUN_005d3620_callee["FUN_005d3620"]
    FUN_005d15b0 -->|"call"| FUN_005d3620_callee
    FUN_005d5860_callee["FUN_005d5860"]
    FUN_005d15b0 -->|"call"| FUN_005d5860_callee
    FUN_005d2e60_callee["FUN_005d2e60"]
    FUN_005d15b0 -->|"call"| FUN_005d2e60_callee
    FUN_005d3a60_callee["FUN_005d3a60"]
    FUN_005d15b0 -->|"call"| FUN_005d3a60_callee
    FUN_005d38c0_callee["FUN_005d38c0"]
    FUN_005d15b0 -->|"call"| FUN_005d38c0_callee
    FUN_005d3ac0_callee["FUN_005d3ac0"]
    FUN_005d15b0 -->|"call"| FUN_005d3ac0_callee
    FUN_005d3b40_callee["FUN_005d3b40"]
    FUN_005d15b0 -->|"call"| FUN_005d3b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_005d15b0` | `—` | `0x4012c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d1444` | No | No |  |
| `FUN_005d0f80` | `—` | `0x5d0f80` | `0x5d145e` | No | No |  |
| `FUN_005d1b80` | `—` | `0x5d1b80` | `0x5d14ae` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d14bd` | No | No |  |
| `FUN_005d4c40` | `—` | `0x5d4c40` | `0x5d14d5` | No | No |  |
| `FUN_005d0880` | `—` | `0x5d0880` | `0x5d14df` | No | No |  |
| `FUN_005d3160` | `—` | `0x5d3160` | `0x5d14e9` | No | No |  |
| `FUN_005d33c0` | `—` | `0x5d33c0` | `0x5d14f3` | No | No |  |
| `FUN_005d34c0` | `—` | `0x5d34c0` | `0x5d1502` | No | No |  |
| `FUN_005d3540` | `—` | `0x5d3540` | `0x5d150c` | No | No |  |
| `FUN_005d3620` | `—` | `0x5d3620` | `0x5d1516` | No | No |  |
| `FUN_005d5860` | `—` | `0x5d5860` | `0x5d1520` | No | No |  |
| `FUN_005d2e60` | `—` | `0x5d2e60` | `0x5d152a` | No | No |  |
| `FUN_005d3a60` | `—` | `0x5d3a60` | `0x5d1531` | No | No |  |
| `FUN_005d38c0` | `—` | `0x5d38c0` | `0x5d1538` | No | No |  |
| `FUN_005d3ac0` | `—` | `0x5d3ac0` | `0x5d1552` | No | No |  |
| `FUN_005d3b40` | `—` | `0x5d3b40` | `0x5d1559` | No | No |  |
| `FUN_005d3c70` | `—` | `0x5d3c70` | `0x5d1560` | No | No |  |
| `FUN_005d29a0` | `—` | `0x5d29a0` | `0x5d1567` | No | No |  |
| `FUN_005d3cd0` | `—` | `0x5d3cd0` | `0x5d156e` | No | No |  |
| `FUN_005d3d60` | `—` | `0x5d3d60` | `0x5d1575` | No | No |  |
| `FUN_005d5420` | `—` | `0x5d5420` | `0x5d157c` | No | No |  |
| `FUN_005d3de0` | `—` | `0x5d3de0` | `0x5d1583` | No | No |  |
| `FUN_005d5530` | `—` | `0x5d5530` | `0x5d158a` | No | No |  |
| `FUN_005d5570` | `—` | `0x5d5570` | `0x5d1591` | No | No |  |
| `FUN_005d5970` | `—` | `0x5d5970` | `0x5d1598` | No | No |  |
| `FUN_005d3ee0` | `—` | `0x5d3ee0` | `0x5d159f` | No | No |  |
| `FUN_005d4300` | `—` | `0x5d4300` | `0x5d15a6` | No | No |  |
| `thunk_FUN_005d15b0` | `—` | `0x4012c6` | `0x5d15ab` | No | Yes | FUN_005d15b0 |
| `FUN_005d0f80` | `—` | `0x5d0f80` | `0x5d1604` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d1632` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d164b` | No | Yes | _fclose |
| `_free` | `—` | `0x8213ae` | `0x5d166a` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1683` | No | Yes | _fclose |
| `FUN_005d0f80` | `—` | `0x5d0f80` | `0x5d16a2` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d16b8` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x5d16db` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d16f3` | No | Yes | _fclose |
| `_strncpy` | `—` | `0x821f40` | `0x5d170f` | No | No |  |
| `thunk_FUN_00541dd0` | `—` | `0x541e50` | `0x5d171f` | No | Yes | FUN_00541dd0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4012cb` | thunk_FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
