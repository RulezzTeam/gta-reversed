# Function: `FUN_00546ff6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x546ff6` |
| **Signature** | `undefined FUN_00546ff6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 101 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x546ff6\n0x54701a"]
    BB1["Block 1\n0x547b5b\n0x547b72"]
    BB2["Block 2\n0x547020\n0x54704e"]
    BB3["Block 3\n0x547050\n0x54705e"]
    BB4["Block 4\n0x547063\n0x54708a"]
    BB5["Block 5\n0x54708c\n0x547093"]
    BB6["Block 6\n0x5470b4\n0x5470bd"]
    BB7["Block 7\n0x5470bf\n0x5470c5"]
    BB8["Block 8\n0x5470c7\n0x5470cf"]
    BB9["Block 9\n0x5470d1\n0x5470e2"]
    BB10["Block 10\n0x547095\n0x5470b2"]
    BB11["Block 11\n0x5470e7\n0x5470f8"]
    BB12["Block 12\n0x5470fe\n0x54710f"]
    BB13["Block 13\n0x547115\n0x547126"]
    BB14["Block 14\n0x5471cf\n0x5473c9"]
    BB15["Block 15\n0x54712c\n0x547130"]
    BB16["Block 16\n0x547141\n0x54717d"]
    BB17["Block 17\n0x547132\n0x54713f"]
    BB18["Block 18\n0x547182\n0x5471ca"]
    BB19["Block 19\n0x5473ce\n0x5473e3"]
    BB20["Block 20\n0x5473e5\n0x5473ea"]
    BB21["Block 21\n0x5473ec\n0x5473f1"]
    BB22["Block 22\n0x5473f3\n0x5473f8"]
    BB23["Block 23\n0x5473fb\n0x547402"]
    BB24["Block 24\n0x547409\n0x547418"]
    BB25["Block 25\n0x54741e\n0x547425"]
    BB26["Block 26\n0x547427\n0x547429"]
    BB27["Block 27\n0x54771d\n0x547723"]
    BB28["Block 28\n0x547725\n0x547728"]
    BB29["Block 29\n0x54772a\n0x54772e"]
    BB30["Block 30\n0x547730\n0x54773b"]
    BB31["Block 31\n0x54742f\n0x547438"]
    BB32["Block 32\n0x54749e\n0x5474a8"]
    BB33["Block 33\n0x5474aa\n0x5474b1"]
    BB34["Block 34\n0x5474b7\n0x5474c8"]
    BB35["Block 35\n0x5474ca\n0x5474d2"]
    BB36["Block 36\n0x5474d4\n0x5474dd"]
    BB37["Block 37\n0x54743a\n0x54743f"]
    BB38["Block 38\n0x547441\n0x547443"]
    BB39["Block 39\n0x547449\n0x547460"]
    BB40["Block 40\n0x547462\n0x54747d"]
    BB41["Block 41\n0x547483\n0x547492"]
    BB42["Block 42\n0x547497\n0x5474f2"]
    BB43["Block 43\n0x5474f4\n0x5474fb"]
    BB44["Block 44\n0x547501\n0x54751c"]
    BB45["Block 45\n0x54751e\n0x547526"]
    BB46["Block 46\n0x547528\n0x547531"]
    BB47["Block 47\n0x5474dd\n0x5474dd"]
    BB48["Block 48\n0x547537\n0x547548"]
    BB49["Block 49\n0x54754a\n0x54755b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB48
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB47
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 51 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x546ff6 | 0x54701a | 0 | 2 |
| 1 | 0x547b5b | 0x547b72 | 1 | 0 |
| 2 | 0x547020 | 0x54704e | 1 | 2 |
| 3 | 0x547050 | 0x54705e | 1 | 1 |
| 4 | 0x547063 | 0x54708a | 2 | 2 |
| 5 | 0x54708c | 0x547093 | 1 | 2 |
| 6 | 0x5470b4 | 0x5470bd | 2 | 2 |
| 7 | 0x5470bf | 0x5470c5 | 1 | 2 |
| 8 | 0x5470c7 | 0x5470cf | 1 | 2 |
| 9 | 0x5470d1 | 0x5470e2 | 1 | 1 |
| 10 | 0x547095 | 0x5470b2 | 1 | 1 |
| 11 | 0x5470e7 | 0x5470f8 | 5 | 2 |
| 12 | 0x5470fe | 0x54710f | 1 | 2 |
| 13 | 0x547115 | 0x547126 | 1 | 2 |
| 14 | 0x5471cf | 0x5473c9 | 3 | 1 |
| 15 | 0x54712c | 0x547130 | 1 | 2 |
| 16 | 0x547141 | 0x54717d | 1 | 1 |
| 17 | 0x547132 | 0x54713f | 1 | 1 |
| 18 | 0x547182 | 0x5471ca | 2 | 1 |
| 19 | 0x5473ce | 0x5473e3 | 2 | 2 |
| 20 | 0x5473e5 | 0x5473ea | 1 | 2 |
| 21 | 0x5473ec | 0x5473f1 | 1 | 2 |
| 22 | 0x5473f3 | 0x5473f8 | 2 | 1 |
| 23 | 0x5473fb | 0x547402 | 2 | 1 |
| 24 | 0x547409 | 0x547418 | 2 | 2 |
| 25 | 0x54741e | 0x547425 | 1 | 2 |
| 26 | 0x547427 | 0x547429 | 1 | 2 |
| 27 | 0x54771d | 0x547723 | 2 | 2 |
| 28 | 0x547725 | 0x547728 | 1 | 2 |
| 29 | 0x54772a | 0x54772e | 1 | 2 |
| 30 | 0x547730 | 0x54773b | 1 | 1 |
| 31 | 0x54742f | 0x547438 | 2 | 2 |
| 32 | 0x54749e | 0x5474a8 | 1 | 2 |
| 33 | 0x5474aa | 0x5474b1 | 1 | 2 |
| 34 | 0x5474b7 | 0x5474c8 | 2 | 2 |
| 35 | 0x5474ca | 0x5474d2 | 1 | 2 |
| 36 | 0x5474d4 | 0x5474dd | 1 | 1 |
| 37 | 0x54743a | 0x54743f | 1 | 2 |
| 38 | 0x547441 | 0x547443 | 1 | 2 |
| 39 | 0x547449 | 0x547460 | 1 | 2 |
| 40 | 0x547462 | 0x54747d | 1 | 2 |
| 41 | 0x547483 | 0x547492 | 2 | 1 |
| 42 | 0x547497 | 0x5474f2 | 1 | 2 |
| 43 | 0x5474f4 | 0x5474fb | 1 | 2 |
| 44 | 0x547501 | 0x54751c | 2 | 2 |
| 45 | 0x54751e | 0x547526 | 1 | 2 |
| 46 | 0x547528 | 0x547531 | 1 | 1 |
| 47 | 0x5474dd | 0x5474dd | 2 | 2 |
| 48 | 0x547537 | 0x547548 | 5 | 2 |
| 49 | 0x54754a | 0x54755b | 1 | 2 |
| 50 | 0x547561 | 0x547572 | 2 | 2 |
| 51 | 0x547574 | 0x547585 | 1 | 2 |
| 52 | 0x547587 | 0x547598 | 2 | 2 |
| 53 | 0x54759e | 0x5475bf | 1 | 2 |
| 54 | 0x5475c5 | 0x5475e0 | 1 | 2 |
| 55 | 0x547740 | 0x547744 | 8 | 2 |
| 56 | 0x547a7e | 0x547a8b | 1 | 2 |
| 57 | 0x547a8d | 0x547a8f | 1 | 2 |
| 58 | 0x547a95 | 0x547a9d | 2 | 2 |
| 59 | 0x547a9f | 0x547a9f | 1 | 1 |
| 60 | 0x547aa2 | 0x547aa7 | 2 | 2 |
| 61 | 0x547aae | 0x547aae | 1 | 1 |
| 62 | 0x547aa9 | 0x547aac | 1 | 1 |
| 63 | 0x547ab1 | 0x547b1c | 2 | 1 |
| 64 | 0x54774a | 0x547752 | 1 | 2 |
| 65 | 0x547754 | 0x547754 | 1 | 1 |
| 66 | 0x547757 | 0x547786 | 2 | 2 |
| 67 | 0x547788 | 0x547788 | 1 | 1 |
| 68 | 0x54778b | 0x5477cc | 2 | 2 |
| 69 | 0x5477ce | 0x5477f0 | 1 | 1 |
| 70 | 0x5477f4 | 0x547805 | 2 | 2 |
| 71 | 0x547807 | 0x54780d | 1 | 1 |
| 72 | 0x547815 | 0x547922 | 2 | 2 |
| 73 | 0x547924 | 0x547926 | 1 | 2 |
| 74 | 0x54792c | 0x547930 | 2 | 2 |
| 75 | 0x547936 | 0x54793a | 1 | 2 |
| 76 | 0x547940 | 0x547948 | 1 | 2 |
| 77 | 0x54794a | 0x54794a | 1 | 1 |
| 78 | 0x54794d | 0x547952 | 2 | 2 |
| 79 | 0x547959 | 0x547959 | 1 | 1 |
| 80 | 0x547954 | 0x547957 | 1 | 1 |
| 81 | 0x54795c | 0x5479ce | 2 | 1 |
| 82 | 0x5479d3 | 0x5479de | 3 | 2 |
| 83 | 0x5479ee | 0x5479ee | 1 | 1 |
| 84 | 0x5479e0 | 0x5479ec | 1 | 1 |
| 85 | 0x5479f1 | 0x5479f6 | 2 | 2 |
| 86 | 0x547a06 | 0x547a06 | 1 | 1 |
| 87 | 0x5479f8 | 0x547a04 | 1 | 1 |
| 88 | 0x547a09 | 0x547a16 | 2 | 2 |
| 89 | 0x547a20 | 0x547a2b | 1 | 2 |
| 90 | 0x547a2d | 0x547a2d | 1 | 1 |
| 91 | 0x547a18 | 0x547a1e | 1 | 1 |
| 92 | 0x547a33 | 0x547a3e | 3 | 2 |
| 93 | 0x547a4a | 0x547a5f | 1 | 2 |
| 94 | 0x547a61 | 0x547a63 | 1 | 1 |
| 95 | 0x547a40 | 0x547a48 | 1 | 1 |
| 96 | 0x547a67 | 0x547a79 | 3 | 1 |
| 97 | 0x5475e6 | 0x5475f1 | 6 | 2 |
| 98 | 0x5475f7 | 0x5476d4 | 1 | 2 |
| 99 | 0x5476da | 0x547718 | 1 | 1 |
| 100 | 0x409715 | 0x547b72 | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_178` | local | 60 |
| `bVar13` | local | 6 |
| `bVar5` | local | 1 |
| `fStack_100` | local | 57 |
| `fStack_104` | local | 57 |
| `fStack_10c` | local | 57 |
| `fStack_110` | local | 57 |
| `fStack_114` | local | 57 |
| `fStack_11c` | local | 57 |
| `fStack_120` | local | 57 |
| `fStack_124` | local | 57 |
| `fStack_134` | local | 50 |
| `fStack_138` | local | 50 |
| `fStack_13c` | local | 50 |
| `fStack_17c` | local | 61 |
| `fStack_180` | local | 61 |
| `fStack_184` | local | 62 |
| `fStack_188` | local | 59 |
| `fStack_18c` | local | 58 |
| `fStack_190` | local | 58 |
| `fStack_194` | local | 57 |
| `fStack_198` | local | 61 |
| `fStack_19c` | local | 60 |
| `fStack_ac` | local | 17 |
| `fStack_b0` | local | 17 |
| `fStack_b4` | local | 17 |
| `fStack_fc` | local | 57 |
| `fVar1` | local | 5 |
| `fVar14` | local | 13 |
| `fVar15` | local | 3 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `iStack_4` | local | 4 |
| `iVar7` | local | 12 |
| `iVar8` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar12` | local | 3 |
| `pfVar6` | local | 8 |
| `piVar9` | local | 7 |
| `ppvVar4` | local | 3 |
| `puStack_8` | local | 56 |
| `puVar11` | local | 2 |
| `pvStack_c` | local | 56 |
| `uStack_118` | local | 57 |
| `uStack_128` | local | 56 |
| `uStack_12c` | local | 56 |
| `uStack_58` | local | 56 |
| `uStack_5c` | local | 56 |
| `uStack_ec` | local | 57 |
| `uStack_f0` | local | 57 |
| `uStack_f4` | local | 57 |
| `uVar10` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x59ad20, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59aea0, 8) |
| call_arg | callee: (ram, 0x541e90, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59ad20, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59af80, 8) |
| call_arg | callee: (ram, 0x54f610, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000b4f, 4) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x5442f0, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x5446a0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00546ff6["FUN_00546ff6"]
    FUN_004067d8_caller["FUN_004067d8"]
    FUN_004067d8_caller --> FUN_00546ff6
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00546ff6 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00546ff6 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_00546ff6 -->|"call"| FUN_0059bcf0_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_00546ff6 -->|"call"| thunk_FUN_004019fc_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00546ff6 -->|"call"| FUN_0059bbc0_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_00546ff6 -->|"call"| FUN_007f0990_callee
    FUN_0059ad20_callee["FUN_0059ad20"]
    FUN_00546ff6 -->|"call"| FUN_0059ad20_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00546ff6 -->|"call"| FUN_0059bbc0_callee
    FUN_0059aea0_callee["FUN_0059aea0"]
    FUN_00546ff6 -->|"call"| FUN_0059aea0_callee
    FUN_00541e90_callee["FUN_00541e90"]
    FUN_00546ff6 -->|"call"| FUN_00541e90_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00546ff6 -->|"call"| FUN_0059bbc0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_00546ff6 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00546ff6 -->|"call"| FUN_0059c790_callee
    FUN_0059ad20_callee["FUN_0059ad20"]
    FUN_00546ff6 -->|"call"| FUN_0059ad20_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_00546ff6 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00546ff6 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00546ff6 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004067d8` | `—` | `0x4067d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x547052` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x54705e` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x54706e` | No | No |  |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x547095` | No | Yes | FUN_004019fc |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5470ad` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x5470d2` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x5470e2` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54713a` | No | No |  |
| `FUN_0059aea0` | `—` | `0x59aea0` | `0x547148` | No | No |  |
| `FUN_00541e90` | `—` | `0x541e90` | `0x54715b` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x54716c` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x54717d` | No | Yes | FUN_0156ff00 |
| `FUN_0059c790` | `—` | `0x59c790` | `0x547196` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x547352` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x54736c` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x547381` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x547395` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5473ae` | No | No |  |
| `FUN_0059af80` | `—` | `0x59af80` | `0x5473c9` | No | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x5473d5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5473f8` | Yes | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x54744b` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x547468` | No | No |  |
| `FUN_005442f0` | `—` | `0x5442f0` | `0x54748d` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x5475ac` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x5475c8` | No | No |  |
| `FUN_005446a0` | `—` | `0x5446a0` | `0x5475e8` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x547601` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x54760f` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x547636` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x5476c1` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5476dc` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5476fa` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x547713` | No | No |  |
| `FUN_005446a0` | `—` | `0x5446a0` | `0x547732` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5478d2` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x547910` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x547986` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x547994` | No | No |  |
| `FUN_00542b50` | `—` | `0x542b50` | `0x5479ce` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5479ea` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x547a02` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x547aeb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x547b2e` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x547b42` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x547b56` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4067de` | FUN_004067d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
