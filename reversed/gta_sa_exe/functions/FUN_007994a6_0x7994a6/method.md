# Function: `FUN_007994a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7994a6` |
| **Signature** | `undefined FUN_007994a6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 128 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x7994a6\n0x7994c4"]
    BB1["Block 1\n0x7994c6\n0x7994ca"]
    BB2["Block 2\n0x7994d9\n0x799929"]
    BB3["Block 3\n0x7994cc\n0x7994d1"]
    BB4["Block 4\n0x7994e8\n0x7994ea"]
    BB5["Block 5\n0x7994f1\n0x7994f4"]
    BB6["Block 6\n0x7994d3\n0x7994d7"]
    BB7["Block 7\n0x7994d9\n0x799929"]
    BB8["Block 8\n0x7994e3\n0x7994e6"]
    BB9["Block 9\n0x7994f7\n0x799505"]
    BB10["Block 10\n0x79951e\n0x79951e"]
    BB11["Block 11\n0x799507\n0x79951c"]
    BB12["Block 12\n0x799520\n0x799522"]
    BB13["Block 13\n0x799524\n0x799929"]
    BB14["Block 14\n0x79952b\n0x79952d"]
    BB15["Block 15\n0x79952f\n0x79953b"]
    BB16["Block 16\n0x799541\n0x799547"]
    BB17["Block 17\n0x799549\n0x79954c"]
    BB18["Block 18\n0x79954e\n0x799551"]
    BB19["Block 19\n0x799553\n0x799556"]
    BB20["Block 20\n0x799558\n0x79955b"]
    BB21["Block 21\n0x79955d\n0x799560"]
    BB22["Block 22\n0x799562\n0x799565"]
    BB23["Block 23\n0x799581\n0x799586"]
    BB24["Block 24\n0x7995b8\n0x7995b8"]
    BB25["Block 25\n0x799588\n0x799589"]
    BB26["Block 26\n0x7995b4\n0x7995b6"]
    BB27["Block 27\n0x79958b\n0x79958c"]
    BB28["Block 28\n0x7995b0\n0x7995b2"]
    BB29["Block 29\n0x79958e\n0x79958f"]
    BB30["Block 30\n0x7995ac\n0x7995ae"]
    BB31["Block 31\n0x799591\n0x799592"]
    BB32["Block 32\n0x7995a8\n0x7995aa"]
    BB33["Block 33\n0x799594\n0x799595"]
    BB34["Block 34\n0x7995a1\n0x7995a6"]
    BB35["Block 35\n0x799597\n0x799598"]
    BB36["Block 36\n0x79959a\n0x79959f"]
    BB37["Block 37\n0x7995c2\n0x7995d6"]
    BB38["Block 38\n0x7995dc\n0x7995dc"]
    BB39["Block 39\n0x799567\n0x79956b"]
    BB40["Block 40\n0x79956d\n0x79957a"]
    BB41["Block 41\n0x7995df\n0x7995e4"]
    BB42["Block 42\n0x7995e6\n0x7995ef"]
    BB43["Block 43\n0x7995f4\n0x7995f6"]
    BB44["Block 44\n0x7995f8\n0x7995fb"]
    BB45["Block 45\n0x7995fd\n0x799600"]
    BB46["Block 46\n0x799602\n0x799605"]
    BB47["Block 47\n0x799607\n0x79960a"]
    BB48["Block 48\n0x79960c\n0x79960f"]
    BB49["Block 49\n0x799611\n0x799613"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB37
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 78 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7994a6 | 0x7994c4 | 0 | 2 |
| 1 | 0x7994c6 | 0x7994ca | 1 | 2 |
| 2 | 0x7994d9 | 0x799929 | 1 | 0 |
| 3 | 0x7994cc | 0x7994d1 | 2 | 2 |
| 4 | 0x7994e8 | 0x7994ea | 1 | 2 |
| 5 | 0x7994f1 | 0x7994f4 | 1 | 1 |
| 6 | 0x7994d3 | 0x7994d7 | 1 | 2 |
| 7 | 0x7994d9 | 0x799929 | 1 | 0 |
| 8 | 0x7994e3 | 0x7994e6 | 2 | 1 |
| 9 | 0x7994f7 | 0x799505 | 2 | 2 |
| 10 | 0x79951e | 0x79951e | 1 | 1 |
| 11 | 0x799507 | 0x79951c | 1 | 1 |
| 12 | 0x799520 | 0x799522 | 2 | 2 |
| 13 | 0x799524 | 0x799929 | 1 | 0 |
| 14 | 0x79952b | 0x79952d | 1 | 2 |
| 15 | 0x79952f | 0x79953b | 1 | 2 |
| 16 | 0x799541 | 0x799547 | 2 | 2 |
| 17 | 0x799549 | 0x79954c | 1 | 2 |
| 18 | 0x79954e | 0x799551 | 1 | 2 |
| 19 | 0x799553 | 0x799556 | 1 | 2 |
| 20 | 0x799558 | 0x79955b | 1 | 2 |
| 21 | 0x79955d | 0x799560 | 1 | 2 |
| 22 | 0x799562 | 0x799565 | 1 | 2 |
| 23 | 0x799581 | 0x799586 | 7 | 2 |
| 24 | 0x7995b8 | 0x7995b8 | 1 | 1 |
| 25 | 0x799588 | 0x799589 | 1 | 2 |
| 26 | 0x7995b4 | 0x7995b6 | 1 | 1 |
| 27 | 0x79958b | 0x79958c | 1 | 2 |
| 28 | 0x7995b0 | 0x7995b2 | 1 | 1 |
| 29 | 0x79958e | 0x79958f | 1 | 2 |
| 30 | 0x7995ac | 0x7995ae | 1 | 1 |
| 31 | 0x799591 | 0x799592 | 1 | 2 |
| 32 | 0x7995a8 | 0x7995aa | 1 | 1 |
| 33 | 0x799594 | 0x799595 | 1 | 2 |
| 34 | 0x7995a1 | 0x7995a6 | 1 | 1 |
| 35 | 0x799597 | 0x799598 | 1 | 2 |
| 36 | 0x79959a | 0x79959f | 1 | 1 |
| 37 | 0x7995c2 | 0x7995d6 | 8 | 2 |
| 38 | 0x7995dc | 0x7995dc | 1 | 1 |
| 39 | 0x799567 | 0x79956b | 1 | 2 |
| 40 | 0x79956d | 0x79957a | 1 | 2 |
| 41 | 0x7995df | 0x7995e4 | 3 | 2 |
| 42 | 0x7995e6 | 0x7995ef | 1 | 1 |
| 43 | 0x7995f4 | 0x7995f6 | 2 | 2 |
| 44 | 0x7995f8 | 0x7995fb | 1 | 2 |
| 45 | 0x7995fd | 0x799600 | 1 | 2 |
| 46 | 0x799602 | 0x799605 | 1 | 2 |
| 47 | 0x799607 | 0x79960a | 1 | 2 |
| 48 | 0x79960c | 0x79960f | 1 | 2 |
| 49 | 0x799611 | 0x799613 | 1 | 2 |
| 50 | 0x799615 | 0x79961c | 1 | 2 |
| 51 | 0x79961e | 0x799629 | 1 | 2 |
| 52 | 0x799640 | 0x799643 | 7 | 2 |
| 53 | 0x799645 | 0x799648 | 1 | 2 |
| 54 | 0x79964a | 0x79964d | 1 | 2 |
| 55 | 0x79964f | 0x799652 | 1 | 2 |
| 56 | 0x799654 | 0x799663 | 4 | 2 |
| 57 | 0x799669 | 0x799675 | 1 | 2 |
| 58 | 0x7998cf | 0x7998d4 | 2 | 1 |
| 59 | 0x79967b | 0x799684 | 1 | 2 |
| 60 | 0x799686 | 0x799689 | 1 | 2 |
| 61 | 0x79968b | 0x799697 | 2 | 2 |
| 62 | 0x799699 | 0x7996a3 | 1 | 1 |
| 63 | 0x7996ab | 0x7996b0 | 3 | 2 |
| 64 | 0x7996b2 | 0x7996b8 | 1 | 1 |
| 65 | 0x7996bb | 0x7996be | 2 | 2 |
| 66 | 0x7996c4 | 0x7996c7 | 1 | 2 |
| 67 | 0x7996cd | 0x7996cf | 1 | 2 |
| 68 | 0x7996d5 | 0x7996d8 | 1 | 2 |
| 69 | 0x7996de | 0x7996e1 | 1 | 2 |
| 70 | 0x7996e7 | 0x7996ea | 1 | 2 |
| 71 | 0x7997b4 | 0x7997b8 | 4 | 2 |
| 72 | 0x7997ba | 0x7997c7 | 1 | 2 |
| 73 | 0x7996f0 | 0x7996f3 | 1 | 2 |
| 74 | 0x7996f9 | 0x7996fc | 1 | 2 |
| 75 | 0x799702 | 0x799705 | 1 | 2 |
| 76 | 0x79978d | 0x799791 | 3 | 2 |
| 77 | 0x799793 | 0x7997a0 | 1 | 2 |
| 78 | 0x7997a6 | 0x7997b2 | 2 | 1 |
| 79 | 0x79970b | 0x79970e | 1 | 2 |
| 80 | 0x799710 | 0x799713 | 1 | 2 |
| 81 | 0x799715 | 0x799718 | 1 | 2 |
| 82 | 0x79971a | 0x79971d | 1 | 2 |
| 83 | 0x79971f | 0x799722 | 1 | 2 |
| 84 | 0x799724 | 0x799727 | 1 | 2 |
| 85 | 0x799729 | 0x79972c | 1 | 2 |
| 86 | 0x79972e | 0x799731 | 1 | 2 |
| 87 | 0x799756 | 0x799771 | 8 | 2 |
| 88 | 0x799782 | 0x799788 | 1 | 1 |
| 89 | 0x799733 | 0x79974e | 1 | 2 |
| 90 | 0x799773 | 0x79977d | 2 | 1 |
| 91 | 0x7997cf | 0x7997e1 | 2 | 2 |
| 92 | 0x7997f8 | 0x7997fa | 1 | 2 |
| 93 | 0x7997fc | 0x799808 | 1 | 2 |
| 94 | 0x79980e | 0x79980e | 2 | 1 |
| 95 | 0x799811 | 0x799816 | 6 | 2 |
| 96 | 0x799818 | 0x79981e | 1 | 2 |
| 97 | 0x799820 | 0x79982d | 1 | 2 |
| 98 | 0x79982f | 0x799840 | 1 | 2 |
| 99 | 0x799846 | 0x79984b | 1 | 2 |
| 100 | 0x79984d | 0x799851 | 1 | 1 |
| 101 | 0x799853 | 0x799853 | 2 | 1 |
| 102 | 0x799856 | 0x79985b | 4 | 2 |
| 103 | 0x79985d | 0x799863 | 1 | 2 |
| 104 | 0x799865 | 0x799872 | 1 | 2 |
| 105 | 0x799874 | 0x799885 | 1 | 2 |
| 106 | 0x799887 | 0x79988c | 1 | 2 |
| 107 | 0x79988e | 0x799892 | 1 | 1 |
| 108 | 0x799894 | 0x799894 | 2 | 1 |
| 109 | 0x799897 | 0x79989b | 4 | 2 |
| 110 | 0x79989d | 0x79989d | 1 | 1 |
| 111 | 0x7998a1 | 0x7998b3 | 2 | 2 |
| 112 | 0x7998b5 | 0x7998c1 | 1 | 2 |
| 113 | 0x7998c3 | 0x7998cd | 1 | 1 |
| 114 | 0x7997e3 | 0x7997f3 | 1 | 1 |
| 115 | 0x79962b | 0x79963b | 3 | 1 |
| 116 | 0x7998dd | 0x7998e2 | 4 | 1 |
| 117 | 0x7998e5 | 0x7998ed | 10 | 1 |
| 118 | 0x7998ef | 0x7998f5 | 4 | 2 |
| 119 | 0x7998f7 | 0x7998fa | 1 | 2 |
| 120 | 0x7998fc | 0x7998fe | 1 | 2 |
| 121 | 0x799900 | 0x799906 | 1 | 1 |
| 122 | 0x799908 | 0x79990e | 4 | 2 |
| 123 | 0x799910 | 0x799913 | 1 | 2 |
| 124 | 0x799915 | 0x799917 | 1 | 2 |
| 125 | 0x799919 | 0x79991b | 1 | 2 |
| 126 | 0x79991d | 0x799921 | 1 | 1 |
| 127 | 0x799926 | 0x799929 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 18 |
| `in_ECX` | local | 1 |
| `param_1` | param | 10 |
| `param_2` | param | 6 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar9` | local | 5 |
| `piStack_10` | local | 53 |
| `piStack_14` | local | 53 |
| `piStack_8` | local | 53 |
| `piStack_c` | local | 53 |
| `piVar1` | local | 3 |
| `piVar5` | local | 9 |
| `puVar3` | local | 8 |
| `puVar6` | local | 1 |
| `pvVar2` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7994a6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x79270f, 8) |
| call_arg | callee: (ram, 0x793067, 8) |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x794287, 8) |
| call_arg | callee: (ram, 0x794287, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7925f1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x793eb2, 8) |
| call_arg | callee: (ram, 0x7941e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x792897, 8) |
| call_arg | callee: (ram, 0x796f1a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x792897, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007994a6["FUN_007994a6"]
    FUN_007994a6_caller["FUN_007994a6"]
    FUN_007994a6_caller --> FUN_007994a6
    FUN_0079992c_caller["FUN_0079992c"]
    FUN_0079992c_caller --> FUN_007994a6
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_007994a6
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007994a6
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_007994a6
    operator_new_callee["operator_new"]
    FUN_007994a6 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_007994a6 -->|"call"| FUN_00783021_callee
    None_callee[""]
    FUN_007994a6 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007994a6 --->|"indirect"| None_callee
    FUN_007994a6_callee["FUN_007994a6"]
    FUN_007994a6 -->|"call"| FUN_007994a6_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_007994a6 -->|"call"| FUN_0079279c_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_007994a6 -->|"call"| FUN_0079270f_callee
    FUN_00793067_callee["FUN_00793067"]
    FUN_007994a6 -->|"call"| FUN_00793067_callee
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_007994a6 -->|"call"| FUN_0079279c_callee
    FUN_00794287_callee["FUN_00794287"]
    FUN_007994a6 -->|"call"| FUN_00794287_callee
    FUN_00794287_callee["FUN_00794287"]
    FUN_007994a6 -->|"call"| FUN_00794287_callee
    None_callee[""]
    FUN_007994a6 --->|"indirect"| None_callee
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_007994a6 -->|"call"| FUN_007925f1_callee
    None_callee[""]
    FUN_007994a6 --->|"indirect"| None_callee
    FUN_00793eb2_callee["FUN_00793eb2"]
    FUN_007994a6 -->|"call"| FUN_00793eb2_callee
    FUN_007941e0_callee["FUN_007941e0"]
    FUN_007994a6 -->|"call"| FUN_007941e0_callee
    None_callee[""]
    FUN_007994a6 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007994a6` | `—` | `0x7994a6` |
| `FUN_0079992c` | `—` | `0x79992c` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7994fa` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x799515` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799533` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799572` | Yes | No |  |
| `FUN_007994a6` | `—` | `0x7994a6` | `0x7995cc` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x799622` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x79965c` | No | No |  |
| `FUN_00793067` | `—` | `0x793067` | `0x79966e` | No | No |  |
| `FUN_0079279c` | `—` | `0x79279c` | `0x799690` | No | No |  |
| `FUN_00794287` | `—` | `0x794287` | `0x799747` | No | No |  |
| `FUN_00794287` | `—` | `0x794287` | `0x79976a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799798` | Yes | No |  |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x7997ad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7997bf` | Yes | No |  |
| `FUN_00793eb2` | `—` | `0x793eb2` | `0x7997da` | No | No |  |
| `FUN_007941e0` | `—` | `0x7941e0` | `0x7997ee` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799800` | Yes | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x799826` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x799837` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799851` | Yes | No |  |
| `FUN_00792897` | `—` | `0x792897` | `0x79986b` | No | No |  |
| `FUN_00796f1a` | `—` | `0x796f1a` | `0x79987c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799892` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x7998a4` | No | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x7998ac` | No | No |  |
| `FUN_00798d2f` | `—` | `0x798d2f` | `0x7998b8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7998c9` | Yes | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7998dd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7998eb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799906` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x799921` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7995cc` | FUN_007994a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a225` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a682` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7999b8` | FUN_0079992c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b934` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
