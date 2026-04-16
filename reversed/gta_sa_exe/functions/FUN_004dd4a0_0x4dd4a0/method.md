# Function: `FUN_004dd4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd4a0` |
| **Signature** | `undefined FUN_004dd4a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 208

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd4a0\n0x4dd5d4"]
    BB1["Block 1\n0x4de953\n0x4de962"]
    BB2["Block 2\n0x4de968\n0x4de978"]
    BB3["Block 3\n0x4de97e\n0x4de9e8"]
    BB4["Block 4\n0x4dec64\n0x4dec65"]
    BB5["Block 5\n0x4deb29\n0x4deb41"]
    BB6["Block 6\n0x4deb47\n0x4deb61"]
    BB7["Block 7\n0x4deb67\n0x4deb7b"]
    BB8["Block 8\n0x4deb81\n0x4dec62"]
    BB9["Block 9\n0x4dea8f\n0x4dea9e"]
    BB10["Block 10\n0x4deaa4\n0x4deab4"]
    BB11["Block 11\n0x4deaba\n0x4deb24"]
    BB12["Block 12\n0x4dea87\n0x4dea8a"]
    BB13["Block 13\n0x4dec67\n0x4dec6c"]
    BB14["Block 14\n0x4de9ed\n0x4de9fc"]
    BB15["Block 15\n0x4dea02\n0x4dea12"]
    BB16["Block 16\n0x4dea18\n0x4dea82"]
    BB17["Block 17\n0x4dde08\n0x4dde17"]
    BB18["Block 18\n0x4dde1d\n0x4dde7c"]
    BB19["Block 19\n0x4de878\n0x4de887"]
    BB20["Block 20\n0x4de88d\n0x4de90c"]
    BB21["Block 21\n0x4de79d\n0x4de7ac"]
    BB22["Block 22\n0x4de7b2\n0x4de831"]
    BB23["Block 23\n0x4de62a\n0x4de639"]
    BB24["Block 24\n0x4de63f\n0x4de6a1"]
    BB25["Block 25\n0x4de5ae\n0x4de5bd"]
    BB26["Block 26\n0x4de5c3\n0x4de625"]
    BB27["Block 27\n0x4de53d\n0x4de54c"]
    BB28["Block 28\n0x4de552\n0x4de5a9"]
    BB29["Block 29\n0x4de4cc\n0x4de4db"]
    BB30["Block 30\n0x4de4e1\n0x4de538"]
    BB31["Block 31\n0x4de480\n0x4de487"]
    BB32["Block 32\n0x4de489\n0x4de490"]
    BB33["Block 33\n0x4de492\n0x4de499"]
    BB34["Block 34\n0x4de49f\n0x4de4aa"]
    BB35["Block 35\n0x4de4af\n0x4de4b6"]
    BB36["Block 36\n0x4de4bc\n0x4de4c7"]
    BB37["Block 37\n0x4de381\n0x4de390"]
    BB38["Block 38\n0x4de396\n0x4de39d"]
    BB39["Block 39\n0x4de39f\n0x4de3a6"]
    BB40["Block 40\n0x4de414\n0x4de41b"]
    BB41["Block 41\n0x4de421\n0x4de47b"]
    BB42["Block 42\n0x4de3a8\n0x4de3af"]
    BB43["Block 43\n0x4de3b5\n0x4de40f"]
    BB44["Block 44\n0x4de26d\n0x4de281"]
    BB45["Block 45\n0x4de287\n0x4de297"]
    BB46["Block 46\n0x4de29d\n0x4de36b"]
    BB47["Block 47\n0x4de370\n0x4de37c"]
    BB48["Block 48\n0x4de1d8\n0x4de1dd"]
    BB49["Block 49\n0x4de1e3\n0x4de1f2"]
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB21 -->|"branch false"| BB22
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"fallthrough"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 63 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd4a0 | 0x4dd5d4 | 0 | 35 |
| 1 | 0x4de953 | 0x4de962 | 1 | 2 |
| 2 | 0x4de968 | 0x4de978 | 1 | 2 |
| 3 | 0x4de97e | 0x4de9e8 | 1 | 1 |
| 4 | 0x4dec64 | 0x4dec65 | 1 | 1 |
| 5 | 0x4deb29 | 0x4deb41 | 1 | 2 |
| 6 | 0x4deb47 | 0x4deb61 | 1 | 2 |
| 7 | 0x4deb67 | 0x4deb7b | 1 | 2 |
| 8 | 0x4deb81 | 0x4dec62 | 1 | 1 |
| 9 | 0x4dea8f | 0x4dea9e | 1 | 2 |
| 10 | 0x4deaa4 | 0x4deab4 | 1 | 2 |
| 11 | 0x4deaba | 0x4deb24 | 1 | 1 |
| 12 | 0x4dea87 | 0x4dea8a | 1 | 1 |
| 13 | 0x4dec67 | 0x4dec6c | 2 | 1 |
| 14 | 0x4de9ed | 0x4de9fc | 1 | 2 |
| 15 | 0x4dea02 | 0x4dea12 | 1 | 2 |
| 16 | 0x4dea18 | 0x4dea82 | 1 | 1 |
| 17 | 0x4dde08 | 0x4dde17 | 1 | 2 |
| 18 | 0x4dde1d | 0x4dde7c | 1 | 1 |
| 19 | 0x4de878 | 0x4de887 | 1 | 2 |
| 20 | 0x4de88d | 0x4de90c | 1 | 1 |
| 21 | 0x4de79d | 0x4de7ac | 1 | 2 |
| 22 | 0x4de7b2 | 0x4de831 | 1 | 1 |
| 23 | 0x4de62a | 0x4de639 | 1 | 2 |
| 24 | 0x4de63f | 0x4de6a1 | 1 | 1 |
| 25 | 0x4de5ae | 0x4de5bd | 1 | 2 |
| 26 | 0x4de5c3 | 0x4de625 | 1 | 1 |
| 27 | 0x4de53d | 0x4de54c | 1 | 2 |
| 28 | 0x4de552 | 0x4de5a9 | 1 | 1 |
| 29 | 0x4de4cc | 0x4de4db | 1 | 2 |
| 30 | 0x4de4e1 | 0x4de538 | 1 | 1 |
| 31 | 0x4de480 | 0x4de487 | 1 | 2 |
| 32 | 0x4de489 | 0x4de490 | 1 | 2 |
| 33 | 0x4de492 | 0x4de499 | 1 | 2 |
| 34 | 0x4de49f | 0x4de4aa | 1 | 1 |
| 35 | 0x4de4af | 0x4de4b6 | 3 | 2 |
| 36 | 0x4de4bc | 0x4de4c7 | 1 | 1 |
| 37 | 0x4de381 | 0x4de390 | 1 | 2 |
| 38 | 0x4de396 | 0x4de39d | 1 | 2 |
| 39 | 0x4de39f | 0x4de3a6 | 1 | 2 |
| 40 | 0x4de414 | 0x4de41b | 2 | 2 |
| 41 | 0x4de421 | 0x4de47b | 1 | 1 |
| 42 | 0x4de3a8 | 0x4de3af | 1 | 2 |
| 43 | 0x4de3b5 | 0x4de40f | 1 | 1 |
| 44 | 0x4de26d | 0x4de281 | 1 | 2 |
| 45 | 0x4de287 | 0x4de297 | 1 | 2 |
| 46 | 0x4de29d | 0x4de36b | 1 | 1 |
| 47 | 0x4de370 | 0x4de37c | 2 | 1 |
| 48 | 0x4de1d8 | 0x4de1dd | 1 | 2 |
| 49 | 0x4de1e3 | 0x4de1f2 | 1 | 2 |
| 50 | 0x4de1f8 | 0x4de268 | 1 | 1 |
| 51 | 0x4de0bc | 0x4de0d4 | 1 | 2 |
| 52 | 0x4de0da | 0x4de0ea | 1 | 2 |
| 53 | 0x4de0f0 | 0x4de0f8 | 1 | 2 |
| 54 | 0x4de14b | 0x4de1a3 | 1 | 1 |
| 55 | 0x4de010 | 0x4de028 | 1 | 2 |
| 56 | 0x4de02e | 0x4de03e | 1 | 2 |
| 57 | 0x4de044 | 0x4de04c | 1 | 2 |
| 58 | 0x4de052 | 0x4de0b7 | 1 | 1 |
| 59 | 0x4ddf69 | 0x4ddf81 | 1 | 2 |
| 60 | 0x4ddf87 | 0x4ddf97 | 1 | 2 |
| 61 | 0x4ddf9d | 0x4ddfa5 | 1 | 2 |
| 62 | 0x4de0fa | 0x4de109 | 2 | 2 |
| 63 | 0x4de10f | 0x4de11e | 1 | 2 |
| 64 | 0x4de120 | 0x4de120 | 1 | 1 |
| 65 | 0x4de129 | 0x4de134 | 2 | 1 |
| 66 | 0x4ddfab | 0x4de00b | 1 | 1 |
| 67 | 0x4dde81 | 0x4dde99 | 1 | 2 |
| 68 | 0x4dde9f | 0x4ddeaf | 1 | 2 |
| 69 | 0x4ddeb5 | 0x4ddebd | 1 | 2 |
| 70 | 0x4ddebf | 0x4ddece | 2 | 2 |
| 71 | 0x4dded4 | 0x4ddee3 | 1 | 2 |
| 72 | 0x4ddee5 | 0x4ddee5 | 1 | 1 |
| 73 | 0x4ddeee | 0x4ddefa | 2 | 1 |
| 74 | 0x4de135 | 0x4de146 | 2 | 1 |
| 75 | 0x4ddeff | 0x4ddf64 | 1 | 1 |
| 76 | 0x4de1b0 | 0x4de1d3 | 4 | 1 |
| 77 | 0x4ddbf7 | 0x4ddc0a | 1 | 2 |
| 78 | 0x4ddc10 | 0x4ddc1f | 1 | 2 |
| 79 | 0x4ddc39 | 0x4ddc44 | 1 | 1 |
| 80 | 0x4ddc21 | 0x4ddc37 | 1 | 1 |
| 81 | 0x4ddc4f | 0x4ddd22 | 2 | 1 |
| 82 | 0x4ddd27 | 0x4ddd36 | 1 | 2 |
| 83 | 0x4ddd3c | 0x4ddd4c | 1 | 2 |
| 84 | 0x4ddd52 | 0x4dde03 | 1 | 1 |
| 85 | 0x4de6a6 | 0x4de6b5 | 1 | 2 |
| 86 | 0x4de6bb | 0x4de6cb | 1 | 2 |
| 87 | 0x4de6d1 | 0x4de798 | 1 | 1 |
| 88 | 0x4dd676 | 0x4dd685 | 1 | 2 |
| 89 | 0x4dd68b | 0x4dd70d | 1 | 1 |
| 90 | 0x4ddb40 | 0x4ddb4f | 1 | 2 |
| 91 | 0x4ddb55 | 0x4ddb65 | 1 | 2 |
| 92 | 0x4ddb6b | 0x4ddbf2 | 1 | 1 |
| 93 | 0x4dda89 | 0x4dda98 | 1 | 2 |
| 94 | 0x4dda9e | 0x4ddaae | 1 | 2 |
| 95 | 0x4ddab4 | 0x4ddb3b | 1 | 1 |
| 96 | 0x4de833 | 0x4de873 | 3 | 1 |
| 97 | 0x4dd96c | 0x4dd97c | 1 | 2 |
| 98 | 0x4dd982 | 0x4dd9e5 | 1 | 1 |
| 99 | 0x4dd9ea | 0x4dd9fa | 1 | 2 |
| 100 | 0x4dda00 | 0x4dda84 | 1 | 1 |
| 101 | 0x4dd88e | 0x4dd89e | 1 | 2 |
| 102 | 0x4dd8a4 | 0x4dd926 | 1 | 1 |
| 103 | 0x4dd928 | 0x4dd967 | 2 | 1 |
| 104 | 0x4dd7f0 | 0x4dd800 | 1 | 2 |
| 105 | 0x4dd806 | 0x4dd889 | 1 | 1 |
| 106 | 0x4dd712 | 0x4dd722 | 1 | 2 |
| 107 | 0x4dd728 | 0x4dd7eb | 1 | 1 |
| 108 | 0x4dd5db | 0x4dd5ea | 1 | 2 |
| 109 | 0x4dd5f0 | 0x4dd671 | 1 | 1 |
| 110 | 0x4de90e | 0x4de90e | 2 | 1 |
| 111 | 0x4de90f | 0x4de94e | 3 | 1 |
| 112 | 0x4dec71 | 0x4dec7b | 77 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 32 |
| `extraout_var` | local | 1 |
| `fStack_a0` | local | 106 |
| `fVar8` | local | 5 |
| `iStack_44` | local | 139 |
| `iVar4` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 136 |
| `pvStack_c` | local | 136 |
| `sVar2` | local | 7 |
| `uStack_10` | local | 136 |
| `uStack_14` | local | 136 |
| `uStack_18` | local | 136 |
| `uStack_1c` | local | 136 |
| `uStack_20` | local | 136 |
| `uStack_24` | local | 136 |
| `uStack_28` | local | 136 |
| `uStack_2c` | local | 136 |
| `uStack_30` | local | 136 |
| `uStack_34` | local | 136 |
| `uStack_38` | local | 136 |
| `uStack_3c` | local | 136 |
| `uStack_4` | local | 136 |
| `uStack_40` | local | 138 |
| `uStack_48` | local | 5 |
| `uStack_62` | local | 127 |
| `uStack_66` | local | 101 |
| `uStack_98` | local | 128 |
| `uStack_9c` | local | 136 |
| `uStack_ac` | local | 131 |
| `uStack_b0` | local | 139 |
| `uStack_bc` | local | 136 |
| `uVar10` | local | 8 |
| `uVar11` | local | 8 |
| `uVar12` | local | 8 |
| `uVar13` | local | 8 |
| `uVar14` | local | 8 |
| `uVar15` | local | 24 |
| `uVar16` | local | 8 |
| `uVar3` | local | 4 |
| `uVar5` | local | 10 |
| `uVar6` | local | 15 |
| `uVar7` | local | 8 |
| `uVar9` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004dd4a0["FUN_004dd4a0"]
    FUN_005078f0_caller["FUN_005078f0"]
    FUN_005078f0_caller --> FUN_004dd4a0
    FUN_00507410_caller["FUN_00507410"]
    FUN_00507410_caller --> FUN_004dd4a0
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> FUN_004dd4a0
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004dd4a0
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004dd4a0
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004dd4a0
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004dd4a0
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004dd4a0
    FUN_00506ea0_caller["FUN_00506ea0"]
    FUN_00506ea0_caller --> FUN_004dd4a0
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dd4a0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd4a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd4a0 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dd4a0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd4a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd4a0 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dd4a0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd4a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd4a0 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd4a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd4a0 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dd4a0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd4a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd4a0 -->|"call"| FUN_004efb10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dd4a0 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dd4a0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dd4a0 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005078f0` | `—` | `0x5078f0` |
| `FUN_00507410` | `—` | `0x507410` |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_00507a90` | `—` | `0x507a90` |
| `FUN_00506ea0` | `—` | `0x506ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd5e3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd629` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd650` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd67e` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd6c4` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd6eb` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd71b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd762` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd789` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd7c4` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd7e6` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd7f9` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd83f` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd866` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd897` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd8de` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd905` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd940` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd962` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd975` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dd9bc` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dd9e0` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dd9f3` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dda3a` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dda61` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dda91` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddaf3` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ddb1a` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ddb48` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddbaa` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ddbd1` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ddc03` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4ddc15` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddc90` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ddcb5` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddcf7` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4ddd12` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ddd2f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddd91` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dddad` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddde7` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dddfe` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dde10` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dde56` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dde77` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dde92` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4ddec6` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ddf43` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddf52` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4ddf7a` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4ddfef` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4ddffe` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de021` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4de096` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de0a5` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de0cd` | No | No |  |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4de101` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4de13a` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4de18f` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de19e` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de1c7` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de1eb` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de231` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de255` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4de279` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de290` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de2db` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de306` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de345` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de36b` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de389` | No | No |  |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x4de3d1` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x4de40a` | No | No |  |
| `FUN_004f28a0` | `—` | `0x4f28a0` | `0x4de43d` | No | No |  |
| `FUN_004f2cb0` | `—` | `0x4f2cb0` | `0x4de476` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x4de4a5` | No | No |  |
| `FUN_004f2960` | `—` | `0x4f2960` | `0x4de4c2` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de4d4` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de51a` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de533` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de545` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de58b` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de5a4` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de5b6` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de5fc` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de620` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de632` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de678` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de69c` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de6ae` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de710` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de737` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de771` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de793` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de7a5` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de7eb` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de812` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de84c` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de86e` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de880` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de8c6` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de8ed` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de927` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de949` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de95b` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4de970` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4de9b7` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4de9e3` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4de9f5` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4dea0a` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dea51` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dea7d` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dea97` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4deaac` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4deaf3` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4deb1f` | No | No |  |
| `FUN_004d8ef0` | `—` | `0x4d8ef0` | `0x4deb3a` | No | No |  |
| `FUN_004d8ef0` | `—` | `0x4d8ef0` | `0x4deb5a` | No | No |  |
| `FUN_004ef570` | `—` | `0x4ef570` | `0x4deb73` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4debc5` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4debf0` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dec37` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dec5d` | No | No |  |
| `FUN_004efb90` | `—` | `0x4efb90` | `0x4dec6c` | No | No |  |
| `FUN_00406a86` | `—` | `0x406a86` | `0x4dec7b` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d29` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507d39` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c5a` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c6a` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bae` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bbe` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506ea6` | FUN_00506ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50741f` | FUN_00507410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507918` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507765` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507787` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e6f` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f7f` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
