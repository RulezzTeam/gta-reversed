# Function: `FUN_00812d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812d40` |
| **Signature** | `undefined FUN_00812d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 111 | **Edges:** 175

```mermaid
flowchart TD
    BB0["Block 0\n0x812d40\n0x812d4a"]
    BB1["Block 1\n0x812d50\n0x812d54"]
    BB2["Block 2\n0x8139ee\n0x813a0e"]
    BB3["Block 3\n0x812d5a\n0x812d7c"]
    BB4["Block 4\n0x812d84\n0x812d8d"]
    BB5["Block 5\n0x812d91\n0x812d9d"]
    BB6["Block 6\n0x812def\n0x812e22"]
    BB7["Block 7\n0x812d9f\n0x812ded"]
    BB8["Block 8\n0x812e25\n0x812e27"]
    BB9["Block 9\n0x812e29\n0x812e31"]
    BB10["Block 10\n0x812e33\n0x812e3a"]
    BB11["Block 11\n0x812e3c\n0x812e86"]
    BB12["Block 12\n0x812e89\n0x812e8b"]
    BB13["Block 13\n0x812e8d\n0x812e94"]
    BB14["Block 14\n0x812e96\n0x812e9c"]
    BB15["Block 15\n0x812e9e\n0x812ea0"]
    BB16["Block 16\n0x812ea2\n0x812ea8"]
    BB17["Block 17\n0x812eab\n0x812eb2"]
    BB18["Block 18\n0x812eb8\n0x812ec2"]
    BB19["Block 19\n0x812ec4\n0x812ec8"]
    BB20["Block 20\n0x812eca\n0x812ed2"]
    BB21["Block 21\n0x812ed8\n0x812edb"]
    BB22["Block 22\n0x812ee1\n0x812ee3"]
    BB23["Block 23\n0x812ff8\n0x81304a"]
    BB24["Block 24\n0x812ee9\n0x812efc"]
    BB25["Block 25\n0x812fb7\n0x812ff3"]
    BB26["Block 26\n0x812f02\n0x812fb2"]
    BB27["Block 27\n0x81304f\n0x813052"]
    BB28["Block 28\n0x813058\n0x81305c"]
    BB29["Block 29\n0x813062\n0x813064"]
    BB30["Block 30\n0x81313e\n0x8131c7"]
    BB31["Block 31\n0x81306a\n0x813070"]
    BB32["Block 32\n0x813076\n0x813139"]
    BB33["Block 33\n0x8131cc\n0x8131cf"]
    BB34["Block 34\n0x8131d5\n0x8131d8"]
    BB35["Block 35\n0x8134cf\n0x8134d2"]
    BB36["Block 36\n0x8134d8\n0x8134db"]
    BB37["Block 37\n0x8135ab\n0x8135ae"]
    BB38["Block 38\n0x8135b4\n0x8135bc"]
    BB39["Block 39\n0x8135c2\n0x8135c4"]
    BB40["Block 40\n0x8136d9\n0x813718"]
    BB41["Block 41\n0x8135ca\n0x8135dd"]
    BB42["Block 42\n0x813698\n0x8136d4"]
    BB43["Block 43\n0x8135e3\n0x813693"]
    BB44["Block 44\n0x8134e1\n0x8134e3"]
    BB45["Block 45\n0x813549\n0x81358d"]
    BB46["Block 46\n0x81358f\n0x8135a6"]
    BB47["Block 47\n0x8134e5\n0x8134ec"]
    BB48["Block 48\n0x8134f2\n0x813544"]
    BB49["Block 49\n0x8131de\n0x8131e5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB46
    BB31 -->|"branch false"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB49
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB47 -->|"branch true"| BB48
    MORE["... 61 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x812d40 | 0x812d4a | 0 | 2 |
| 1 | 0x812d50 | 0x812d54 | 1 | 2 |
| 2 | 0x8139ee | 0x813a0e | 2 | 0 |
| 3 | 0x812d5a | 0x812d7c | 1 | 2 |
| 4 | 0x812d84 | 0x812d8d | 1 | 1 |
| 5 | 0x812d91 | 0x812d9d | 2 | 2 |
| 6 | 0x812def | 0x812e22 | 1 | 1 |
| 7 | 0x812d9f | 0x812ded | 1 | 1 |
| 8 | 0x812e25 | 0x812e27 | 2 | 2 |
| 9 | 0x812e29 | 0x812e31 | 1 | 2 |
| 10 | 0x812e33 | 0x812e3a | 1 | 2 |
| 11 | 0x812e3c | 0x812e86 | 1 | 1 |
| 12 | 0x812e89 | 0x812e8b | 4 | 2 |
| 13 | 0x812e8d | 0x812e94 | 1 | 2 |
| 14 | 0x812e96 | 0x812e9c | 1 | 2 |
| 15 | 0x812e9e | 0x812ea0 | 1 | 2 |
| 16 | 0x812ea2 | 0x812ea8 | 1 | 1 |
| 17 | 0x812eab | 0x812eb2 | 5 | 2 |
| 18 | 0x812eb8 | 0x812ec2 | 1 | 2 |
| 19 | 0x812ec4 | 0x812ec8 | 1 | 2 |
| 20 | 0x812eca | 0x812ed2 | 2 | 2 |
| 21 | 0x812ed8 | 0x812edb | 1 | 2 |
| 22 | 0x812ee1 | 0x812ee3 | 2 | 2 |
| 23 | 0x812ff8 | 0x81304a | 1 | 1 |
| 24 | 0x812ee9 | 0x812efc | 1 | 2 |
| 25 | 0x812fb7 | 0x812ff3 | 1 | 1 |
| 26 | 0x812f02 | 0x812fb2 | 1 | 1 |
| 27 | 0x81304f | 0x813052 | 2 | 2 |
| 28 | 0x813058 | 0x81305c | 1 | 2 |
| 29 | 0x813062 | 0x813064 | 1 | 2 |
| 30 | 0x81313e | 0x8131c7 | 1 | 1 |
| 31 | 0x81306a | 0x813070 | 1 | 2 |
| 32 | 0x813076 | 0x813139 | 1 | 1 |
| 33 | 0x8131cc | 0x8131cf | 2 | 2 |
| 34 | 0x8131d5 | 0x8131d8 | 1 | 2 |
| 35 | 0x8134cf | 0x8134d2 | 2 | 2 |
| 36 | 0x8134d8 | 0x8134db | 1 | 2 |
| 37 | 0x8135ab | 0x8135ae | 2 | 2 |
| 38 | 0x8135b4 | 0x8135bc | 1 | 2 |
| 39 | 0x8135c2 | 0x8135c4 | 1 | 2 |
| 40 | 0x8136d9 | 0x813718 | 1 | 1 |
| 41 | 0x8135ca | 0x8135dd | 1 | 2 |
| 42 | 0x813698 | 0x8136d4 | 1 | 1 |
| 43 | 0x8135e3 | 0x813693 | 1 | 1 |
| 44 | 0x8134e1 | 0x8134e3 | 1 | 2 |
| 45 | 0x813549 | 0x81358d | 1 | 1 |
| 46 | 0x81358f | 0x8135a6 | 2 | 1 |
| 47 | 0x8134e5 | 0x8134ec | 1 | 2 |
| 48 | 0x8134f2 | 0x813544 | 1 | 1 |
| 49 | 0x8131de | 0x8131e5 | 1 | 2 |
| 50 | 0x8131eb | 0x8131ed | 1 | 2 |
| 51 | 0x8132d4 | 0x8132fd | 1 | 1 |
| 52 | 0x8131f3 | 0x813227 | 1 | 2 |
| 53 | 0x8132b9 | 0x8132d2 | 1 | 1 |
| 54 | 0x81322d | 0x8132b7 | 1 | 1 |
| 55 | 0x813300 | 0x813309 | 3 | 2 |
| 56 | 0x81371b | 0x81371d | 2 | 1 |
| 57 | 0x81330f | 0x81332d | 1 | 2 |
| 58 | 0x81332f | 0x813334 | 1 | 2 |
| 59 | 0x81333d | 0x8133bb | 2 | 1 |
| 60 | 0x813336 | 0x813338 | 1 | 1 |
| 61 | 0x8133be | 0x8133c6 | 2 | 2 |
| 62 | 0x8133c8 | 0x8133ce | 10 | 2 |
| 63 | 0x8133d0 | 0x8133db | 1 | 1 |
| 64 | 0x8133de | 0x8133e4 | 2 | 2 |
| 65 | 0x8133e6 | 0x8133eb | 1 | 2 |
| 66 | 0x8133ed | 0x8133f4 | 1 | 2 |
| 67 | 0x8133f6 | 0x813440 | 1 | 1 |
| 68 | 0x813443 | 0x81344a | 11 | 2 |
| 69 | 0x81344c | 0x813460 | 1 | 1 |
| 70 | 0x813466 | 0x813475 | 2 | 2 |
| 71 | 0x813477 | 0x813488 | 1 | 1 |
| 72 | 0x81348e | 0x813497 | 2 | 2 |
| 73 | 0x813722 | 0x81373f | 1 | 1 |
| 74 | 0x81349d | 0x8134ca | 1 | 1 |
| 75 | 0x813745 | 0x813747 | 2 | 2 |
| 76 | 0x81396c | 0x8139b5 | 1 | 2 |
| 77 | 0x8139b7 | 0x8139c2 | 1 | 1 |
| 78 | 0x81374d | 0x81375e | 1 | 2 |
| 79 | 0x813760 | 0x813767 | 1 | 2 |
| 80 | 0x813769 | 0x813770 | 1 | 2 |
| 81 | 0x813772 | 0x8137bc | 1 | 1 |
| 82 | 0x8137bf | 0x8137c6 | 4 | 2 |
| 83 | 0x8137c8 | 0x8137cf | 1 | 1 |
| 84 | 0x8137d2 | 0x8137dc | 2 | 2 |
| 85 | 0x8137de | 0x8137e2 | 1 | 2 |
| 86 | 0x8137e4 | 0x8137e7 | 2 | 2 |
| 87 | 0x8137e9 | 0x8137ed | 1 | 2 |
| 88 | 0x8137ef | 0x8137f2 | 2 | 2 |
| 89 | 0x8137f4 | 0x8137f8 | 1 | 2 |
| 90 | 0x8137fa | 0x813803 | 3 | 1 |
| 91 | 0x813806 | 0x813861 | 3 | 2 |
| 92 | 0x813863 | 0x813878 | 1 | 2 |
| 93 | 0x81387e | 0x813882 | 1 | 2 |
| 94 | 0x813884 | 0x813887 | 1 | 2 |
| 95 | 0x813889 | 0x813889 | 2 | 1 |
| 96 | 0x81387a | 0x81387c | 1 | 1 |
| 97 | 0x81388b | 0x813892 | 2 | 1 |
| 98 | 0x813895 | 0x81389f | 3 | 2 |
| 99 | 0x8138a1 | 0x8138ac | 1 | 1 |
| 100 | 0x8138af | 0x8138b4 | 2 | 2 |
| 101 | 0x8138e5 | 0x813902 | 1 | 1 |
| 102 | 0x8138b6 | 0x8138e3 | 1 | 1 |
| 103 | 0x813908 | 0x81391d | 2 | 2 |
| 104 | 0x81391f | 0x81392b | 1 | 1 |
| 105 | 0x81392e | 0x813930 | 2 | 2 |
| 106 | 0x813932 | 0x81393d | 1 | 1 |
| 107 | 0x813940 | 0x81396a | 2 | 1 |
| 108 | 0x8139c5 | 0x8139ce | 3 | 2 |
| 109 | 0x8139d0 | 0x8139ed | 1 | 0 |
| 110 | 0x813a0a | 0x813a0e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 14 |
| `iStack_8` | local | 215 |
| `iStack_c` | local | 189 |
| `iVar6` | local | 14 |
| `iVar7` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 219 |
| `param_5` | param | 221 |
| `piStack_10` | local | 3 |
| `piStack_28` | local | 260 |
| `piVar10` | local | 119 |
| `piVar3` | local | 1 |
| `piVar4` | local | 1 |
| `piVar5` | local | 1 |
| `puStack_24` | local | 251 |
| `puVar1` | local | 3 |
| `uVar11` | local | 31 |
| `uVar8` | local | 6 |
| `uVar9` | local | 14 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_5 | int * |
| parameter | param_4 | int * |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fa390, 8) |
| call_arg | callee: (ram, 0x4cd250, 8) |
| call_arg | callee: (ram, 0x7fde70, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |
| call_arg | callee: (ram, 0x7fc340, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00812d40["FUN_00812d40"]
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00812d40 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00812d40 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
    FUN_007fa390_callee["FUN_007fa390"]
    FUN_00812d40 -->|"call"| FUN_007fa390_callee
    FUN_004cd250_callee["FUN_004cd250"]
    FUN_00812d40 -->|"call"| FUN_004cd250_callee
    FUN_007fde70_callee["FUN_007fde70"]
    FUN_00812d40 -->|"call"| FUN_007fde70_callee
    FUN_007fc340_callee["FUN_007fc340"]
    FUN_00812d40 -->|"call"| FUN_007fc340_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x812da0` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812dab` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812db6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812dc1` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812dcc` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812dd7` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812de5` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x812df1` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812dfc` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812e07` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812e12` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812e1d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812e42` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x812e81` | No | No |  |
| `FUN_004cd250` | `—` | `0x4cd250` | `0x812ea3` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x812eec` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f08` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f13` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f1e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f29` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f34` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f3f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f4d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f58` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f63` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f6e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f79` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f84` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f92` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812f9d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812fa8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812fbd` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812fc8` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812fd3` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812fde` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x812fe9` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x812ffb` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813006` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813011` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81301c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813027` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813032` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813040` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813079` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813084` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81308f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81309a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130a5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130b0` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130be` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130c9` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130d4` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130df` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130ea` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8130f5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813103` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81310e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813119` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813124` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81312f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x813142` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x81314a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813155` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813160` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81316b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813176` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813184` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81318f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81319a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8131a5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8131b0` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8131bb` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8131f6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813201` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81320c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813217` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813233` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81323e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813249` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813254` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81325f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81326a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813278` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813283` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81328e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813299` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132a4` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132af` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132bf` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132ca` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8132d7` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132e2` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132ed` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8132f8` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813313` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813325` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813345` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81334f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813359` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813362` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81336c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813376` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813382` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81338d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813398` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8133a3` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8133ae` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8133b6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8133d6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8133fc` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x81343b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813460` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813488` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x81349d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8134c4` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8134f5` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813500` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81350b` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813516` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813521` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81352c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81353a` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x81354c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813557` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813562` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81356d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813578` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813583` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813591` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81359c` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8135cd` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8135e9` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8135f4` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8135ff` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81360a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813615` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813620` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81362e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813639` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813644` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81364f` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81365a` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813665` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813673` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81367e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813689` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81369e` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136a9` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136b4` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136bf` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136ca` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x8136dc` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136e7` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136f2` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8136fd` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813708` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813713` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x813722` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x81373f` | Yes | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813750` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813778` | No | No |  |
| `FUN_007fa390` | `—` | `0x7fa390` | `0x8137b7` | No | No |  |
| `FUN_007fe190` | `—` | `0x7fe190` | `0x8137bf` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x8137ca` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x8137fe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813813` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813822` | Yes | No |  |
| `FUN_007fdc30` | `—` | `0x7fdc30` | `0x813829` | No | No |  |
| `FUN_007fdc80` | `—` | `0x7fdc80` | `0x813832` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x81383e` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x813847` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x813853` | No | No |  |
| `FUN_007fc320` | `—` | `0x7fc320` | `0x81386a` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x81388d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8138a7` | No | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x8138b6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8138dd` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x8138e5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813902` | Yes | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x81390f` | No | No |  |
| `FUN_007fc2d0` | `—` | `0x7fc2d0` | `0x813926` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813938` | No | No |  |
| `FUN_007fe0a0` | `—` | `0x7fe0a0` | `0x813942` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813954` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x813964` | Yes | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813972` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81397d` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x813988` | No | No |  |
| `FUN_007fde70` | `—` | `0x7fde70` | `0x813991` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x81399c` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8139a7` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8139bd` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8139d6` | No | No |  |
| `FUN_007fc340` | `—` | `0x7fc340` | `0x8139e1` | No | No |  |
| `FUN_00812ac0` | `—` | `0x812ac0` | `0x813a02` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 2494 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x815dd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815de5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 7 | 0 |
