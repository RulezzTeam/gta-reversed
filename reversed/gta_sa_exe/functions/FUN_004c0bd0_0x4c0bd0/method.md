# Function: `FUN_004c0bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c0bd0` |
| **Signature** | `undefined FUN_004c0bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 176

```mermaid
flowchart TD
    BB0["Block 0\n0x4c0bd0\n0x4c0bf8"]
    BB1["Block 1\n0x4c0bfe\n0x4c0c09"]
    BB2["Block 2\n0x4c0c0f\n0x4c0c2b"]
    BB3["Block 3\n0x4c0c32\n0x4c0c32"]
    BB4["Block 4\n0x4c0c2d\n0x4c0c30"]
    BB5["Block 5\n0x4c0c35\n0x4c0c3a"]
    BB6["Block 6\n0x4c0c41\n0x4c0c41"]
    BB7["Block 7\n0x4c0c3c\n0x4c0c3f"]
    BB8["Block 8\n0x4c0c44\n0x4c0caa"]
    BB9["Block 9\n0x4c0cb1\n0x4c0cb1"]
    BB10["Block 10\n0x4c0cac\n0x4c0caf"]
    BB11["Block 11\n0x4c0cb4\n0x4c0ccd"]
    BB12["Block 12\n0x4c0cd4\n0x4c0cd4"]
    BB13["Block 13\n0x4c0ccf\n0x4c0cd2"]
    BB14["Block 14\n0x4c0cd7\n0x4c0db7"]
    BB15["Block 15\n0x4c0db9\n0x4c0db9"]
    BB16["Block 16\n0x4c0dbd\n0x4c0dd8"]
    BB17["Block 17\n0x4c0ddf\n0x4c0ddf"]
    BB18["Block 18\n0x4c0dda\n0x4c0ddd"]
    BB19["Block 19\n0x4c0de2\n0x4c0e28"]
    BB20["Block 20\n0x4c0e2e\n0x4c0e41"]
    BB21["Block 21\n0x4c0e47\n0x4c0e5e"]
    BB22["Block 22\n0x4c0e64\n0x4c0e78"]
    BB23["Block 23\n0x4c0e7e\n0x4c0e8b"]
    BB24["Block 24\n0x4c0e91\n0x4c0edb"]
    BB25["Block 25\n0x4c0edd\n0x4c0ee0"]
    BB26["Block 26\n0x4c0ee2\n0x4c0ee5"]
    BB27["Block 27\n0x4c0ee7\n0x4c0eea"]
    BB28["Block 28\n0x4c0eec\n0x4c0eef"]
    BB29["Block 29\n0x4c0ef5\n0x4c0f10"]
    BB30["Block 30\n0x4c0f21\n0x4c0f26"]
    BB31["Block 31\n0x4c0f12\n0x4c0f1c"]
    BB32["Block 32\n0x4c0f2b\n0x4c0f4c"]
    BB33["Block 33\n0x4c1265\n0x4c1269"]
    BB34["Block 34\n0x4c126f\n0x4c1278"]
    BB35["Block 35\n0x4c127e\n0x4c1289"]
    BB36["Block 36\n0x4c128b\n0x4c128b"]
    BB37["Block 37\n0x4c128e\n0x4c1296"]
    BB38["Block 38\n0x4c129c\n0x4c129e"]
    BB39["Block 39\n0x4c12a0\n0x4c12a8"]
    BB40["Block 40\n0x4c12ae\n0x4c12c0"]
    BB41["Block 41\n0x4c12c2\n0x4c12cb"]
    BB42["Block 42\n0x4c132a\n0x4c132d"]
    BB43["Block 43\n0x4c145c\n0x4c1461"]
    BB44["Block 44\n0x4c1534\n0x4c1539"]
    BB45["Block 45\n0x4c153b\n0x4c1567"]
    BB46["Block 46\n0x4c1467\n0x4c1471"]
    BB47["Block 47\n0x4c1473\n0x4c1473"]
    BB48["Block 48\n0x4c1476\n0x4c147e"]
    BB49["Block 49\n0x4c1480\n0x4c1480"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 65 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c0bd0 | 0x4c0bf8 | 0 | 2 |
| 1 | 0x4c0bfe | 0x4c0c09 | 1 | 2 |
| 2 | 0x4c0c0f | 0x4c0c2b | 1 | 2 |
| 3 | 0x4c0c32 | 0x4c0c32 | 1 | 1 |
| 4 | 0x4c0c2d | 0x4c0c30 | 1 | 1 |
| 5 | 0x4c0c35 | 0x4c0c3a | 2 | 2 |
| 6 | 0x4c0c41 | 0x4c0c41 | 1 | 1 |
| 7 | 0x4c0c3c | 0x4c0c3f | 1 | 1 |
| 8 | 0x4c0c44 | 0x4c0caa | 2 | 2 |
| 9 | 0x4c0cb1 | 0x4c0cb1 | 1 | 1 |
| 10 | 0x4c0cac | 0x4c0caf | 1 | 1 |
| 11 | 0x4c0cb4 | 0x4c0ccd | 2 | 2 |
| 12 | 0x4c0cd4 | 0x4c0cd4 | 1 | 1 |
| 13 | 0x4c0ccf | 0x4c0cd2 | 1 | 1 |
| 14 | 0x4c0cd7 | 0x4c0db7 | 2 | 2 |
| 15 | 0x4c0db9 | 0x4c0db9 | 1 | 1 |
| 16 | 0x4c0dbd | 0x4c0dd8 | 2 | 2 |
| 17 | 0x4c0ddf | 0x4c0ddf | 1 | 1 |
| 18 | 0x4c0dda | 0x4c0ddd | 1 | 1 |
| 19 | 0x4c0de2 | 0x4c0e28 | 2 | 2 |
| 20 | 0x4c0e2e | 0x4c0e41 | 1 | 2 |
| 21 | 0x4c0e47 | 0x4c0e5e | 1 | 2 |
| 22 | 0x4c0e64 | 0x4c0e78 | 1 | 2 |
| 23 | 0x4c0e7e | 0x4c0e8b | 1 | 2 |
| 24 | 0x4c0e91 | 0x4c0edb | 1 | 2 |
| 25 | 0x4c0edd | 0x4c0ee0 | 1 | 2 |
| 26 | 0x4c0ee2 | 0x4c0ee5 | 1 | 2 |
| 27 | 0x4c0ee7 | 0x4c0eea | 1 | 2 |
| 28 | 0x4c0eec | 0x4c0eef | 1 | 2 |
| 29 | 0x4c0ef5 | 0x4c0f10 | 5 | 2 |
| 30 | 0x4c0f21 | 0x4c0f26 | 1 | 1 |
| 31 | 0x4c0f12 | 0x4c0f1c | 1 | 1 |
| 32 | 0x4c0f2b | 0x4c0f4c | 1 | 2 |
| 33 | 0x4c1265 | 0x4c1269 | 1 | 2 |
| 34 | 0x4c126f | 0x4c1278 | 1 | 2 |
| 35 | 0x4c127e | 0x4c1289 | 1 | 2 |
| 36 | 0x4c128b | 0x4c128b | 1 | 1 |
| 37 | 0x4c128e | 0x4c1296 | 2 | 2 |
| 38 | 0x4c129c | 0x4c129e | 1 | 2 |
| 39 | 0x4c12a0 | 0x4c12a8 | 1 | 2 |
| 40 | 0x4c12ae | 0x4c12c0 | 2 | 2 |
| 41 | 0x4c12c2 | 0x4c12cb | 1 | 2 |
| 42 | 0x4c132a | 0x4c132d | 2 | 2 |
| 43 | 0x4c145c | 0x4c1461 | 1 | 2 |
| 44 | 0x4c1534 | 0x4c1539 | 1 | 2 |
| 45 | 0x4c153b | 0x4c1567 | 1 | 1 |
| 46 | 0x4c1467 | 0x4c1471 | 1 | 2 |
| 47 | 0x4c1473 | 0x4c1473 | 1 | 1 |
| 48 | 0x4c1476 | 0x4c147e | 2 | 2 |
| 49 | 0x4c1480 | 0x4c1480 | 1 | 1 |
| 50 | 0x4c1483 | 0x4c148b | 2 | 2 |
| 51 | 0x4c14f1 | 0x4c14f4 | 1 | 1 |
| 52 | 0x4c148d | 0x4c1490 | 1 | 1 |
| 53 | 0x4c1493 | 0x4c14d3 | 2 | 2 |
| 54 | 0x4c14f6 | 0x4c14f6 | 1 | 1 |
| 55 | 0x4c14d5 | 0x4c14ef | 1 | 1 |
| 56 | 0x4c14f8 | 0x4c1532 | 2 | 1 |
| 57 | 0x4c1333 | 0x4c134e | 1 | 2 |
| 58 | 0x4c135b | 0x4c135b | 1 | 1 |
| 59 | 0x4c1350 | 0x4c1359 | 1 | 1 |
| 60 | 0x4c135d | 0x4c1375 | 2 | 2 |
| 61 | 0x4c1377 | 0x4c1377 | 1 | 1 |
| 62 | 0x4c137a | 0x4c1382 | 2 | 2 |
| 63 | 0x4c1384 | 0x4c1384 | 1 | 1 |
| 64 | 0x4c1387 | 0x4c138f | 2 | 2 |
| 65 | 0x4c13f5 | 0x4c13f8 | 1 | 1 |
| 66 | 0x4c1391 | 0x4c1394 | 1 | 1 |
| 67 | 0x4c1397 | 0x4c13d7 | 2 | 2 |
| 68 | 0x4c13fa | 0x4c13fa | 1 | 1 |
| 69 | 0x4c13d9 | 0x4c13f3 | 1 | 1 |
| 70 | 0x4c13fc | 0x4c1429 | 2 | 2 |
| 71 | 0x4c1446 | 0x4c1457 | 1 | 1 |
| 72 | 0x4c142b | 0x4c1441 | 1 | 1 |
| 73 | 0x4c12cd | 0x4c12fc | 1 | 2 |
| 74 | 0x4c1302 | 0x4c1325 | 1 | 1 |
| 75 | 0x4c0f52 | 0x4c0f8a | 1 | 2 |
| 76 | 0x4c1070 | 0x4c107b | 1 | 2 |
| 77 | 0x4c1081 | 0x4c109f | 1 | 1 |
| 78 | 0x4c0f90 | 0x4c0fa9 | 1 | 1 |
| 79 | 0x4c0faf | 0x4c0fb1 | 2 | 2 |
| 80 | 0x4c11c7 | 0x4c11d2 | 1 | 2 |
| 81 | 0x4c11d4 | 0x4c11dc | 1 | 2 |
| 82 | 0x4c11de | 0x4c11e5 | 1 | 1 |
| 83 | 0x4c11ea | 0x4c11f3 | 2 | 2 |
| 84 | 0x4c11f5 | 0x4c1203 | 1 | 1 |
| 85 | 0x4c122b | 0x4c1246 | 1 | 2 |
| 86 | 0x4c124c | 0x4c1260 | 1 | 1 |
| 87 | 0x4c0fb7 | 0x4c0fcc | 1 | 2 |
| 88 | 0x4c10d4 | 0x4c10dd | 1 | 2 |
| 89 | 0x4c118d | 0x4c11a8 | 1 | 2 |
| 90 | 0x4c11ae | 0x4c11c2 | 1 | 1 |
| 91 | 0x4c10e3 | 0x4c10ed | 1 | 2 |
| 92 | 0x4c10ef | 0x4c10ef | 1 | 1 |
| 93 | 0x4c10f2 | 0x4c10fa | 2 | 2 |
| 94 | 0x4c10fc | 0x4c10fc | 1 | 1 |
| 95 | 0x4c10ff | 0x4c1107 | 2 | 2 |
| 96 | 0x4c1188 | 0x4c118b | 1 | 1 |
| 97 | 0x4c1109 | 0x4c110c | 1 | 1 |
| 98 | 0x4c110f | 0x4c116e | 2 | 2 |
| 99 | 0x4c1174 | 0x4c1183 | 1 | 1 |
| 100 | 0x4c0fd2 | 0x4c0fe5 | 1 | 2 |
| 101 | 0x4c10b6 | 0x4c10cf | 1 | 1 |
| 102 | 0x4c120e | 0x4c1210 | 2 | 2 |
| 103 | 0x4c1216 | 0x4c1226 | 1 | 1 |
| 104 | 0x4c0feb | 0x4c0ff5 | 1 | 2 |
| 105 | 0x4c0ff7 | 0x4c0ff7 | 1 | 1 |
| 106 | 0x4c0ffa | 0x4c1002 | 2 | 2 |
| 107 | 0x4c1004 | 0x4c1004 | 1 | 1 |
| 108 | 0x4c1007 | 0x4c100f | 2 | 2 |
| 109 | 0x4c10a4 | 0x4c10a7 | 1 | 1 |
| 110 | 0x4c1015 | 0x4c1018 | 1 | 1 |
| 111 | 0x4c101b | 0x4c105f | 2 | 2 |
| 112 | 0x4c1061 | 0x4c106b | 1 | 1 |
| 113 | 0x4c10ac | 0x4c10b1 | 6 | 1 |
| 114 | 0x4c1571 | 0x4c1571 | 27 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar14` | local | 2 |
| `fStack_50` | local | 6 |
| `fStack_54` | local | 6 |
| `fStack_58` | local | 6 |
| `fStack_5c` | local | 6 |
| `fStack_60` | local | 6 |
| `fStack_64` | local | 6 |
| `fStack_68` | local | 6 |
| `fStack_6c` | local | 6 |
| `fStack_70` | local | 6 |
| `fStack_74` | local | 6 |
| `fStack_78` | local | 6 |
| `fStack_7c` | local | 6 |
| `fStack_8c` | local | 55 |
| `fStack_90` | local | 55 |
| `fStack_94` | local | 55 |
| `fStack_98` | local | 55 |
| `fStack_9c` | local | 55 |
| `fStack_a0` | local | 55 |
| `fStack_a4` | local | 55 |
| `fStack_a8` | local | 55 |
| `fStack_ac` | local | 55 |
| `fStack_b0` | local | 55 |
| `fStack_b4` | local | 3 |
| `fStack_b8` | local | 3 |
| `fStack_c4` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar12` | local | 4 |
| `fVar13` | local | 2 |
| `fVar2` | local | 1 |
| `fVar24` | local | 9 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar11` | local | 4 |
| `iVar16` | local | 14 |
| `iVar18` | local | 39 |
| `iVar19` | local | 18 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar15` | local | 4 |
| `pfVar21` | local | 9 |
| `piVar22` | local | 3 |
| `puStack_8` | local | 59 |
| `puVar17` | local | 12 |
| `puVar23` | local | 12 |
| `pvStack_c` | local | 59 |
| `uStack_4` | local | 73 |
| `uVar20` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x403d60, 8) |
| call_arg | callee: (ram, 0x5f3650, 8) |
| call_arg | callee: (ram, 0x5f3660, 8) |
| call_arg | callee: (ram, 0x5f3730, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x60a040, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x690b80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x43e0c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e970, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c0bd0["FUN_004c0bd0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c0bd0
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_004c0bd0 -->|"call"| FUN_00403d60_callee
    FUN_00403d60_callee["FUN_00403d60"]
    FUN_004c0bd0 -->|"call"| FUN_00403d60_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_004c0bd0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f3660_callee["FUN_005f3660"]
    FUN_004c0bd0 -->|"call"| FUN_005f3660_callee
    FUN_005f3730_callee["FUN_005f3730"]
    FUN_004c0bd0 -->|"call"| FUN_005f3730_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c0bd0 -->|"call"| FUN_005df8f0_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_004c0bd0 -->|"call"| FUN_006181a0_callee
    FUN_0060a040_callee["FUN_0060a040"]
    FUN_004c0bd0 -->|"call"| FUN_0060a040_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_004c0bd0 -->|"call"| FUN_00618970_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c0bd0 -->|"call"| FUN_0061a5a0_callee
    FUN_00690b80_callee["FUN_00690b80"]
    FUN_004c0bd0 -->|"call"| FUN_00690b80_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_004c0bd0 -->|"call"| FUN_0041bd90_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_004c0bd0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_004c0bd0 -->|"call"| FUN_0053cb50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c0bd0 -->|"call"| FUN_0061a5a0_callee
    FUN_00690b80_callee["FUN_00690b80"]
    FUN_004c0bd0 -->|"call"| FUN_00690b80_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c0bd0 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403d60` | `—` | `0x403d60` | `0x4c0c88` | No | No |  |
| `FUN_00403d60` | `—` | `0x403d60` | `0x4c0c9e` | No | No |  |
| `thunk_FUN_00403aa0` | `—` | `0x5f3650` | `0x4c0cbe` | No | Yes | FUN_00403aa0 |
| `FUN_005f3660` | `—` | `0x5f3660` | `0x4c0cec` | No | No |  |
| `FUN_005f3730` | `—` | `0x5f3730` | `0x4c0cfa` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c0e21` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x4c0e84` | No | No |  |
| `FUN_0060a040` | `—` | `0x60a040` | `0x4c0e95` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4c0ec1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c0ef7` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4c0f14` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x4c0f59` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4c1029` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4c1037` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1046` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4c1063` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c10b8` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4c111d` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4c112b` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x4c114e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1155` | No | No |  |
| `thunk_FUN_01566240` | `—` | `0x48e970` | `0x4c117b` | No | Yes | FUN_01566240 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c118f` | No | No |  |
| `FUN_006536b0` | `—` | `0x6536b0` | `0x4c11ba` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c11f7` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x4c121e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c122d` | No | No |  |
| `FUN_006536b0` | `—` | `0x6536b0` | `0x4c1258` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c12a2` | Yes | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c12b5` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x4c12d4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c12e3` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4c131d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1335` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4c1352` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4c13a5` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4c13b3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c13be` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x4c13ee` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4c1409` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c1410` | No | No |  |
| `FUN_00690b80` | `—` | `0x690b80` | `0x4c142d` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4c143c` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4c1452` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4c14a1` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x4c14af` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c14ba` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x4c14ea` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4c152d` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x4c1562` | No | No |  |
| `FUN_00402239` | `—` | `0x402239` | `0x4c1571` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c398e` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c0bd0 | — | READ | Yes | Yes |
