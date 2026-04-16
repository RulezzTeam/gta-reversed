# Function: `FUN_00793567`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793567` |
| **Signature** | `undefined FUN_00793567(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 151 | **Edges:** 242

```mermaid
flowchart TD
    BB0["Block 0\n0x793567\n0x79357d"]
    BB1["Block 1\n0x79357f\n0x79357f"]
    BB2["Block 2\n0x793581\n0x793586"]
    BB3["Block 3\n0x793588\n0x793588"]
    BB4["Block 4\n0x79358a\n0x793591"]
    BB5["Block 5\n0x793593\n0x793598"]
    BB6["Block 6\n0x79359a\n0x79359e"]
    BB7["Block 7\n0x7935a0\n0x7935a5"]
    BB8["Block 8\n0x7935a7\n0x7935ab"]
    BB9["Block 9\n0x7935ad\n0x7935b3"]
    BB10["Block 10\n0x7935b5\n0x7935b7"]
    BB11["Block 11\n0x7935b9\n0x7935bc"]
    BB12["Block 12\n0x7935be\n0x793bbe"]
    BB13["Block 13\n0x7935c6\n0x7935d4"]
    BB14["Block 14\n0x7935d5\n0x7935de"]
    BB15["Block 15\n0x7935e1\n0x7935e7"]
    BB16["Block 16\n0x7935e9\n0x7935eb"]
    BB17["Block 17\n0x7935ed\n0x7935f5"]
    BB18["Block 18\n0x793603\n0x793605"]
    BB19["Block 19\n0x7935f7\n0x7935fd"]
    BB20["Block 20\n0x7935ff\n0x793601"]
    BB21["Block 21\n0x793608\n0x79360a"]
    BB22["Block 22\n0x793610\n0x793650"]
    BB23["Block 23\n0x793659\n0x79365d"]
    BB24["Block 24\n0x79365f\n0x793673"]
    BB25["Block 25\n0x793679\n0x79367b"]
    BB26["Block 26\n0x79367d\n0x793683"]
    BB27["Block 27\n0x793689\n0x79368c"]
    BB28["Block 28\n0x79374a\n0x793752"]
    BB29["Block 29\n0x793692\n0x793697"]
    BB30["Block 30\n0x7936af\n0x7936af"]
    BB31["Block 31\n0x793699\n0x79369b"]
    BB32["Block 32\n0x7936a1\n0x7936a4"]
    BB33["Block 33\n0x7936aa\n0x7936ad"]
    BB34["Block 34\n0x7936b1\n0x7936b1"]
    BB35["Block 35\n0x793756\n0x793765"]
    BB36["Block 36\n0x793775\n0x793798"]
    BB37["Block 37\n0x793767\n0x793773"]
    BB38["Block 38\n0x79379e\n0x7937a3"]
    BB39["Block 39\n0x7937a5\n0x7937aa"]
    BB40["Block 40\n0x7937bd\n0x7937c0"]
    BB41["Block 41\n0x7937ac\n0x7937b7"]
    BB42["Block 42\n0x7937b9\n0x7937bb"]
    BB43["Block 43\n0x7937c6\n0x7937c8"]
    BB44["Block 44\n0x7937ca\n0x7937cf"]
    BB45["Block 45\n0x7937e2\n0x7937e5"]
    BB46["Block 46\n0x7937d1\n0x7937dc"]
    BB47["Block 47\n0x7937de\n0x7937e0"]
    BB48["Block 48\n0x7937eb\n0x7937ef"]
    BB49["Block 49\n0x7937f1\n0x7937fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB35
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB48
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 101 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793567 | 0x79357d | 0 | 2 |
| 1 | 0x79357f | 0x79357f | 1 | 1 |
| 2 | 0x793581 | 0x793586 | 2 | 2 |
| 3 | 0x793588 | 0x793588 | 1 | 1 |
| 4 | 0x79358a | 0x793591 | 2 | 2 |
| 5 | 0x793593 | 0x793598 | 2 | 2 |
| 6 | 0x79359a | 0x79359e | 1 | 2 |
| 7 | 0x7935a0 | 0x7935a5 | 1 | 2 |
| 8 | 0x7935a7 | 0x7935ab | 1 | 2 |
| 9 | 0x7935ad | 0x7935b3 | 1 | 2 |
| 10 | 0x7935b5 | 0x7935b7 | 5 | 2 |
| 11 | 0x7935b9 | 0x7935bc | 1 | 2 |
| 12 | 0x7935be | 0x793bbe | 2 | 0 |
| 13 | 0x7935c6 | 0x7935d4 | 2 | 1 |
| 14 | 0x7935d5 | 0x7935de | 2 | 1 |
| 15 | 0x7935e1 | 0x7935e7 | 2 | 2 |
| 16 | 0x7935e9 | 0x7935eb | 1 | 2 |
| 17 | 0x7935ed | 0x7935f5 | 1 | 2 |
| 18 | 0x793603 | 0x793605 | 2 | 1 |
| 19 | 0x7935f7 | 0x7935fd | 1 | 2 |
| 20 | 0x7935ff | 0x793601 | 2 | 1 |
| 21 | 0x793608 | 0x79360a | 2 | 2 |
| 22 | 0x793610 | 0x793650 | 1 | 2 |
| 23 | 0x793659 | 0x79365d | 2 | 2 |
| 24 | 0x79365f | 0x793673 | 1 | 2 |
| 25 | 0x793679 | 0x79367b | 1 | 2 |
| 26 | 0x79367d | 0x793683 | 1 | 2 |
| 27 | 0x793689 | 0x79368c | 1 | 2 |
| 28 | 0x79374a | 0x793752 | 3 | 1 |
| 29 | 0x793692 | 0x793697 | 2 | 2 |
| 30 | 0x7936af | 0x7936af | 1 | 1 |
| 31 | 0x793699 | 0x79369b | 1 | 2 |
| 32 | 0x7936a1 | 0x7936a4 | 1 | 2 |
| 33 | 0x7936aa | 0x7936ad | 1 | 1 |
| 34 | 0x7936b1 | 0x7936b1 | 2 | 2 |
| 35 | 0x793756 | 0x793765 | 4 | 2 |
| 36 | 0x793775 | 0x793798 | 1 | 2 |
| 37 | 0x793767 | 0x793773 | 1 | 1 |
| 38 | 0x79379e | 0x7937a3 | 2 | 2 |
| 39 | 0x7937a5 | 0x7937aa | 1 | 2 |
| 40 | 0x7937bd | 0x7937c0 | 1 | 2 |
| 41 | 0x7937ac | 0x7937b7 | 1 | 2 |
| 42 | 0x7937b9 | 0x7937bb | 1 | 1 |
| 43 | 0x7937c6 | 0x7937c8 | 3 | 2 |
| 44 | 0x7937ca | 0x7937cf | 1 | 2 |
| 45 | 0x7937e2 | 0x7937e5 | 1 | 2 |
| 46 | 0x7937d1 | 0x7937dc | 1 | 2 |
| 47 | 0x7937de | 0x7937e0 | 1 | 1 |
| 48 | 0x7937eb | 0x7937ef | 5 | 2 |
| 49 | 0x7937f1 | 0x7937fc | 1 | 2 |
| 50 | 0x793802 | 0x793813 | 2 | 2 |
| 51 | 0x7936ba | 0x7936bc | 7 | 2 |
| 52 | 0x7936c2 | 0x7936c8 | 1 | 2 |
| 53 | 0x7936ca | 0x7936d5 | 1 | 2 |
| 54 | 0x7936db | 0x7936e2 | 3 | 2 |
| 55 | 0x7936e4 | 0x7936ee | 1 | 2 |
| 56 | 0x7936f0 | 0x7936f5 | 1 | 1 |
| 57 | 0x7936f7 | 0x793701 | 2 | 2 |
| 58 | 0x793703 | 0x793708 | 1 | 1 |
| 59 | 0x79370a | 0x793711 | 3 | 1 |
| 60 | 0x793714 | 0x793725 | 2 | 2 |
| 61 | 0x793831 | 0x793833 | 1 | 2 |
| 62 | 0x793835 | 0x793837 | 1 | 1 |
| 63 | 0x79372b | 0x79372d | 1 | 2 |
| 64 | 0x793733 | 0x793738 | 1 | 2 |
| 65 | 0x79373a | 0x79373d | 1 | 2 |
| 66 | 0x793825 | 0x793829 | 3 | 2 |
| 67 | 0x79381e | 0x793820 | 1 | 2 |
| 68 | 0x793822 | 0x793822 | 1 | 1 |
| 69 | 0x793743 | 0x793745 | 2 | 1 |
| 70 | 0x79382b | 0x79382d | 3 | 2 |
| 71 | 0x793839 | 0x793849 | 3 | 2 |
| 72 | 0x7938af | 0x7938b4 | 2 | 2 |
| 73 | 0x7938a8 | 0x7938aa | 1 | 2 |
| 74 | 0x7938ac | 0x7938ac | 1 | 1 |
| 75 | 0x7938b6 | 0x7938b9 | 2 | 2 |
| 76 | 0x7938bb | 0x7938bd | 1 | 1 |
| 77 | 0x79384b | 0x79384d | 1 | 2 |
| 78 | 0x79384f | 0x79384f | 1 | 1 |
| 79 | 0x793851 | 0x793851 | 2 | 1 |
| 80 | 0x793853 | 0x79385d | 3 | 2 |
| 81 | 0x79385f | 0x79385f | 1 | 1 |
| 82 | 0x793865 | 0x79386f | 2 | 2 |
| 83 | 0x793875 | 0x793879 | 2 | 2 |
| 84 | 0x7938bf | 0x7938ca | 1 | 1 |
| 85 | 0x79387b | 0x793886 | 3 | 1 |
| 86 | 0x79388b | 0x7938a0 | 2 | 2 |
| 87 | 0x7938cf | 0x7938d5 | 2 | 2 |
| 88 | 0x7938d7 | 0x793bbe | 1 | 0 |
| 89 | 0x7938df | 0x7938e3 | 1 | 2 |
| 90 | 0x7938e9 | 0x7938f1 | 1 | 1 |
| 91 | 0x7938f2 | 0x7938fd | 2 | 2 |
| 92 | 0x7938ff | 0x793910 | 1 | 1 |
| 93 | 0x793916 | 0x79391a | 2 | 2 |
| 94 | 0x79391c | 0x793924 | 1 | 2 |
| 95 | 0x793926 | 0x79393e | 1 | 2 |
| 96 | 0x793940 | 0x793942 | 1 | 1 |
| 97 | 0x793946 | 0x79394d | 2 | 2 |
| 98 | 0x79394f | 0x793951 | 1 | 1 |
| 99 | 0x793955 | 0x793966 | 2 | 2 |
| 100 | 0x793968 | 0x79396c | 1 | 2 |
| 101 | 0x79396e | 0x793974 | 2 | 1 |
| 102 | 0x793977 | 0x793981 | 3 | 2 |
| 103 | 0x793983 | 0x79398a | 2 | 2 |
| 104 | 0x79398c | 0x793993 | 1 | 2 |
| 105 | 0x793995 | 0x79399c | 2 | 2 |
| 106 | 0x79399e | 0x7939a5 | 1 | 2 |
| 107 | 0x7939a7 | 0x7939a7 | 1 | 1 |
| 108 | 0x7939ae | 0x7939b8 | 4 | 2 |
| 109 | 0x7939c5 | 0x7939c5 | 1 | 1 |
| 110 | 0x7939ba | 0x7939c3 | 1 | 1 |
| 111 | 0x7939c7 | 0x7939c9 | 2 | 2 |
| 112 | 0x7939ea | 0x7939f1 | 1 | 2 |
| 113 | 0x7939f3 | 0x793a03 | 1 | 2 |
| 114 | 0x793a09 | 0x793a18 | 2 | 2 |
| 115 | 0x793a1e | 0x793a27 | 1 | 1 |
| 116 | 0x793a2a | 0x793a34 | 2 | 2 |
| 117 | 0x793a48 | 0x793a48 | 1 | 1 |
| 118 | 0x793a36 | 0x793a46 | 1 | 1 |
| 119 | 0x793a4a | 0x793a51 | 2 | 2 |
| 120 | 0x793a57 | 0x793a61 | 1 | 2 |
| 121 | 0x793a75 | 0x793a75 | 1 | 1 |
| 122 | 0x793a63 | 0x793a73 | 1 | 1 |
| 123 | 0x793a77 | 0x793a7c | 2 | 2 |
| 124 | 0x793a82 | 0x793a94 | 1 | 2 |
| 125 | 0x793aa2 | 0x793aa2 | 1 | 1 |
| 126 | 0x793a96 | 0x793aa0 | 1 | 1 |
| 127 | 0x793aa4 | 0x793aa9 | 2 | 2 |
| 128 | 0x793aaf | 0x793ac1 | 1 | 2 |
| 129 | 0x793ace | 0x793ace | 1 | 1 |
| 130 | 0x793ac3 | 0x793acc | 1 | 1 |
| 131 | 0x793ad0 | 0x793ad2 | 2 | 2 |
| 132 | 0x793ad8 | 0x793b08 | 1 | 2 |
| 133 | 0x793b9d | 0x793ba5 | 6 | 1 |
| 134 | 0x7939cb | 0x793bbe | 2 | 0 |
| 135 | 0x793b0e | 0x793b2b | 1 | 2 |
| 136 | 0x793b31 | 0x793b4b | 2 | 1 |
| 137 | 0x793b4e | 0x793b55 | 2 | 2 |
| 138 | 0x793b57 | 0x793b61 | 1 | 2 |
| 139 | 0x793b63 | 0x793b71 | 1 | 1 |
| 140 | 0x793b73 | 0x793b75 | 2 | 2 |
| 141 | 0x793b77 | 0x793b81 | 1 | 2 |
| 142 | 0x793baa | 0x793baa | 1 | 1 |
| 143 | 0x793b83 | 0x793b9b | 1 | 1 |
| 144 | 0x793bac | 0x793bb1 | 2 | 2 |
| 145 | 0x793bb3 | 0x793bbe | 1 | 0 |
| 146 | 0x793bc1 | 0x793bc6 | 2 | 2 |
| 147 | 0x793bcc | 0x793bd0 | 1 | 2 |
| 148 | 0x793bd6 | 0x793bdc | 1 | 1 |
| 149 | 0x7939e0 | 0x793bbe | 3 | 0 |
| 150 | 0x793bb5 | 0x793bbe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_58` | local | 78 |
| `bVar1` | local | 2 |
| `bVar14` | local | 6 |
| `iStack_14c` | local | 27 |
| `iStack_158` | local | 60 |
| `iStack_18` | local | 77 |
| `iVar3` | local | 23 |
| `iVar8` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar12` | local | 3 |
| `pbVar2` | local | 3 |
| `piStack_c` | local | 77 |
| `piVar11` | local | 10 |
| `ppuStack_10` | local | 79 |
| `ppuStack_14` | local | 79 |
| `puVar4` | local | 10 |
| `puVar5` | local | 5 |
| `puVar7` | local | 3 |
| `pvVar6` | local | 7 |
| `uStack_150` | local | 26 |
| `uStack_68` | local | 67 |
| `uStack_8` | local | 81 |
| `uStack_8c` | local | 67 |
| `uVar10` | local | 6 |
| `uVar13` | local | 16 |
| `uVar9` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x782811, 8) |
| call_arg | callee: (ram, 0x782811, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x792cd0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x79270f, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x782878, 8) |
| call_arg | callee: (ram, 0x782811, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00793567["FUN_00793567"]
    FUN_0079a3ce_caller["FUN_0079a3ce"]
    FUN_0079a3ce_caller --> FUN_00793567
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793567 -->|"call"| FUN_00782811_callee
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793567 -->|"call"| FUN_00782811_callee
    FUN_00792cd0_callee["FUN_00792cd0"]
    FUN_00793567 -->|"call"| FUN_00792cd0_callee
    FUN_0079270f_callee["FUN_0079270f"]
    FUN_00793567 -->|"call"| FUN_0079270f_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793567 -->|"call"| FUN_00782878_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793567 -->|"call"| FUN_00782878_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793567 -->|"call"| FUN_00782878_callee
    FUN_00782878_callee["FUN_00782878"]
    FUN_00793567 -->|"call"| FUN_00782878_callee
    FUN_00782811_callee["FUN_00782811"]
    FUN_00793567 -->|"call"| FUN_00782811_callee
    operator_new_callee["operator_new"]
    FUN_00793567 -->|"call"| operator_new_callee
    FUN_00782904_callee["FUN_00782904"]
    FUN_00793567 -->|"call"| FUN_00782904_callee
    FUN_0079353d_callee["FUN_0079353d"]
    FUN_00793567 -->|"call"| FUN_0079353d_callee
    FUN_007828c3_callee["FUN_007828c3"]
    FUN_00793567 -->|"call"| FUN_007828c3_callee
    operator_new_callee["operator_new"]
    FUN_00793567 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00793567 -->|"call"| FUN_00781fab_callee
    operator_new_callee["operator_new"]
    FUN_00793567 -->|"call"| operator_new_callee
    FUN_0078249a_callee["FUN_0078249a"]
    FUN_00793567 -->|"call"| FUN_0078249a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079a3ce` | `—` | `0x79a3ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00782811` | `—` | `0x782811` | `0x793634` | No | No |  |
| `FUN_00782811` | `—` | `0x782811` | `0x79363c` | No | No |  |
| `FUN_00792cd0` | `—` | `0x792cd0` | `0x793791` | No | No |  |
| `FUN_0079270f` | `—` | `0x79270f` | `0x7937f5` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x79387e` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x793886` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x7938c2` | No | No |  |
| `FUN_00782878` | `—` | `0x782878` | `0x7938ca` | No | No |  |
| `FUN_00782811` | `—` | `0x782811` | `0x7938f4` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7939b0` | No | No |  |
| `FUN_00782904` | `—` | `0x782904` | `0x7939bc` | No | No |  |
| `FUN_0079353d` | `—` | `0x79353d` | `0x7939db` | No | No |  |
| `FUN_007828c3` | `—` | `0x7828c3` | `0x7939f9` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x793a2c` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x793a41` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x793a59` | No | No |  |
| `FUN_0078249a` | `—` | `0x78249a` | `0x793a6c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x793a8c` | No | No |  |
| `FUN_0078219e` | `—` | `0x78219e` | `0x793a9b` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x793ab9` | No | No |  |
| `FUN_00782b9f` | `—` | `0x782b9f` | `0x793ac5` | No | No |  |
| `FUN_007828c3` | `—` | `0x7828c3` | `0x793afe` | No | No |  |
| `FUN_0079353d` | `—` | `0x79353d` | `0x793b46` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x793b59` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x793b6c` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x793b79` | No | No |  |
| `FUN_00783256` | `—` | `0x783256` | `0x793b96` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793ba3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x793bda` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79a460` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79a4bb` | FUN_0079a3ce | — | UNCONDITIONAL_CALL | Yes | Yes |
