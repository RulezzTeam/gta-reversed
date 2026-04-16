# Function: `FUN_006a1460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a1460` |
| **Signature** | `undefined FUN_006a1460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x6a1460\n0x6a148f"]
    BB1["Block 1\n0x6a1491\n0x6a1496"]
    BB2["Block 2\n0x6a1498\n0x6a149d"]
    BB3["Block 3\n0x6a149f\n0x6a14a4"]
    BB4["Block 4\n0x6a14a6\n0x6a14ab"]
    BB5["Block 5\n0x6a14ad\n0x6a14b2"]
    BB6["Block 6\n0x6a14b4\n0x6a14bb"]
    BB7["Block 7\n0x6a14c2\n0x6a14c6"]
    BB8["Block 8\n0x6a1523\n0x6a152b"]
    BB9["Block 9\n0x6a1eab\n0x6a1ec4"]
    BB10["Block 10\n0x6a1531\n0x6a1538"]
    BB11["Block 11\n0x6a1eab\n0x6a1ec4"]
    BB12["Block 12\n0x6a153e\n0x6a1545"]
    BB13["Block 13\n0x6a1eab\n0x6a1ec4"]
    BB14["Block 14\n0x6a154b\n0x6a1558"]
    BB15["Block 15\n0x6a14c8\n0x6a14cf"]
    BB16["Block 16\n0x6a1eab\n0x6a1ec4"]
    BB17["Block 17\n0x6a14d5\n0x6a14e7"]
    BB18["Block 18\n0x6a1eab\n0x6a1ec4"]
    BB19["Block 19\n0x6a14ed\n0x6a14f2"]
    BB20["Block 20\n0x6a14f4\n0x6a14f9"]
    BB21["Block 21\n0x6a14fb\n0x6a1500"]
    BB22["Block 22\n0x6a1502\n0x6a1507"]
    BB23["Block 23\n0x6a1509\n0x6a150e"]
    BB24["Block 24\n0x6a1510\n0x6a1515"]
    BB25["Block 25\n0x6a1517\n0x6a151c"]
    BB26["Block 26\n0x6a1eab\n0x6a1ec4"]
    BB27["Block 27\n0x6a155c\n0x6a1564"]
    BB28["Block 28\n0x6a156a\n0x6a156e"]
    BB29["Block 29\n0x6a1d75\n0x6a1d95"]
    BB30["Block 30\n0x6a1db2\n0x6a1db4"]
    BB31["Block 31\n0x6a1eab\n0x6a1ec4"]
    BB32["Block 32\n0x6a1dba\n0x6a1dd7"]
    BB33["Block 33\n0x6a1e3f\n0x6a1e47"]
    BB34["Block 34\n0x6a1eab\n0x6a1ec4"]
    BB35["Block 35\n0x6a1e49\n0x6a1e97"]
    BB36["Block 36\n0x6a1dd9\n0x6a1e3d"]
    BB37["Block 37\n0x6a1e9f\n0x6a1ec4"]
    BB38["Block 38\n0x6a1574\n0x6a1591"]
    BB39["Block 39\n0x6a1eab\n0x6a1ec4"]
    BB40["Block 40\n0x6a1597\n0x6a15c5"]
    BB41["Block 41\n0x6a15c7\n0x6a15cd"]
    BB42["Block 42\n0x6a15cf\n0x6a15ee"]
    BB43["Block 43\n0x6a15f0\n0x6a1ec4"]
    BB44["Block 44\n0x6a1606\n0x6a1626"]
    BB45["Block 45\n0x6a1648\n0x6a165b"]
    BB46["Block 46\n0x6a165d\n0x6a167a"]
    BB47["Block 47\n0x6a1691\n0x6a16cc"]
    BB48["Block 48\n0x6a16d2\n0x6a170b"]
    BB49["Block 49\n0x6a16ce\n0x6a16d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB39
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB39
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB39
    BB14 -->|"fallthrough"| BB27
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB39
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB39
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB39
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB38
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB39
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 48 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a1460 | 0x6a148f | 0 | 2 |
| 1 | 0x6a1491 | 0x6a1496 | 1 | 2 |
| 2 | 0x6a1498 | 0x6a149d | 1 | 2 |
| 3 | 0x6a149f | 0x6a14a4 | 1 | 2 |
| 4 | 0x6a14a6 | 0x6a14ab | 1 | 2 |
| 5 | 0x6a14ad | 0x6a14b2 | 1 | 2 |
| 6 | 0x6a14b4 | 0x6a14bb | 6 | 1 |
| 7 | 0x6a14c2 | 0x6a14c6 | 2 | 2 |
| 8 | 0x6a1523 | 0x6a152b | 1 | 2 |
| 9 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 10 | 0x6a1531 | 0x6a1538 | 1 | 2 |
| 11 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 12 | 0x6a153e | 0x6a1545 | 1 | 2 |
| 13 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 14 | 0x6a154b | 0x6a1558 | 1 | 1 |
| 15 | 0x6a14c8 | 0x6a14cf | 1 | 2 |
| 16 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 17 | 0x6a14d5 | 0x6a14e7 | 1 | 2 |
| 18 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 19 | 0x6a14ed | 0x6a14f2 | 1 | 2 |
| 20 | 0x6a14f4 | 0x6a14f9 | 1 | 2 |
| 21 | 0x6a14fb | 0x6a1500 | 1 | 2 |
| 22 | 0x6a1502 | 0x6a1507 | 1 | 2 |
| 23 | 0x6a1509 | 0x6a150e | 1 | 2 |
| 24 | 0x6a1510 | 0x6a1515 | 1 | 2 |
| 25 | 0x6a1517 | 0x6a151c | 1 | 2 |
| 26 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 27 | 0x6a155c | 0x6a1564 | 8 | 2 |
| 28 | 0x6a156a | 0x6a156e | 1 | 2 |
| 29 | 0x6a1d75 | 0x6a1d95 | 2 | 2 |
| 30 | 0x6a1db2 | 0x6a1db4 | 1 | 2 |
| 31 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 32 | 0x6a1dba | 0x6a1dd7 | 1 | 2 |
| 33 | 0x6a1e3f | 0x6a1e47 | 1 | 2 |
| 34 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 35 | 0x6a1e49 | 0x6a1e97 | 1 | 1 |
| 36 | 0x6a1dd9 | 0x6a1e3d | 1 | 1 |
| 37 | 0x6a1e9f | 0x6a1ec4 | 3 | 0 |
| 38 | 0x6a1574 | 0x6a1591 | 1 | 2 |
| 39 | 0x6a1eab | 0x6a1ec4 | 1 | 0 |
| 40 | 0x6a1597 | 0x6a15c5 | 1 | 2 |
| 41 | 0x6a15c7 | 0x6a15cd | 1 | 2 |
| 42 | 0x6a15cf | 0x6a15ee | 1 | 2 |
| 43 | 0x6a15f0 | 0x6a1ec4 | 2 | 0 |
| 44 | 0x6a1606 | 0x6a1626 | 2 | 2 |
| 45 | 0x6a1648 | 0x6a165b | 1 | 2 |
| 46 | 0x6a165d | 0x6a167a | 1 | 1 |
| 47 | 0x6a1691 | 0x6a16cc | 2 | 2 |
| 48 | 0x6a16d2 | 0x6a170b | 1 | 1 |
| 49 | 0x6a16ce | 0x6a16d0 | 1 | 1 |
| 50 | 0x6a170d | 0x6a1722 | 2 | 2 |
| 51 | 0x6a1628 | 0x6a1643 | 1 | 1 |
| 52 | 0x6a1724 | 0x6a1724 | 2 | 1 |
| 53 | 0x6a172b | 0x6a174a | 2 | 2 |
| 54 | 0x6a174c | 0x6a1752 | 1 | 2 |
| 55 | 0x6a179c | 0x6a17a0 | 2 | 2 |
| 56 | 0x6a17a2 | 0x6a17a9 | 1 | 2 |
| 57 | 0x6a17ab | 0x6a17b1 | 1 | 2 |
| 58 | 0x6a17b3 | 0x6a17ea | 1 | 1 |
| 59 | 0x6a17ef | 0x6a17f3 | 3 | 2 |
| 60 | 0x6a17f5 | 0x6a17fb | 1 | 2 |
| 61 | 0x6a17fd | 0x6a1840 | 1 | 1 |
| 62 | 0x6a1845 | 0x6a1849 | 2 | 2 |
| 63 | 0x6a184b | 0x6a1851 | 1 | 2 |
| 64 | 0x6a186d | 0x6a1871 | 2 | 2 |
| 65 | 0x6a1873 | 0x6a1879 | 1 | 2 |
| 66 | 0x6a187b | 0x6a18c2 | 1 | 1 |
| 67 | 0x6a1853 | 0x6a1868 | 1 | 1 |
| 68 | 0x6a1754 | 0x6a1763 | 1 | 1 |
| 69 | 0x6a1769 | 0x6a1797 | 2 | 1 |
| 70 | 0x6a18d2 | 0x6a18e8 | 6 | 2 |
| 71 | 0x6a18ee | 0x6a18ee | 1 | 1 |
| 72 | 0x6a18f0 | 0x6a18f8 | 2 | 2 |
| 73 | 0x6a18fe | 0x6a19c7 | 1 | 2 |
| 74 | 0x6a19d3 | 0x6a19e0 | 1 | 2 |
| 75 | 0x6a19e2 | 0x6a19e6 | 1 | 1 |
| 76 | 0x6a19ea | 0x6a1ab8 | 3 | 2 |
| 77 | 0x6a1ac4 | 0x6a1ad1 | 1 | 2 |
| 78 | 0x6a1ad3 | 0x6a1ad7 | 1 | 1 |
| 79 | 0x6a1adb | 0x6a1b9d | 3 | 2 |
| 80 | 0x6a1ba9 | 0x6a1bb6 | 1 | 2 |
| 81 | 0x6a1bb8 | 0x6a1bbc | 1 | 1 |
| 82 | 0x6a1bc0 | 0x6a1bc7 | 4 | 2 |
| 83 | 0x6a1bcd | 0x6a1bd0 | 2 | 2 |
| 84 | 0x6a1bd2 | 0x6a1bd8 | 1 | 2 |
| 85 | 0x6a1be0 | 0x6a1bff | 2 | 2 |
| 86 | 0x6a1c01 | 0x6a1c06 | 3 | 2 |
| 87 | 0x6a1c0c | 0x6a1c0f | 1 | 1 |
| 88 | 0x6a1c11 | 0x6a1c16 | 2 | 2 |
| 89 | 0x6a1c1c | 0x6a1cac | 1 | 2 |
| 90 | 0x6a1cb4 | 0x6a1cc7 | 1 | 2 |
| 91 | 0x6a1cc9 | 0x6a1ccd | 1 | 1 |
| 92 | 0x6a1cd1 | 0x6a1cda | 4 | 2 |
| 93 | 0x6a1ce0 | 0x6a1cf4 | 2 | 2 |
| 94 | 0x6a1cf6 | 0x6a1d1e | 1 | 1 |
| 95 | 0x6a1d21 | 0x6a1d2d | 2 | 2 |
| 96 | 0x6a1d2f | 0x6a1d51 | 1 | 1 |
| 97 | 0x6a1d54 | 0x6a1ec4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `fStack_7c` | local | 43 |
| `fStack_80` | local | 43 |
| `fStack_84` | local | 43 |
| `fStack_88` | local | 43 |
| `fStack_8c` | local | 43 |
| `fStack_90` | local | 43 |
| `fStack_94` | local | 43 |
| `fStack_98` | local | 43 |
| `fStack_9c` | local | 43 |
| `fStack_a0` | local | 43 |
| `fStack_a4` | local | 43 |
| `fStack_a8` | local | 43 |
| `fStack_ac` | local | 44 |
| `fStack_b0` | local | 44 |
| `fStack_b4` | local | 44 |
| `fStack_bc` | local | 48 |
| `fStack_c0` | local | 48 |
| `fStack_c4` | local | 48 |
| `fStack_c8` | local | 45 |
| `fStack_cc` | local | 45 |
| `fStack_d0` | local | 45 |
| `fStack_d4` | local | 6 |
| `fStack_d8` | local | 6 |
| `fStack_dc` | local | 6 |
| `fStack_e0` | local | 9 |
| `fStack_e8` | local | 21 |
| `fVar4` | local | 15 |
| `fVar5` | local | 8 |
| `iVar1` | local | 1 |
| `iVar13` | local | 4 |
| `iVar14` | local | 12 |
| `iVar15` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfStack_b8` | local | 52 |
| `pfVar11` | local | 5 |
| `pfVar12` | local | 1 |
| `psVar3` | local | 1 |
| `puStack_8` | local | 51 |
| `pvStack_c` | local | 52 |
| `pvVar6` | local | 1 |
| `sVar8` | local | 13 |
| `uStack_34` | local | 26 |
| `uStack_38` | local | 26 |
| `uStack_4` | local | 49 |
| `uVar10` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x6df3d0, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59b060, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x536e90, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x536e90, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x536e90, 8) |
| call_arg | callee: (ram, 0x411660, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a1460["FUN_006a1460"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006a1460
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006a1460 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006a1460 -->|"call"| FUN_00609560_callee
    FUN_006df3d0_callee["FUN_006df3d0"]
    FUN_006a1460 -->|"call"| FUN_006df3d0_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a1460 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a1460 -->|"call"| FUN_00821b40_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a1460 -->|"call"| FUN_0053fc10_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a1460 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a1460 -->|"call"| FUN_00821b40_callee
    FUN_0053fc10_callee["FUN_0053fc10"]
    FUN_006a1460 -->|"call"| FUN_0053fc10_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006a1460 -->|"call"| FUN_00821b40_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_006a1460 -->|"call"| FUN_0059b060_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_006a1460 -->|"call"| FUN_0059b060_callee
    FUN_0059b060_callee["FUN_0059b060"]
    FUN_006a1460 -->|"call"| FUN_0059b060_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_006a1460 -->|"call"| FUN_0059af40_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_006a1460 -->|"call"| FUN_00411590_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006a1460 -->|"call"| FUN_0059c890_callee
    FUN_00536e90_callee["FUN_00536e90"]
    FUN_006a1460 -->|"call"| FUN_00536e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6a1531` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6a1551` | No | No |  |
| `FUN_006df3d0` | `—` | `0x6df3d0` | `0x6a158a` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a15d1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a163e` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a165f` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a169d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a16bb` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a16de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a16fc` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6a1774` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6a17d3` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6a181d` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6a189d` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x6a1914` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a195b` | No | No |  |
| `FUN_00536e90` | `—` | `0x536e90` | `0x6a19b2` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x6a1a01` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a1a4b` | No | No |  |
| `FUN_00536e90` | `—` | `0x536e90` | `0x6a1aa3` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x6a1af2` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a1b30` | No | No |  |
| `FUN_00536e90` | `—` | `0x536e90` | `0x6a1b88` | No | No |  |
| `FUN_00411660` | `—` | `0x411660` | `0x6a1bf0` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6a1c57` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a1d68` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a1dbc` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a1de4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a1e06` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6a1e38` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6a1e55` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a1e78` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6a1e97` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a1e9f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2016` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474ecb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
