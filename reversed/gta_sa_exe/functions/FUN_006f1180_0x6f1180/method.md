# Function: `FUN_006f1180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f1180` |
| **Signature** | `undefined FUN_006f1180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x6f1180\n0x6f1293"]
    BB1["Block 1\n0x6f1295\n0x6f129b"]
    BB2["Block 2\n0x6f12a0\n0x6f12b1"]
    BB3["Block 3\n0x6f12b3\n0x6f12b9"]
    BB4["Block 4\n0x6f12c0\n0x6f12c9"]
    BB5["Block 5\n0x6f12cb\n0x6f130b"]
    BB6["Block 6\n0x6f130d\n0x6f1318"]
    BB7["Block 7\n0x6f131b\n0x6f1324"]
    BB8["Block 8\n0x6f1326\n0x6f1366"]
    BB9["Block 9\n0x6f1368\n0x6f1385"]
    BB10["Block 10\n0x6f1388\n0x6f138b"]
    BB11["Block 11\n0x6f13a4\n0x6f13aa"]
    BB12["Block 12\n0x6f13b0\n0x6f13b8"]
    BB13["Block 13\n0x6f13be\n0x6f1482"]
    BB14["Block 14\n0x6f1487\n0x6f148f"]
    BB15["Block 15\n0x6f1491\n0x6f1495"]
    BB16["Block 16\n0x6f1497\n0x6f149b"]
    BB17["Block 17\n0x6f149d\n0x6f14a5"]
    BB18["Block 18\n0x6f14a7\n0x6f14c1"]
    BB19["Block 19\n0x6f14c3\n0x6f14e1"]
    BB20["Block 20\n0x6f14e4\n0x6f14f6"]
    BB21["Block 21\n0x6f14fc\n0x6f15a1"]
    BB22["Block 22\n0x6f15a5\n0x6f15aa"]
    BB23["Block 23\n0x6f15b4\n0x6f15b4"]
    BB24["Block 24\n0x6f15ac\n0x6f15b2"]
    BB25["Block 25\n0x6f15b6\n0x6f15bb"]
    BB26["Block 26\n0x6f15c1\n0x6f15c3"]
    BB27["Block 27\n0x6f15c9\n0x6f15cd"]
    BB28["Block 28\n0x6f15cf\n0x6f162a"]
    BB29["Block 29\n0x6f162c\n0x6f1640"]
    BB30["Block 30\n0x6f1645\n0x6f164a"]
    BB31["Block 31\n0x6f1650\n0x6f1656"]
    BB32["Block 32\n0x6f1672\n0x6f167a"]
    BB33["Block 33\n0x6f167c\n0x6f167f"]
    BB34["Block 34\n0x6f1684\n0x6f16d5"]
    BB35["Block 35\n0x6f16d7\n0x6f16e1"]
    BB36["Block 36\n0x6f16e7\n0x6f16f1"]
    BB37["Block 37\n0x6f1658\n0x6f165f"]
    BB38["Block 38\n0x6f1665\n0x6f166d"]
    BB39["Block 39\n0x6f16f6\n0x6f1705"]
    BB40["Block 40\n0x6f170b\n0x6f176c"]
    BB41["Block 41\n0x6f138d\n0x6f139f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB22
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f1180 | 0x6f1293 | 0 | 2 |
| 1 | 0x6f1295 | 0x6f129b | 1 | 1 |
| 2 | 0x6f12a0 | 0x6f12b1 | 2 | 2 |
| 3 | 0x6f12b3 | 0x6f12b9 | 1 | 1 |
| 4 | 0x6f12c0 | 0x6f12c9 | 3 | 2 |
| 5 | 0x6f12cb | 0x6f130b | 1 | 2 |
| 6 | 0x6f130d | 0x6f1318 | 1 | 1 |
| 7 | 0x6f131b | 0x6f1324 | 3 | 2 |
| 8 | 0x6f1326 | 0x6f1366 | 1 | 2 |
| 9 | 0x6f1368 | 0x6f1385 | 1 | 1 |
| 10 | 0x6f1388 | 0x6f138b | 3 | 2 |
| 11 | 0x6f13a4 | 0x6f13aa | 1 | 2 |
| 12 | 0x6f13b0 | 0x6f13b8 | 1 | 2 |
| 13 | 0x6f13be | 0x6f1482 | 1 | 1 |
| 14 | 0x6f1487 | 0x6f148f | 3 | 2 |
| 15 | 0x6f1491 | 0x6f1495 | 1 | 2 |
| 16 | 0x6f1497 | 0x6f149b | 1 | 2 |
| 17 | 0x6f149d | 0x6f14a5 | 3 | 2 |
| 18 | 0x6f14a7 | 0x6f14c1 | 1 | 2 |
| 19 | 0x6f14c3 | 0x6f14e1 | 1 | 1 |
| 20 | 0x6f14e4 | 0x6f14f6 | 3 | 1 |
| 21 | 0x6f14fc | 0x6f15a1 | 2 | 1 |
| 22 | 0x6f15a5 | 0x6f15aa | 2 | 2 |
| 23 | 0x6f15b4 | 0x6f15b4 | 1 | 1 |
| 24 | 0x6f15ac | 0x6f15b2 | 1 | 1 |
| 25 | 0x6f15b6 | 0x6f15bb | 2 | 2 |
| 26 | 0x6f15c1 | 0x6f15c3 | 1 | 2 |
| 27 | 0x6f15c9 | 0x6f15cd | 1 | 2 |
| 28 | 0x6f15cf | 0x6f162a | 1 | 2 |
| 29 | 0x6f162c | 0x6f1640 | 1 | 1 |
| 30 | 0x6f1645 | 0x6f164a | 4 | 2 |
| 31 | 0x6f1650 | 0x6f1656 | 2 | 2 |
| 32 | 0x6f1672 | 0x6f167a | 1 | 2 |
| 33 | 0x6f167c | 0x6f167f | 1 | 1 |
| 34 | 0x6f1684 | 0x6f16d5 | 2 | 2 |
| 35 | 0x6f16d7 | 0x6f16e1 | 1 | 1 |
| 36 | 0x6f16e7 | 0x6f16f1 | 2 | 1 |
| 37 | 0x6f1658 | 0x6f165f | 1 | 2 |
| 38 | 0x6f1665 | 0x6f166d | 1 | 1 |
| 39 | 0x6f16f6 | 0x6f1705 | 4 | 2 |
| 40 | 0x6f170b | 0x6f176c | 1 | 0 |
| 41 | 0x6f138d | 0x6f139f | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_a8` | local | 50 |
| `fStack_ac` | local | 47 |
| `fStack_b0` | local | 50 |
| `fStack_b4` | local | 48 |
| `fVar1` | local | 5 |
| `iStack_b8` | local | 48 |
| `iVar3` | local | 2 |
| `iVar6` | local | 8 |
| `iVar8` | local | 7 |
| `in_ECX` | local | 1 |
| `piVar5` | local | 3 |
| `piVar7` | local | 3 |
| `puStack_8` | local | 49 |
| `pvStack_3c` | local | 1 |
| `pvStack_c` | local | 49 |
| `sVar2` | local | 1 |
| `uStack_4` | local | 50 |
| `uStack_54` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6480, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x6d2960, 8) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x6d2960, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x6f4040, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59b120, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (ram, 0x7348c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006f1180["FUN_006f1180"]
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006f1180 -->|"call"| FUN_006d6480_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006f1180 -->|"call"| thunk_FUN_00403907_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006f1180 -->|"call"| thunk_FUN_00403907_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006f1180 -->|"call"| thunk_FUN_00403907_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f1180 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006f1180 -->|"call"| thunk_FUN_00403907_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006f1180 -->|"call"| FUN_007f1200_callee
    FUN_006d2960_callee["FUN_006d2960"]
    FUN_006f1180 -->|"call"| FUN_006d2960_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006f1180 -->|"call"| thunk_FUN_00403907_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006f1180 -->|"call"| FUN_007f1200_callee
    FUN_006d2960_callee["FUN_006d2960"]
    FUN_006f1180 -->|"call"| FUN_006d2960_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006f1180 -->|"call"| FUN_0059bd10_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006f1180 -->|"call"| FUN_0059c790_callee
    FUN_006f4040_callee["FUN_006f4040"]
    FUN_006f1180 -->|"call"| FUN_006f4040_callee
    FUN_0059b120_callee["FUN_0059b120"]
    FUN_006f1180 -->|"call"| FUN_0059b120_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006f1180 -->|"call"| FUN_0059bbb0_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006f1180 -->|"call"| thunk_FUN_00403907_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6f119e` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6f11e1` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6f11ff` | No | Yes | FUN_00403907 |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6f121d` | No | Yes | FUN_00403907 |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f1253` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6f12e2` | No | Yes | FUN_00403907 |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6f12fd` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x6f1313` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6f133d` | No | Yes | FUN_00403907 |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6f1358` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x6f1380` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6f13c7` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6f140a` | No | No |  |
| `FUN_006f4040` | `—` | `0x6f4040` | `0x6f142c` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6f1455` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6f1482` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6f14b5` | No | Yes | FUN_00403907 |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6f14ca` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6f14d8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f14de` | Yes | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x6f15dc` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x6f1606` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6f1620` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6f162e` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x6f1638` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x6f1640` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x6f1658` | No | No |  |
| `FUN_004aa390` | `—` | `0x4aa390` | `0x6f1668` | No | No |  |
| `FUN_004aa900` | `—` | `0x4aa900` | `0x6f1672` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6f167f` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x6f1687` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x6f16b1` | No | No |  |
| `FUN_004aa630` | `—` | `0x4aa630` | `0x6f16bd` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6f16f1` | No | No |  |
| `FUN_006dd130` | `—` | `0x6dd130` | `0x6f173b` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6f174f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8721e4` | — | — | DATA | No | Yes |
