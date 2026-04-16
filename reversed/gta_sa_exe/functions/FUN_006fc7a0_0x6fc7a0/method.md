# Function: `FUN_006fc7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc7a0` |
| **Signature** | `undefined FUN_006fc7a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 120 | **Edges:** 197

```mermaid
flowchart TD
    BB0["Block 0\n0x6fc7a0\n0x6fc7bb"]
    BB1["Block 1\n0x6fd4a1\n0x6fd4ab"]
    BB2["Block 2\n0x6fc7c1\n0x6fc7c3"]
    BB3["Block 3\n0x6fd4a1\n0x6fd4ab"]
    BB4["Block 4\n0x6fc7c9\n0x6fc7d2"]
    BB5["Block 5\n0x6fc7d4\n0x6fc7d9"]
    BB6["Block 6\n0x6fc7db\n0x6fc7e9"]
    BB7["Block 7\n0x6fd4a1\n0x6fd4ab"]
    BB8["Block 8\n0x6fc7ef\n0x6fc7f2"]
    BB9["Block 9\n0x6fc7f4\n0x6fc7fb"]
    BB10["Block 10\n0x6fd4a1\n0x6fd4ab"]
    BB11["Block 11\n0x6fc801\n0x6fc81b"]
    BB12["Block 12\n0x6fc821\n0x6fc84d"]
    BB13["Block 13\n0x6fc853\n0x6fc855"]
    BB14["Block 14\n0x6fc85b\n0x6fc86c"]
    BB15["Block 15\n0x6fc872\n0x6fc884"]
    BB16["Block 16\n0x6fc88b\n0x6fc88b"]
    BB17["Block 17\n0x6fc886\n0x6fc889"]
    BB18["Block 18\n0x6fc88e\n0x6fc8be"]
    BB19["Block 19\n0x6fc8c5\n0x6fc8c5"]
    BB20["Block 20\n0x6fc8c0\n0x6fc8c3"]
    BB21["Block 21\n0x6fc8ca\n0x6fc98d"]
    BB22["Block 22\n0x6fc993\n0x6fca88"]
    BB23["Block 23\n0x6fca8d\n0x6fcabc"]
    BB24["Block 24\n0x6fcabe\n0x6fcac1"]
    BB25["Block 25\n0x6fcac3\n0x6fcac6"]
    BB26["Block 26\n0x6fcac8\n0x6fcad7"]
    BB27["Block 27\n0x6fcae9\n0x6fcaec"]
    BB28["Block 28\n0x6fcaee\n0x6fcafd"]
    BB29["Block 29\n0x6fcaff\n0x6fcb03"]
    BB30["Block 30\n0x6fcad9\n0x6fcae7"]
    BB31["Block 31\n0x6fcb07\n0x6fcb07"]
    BB32["Block 32\n0x6fcb09\n0x6fcb0f"]
    BB33["Block 33\n0x6fcb11\n0x6fcb22"]
    BB34["Block 34\n0x6fcb24\n0x6fcb26"]
    BB35["Block 35\n0x6fcb2c\n0x6fcb38"]
    BB36["Block 36\n0x6fccb8\n0x6fcd50"]
    BB37["Block 37\n0x6fcd71\n0x6fcd7f"]
    BB38["Block 38\n0x6fcd64\n0x6fcd6c"]
    BB39["Block 39\n0x6fcd57\n0x6fcd5f"]
    BB40["Block 40\n0x6fcc90\n0x6fcca1"]
    BB41["Block 41\n0x6fcca7\n0x6fccb3"]
    BB42["Block 42\n0x6fcc72\n0x6fcc79"]
    BB43["Block 43\n0x6fcc7b\n0x6fcc8a"]
    BB44["Block 44\n0x6fcc8c\n0x6fcc8e"]
    BB45["Block 45\n0x6fcbe0\n0x6fcbe7"]
    BB46["Block 46\n0x6fcbe9\n0x6fcbf2"]
    BB47["Block 47\n0x6fcbf4\n0x6fcc05"]
    BB48["Block 48\n0x6fcc07\n0x6fcc09"]
    BB49["Block 49\n0x6fcc0c\n0x6fcc11"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch true"| BB35
    BB35 -->|"switch case"| BB45
    BB35 -->|"switch case"| BB42
    BB35 -->|"switch case"| BB40
    BB35 -->|"switch case"| BB36
    BB36 -->|"switch case"| BB39
    BB36 -->|"switch case"| BB38
    BB36 -->|"switch case"| BB37
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 70 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc7a0 | 0x6fc7bb | 0 | 2 |
| 1 | 0x6fd4a1 | 0x6fd4ab | 1 | 0 |
| 2 | 0x6fc7c1 | 0x6fc7c3 | 1 | 2 |
| 3 | 0x6fd4a1 | 0x6fd4ab | 1 | 0 |
| 4 | 0x6fc7c9 | 0x6fc7d2 | 1 | 2 |
| 5 | 0x6fc7d4 | 0x6fc7d9 | 1 | 2 |
| 6 | 0x6fc7db | 0x6fc7e9 | 1 | 2 |
| 7 | 0x6fd4a1 | 0x6fd4ab | 1 | 0 |
| 8 | 0x6fc7ef | 0x6fc7f2 | 2 | 2 |
| 9 | 0x6fc7f4 | 0x6fc7fb | 2 | 2 |
| 10 | 0x6fd4a1 | 0x6fd4ab | 1 | 0 |
| 11 | 0x6fc801 | 0x6fc81b | 2 | 2 |
| 12 | 0x6fc821 | 0x6fc84d | 2 | 2 |
| 13 | 0x6fc853 | 0x6fc855 | 1 | 2 |
| 14 | 0x6fc85b | 0x6fc86c | 1 | 2 |
| 15 | 0x6fc872 | 0x6fc884 | 1 | 2 |
| 16 | 0x6fc88b | 0x6fc88b | 1 | 1 |
| 17 | 0x6fc886 | 0x6fc889 | 1 | 1 |
| 18 | 0x6fc88e | 0x6fc8be | 2 | 2 |
| 19 | 0x6fc8c5 | 0x6fc8c5 | 1 | 1 |
| 20 | 0x6fc8c0 | 0x6fc8c3 | 1 | 1 |
| 21 | 0x6fc8ca | 0x6fc98d | 2 | 2 |
| 22 | 0x6fc993 | 0x6fca88 | 1 | 1 |
| 23 | 0x6fca8d | 0x6fcabc | 1 | 2 |
| 24 | 0x6fcabe | 0x6fcac1 | 1 | 2 |
| 25 | 0x6fcac3 | 0x6fcac6 | 1 | 2 |
| 26 | 0x6fcac8 | 0x6fcad7 | 1 | 2 |
| 27 | 0x6fcae9 | 0x6fcaec | 3 | 2 |
| 28 | 0x6fcaee | 0x6fcafd | 1 | 2 |
| 29 | 0x6fcaff | 0x6fcb03 | 1 | 1 |
| 30 | 0x6fcad9 | 0x6fcae7 | 1 | 1 |
| 31 | 0x6fcb07 | 0x6fcb07 | 3 | 1 |
| 32 | 0x6fcb09 | 0x6fcb0f | 3 | 2 |
| 33 | 0x6fcb11 | 0x6fcb22 | 1 | 2 |
| 34 | 0x6fcb24 | 0x6fcb26 | 2 | 2 |
| 35 | 0x6fcb2c | 0x6fcb38 | 2 | 11 |
| 36 | 0x6fccb8 | 0x6fcd50 | 1 | 4 |
| 37 | 0x6fcd71 | 0x6fcd7f | 1 | 1 |
| 38 | 0x6fcd64 | 0x6fcd6c | 1 | 1 |
| 39 | 0x6fcd57 | 0x6fcd5f | 1 | 1 |
| 40 | 0x6fcc90 | 0x6fcca1 | 1 | 2 |
| 41 | 0x6fcca7 | 0x6fccb3 | 1 | 1 |
| 42 | 0x6fcc72 | 0x6fcc79 | 1 | 2 |
| 43 | 0x6fcc7b | 0x6fcc8a | 1 | 2 |
| 44 | 0x6fcc8c | 0x6fcc8e | 1 | 1 |
| 45 | 0x6fcbe0 | 0x6fcbe7 | 1 | 2 |
| 46 | 0x6fcbe9 | 0x6fcbf2 | 1 | 2 |
| 47 | 0x6fcbf4 | 0x6fcc05 | 1 | 2 |
| 48 | 0x6fcc07 | 0x6fcc09 | 1 | 1 |
| 49 | 0x6fcc0c | 0x6fcc11 | 4 | 2 |
| 50 | 0x6fcc13 | 0x6fcc13 | 2 | 1 |
| 51 | 0x6fcbac | 0x6fcbba | 1 | 2 |
| 52 | 0x6fcbbc | 0x6fcbc8 | 1 | 1 |
| 53 | 0x6fcb8d | 0x6fcb9f | 1 | 2 |
| 54 | 0x6fcba1 | 0x6fcba3 | 1 | 1 |
| 55 | 0x6fcb72 | 0x6fcb84 | 1 | 2 |
| 56 | 0x6fcb86 | 0x6fcb88 | 1 | 1 |
| 57 | 0x6fcb57 | 0x6fcb69 | 1 | 2 |
| 58 | 0x6fcba5 | 0x6fcbaa | 3 | 1 |
| 59 | 0x6fcb6b | 0x6fcb6d | 1 | 1 |
| 60 | 0x6fcb3f | 0x6fcb44 | 1 | 1 |
| 61 | 0x6fcb46 | 0x6fcbda | 2 | 2 |
| 62 | 0x6fcbdc | 0x6fcbde | 3 | 1 |
| 63 | 0x6fcc15 | 0x6fcc1c | 18 | 2 |
| 64 | 0x6fcc22 | 0x6fcc24 | 1 | 2 |
| 65 | 0x6fcc2a | 0x6fcc33 | 1 | 2 |
| 66 | 0x6fcc39 | 0x6fcc46 | 1 | 2 |
| 67 | 0x6fcc48 | 0x6fcc49 | 1 | 2 |
| 68 | 0x6fcc4f | 0x6fcc60 | 1 | 2 |
| 69 | 0x6fcc66 | 0x6fcc6d | 2 | 1 |
| 70 | 0x6fcd84 | 0x6fcd86 | 4 | 2 |
| 71 | 0x6fcd8c | 0x6fcd90 | 1 | 2 |
| 72 | 0x6fcd96 | 0x6fcdd4 | 1 | 2 |
| 73 | 0x6fcdd6 | 0x6fcde4 | 1 | 1 |
| 74 | 0x6fcde9 | 0x6fce0c | 2 | 2 |
| 75 | 0x6fce13 | 0x6fce13 | 1 | 1 |
| 76 | 0x6fce0e | 0x6fce11 | 1 | 1 |
| 77 | 0x6fce18 | 0x6fce5c | 2 | 2 |
| 78 | 0x6fce5e | 0x6fce60 | 1 | 1 |
| 79 | 0x6fce65 | 0x6fce6b | 3 | 2 |
| 80 | 0x6fce71 | 0x6fcec8 | 2 | 1 |
| 81 | 0x6fd038 | 0x6fd03e | 1 | 2 |
| 82 | 0x6fd040 | 0x6fd057 | 1 | 1 |
| 83 | 0x6fcecd | 0x6fced2 | 2 | 2 |
| 84 | 0x6fced4 | 0x6fcef4 | 1 | 1 |
| 85 | 0x6fcefa | 0x6fcf07 | 2 | 2 |
| 86 | 0x6fcf09 | 0x6fcf12 | 1 | 2 |
| 87 | 0x6fcf14 | 0x6fcf16 | 1 | 1 |
| 88 | 0x6fcf1c | 0x6fcf1f | 3 | 2 |
| 89 | 0x6fcf21 | 0x6fcf2d | 1 | 2 |
| 90 | 0x6fcf2f | 0x6fcf30 | 1 | 2 |
| 91 | 0x6fcf3c | 0x6fcf3c | 1 | 1 |
| 92 | 0x6fcf32 | 0x6fcf3a | 1 | 1 |
| 93 | 0x6fcf42 | 0x6fcf50 | 4 | 2 |
| 94 | 0x6fcf52 | 0x6fcf58 | 1 | 1 |
| 95 | 0x6fcf60 | 0x6fd024 | 2 | 1 |
| 96 | 0x6fd025 | 0x6fd036 | 2 | 1 |
| 97 | 0x6fd05a | 0x6fd068 | 3 | 2 |
| 98 | 0x6fd06e | 0x6fd070 | 1 | 2 |
| 99 | 0x6fd076 | 0x6fd07b | 1 | 2 |
| 100 | 0x6fd081 | 0x6fd086 | 1 | 2 |
| 101 | 0x6fd08c | 0x6fd091 | 1 | 2 |
| 102 | 0x6fd097 | 0x6fd10a | 1 | 1 |
| 103 | 0x6fd10d | 0x6fd113 | 3 | 2 |
| 104 | 0x6fd119 | 0x6fd1b4 | 1 | 1 |
| 105 | 0x6fd279 | 0x6fd27b | 1 | 2 |
| 106 | 0x6fd281 | 0x6fd283 | 1 | 2 |
| 107 | 0x6fd289 | 0x6fd297 | 1 | 2 |
| 108 | 0x6fd29d | 0x6fd345 | 1 | 1 |
| 109 | 0x6fd1b9 | 0x6fd274 | 3 | 1 |
| 110 | 0x6fd347 | 0x6fd34c | 3 | 1 |
| 111 | 0x6fd34f | 0x6fd35d | 4 | 2 |
| 112 | 0x6fd363 | 0x6fd370 | 1 | 2 |
| 113 | 0x6fd372 | 0x6fd37d | 1 | 1 |
| 114 | 0x6fd381 | 0x6fd383 | 2 | 2 |
| 115 | 0x6fd436 | 0x6fd43c | 1 | 2 |
| 116 | 0x6fd43e | 0x6fd484 | 1 | 1 |
| 117 | 0x6fd389 | 0x6fd434 | 1 | 1 |
| 118 | 0x6fd488 | 0x6fd49b | 8 | 2 |
| 119 | 0x6fd4a1 | 0x6fd4ab | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 5 |
| `bVar15` | local | 8 |
| `bVar16` | local | 20 |
| `bVar3` | local | 3 |
| `bVar4` | local | 5 |
| `cVar5` | local | 1 |
| `fStack_10` | local | 47 |
| `fStack_14` | local | 47 |
| `fStack_18` | local | 47 |
| `fStack_4` | local | 46 |
| `fStack_50` | local | 48 |
| `fStack_54` | local | 48 |
| `fStack_58` | local | 48 |
| `fStack_5c` | local | 48 |
| `fStack_60` | local | 48 |
| `fStack_64` | local | 48 |
| `fStack_68` | local | 48 |
| `fStack_6c` | local | 51 |
| `fStack_70` | local | 45 |
| `fStack_74` | local | 49 |
| `fStack_78` | local | 48 |
| `fStack_7c` | local | 47 |
| `fStack_8` | local | 46 |
| `fStack_80` | local | 47 |
| `fStack_84` | local | 47 |
| `fStack_8c` | local | 33 |
| `fStack_c` | local | 46 |
| `fVar17` | local | 1 |
| `fVar22` | local | 13 |
| `fVar26` | local | 5 |
| `fVar28` | local | 4 |
| `iStack_40` | local | 45 |
| `iVar10` | local | 1 |
| `iVar2` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 16 |
| `uStack_1c` | local | 47 |
| `uStack_20` | local | 47 |
| `uStack_24` | local | 47 |
| `uStack_28` | local | 47 |
| `uStack_2c` | local | 47 |
| `uStack_30` | local | 47 |
| `uStack_34` | local | 47 |
| `uStack_38` | local | 47 |
| `uStack_3c` | local | 47 |
| `uStack_44` | local | 47 |
| `uStack_48` | local | 47 |
| `uStack_4c` | local | 47 |
| `uStack_88` | local | 3 |
| `uVar1` | local | 2 |
| `uVar12` | local | 8 |
| `uVar13` | local | 7 |
| `uVar14` | local | 7 |
| `uVar18` | local | 3 |
| `uVar19` | local | 4 |
| `uVar20` | local | 5 |
| `uVar21` | local | 6 |
| `uVar23` | local | 11 |
| `uVar24` | local | 7 |
| `uVar25` | local | 7 |
| `uVar27` | local | 7 |
| `uVar29` | local | 7 |
| `uVar30` | local | 7 |
| `uVar31` | local | 7 |
| `uVar32` | local | 7 |
| `uVar8` | local | 17 |
| `uVar9` | local | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fab30, 8) |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc180, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x41bc90, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6fc180, 8) |
| call_arg | callee: (ram, 0x6fc4d0, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006fc7a0["FUN_006fc7a0"]
    FUN_006d6480_caller["FUN_006d6480"]
    FUN_006d6480_caller --> FUN_006fc7a0
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_006fc7a0
    FUN_006fab30_callee["FUN_006fab30"]
    FUN_006fc7a0 -->|"call"| FUN_006fab30_callee
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_006fc7a0 -->|"call"| FUN_004c4c70_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_006fc7a0 -->|"call"| FUN_005334f0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006fc7a0 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_006fc7a0 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fc7a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fc7a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fc7a0 -->|"call"| FUN_00821b40_callee
    FUN_006fc180_callee["FUN_006fc180"]
    FUN_006fc7a0 -->|"call"| FUN_006fc180_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_006fc7a0 -->|"call"| FUN_005334f0_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_006fc7a0 -->|"call"| FUN_00441c10_callee
    FUN_0041bc90_callee["FUN_0041bc90"]
    FUN_006fc7a0 -->|"call"| FUN_0041bc90_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fc7a0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fc7a0 -->|"call"| FUN_00821b40_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006fc7a0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006fc7a0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006fc7a0 -->|"call"| FUN_0059c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fab30` | `—` | `0x6fab30` | `0x6fc7ac` | No | No |  |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x6fc822` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x6fc87a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6fc8b2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6fc950` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fca2c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fca4e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fca71` | No | No |  |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x6fca80` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x6fca95` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x6fcc15` | No | No |  |
| `FUN_0041bc90` | `—` | `0x41bc90` | `0x6fcc72` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fcce6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fcd06` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6fcdd8` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6fcde4` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6fcdfd` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6fced4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fcfdd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fcff3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd009` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd01f` | No | No |  |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x6fd02e` | No | No |  |
| `thunk_FUN_004038c2` | `—` | `0x6fc4d0` | `0x6fd052` | No | Yes | FUN_004038c2 |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6fd105` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x6fd347` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd3c0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd3de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fd3fc` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x6fd42c` | No | Yes | FUN_00401efa |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x6fd47c` | No | Yes | FUN_00401efa |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x535fcd` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d64ad` | FUN_006d6480 | — | UNCONDITIONAL_CALL | Yes | Yes |
